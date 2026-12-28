#pragma once
// The cached transform of a node (math/Transform.h). Names are guesses.
#include "math/Transform.h"

typedef f32 F32x2 __attribute__((ext_vector_type(2), aligned(4)));
typedef u64 U64Align4 __attribute__((aligned(4)));

// the 0x60-byte result of the transform source's virtual at 0x30 for this node kind
struct NodeTransform {
    F32x2 mF[10];
    U64Align4 mA;
    U64Align4 mB;

    NodeTransform& operator=(const NodeTransform& o) {
        for (s32 i = 0; i < 10; i++)
            mF[i] = o.mF[i];
        mB = o.mB;
        mA = o.mA;
        return *this;
    }
};
struct OptionalNodeTransform {
    NodeTransform mValue;
    u8 mValid;
};
struct NodeSource {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual NodeTransform GetTransform(const void* node);  // slot 6, 0x30
};

void BuildNodeTransform745D48(OptionalNodeTransform* out, NodeSource* source, const TransformNode* node)
    __asm__("_Z24BuildNodeTransform745D48P27OptionalNodeTransform745D48P16NodeSource745D48PK13TransformNode");  // 0x7100745D48
