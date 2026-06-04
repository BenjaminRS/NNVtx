//Numpy array shape [10]
//Min -0.046875000000
//Max 0.031250000000
//Number of zeros 3

#ifndef B3_H_
#define B3_H_

namespace hls4ml_NNvtx_weight {
#ifdef __HLS4ML_LOAD_TXT_WEIGHTS__
bias3_t b3[10];
#else
bias3_t b3[10] = {-0.015625, 0.015625, -0.015625, 0.000000, 0.000000, 0.031250, -0.046875, 0.031250, 0.000000, -0.015625};

#endif

#endif
}
