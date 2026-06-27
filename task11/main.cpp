#include <opencv2/opencv.hpp>
#include <vector>
#include <algorithm>

int main() {
  cv::Mat image = cv::imread("test2.jpg");
  if (image.empty()) {
    return -1;
  }

  cv::Mat blurred_image;
  cv::GaussianBlur(image, blurred_image, cv::Size(11, 11), 0);

  cv::Mat hsv_image;
  cv::cvtColor(blurred_image, hsv_image, cv::COLOR_BGR2HSV);

  cv::Scalar hsv_min(36, 25, 25);
  cv::Scalar hsv_max(70, 255, 255);

  cv::Mat green_mask;
  cv::inRange(hsv_image, hsv_min, hsv_max, green_mask);

  std::vector<std::vector<cv::Point>> contours;
  std::vector<cv::Vec4i> hierarchy;
  cv::findContours(green_mask, contours, hierarchy, cv::RETR_TREE, cv::CHAIN_APPROX_SIMPLE);

  for (std::size_t i = 0; i < contours.size(); i++) {
    double area = cv::contourArea(contours[i]);
    if (area > 500) {
      cv::Rect rect = cv::boundingRect(contours[i]);
      cv::Point center(rect.x + rect.width / 2, rect.y + rect.height / 2);
      cv::circle(image, center, 5, cv::Scalar(0, 0, 255), -1);
    }
  }

  cv::imshow("contours", image);
  cv::waitKey(0);

  cv::destroyAllWindows();
  return 0;
}