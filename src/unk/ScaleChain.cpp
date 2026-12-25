// A chain of factor callbacks: the product of every node's value. Names are guesses.
#include "types.h"

struct ScaleNode {
    f32 (*mFn)(void* ctx);  // 0x00
    void* mCtx;             // 0x08
    ScaleNode* mNext;       // 0x10
};

f32 EvalScaleChain(const ScaleNode* node);  // 0x7100060700

// 0x7100060700
f32 EvalScaleChain(const ScaleNode* node) {  // hot 1
    f32 v = node->mFn(node->mCtx);
    if (node->mNext)
        v *= EvalScaleChain(node->mNext);
    return v;
}
