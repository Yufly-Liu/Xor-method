#include <iostream>
#include <opencv2/opencv.hpp>
#include "config.h"
#include "src/Method.h"
using namespace std;
int main() {
    PARA para;
    Method method1;

    // method1.XOR_Method_code("./data/pattern", para.W_DLP , para.H_DLP);
    method1.XOR_Method_decode("./data/encode","./data/encode/BW", para.W , para.H);
}
