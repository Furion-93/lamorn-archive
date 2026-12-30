// The cached transform of a node (include/math/Transform.h). Names are guesses.
#include "math/NodeTransform745D48.h"

#include "main/Module.h"

// 0x7100745D48
[[gnu::cold]] void BuildNodeTransform(OptionalNodeTransform* out, NodeSource* source,
                                               const TransformNode* node) {  // hot
    if (node->mMode == kNoTransform) {
        out->mValid = 0;
    } else if (node->mMode == kSourceTransform) {
        NodeTransform t = source->GetTransform(node);
        if (out->mValid) {
            out->mValue = t;
        } else {
            CopyBytes(&out->mValue, &t, sizeof(t));  // warm 500
            out->mValid = 1;  // warm 500
        }
    } else {
        out->mValid = 0;
    }
}
