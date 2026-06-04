#include <iostream>

#include "NNvtx_pattern.h"
#include "parameters.h"


namespace hls4ml_NNvtx_pattern {
void NNvtx_pattern(
    input_t NNvtx_histogram[N_INPUT_1_1*N_INPUT_2_1],
    result_t layer4_out[N_OUTPUTS_2*N_FILT_2]
) {

    // hls-fpga-machine-learning insert IO
    #pragma HLS ARRAY_RESHAPE variable=NNvtx_histogram complete dim=0
    #pragma HLS ARRAY_PARTITION variable=layer4_out complete dim=0
    #pragma HLS INTERFACE ap_vld port=NNvtx_histogram,layer4_out 
    #pragma HLS DATAFLOW

    // hls-fpga-machine-learning insert load weights
#ifdef __HLS4ML_LOAD_TXT_WEIGHTS__
    static bool loaded_weights = false;
    if (!loaded_weights) {
        nnet::load_weights_from_txt<weight2_t, 3>(w2, "w2.txt");
        nnet::load_weights_from_txt<bias2_t, 1>(b2, "b2.txt");
        loaded_weights = true;    }
#endif
    // ****************************************
    // NETWORK INSTANTIATION
    // ****************************************

    // hls-fpga-machine-learning insert layers

    pattern_1_result_t layer2_out[N_OUTPUTS_2*N_FILT_2];
    #pragma HLS ARRAY_PARTITION variable=layer2_out complete dim=0
    nnet::conv_1d_cl<input_t, pattern_1_result_t, config2>(NNvtx_histogram, layer2_out, w2, b2); // pattern_1
#ifdef __HLS4ML_LOAD_TXT_WEIGHTS__
    nnet::save_layer_output<pattern_1_result_t>(layer2_out, "pattern_1", N_OUTPUTS_2*N_FILT_2);
#endif

    nnet::relu<pattern_1_result_t, result_t, relu_config4>(layer2_out, layer4_out); // pattern_1_relu
#ifdef __HLS4ML_LOAD_TXT_WEIGHTS__
    nnet::save_layer_output<result_t>(layer4_out, "pattern_1_relu", N_OUTPUTS_2*N_FILT_2);
#endif

}

}
