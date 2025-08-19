//
// Created by 94097 on 2025/3/6.
//
#include <iostream>
#include <opencv2/opencv.hpp>
#include "config.h"
#include "QuickDemo.h"

using namespace std;
using namespace cv;
#ifndef METHOD_H
#define METHOD_H

#endif //METHOD_H
class Method{
private:
    std::vector<cv::String> input_file;
    std::vector<cv::Mat> image_list;
    std::vector<cv::Mat> BW_list;
    std::vector<cv::Mat> image_list_binary;
    std::vector<cv::Mat> image_list_xor;

public:
    bool XOR_Method_code(const std::string &input_folder, const int W_DLP, const int H_DLP){
        Mat img;
        Mat result_temp;
        int num_img;
        glob(input_folder, input_file);
        for (auto &file: input_file) {
            imread2(file,img,0);
            resize(img,img,Size(W_DLP,H_DLP));
            image_list.push_back(img);
        }
        num_img = image_list.size();
        for (int i = 0; i < image_list.size(); ++i) {
            if (i < num_img-1){
                result_temp = xorImages(image_list[i], image_list[num_img-1]);
                imwrite("./data/encode/"+to_string(i+1)+".bmp", result_temp);
            }
            else
                imwrite("./data/encode/"+to_string(i+1)+".bmp", image_list[i]);
        }
        return true;
    };

    bool XOR_Method_decode(const std::string &input_folder,const std::string &BW_folder, const int W, const int H) {
        Mat img,img1;
        Mat result_temp;
        int num_img;
        BW_list.clear();
        glob(BW_folder, input_file);
        for (auto &file: input_file) {
            imread2(file,img,0);
            resize(img,img,Size(W,H));
            BW_list.push_back(img);
        }

        image_list.clear();
        glob(input_folder, input_file);
        for (auto &file: input_file) {
            imread2(file,img,0);
            resize(img,img,Size(W,H));
            image_list.push_back(img);
        }
        // 使用全局阈值二值化
         for (int i = 0; i < image_list.size(); ++i) {
             cv::Mat img_binary;
             cv::threshold(image_list[i], img_binary, 200, 255, cv::THRESH_BINARY);
             imwrite("./data/binary/"+to_string(i+1)+"b.bmp", img_binary);
         }
        // 初始化Is_max和Is_min
        // cv::Mat Is_max(BW_list[0].rows, BW_list[0].cols, CV_8UC1, cv::Scalar(0));
        // cv::Mat Is_min(BW_list[0].rows, BW_list[0].cols, CV_8UC1, cv::Scalar(255));
        // // 计算Is_max和Is_min
        // for (const auto& img : BW_list) {
        //     for (int y = 0; y < img.rows; ++y) {
        //         for (int x = 0; x < img.cols; ++x) {
        //             int intensity = img.at<uchar>(y, x);
        //             if (intensity > Is_max.at<uchar>(y, x)) {
        //                 Is_max.at<uchar>(y, x) = intensity;
        //             }
        //             else if (intensity < Is_min.at<uchar>(y, x)) {
        //                 Is_min.at<uchar>(y, x) = intensity;
        //             }
        //         }
        //     }
        // }
        // // imwrite("./data/decode/Is_max.bmp", Is_max);
        // // imwrite("./data/decode/Is_min.bmp", Is_min);
        // Mat img_binary(image_list[0].rows, image_list[0].cols, CV_8UC1, cv::Scalar(0));
        // for (int i = 0; i < image_list.size(); ++i) {
        //     for (int y = 0; y < image_list[0].rows; ++y) {
        //         for (int x = 0; x < image_list[0].cols; ++x) {
        //             float intensity = image_list[i].at<uchar>(y, x);
        //             if (intensity == 0) {
        //                 img_binary.at<uchar>(y, x) = 0;
        //             }
        //             else if(Is_max.at<uchar>(y,x)==Is_min.at<uchar>(y, x)) {
        //                 if(intensity<128) {
        //                     img_binary.at<uchar>(y, x) = 0;
        //                 }
        //                 else {
        //                     img_binary.at<uchar>(y, x) = 255;
        //                 }
        //             }
        //             else {
        //                 if((intensity-Is_min.at<uchar>(y, x))/(Is_max.at<uchar>(y,x)-Is_min.at<uchar>(y, x))>=0.5) {
        //                     img_binary.at<uchar>(y,x) = 255;
        //                 }
        //                 else {
        //                     img_binary.at<uchar>(y,x) = 0;
        //                 }
        //             }
        //         }
        //     }
        //     imwrite("./data/binary/"+to_string(i+1)+"b.bmp", img_binary);
        // }
        image_list_binary.clear();
        input_file.clear();
        glob("./data/binary", input_file);
        for (auto &file: input_file) {
            imread2(file,img,0);
            resize(img,img,Size(W,H));
            image_list_binary.push_back(img);
        }

        num_img = image_list_binary.size();
        for (int i = 0; i < image_list_binary.size(); ++i) {
            if (i < num_img-1){
                result_temp = xorImages(image_list_binary[i], image_list_binary[num_img-1]);
                imwrite("./data/decode/"+to_string(i+1)+".bmp", result_temp);
            }
            else
                imwrite("./data/decode/"+to_string(i+1)+".bmp", image_list_binary[i]);
        }
        return true;
    };
};
