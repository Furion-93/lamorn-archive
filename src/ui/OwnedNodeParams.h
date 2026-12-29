#pragma once
// Parameters and a description of a node that are destroyed out of line. Names are guesses.
#include "types.h"
#include "ui/ModelNodeDesc.h"

// with their destructors out of line
struct OwnedNodeParams : NodeParams {
    ~OwnedNodeParams() __asm__("_ZN2b510Dtor361CECD1Ev");  // 0x7100361CEC
};

struct OwnedNodeDesc : ModelNodeDesc {
    ~OwnedNodeDesc() __asm__("Fn_7100361B84");  // 0x7100361B84
};
