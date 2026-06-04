#ifndef DEFINES_H_
#define DEFINES_H_

#include "ap_fixed.h"
#include "ap_int.h"
#include "nnet_utils/nnet_types.h"
#include <cstddef>
#include <cstdio>

namespace hls4ml_NNvtx_weight {

// hls-fpga-machine-learning insert numbers
#define N_INPUT_1_1 3
#define N_INPUT_1_1 3
#define N_LAYER_3 10
#define N_LAYER_3 10
#define N_LAYER_6 10
#define N_LAYER_6 10
#define N_LAYER_9 1
#define N_LAYER_9 1


// hls-fpga-machine-learning insert layer-precision
typedef ap_ufixed<22,9> input_t;
typedef ap_fixed<45,19> norm_weight_input_result_t;
typedef ap_fixed<22,9> norm_weight_input_scale_t;
typedef ap_fixed<22,9> norm_weight_input_bias_t;
typedef ap_fixed<22,9> model_default_t;
typedef ap_fixed<56,24> weight_1_result_t;
typedef ap_fixed<8,2> weight3_t;
typedef ap_fixed<8,2> bias3_t;
typedef ap_uint<1> layer3_index;
typedef ap_ufixed<8,1,AP_RND_CONV,AP_SAT,0> layer5_t;
typedef ap_fixed<18,8> weight_1_relu_table_t;
typedef ap_fixed<21,8> weight_2_result_t;
typedef ap_fixed<8,2> weight6_t;
typedef ap_fixed<8,2> bias6_t;
typedef ap_uint<1> layer6_index;
typedef ap_ufixed<8,1,AP_RND_CONV,AP_SAT,0> layer8_t;
typedef ap_fixed<18,8> weight_2_relu_table_t;
typedef ap_fixed<21,8> weight_final_result_t;
typedef ap_fixed<8,2> weight9_t;
typedef ap_fixed<8,2> bias9_t;
typedef ap_uint<1> layer9_index;
typedef ap_ufixed<8,1,AP_RND_CONV,AP_SAT,0> result_t;
typedef ap_fixed<18,8> weight_final_relu_table_t;


#endif
}
