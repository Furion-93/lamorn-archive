// The cached transform of a node (include/math/Transform.h). Names are guesses.
#include "math/NodeTransform745D48.h"

#include "main/Module.h"

// 0x7100745D48
[[gnu::cold]] void BuildNodeTransform(OptionalOf<NodeTransform, u8>* out, NodeSource* source,
                                               const TransformNode* node) {  // hot
    if (node->mMode == kNoTransform) {
        out->mHas = 0;
    } else if (node->mMode == kSourceTransform) {
        NodeTransform t = source->GetTransform(node);
        if (out->mHas) {
            out->mValue = t;
        } else {
            CopyBytes(&out->mValue, &t, sizeof(t));  // warm 500
            out->mHas = 1;  // warm 500
        }
    } else {
        out->mHas = 0;
    }
}
