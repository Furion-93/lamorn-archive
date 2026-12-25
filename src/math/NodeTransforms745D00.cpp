// Fills the cached matrix and transform of a node pair (math/NodeTransform745D48.h). Names are guesses.
#include "math/NodeTransform745D48.h"

struct NodePair745D00 {
    u8 mUnk00[8];
    u8* mNodes;                            // 0x08, transform nodes at +0x40 and +0x90
    u8 mUnk10[0x38];
    OptionalMatrix34 mMatrix;              // 0x48
    OptionalNodeTransform745D48 mTransform;  // 0x7C
    u8 mUpdated;                           // 0xE0

    void Update(void* source);         // 0x7100745D00
    void UpdateIfNeeded(void* source);  // 0x7100745CF0
};

// m: the original copies this into x20 before setting the flag and reads the nodes through x20.
// 0x7100745D00
[[gnu::noinline]] void NodePair745D00::Update(void* source) {
    mUpdated = 1;
    BuildNodeMatrix(&mMatrix, (TransformSource*)source, (const TransformNode*)(mNodes + 0x40));
    BuildNodeTransform745D48(&mTransform, (NodeSource745D48*)source, (const TransformNode*)(mNodes + 0x90));
}

// 0x7100745CF0
void NodePair745D00::UpdateIfNeeded(void* source) {
    if (!mUpdated)
        Update(source);
}
