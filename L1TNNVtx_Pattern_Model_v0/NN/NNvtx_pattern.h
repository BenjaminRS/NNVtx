#ifndef NNVTX_PATTERN_H_
#define NNVTX_PATTERN_H_

#include "ap_fixed.h"
#include "ap_int.h"
#include "hls_stream.h"

#include "defines.h"


// Prototype of top level function for C-synthesis
namespace hls4ml_NNvtx_pattern {
void NNvtx_pattern(
    input_t NNvtx_histogram[N_INPUT_1_1*N_INPUT_2_1],
    result_t layer4_out[N_OUTPUTS_2*N_FILT_2]
);


}

#endif
