//
// Created by 94097 on 2025/3/6.
//
#include <iostream>
#include <opencv2/opencv.hpp>
#include "config.h"

using namespace std;
using namespace cv;

#ifndef QUICKDEMO_H
#define QUICKDEMO_H

#endif //QUICKDEMO_H

void inline imread2(const string filename, cv::Mat &img,int color_model) {
    img = cv::imread(filename,color_model);
    if(img.empty()) {
        cerr<<"read image failed"<<endl;assert(0);
    }
};

inline Mat xorImages(const cv::Mat& img1, const cv::Mat& img2) {
    // 检查图片是否为空
    if (img1.empty() || img2.empty()) {
        std::cerr << "Error: One or both images are empty." << std::endl;
    }
    // 检查图片尺寸是否相同
    if (img1.size() != img2.size()) {
        std::cerr << "Error: Images must have the same dimensions." << std::endl;
    }
    // 检查图片是否为单通道二值图像
    if (img1.channels() != 1 || img2.channels() != 1) {
        std::cerr << "Error: Images must be single-channel binary images." << std::endl;
    }
    // 创建结果图像
    cv::Mat img3 = cv::Mat::zeros(img1.size(), img1.type());
    // 对每个像素进行异或操作
    for (int i = 0; i < img1.rows; ++i) {
        for (int j = 0; j < img1.cols; ++j) {
            img3.at<uchar>(i, j) = img1.at<uchar>(i, j) ^ img2.at<uchar>(i, j);
        }
    }
    return img3;
}

cv::Mat matrixThreshold(const cv::Mat& image, const cv::Mat& thresh_xor,int W, int H) {
    cv::Mat binary_image = cv::Mat::zeros(image.size(), CV_8UC1);
    for (int i = 0; i < H; ++i) {
        for (int j = 0; j < W; ++j) {
            if (image.at<uchar>(i, j) > thresh_xor.at<uchar>(i, j)) {
                binary_image.at<uchar>(i, j) = 255;
            } else {
                binary_image.at<uchar>(i, j) = 0;
            }
        }
    }
    return binary_image;
}
