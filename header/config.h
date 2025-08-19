//
// Created by 94097 on 2025/3/6.
//
#pragma once
#ifndef CONFIG_H
#define CONFIG_H

#endif //CONFIG_H

#include <iostream>
using  namespace std;
struct PARA {
    int W = 1624;
    int H = 1240;
    int N = 12;//相移步数
    int M = 5;//棋盘格张数
    double b = 0;//投影未激活是的亮度分数
    bool show = false;

    //生成图像时候的参数
    int W_DLP = 1280;
    int H_DLP = 720;
    int square_size = 40;
    int step = 5;
    int D = 9;
    //生成条纹时候的参数
    int stripeHeight = 0;//水平，不生成时请设置为0
    int stripeWidth = 20;//竖直

};