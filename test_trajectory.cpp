#include <iostream>
#include <vector>
#include <cmath>

#include "TrajectoryUtils.hpp"


bool nearlyEqual(double a, double b, double epsilon = 1e-9) {
    return std::abs(a - b) < epsilon;
}

void testShiftX() {
    std::vector<Pose2D> trajectory;

    trajectory.push_back({2.0, 3.4, 0.5});
    trajectory.push_back({1.5, 2.0, 0.7});
    trajectory.push_back({3.2, 4.0, 0.3});

    shiftX(trajectory, 1.5);

    if (!nearlyEqual(trajectory[0].x, 3.5)) {
        std::cout << "ShiftX test: failed" << std::endl;
    } else if (!nearlyEqual(trajectory[1].x, 3.0)) {
        std::cout << "ShiftX test: failed" << std::endl;
    } else if (!nearlyEqual(trajectory[2].x, 4.7)) {
        std::cout << "ShiftX test: failed" << std::endl;
    } else {
        std::cout << "ShiftX test: passed" << std::endl;
    }
}

void testComputeAverageX() {
    std::vector<Pose2D> trajectory;

    trajectory.push_back({2.0, 3.4, 0.5});
    trajectory.push_back({1.5, 2.0, 0.7});
    trajectory.push_back({3.2, 4.0, 0.3});

    double avg = (2.0 + 1.5 + 3.2) / 3.0;

    if (!nearlyEqual(*computeAverageX(trajectory), avg)) {
        std::cout << "ComputeAverageX test: failed" << std::endl;
    } else {
        std::cout << "ComputeAverageX test: passed" << std::endl;
    }
}

void testFindMinX() {
    std::vector<Pose2D> trajectory;

    trajectory.push_back({2.0, 3.4, 0.5});
    trajectory.push_back({1.5, 2.0, 0.7});
    trajectory.push_back({3.2, 4.0, 0.3});

    if (!nearlyEqual(*findMinX(trajectory), 1.5)) {
        std::cout << "FindMinX test: failed" << std::endl;
    } else {
        std::cout << "FindMinX test: passed" << std::endl;
    }
}

void testFindMaxX() {
    std::vector<Pose2D> trajectory;

    trajectory.push_back({2.0, 3.4, 0.5});
    trajectory.push_back({1.5, 2.0, 0.7});
    trajectory.push_back({3.2, 4.0, 0.3});

    if (!nearlyEqual(*findMaxX(trajectory), 3.2)) {
        std::cout << "FindMaxX test: failed" << std::endl;
    } else {
        std::cout << "FindMaxX test: passed" << std::endl;
    }
}

void testSingleElementTrajectory() {
    std::vector<Pose2D> trajectory;

    trajectory.push_back({2.0, 3.4, 0.5});

    if (computeAverageX(trajectory) != 2.0
        || findMinX(trajectory) != 2.0
        || findMaxX(trajectory) != 2.0){
        std::cout << "Single element trajectory test: failed" << std::endl;
    }
    else{
        std::cout << "Single element trajectory test: passed" << std::endl;
    }

}

void testNegativeXValues() {
    std::vector<Pose2D> trajectory;

    trajectory.push_back({2.0, 3.4, 0.5});
    trajectory.push_back({-1.5, 2.0, 0.7});
    trajectory.push_back({3.2, 4.0, 0.3});

    double avg = (2.0 - 1.5 + 3.2)/trajectory.size();

    if (computeAverageX(trajectory) != avg
        || findMinX(trajectory) != -1.5
        || findMaxX(trajectory) != 3.2){
            
        std::cout << "NegativeXValues test: failed" << std::endl;
    }
    else{
        std::cout << "NegativeXValues test: passed" << std::endl;
    }
    
}

void testNegativeShiftX() {
    std::vector<Pose2D> trajectory;

    trajectory.push_back({2.0, 3.4, 0.5});
    trajectory.push_back({1.5, 2.0, 0.7});
    trajectory.push_back({3.2, 4.0, 0.3});

    shiftX(trajectory, -1.0);

    if (!nearlyEqual(trajectory[0].x, 1.0)) {
        std::cout << "NegativeShiftX test: failed" << std::endl;
    } else if (!nearlyEqual(trajectory[1].x, 0.5)) {
        std::cout << "NegativeShiftX test: failed" << std::endl;
    } else if (!nearlyEqual(trajectory[2].x, 2.2)) {
        std::cout << "NegativeShiftX test: failed" << std::endl;
    } else {
        std::cout << "NegativeShiftX test: passed" << std::endl;
    }

}

void testEmptyTrajectoryBehavior() {
    std::vector<Pose2D> empty;

    if (computeAverageX(empty)
        || computeAverageY(empty)
        || findMinX(empty)
        || findMaxX(empty)){
        
        std::cout << "Empty trajectory behavior test: failed" << std::endl;
    }
    else{
        std::cout << "Empty trajectory behavior test: passed" << std::endl;
    }
}

int main() {
    testShiftX();
    testComputeAverageX();
    testFindMinX();
    testFindMaxX();

    testSingleElementTrajectory();
    testNegativeXValues();
    testNegativeShiftX();
    testEmptyTrajectoryBehavior();

    return 0;
}