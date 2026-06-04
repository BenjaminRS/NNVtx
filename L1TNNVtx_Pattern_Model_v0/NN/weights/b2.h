//Numpy array shape [1]
//Min 0.000000000000
//Max 0.000000000000
//Number of zeros 1

#ifndef B2_H_
#define B2_H_

namespace hls4ml_NNvtx_pattern {
#ifdef __HLS4ML_LOAD_TXT_WEIGHTS__
bias2_t b2[1];
#else
bias2_t b2[1] = {0};

#endif

#endif
}
