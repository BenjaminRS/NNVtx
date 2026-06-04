//Numpy array shape [10]
//Min -0.046875000000
//Max 0.031250000000
//Number of zeros 6

#ifndef B6_H_
#define B6_H_

namespace hls4ml_NNvtx_weight {
#ifdef __HLS4ML_LOAD_TXT_WEIGHTS__
bias6_t b6[10];
#else
bias6_t b6[10] = {-0.015625, 0.000000, 0.000000, 0.015625, 0.000000, -0.046875, 0.000000, 0.000000, 0.031250, 0.000000};

#endif

#endif
}
