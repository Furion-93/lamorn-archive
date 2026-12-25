#pragma once
// The cached transform of a node (math/Transform.h). Names are guesses.
#include "math/Transform.h"

typedef f32 F32x2_745D48 __attribute__((ext_vector_type(2), aligned(4)));
typedef u64 U64a4_745D48 __attribute__((aligned(4)));

typedef f32 F32x2_745D48 __attribute__((ext_vector_type(2), aligned(4)));

// the 0x60-byte result of the transform source's virtual at 0x30 for this node kind
struct NodeTransform745D48 {
    F32x2_745D48 mF[10];
    U64a4_745D48 mA;
    U64a4_745D48 mB;

    NodeTransform745D48& operator=(const NodeTransform745D48& o) {
        for (s32 i = 0; i < 10; i++)
            mF[i] = o.mF[i];
        mB = o.mB;
        mA = o.mA;
        return *this;
    }
};
struct OptionalNodeTransform745D48 {
    NodeTransform745D48 mValue;
    u8 mValid;
};
struct NodeSource745D48 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual NodeTransform745D48 GetTransform(const void* node);  // slot 6, 0x30
};

void BuildNodeTransform745D48(OptionalNodeTransform745D48* out, NodeSource745D48* source, const TransformNode* node);  // 0x7100745D48
