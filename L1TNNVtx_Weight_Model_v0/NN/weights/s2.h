//Numpy array shape [3]
//Min 0.999500393867
//Max 0.999500393867
//Number of zeros 0

#ifndef S2_H_
#define S2_H_

namespace hls4ml_NNvtx_weight {
#ifdef __HLS4ML_LOAD_TXT_WEIGHTS__
norm_weight_input_scale_t s2[3];
#else
norm_weight_input_scale_t s2[3] = {0.9995003938675, 0.9995003938675, 0.9995003938675};

#endif

#endif
}
