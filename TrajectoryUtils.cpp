#include <iostream>
#include <vector>
#include <string>
#include "TrajectoryUtils.hpp"

void printTrajectory(const std::vector<Pose2D>& trajectory) {
    if (!trajectory.empty()){
        for (const auto& pose : trajectory) {
            std::cout << "x coordinate: " << pose.x
                      << ", y coordinate: " << pose.y
                      << ", theta coordinate: " << pose.theta
                      << std::endl;
        }
    }
    else{
        std::cout << "Trajectory is empty!" << std::endl;
    }
}

void printOptionalMetric(const std::string& label, const std::optional<double>& value){
    if (value.has_value()){
        std::cout << label << ": " << value.value() << std::endl;
    }
    else{
        std::cout << label << ": unavailable" << std::endl;
    }
}

bool compareByX(const Pose2D& a, const Pose2D& b) {
    return a.x < b.x;
}

void shiftX(std::vector<Pose2D>& trajectory, double dx) {
    for (auto& pose : trajectory) {
        pose.x += dx;
    }
}

std::optional<double> computeAverageX(const std::vector<Pose2D>& trajectory) {
    if (trajectory.empty()){
        return std::nullopt;
    }

    double sum = 0.0;

    for (const auto& pose : trajectory) {
        sum += pose.x;
    }

    return sum / trajectory.size();
}

std::optional<double> computeAverageY(const std::vector<Pose2D>& trajectory) {
    if (trajectory.empty()){
        return std::nullopt;
    }

    double sum = 0.0;

    for (const auto& pose : trajectory) {
        sum += pose.y;
    }

    return sum / trajectory.size();
}

std::optional<double> findMinX(const std::vector<Pose2D>& trajectory) {
    if (trajectory.empty()){
        return std::nullopt;
    }

    double min_x = trajectory[0].x;

    for (const auto& pose : trajectory) {
        if (pose.x < min_x) {
            min_x = pose.x;
        }
    }

    return min_x;
}

std::optional<double> findMaxX(const std::vector<Pose2D>& trajectory) {
    if (trajectory.empty()){
        return std::nullopt;
    }

    double max_x = trajectory[0].x;

    for (const auto& pose : trajectory) {
        if (pose.x > max_x) {
            max_x = pose.x;
        }
    }

    return max_x;
}