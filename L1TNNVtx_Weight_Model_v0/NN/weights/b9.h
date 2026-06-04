//Numpy array shape [1]
//Min 0.000000000000
//Max 0.000000000000
//Number of zeros 1

#ifndef B9_H_
#define B9_H_

namespace hls4ml_NNvtx_weight {
#ifdef __HLS4ML_LOAD_TXT_WEIGHTS__
bias9_t b9[1];
#else
bias9_t b9[1] = {0.000000};

#endif

#endif
}
