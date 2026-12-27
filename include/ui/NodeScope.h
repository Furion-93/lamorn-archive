#pragma once
// The state of a node while it is worked on, as an object on the stack that the node points to: how far it is and the
// value of its source. Used by UpdateNodeDEBF0C.cpp and MeasureTree085E58.cpp. The nodes are not those of the renderers
// in ui/ModelNode.h; what they belong to is not known. Names are guesses.
#include <arm_neon.h>
#include "types.h"

extern u8 gNodeScopeVtbl[] __asm__("g_7101788140");  // 0x7101788140

[[gnu::always_inline]] static inline f32 Reciprocal(f32 x) {
    float32x2_t v = vset_lane_f32(x, vdup_n_f32(1.0f), 0);
    float32x2_t r = vrecpe_f32(v);
    r = vmul_f32(r, vrecps_f32(r, v));
    r = vmul_f32(r, vrecps_f32(r, v));
    return vget_lane_f32(r, 0);
}

template <typename Node>
struct NodeScope {
    static constexpr s32 kEndless = 0x1000000;  // steps of a node without an end

    void* mVtbl;      // 0x00
    Node* mOwner;     // 0x08
    void* mUnk10;     // 0x10, the node's +0x28
    void* mValues;    // 0x18
    u8* mUnk20;       // 0x20, the node's +0x48
    u64 mUnk28[5];    // 0x28
    u64 mSource;      // 0x50
    f32 mStepOffset;  // 0x58
    f32 mUnk5C;       // 0x5C
    u8 mUnk60;        // 0x60
    u8 mUnk61;        // 0x61
    u8 _62[2];
    u32 mStep;         // 0x64
    s32 mSteps;        // 0x68
    f32 mStepsF;       // 0x6C
    s32 mPercent;      // 0x70
    f32 mFraction;     // 0x74, 0 to 1
    f32 mPercentRest;  // 0x78, what mPercent leaves out
    u8 _7C[0xB0 - 0x7C];
    u64 mUnkB0;  // 0xB0
    u8 mUnkB8;   // 0xB8
};

struct NodeSource {
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual void V18();
    virtual void V20();
    virtual bool HasValue();  // +0x28
    u8 _08[0x58 - 8];
    u64 mValue;  // 0x58
};

template <typename Node>
[[gnu::always_inline]] static inline void OpenScope(NodeScope<Node>& scope, Node* node) {
    scope.mVtbl = gNodeScopeVtbl;
    scope.mOwner = node;
    scope.mUnkB0 = 0;
    scope.mUnk10 = &node->mUnk28;
    scope.mValues = node->mValues;
    scope.mSource = 0;
    scope.mStepOffset = 0.0f;
    scope.mUnk5C = 1.0f;
    scope.mUnk60 = 1;
    scope.mUnk61 = 1;
    scope.mUnkB8 = 0;
    scope.mUnk20 = node->mUnk48;
    scope.mUnk28[0] = scope.mUnk28[1] = scope.mUnk28[2] = scope.mUnk28[3] = scope.mUnk28[4] = 0;
    __builtin_memset(&scope.mStep, 0, 0x48);
    node->mScope = &scope;
    if (NodeSource* source = node->GetSource()) {
        if (source->HasValue())
            scope.mSource = source->mValue;
    }
}

template <typename Node>
[[gnu::always_inline]] static inline void SetProgress(NodeScope<Node>& scope, s32 steps, f32 offset, u32 step) {
    scope.mStep = step;
    scope.mSteps = steps;
    scope.mStepsF = (f32)steps;
    f32 percent;
    if (steps == NodeScope<Node>::kEndless) {
        scope.mFraction = 0.0f;
        percent = 0.0f;
    } else {
        f32 divisor = 1.0f;
        if (steps != 0)
            divisor = (f32)steps;
        f32 fraction = (offset + (f32)step) * Reciprocal(divisor);
        if (0.0f - fraction >= 0.0f)
            fraction = 0.0f;
        if (fraction + -1.0f >= 0.0f)
            fraction = 1.0f;
        scope.mFraction = fraction;
        percent = fraction * 100.0f;
    }
    scope.mPercent = (s32)percent;
    scope.mPercentRest = percent - (f32)(s32)percent;
}

template <typename Node>
[[gnu::always_inline]] static inline void CloseScope(NodeScope<Node>& scope) {
    if (scope.mOwner)
        scope.mOwner->mScope = nullptr;
}
