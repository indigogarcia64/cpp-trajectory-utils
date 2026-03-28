#include <iostream>
#include <vector>
#include <algorithm>

#include "TrajectoryUtils.hpp"

int main(){
    std::vector<Pose2D> trajectory;
    
    trajectory.push_back({2.0, 3.4, 0.5});
    trajectory.push_back({1.5, 2.0, 0.7});
    trajectory.push_back({3.2, 4.0, 0.3});
    
    std::cout << "Original trajectory:\n";
    printTrajectory(trajectory);
    
    auto avg = computeAverageX(trajectory);
    auto min = findMinX(trajectory);
    auto max = findMaxX(trajectory);
    
    
    printOptionalMetric("Average", avg);
    printOptionalMetric("Min", min);
    printOptionalMetric("Max", max);
    
    std::sort(trajectory.begin(), trajectory.end(), compareByX);
    
    std::cout << "Sorted trajectory by x:\n";
    printTrajectory(trajectory);
    
    shiftX(trajectory, 1.0);
    
    std::cout << "Shifted trajectory:\n";
    printTrajectory(trajectory);
    
    avg = computeAverageX(trajectory);
    min = findMinX(trajectory);
    max = findMaxX(trajectory);

    printOptionalMetric("Updated Average", avg);
    printOptionalMetric("Updated Min", min);
    printOptionalMetric("Updated Max", max);
    
    //What if I send an empty vector?
    std::vector<Pose2D> empty;
    
    avg = computeAverageX(empty);
    min = findMinX(empty);
    max = findMaxX(empty);
    
    printTrajectory(empty);
    printOptionalMetric("Average", avg);
    printOptionalMetric("Min", min);
    printOptionalMetric("Max", max);

    return 0;
}