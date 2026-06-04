#include <iostream>

#include "NNvtx_weight.h"
#include "parameters.h"


namespace hls4ml_NNvtx_weight {
void NNvtx_weight(
    input_t NNvtx_input_track_weight[N_INPUT_1_1],
    result_t layer11_out[N_LAYER_9]
) {

    // hls-fpga-machine-learning insert IO
    #pragma HLS ARRAY_RESHAPE variable=NNvtx_input_track_weight complete dim=0
    #pragma HLS ARRAY_PARTITION variable=layer11_out complete dim=0
    #pragma HLS INTERFACE ap_vld port=NNvtx_input_track_weight,layer11_out 
    #pragma HLS PIPELINE

    // hls-fpga-machine-learning insert load weights
#ifdef __HLS4ML_LOAD_TXT_WEIGHTS__
    static bool loaded_weights = false;
    if (!loaded_weights) {
        nnet::load_weights_from_txt<norm_weight_input_scale_t, 3>(s2, "s2.txt");
        nnet::load_weights_from_txt<norm_weight_input_bias_t, 3>(b2, "b2.txt");
        nnet::load_weights_from_txt<weight3_t, 30>(w3, "w3.txt");
        nnet::load_weights_from_txt<bias3_t, 10>(b3, "b3.txt");
        nnet::load_weights_from_txt<weight6_t, 100>(w6, "w6.txt");
        nnet::load_weights_from_txt<bias6_t, 10>(b6, "b6.txt");
        nnet::load_weights_from_txt<weight9_t, 10>(w9, "w9.txt");
        nnet::load_weights_from_txt<bias9_t, 1>(b9, "b9.txt");
        loaded_weights = true;    }
#endif
    // ****************************************
    // NETWORK INSTANTIATION
    // ****************************************

    // hls-fpga-machine-learning insert layers

    norm_weight_input_result_t layer2_out[N_INPUT_1_1];
    #pragma HLS ARRAY_PARTITION variable=layer2_out complete dim=0
    nnet::normalize<input_t, norm_weight_input_result_t, config2>(NNvtx_input_track_weight, layer2_out, s2, b2); // norm_weight_input

    weight_1_result_t layer3_out[N_LAYER_3];
    #pragma HLS ARRAY_PARTITION variable=layer3_out complete dim=0
    nnet::dense<norm_weight_input_result_t, weight_1_result_t, config3>(layer2_out, layer3_out, w3, b3); // weight_1
#ifdef __HLS4ML_LOAD_TXT_WEIGHTS__
    nnet::save_layer_output<weight_1_result_t>(layer3_out, "weight_1", N_LAYER_3);
#endif

    layer5_t layer5_out[N_LAYER_3];
    #pragma HLS ARRAY_PARTITION variable=layer5_out complete dim=0
    nnet::relu<weight_1_result_t, layer5_t, relu_config5>(layer3_out, layer5_out); // weight_1_relu
#ifdef __HLS4ML_LOAD_TXT_WEIGHTS__
    nnet::save_layer_output<layer5_t>(layer5_out, "weight_1_relu", N_LAYER_3);
#endif

    weight_2_result_t layer6_out[N_LAYER_6];
    #pragma HLS ARRAY_PARTITION variable=layer6_out complete dim=0
    nnet::dense<layer5_t, weight_2_result_t, config6>(layer5_out, layer6_out, w6, b6); // weight_2
#ifdef __HLS4ML_LOAD_TXT_WEIGHTS__
    nnet::save_layer_output<weight_2_result_t>(layer6_out, "weight_2", N_LAYER_6);
#endif

    layer8_t layer8_out[N_LAYER_6];
    #pragma HLS ARRAY_PARTITION variable=layer8_out complete dim=0
    nnet::relu<weight_2_result_t, layer8_t, relu_config8>(layer6_out, layer8_out); // weight_2_relu
#ifdef __HLS4ML_LOAD_TXT_WEIGHTS__
    nnet::save_layer_output<layer8_t>(layer8_out, "weight_2_relu", N_LAYER_6);
#endif

    weight_final_result_t layer9_out[N_LAYER_9];
    #pragma HLS ARRAY_PARTITION variable=layer9_out complete dim=0
    nnet::dense<layer8_t, weight_final_result_t, config9>(layer8_out, layer9_out, w9, b9); // weight_final
#ifdef __HLS4ML_LOAD_TXT_WEIGHTS__
    nnet::save_layer_output<weight_final_result_t>(layer9_out, "weight_final", N_LAYER_9);
#endif

    nnet::relu<weight_final_result_t, result_t, relu_config11>(layer9_out, layer11_out); // weight_final_relu
#ifdef __HLS4ML_LOAD_TXT_WEIGHTS__
    nnet::save_layer_output<result_t>(layer11_out, "weight_final_relu", N_LAYER_9);
#endif

}

}
