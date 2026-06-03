//Numpy array shape [10, 1]
//Min -0.031250000000
//Max 0.140625000000
//Number of zeros 5

#ifndef W9_H_
#define W9_H_

namespace hls4ml_NNvtx_weight {
#ifdef __HLS4ML_LOAD_TXT_WEIGHTS__
weight9_t w9[10];
#else
weight9_t w9[10] = {0.140625, 0.000000, 0.000000, -0.031250, 0.140625, 0.000000, 0.000000, 0.000000, 0.109375, 0.109375};

#endif

#endif
}
