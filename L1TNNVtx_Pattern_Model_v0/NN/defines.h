#ifndef DEFINES_H_
#define DEFINES_H_

#include "ap_fixed.h"
#include "ap_int.h"
#include "nnet_utils/nnet_types.h"
#include <cstddef>
#include <cstdio>

namespace hls4ml_NNvtx_pattern {

// hls-fpga-machine-learning insert numbers
#define N_INPUT_1_1 256
#define N_INPUT_2_1 1
#define N_OUTPUTS_2 256
#define N_FILT_2 1
#define N_OUTPUTS_2 256
#define N_FILT_2 1


// hls-fpga-machine-learning insert layer-precision
typedef ap_ufixed<16,5> input_t;
typedef ap_ufixed<16,5> model_default_t;
typedef ap_fixed<27,10> pattern_1_result_t;
typedef ap_fixed<8,2> weight2_t;
typedef ap_uint<1> bias2_t;
typedef ap_fixed<10,1> result_t;
typedef ap_fixed<18,8> pattern_1_relu_table_t;


#endif
}
