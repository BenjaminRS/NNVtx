//Numpy array shape [3, 1, 1]
//Min 0.078125000000
//Max 0.093750000000
//Number of zeros 0

#ifndef W2_H_
#define W2_H_

namespace hls4ml_NNvtx_pattern {
#ifdef __HLS4ML_LOAD_TXT_WEIGHTS__
weight2_t w2[3];
#else
weight2_t w2[3] = {0.078125, 0.093750, 0.078125};

#endif

#endif
}
