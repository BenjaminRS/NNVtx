#ifndef NNVTX_WEIGHT_H_
#define NNVTX_WEIGHT_H_

#include "ap_fixed.h"
#include "ap_int.h"
#include "hls_stream.h"

#include "defines.h"


// Prototype of top level function for C-synthesis
namespace hls4ml_NNvtx_weight {
void NNvtx_weight(
    input_t NNvtx_input_track_weight[N_INPUT_1_1],
    result_t layer11_out[N_LAYER_9]
);


}

#endif
