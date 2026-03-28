#pragma once

#include <vector>
#include <string>
#include <optional>

#include "Pose2D.hpp"

void printTrajectory(const std::vector<Pose2D>& trajectory);
void printOptionalMetric(const std::string& label, const std::optional<double>& value);
void shiftX(std::vector<Pose2D>& trajectory, double dx);
std::optional<double> computeAverageX(const std::vector<Pose2D>& trajectory);
std::optional<double> computeAverageY(const std::vector<Pose2D>& trajectory);
std::optional<double> findMinX(const std::vector<Pose2D>& trajectory);
std::optional<double> findMaxX(const std::vector<Pose2D>& trajectory);
bool compareByX(const Pose2D& a, const Pose2D& b);