// Fills the cached matrix and transform of a node pair (math/NodeTransform.h). Names are guesses.
#include "math/NodeTransform745D48.h"

struct NodeList {
    u8 _00[0x40];
    TransformNode mMatrixNode;     // 0x40
    u8 _8C[4];
    TransformNode mTransformNode;  // 0x90
};
OFFSET_ASSERT(NodeList, mTransformNode, 0x90);

struct NodePair {
    u8 mUnk00[8];
    NodeList* mNodes;                  // 0x08
    u8 mUnk10[0x38];
    OptionalMatrix34 mMatrix;          // 0x48
    OptionalOf<NodeTransform, u8> mTransform;  // 0x7C
    u8 mUpdated;                       // 0xE0

    void Update(void* source) __asm__("_ZN14NodePair745D006UpdateEPv");  // 0x7100745D00
    void UpdateIfNeeded(void* source) __asm__("_ZN14NodePair745D0014UpdateIfNeededEPv");  // 0x7100745CF0
};

// 0x7100745D00
[[gnu::noinline]] void NodePair::Update(void* source) {
    mUpdated = 1;
    BuildNodeMatrix(&mMatrix, (TransformSource*)source, &mNodes->mMatrixNode);
    BuildNodeTransform(&mTransform, (NodeSource*)source, &mNodes->mTransformNode);
}

// 0x7100745CF0
void NodePair::UpdateIfNeeded(void* source) {
    if (!mUpdated)
        Update(source);
}
