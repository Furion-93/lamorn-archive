// Fetches two transforms from a source (vtable slot 0x30) for the two nodes of the owner and keeps
// them. Names are guesses.
#include "types.h"

typedef f32 F32x2 __attribute__((ext_vector_type(2)));

struct Transform {
    F32x2 mValues[10];  // 0x00
    u64 mUnk50;         // 0x50
    u64 mUnk58;         // 0x58

    Transform& operator=(const Transform& o) {
        for (int i = 0; i < 10; ++i)
            mValues[i] = o.mValues[i];
        mUnk50 = o.mUnk50;
        mUnk58 = o.mUnk58;
        return *this;
    }
};

struct Node {
    u8 mData[0x48];
};
struct NodePair {
    u8 _00[0x30];
    Node mFirst;   // 0x30
    Node mSecond;  // 0x78
};

struct TransformSource {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual Transform GetTransform(const Node* node);  // 0x30
};

struct TransformOwner {
    u8 _00[8];
    NodePair* mNodes;   // 0x08
    u8 _10[0x30];
    Transform mFirst;   // 0x40
    Transform mSecond;  // 0xA0
    bool mIsFetched;    // 0x100
};

void StoreTransforms(TransformOwner* self, TransformSource* source)
    __asm__("_Z22StoreTransforms118EB20P21TransformOwner118EB20P22TransformSource118EB20");  // 0x710118EB20

// m: the node pointer and vtable loads are scheduled around the flag store differently
// 0x710118EB20
void StoreTransforms(TransformOwner* self, TransformSource* source) {
    self->mIsFetched = true;
    self->mFirst = source->GetTransform(&self->mNodes->mFirst);
    self->mSecond = source->GetTransform(&self->mNodes->mSecond);
}

void StoreTransforms1195360(TransformOwner* self, TransformSource* source)
    __asm__("_Z22StoreTransforms1195360P21TransformOwner118EB20P22TransformSource118EB20");  // 0x7101195360

// m: as StoreTransforms
// 0x7101195360
void StoreTransforms1195360(TransformOwner* self, TransformSource* source) {
    self->mIsFetched = true;
    self->mFirst = source->GetTransform(&self->mNodes->mFirst);
    self->mSecond = source->GetTransform(&self->mNodes->mSecond);
}
