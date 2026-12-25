// Fetches two transforms from a source (vtable slot 0x30) for the two nodes of the owner and keeps
// them. Names are guesses.
#include "types.h"

typedef f32 F32x2_118EB20 __attribute__((ext_vector_type(2)));

struct Transform118EB20 {
    F32x2_118EB20 v[10];  // 0x00
    u64 a;                // 0x50
    u64 b;                // 0x58

    Transform118EB20& operator=(const Transform118EB20& o) {
        for (int i = 0; i < 10; ++i)
            v[i] = o.v[i];
        a = o.a;
        b = o.b;
        return *this;
    }
};

struct TransformSource118EB20 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual Transform118EB20 GetTransform(const void* node);  // 0x30
};

struct TransformOwner118EB20 {
    u8 mUnk00[8];
    u8* mNodes;                  // 0x08, nodes at +0x30 and +0x78
    u8 mUnk10[0x30];
    Transform118EB20 mFirst;     // 0x40
    Transform118EB20 mSecond;    // 0xA0
    u8 mFetched;                 // 0x100
};

void StoreTransforms118EB20(TransformOwner118EB20* self, TransformSource118EB20* source);  // 0x710118EB20

// m: the node pointer and vtable loads are scheduled around the flag store differently
// 0x710118EB20
void StoreTransforms118EB20(TransformOwner118EB20* self, TransformSource118EB20* source) {
    self->mFetched = 1;
    self->mFirst = source->GetTransform(self->mNodes + 0x30);
    self->mSecond = source->GetTransform(self->mNodes + 0x78);
}

void StoreTransforms1195360(TransformOwner118EB20* self, TransformSource118EB20* source);  // 0x7101195360

// m: as StoreTransforms118EB20
// 0x7101195360
void StoreTransforms1195360(TransformOwner118EB20* self, TransformSource118EB20* source) {
    self->mFetched = 1;
    self->mFirst = source->GetTransform(self->mNodes + 0x30);
    self->mSecond = source->GetTransform(self->mNodes + 0x78);
}
