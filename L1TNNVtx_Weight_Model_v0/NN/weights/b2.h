//Numpy array shape [3]
//Min 0.000000000000
//Max 0.000000000000
//Number of zeros 3

#ifndef B2_H_
#define B2_H_

namespace hls4ml_NNvtx_weight {
#ifdef __HLS4ML_LOAD_TXT_WEIGHTS__
norm_weight_input_bias_t b2[3];
#else
norm_weight_input_bias_t b2[3] = {0.0000000000000, 0.0000000000000, 0.0000000000000};

#endif

#endif
}
