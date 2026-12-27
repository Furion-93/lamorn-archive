// build-flags: -fno-builtin-memcpy
// Rebuild of a component's effect instances (0x7100F0818C): the resource optional at +0x58 is reset and
// looked up again from the asset id in the parameters; when it resolves, one instance per transform
// (+0x48 count, +0x50 data, 0x28 bytes each) is created from it, stored in the instance array (+0x78) and
// started with the transform's matrix and the world's shared context. Names are guesses.
#include "types.h"

extern "C" void* memcpy(void* dst, const void* src, size_t n);

struct EffectRes0818C {
    u64 mData[3];
    bool mHas;  // 0x18
};
static_assert(sizeof(EffectRes0818C) == 0x20);

void DestroyRes0818C(EffectRes0818C* res) __asm__("Fn_7100019F00");  // ~AppResUnk90 on the payload
const void* GetContext0818C(const void* params) __asm__("Fn_710049BE64");
EffectRes0818C FindRes0818C(u64 a, u64 b, const void* ctx) __asm__("Fn_7100817EE0");
void AssignRes0818C(EffectRes0818C* dst, const EffectRes0818C* src) __asm__("Fn_7100817DD8");
u32 DefaultLayer0818C() __asm__("Fn_7100611010");
void* CreateInstance0818C(EffectRes0818C* res, const u64* key, void* a2, u32 a3, void* a4, u32 layer, f32 delay)
    __asm__("Fn_71006DCB30");

struct Mtx0818C {
    f32 m[12];
};
struct Transform0818C {
    u8 mData[0x28];
};
Mtx0818C TransformMatrix0818C(const Transform0818C* t) __asm__("Fn_7100283AF4");

struct SharedCtx0818C {
    u8 _00[0x30];
    s32 mRefCount;  // 0x30
};
void ReleaseCtx0818C(SharedCtx0818C* ctx) __asm__("Fn_71006806D0");

struct Placement0818C {
    Mtx0818C mMatrix;  // 0x00
    bool mValid;       // 0x30
};

struct Instance0818C {
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual void V18();
    virtual void V20();
    virtual void Start(const void* params, void* world, u32 a3, SharedCtx0818C** ctx, s32 count, u32 a6,
                       const Placement0818C* place);  // +0x28
};

struct InstanceRef0818C {
    Instance0818C* mInstance;
    u64 m08;
};

struct InstanceArray0818C {
    u8 _00[8];
    InstanceRef0818C* mData;  // 0x08
};
void ClearInstances0818C(InstanceArray0818C* a) __asm__("fn_7100F08414");
void ResizeInstances0818C(InstanceArray0818C* a, s64 count) __asm__("Fn_7100F0870C");
void SetInstance0818C(InstanceRef0818C* ref, void* instance) __asm__("Fn_7100F0890C");

struct AssetIds0818C {
    u8 _00[8];
    u64 mA;  // 0x08
    u64 mB;  // 0x10
};

struct World0818C {
    u8 _00[0x6F0268];
    u8* mShared;  // 0x6F0268, the shared context at +0x820
};

struct Self0818C {
    u8 _00[0x1C];
    u8 mFlags;                  // 0x1C
    u8 _1D[3];
    const void* mParams;        // 0x20
    u8 _28[8];
    AssetIds0818C* mAsset;      // 0x30
    u8 _38[0x10];
    s32 mCount;                 // 0x48
    u8 _4C[4];
    Transform0818C* mTransforms;  // 0x50
    EffectRes0818C mRes;        // 0x58
    InstanceArray0818C mInstances;  // 0x78
    u8 _88[0x114 - 0x88];
    bool mEnabled;              // 0x114
};
static_assert(__builtin_offsetof(Self0818C, mRes) == 0x58);
static_assert(__builtin_offsetof(Self0818C, mEnabled) == 0x114);

void Rebuild0818C(Self0818C* self, World0818C* world) __asm__("Fn_7100F0818C");

// equiv: REAL-EQUAL 100/100 % (tools/synth/Effects0818C.py); a broken count check comes out DIFFERENT
// 0x7100F0818C
void Rebuild0818C(Self0818C* self, World0818C* world) {  // hot
    if ((self->mFlags & 0xF8) != 0xD8)  // count 1001
        return;
    if (self->mRes.mHas)  // count 801
        DestroyRes0818C(&self->mRes);  // cold
    self->mRes.mHas = false;  // count 641
    ClearInstances0818C(&self->mInstances);  // count 641
    s32 count = self->mCount;  // count 641
    if (count < 1 || !self->mEnabled)  // count 641
        return;
    u64 a = self->mAsset->mA, b = self->mAsset->mB;  // count 410
    asm("" : "+r"(a), "+r"(b));  // count 410
    if (!(a | b))  // count 410
        return;
    {  // count 410
        EffectRes0818C res = FindRes0818C(a, b, GetContext0818C(self->mParams));  // count 328
        AssignRes0818C(&self->mRes, &res);  // count 328
        if (res.mHas)  // count 328
            DestroyRes0818C(&res);  // count 263
    }
    if (!self->mRes.mHas)  // count 210
        return;
    u64 key = 0x0000000200000001ull;  // count 168
    ResizeInstances0818C(&self->mInstances, count);  // count 168
    s64 i = 0;  // count 168
#pragma nounroll
    do {
        void* inst = CreateInstance0818C(&self->mRes, &key, nullptr, 0, nullptr, DefaultLayer0818C(), 0.0f);  // count 135
        SetInstance0818C(&self->mInstances.mData[i], inst);  // count 135
        Mtx0818C m = TransformMatrix0818C(&self->mTransforms[i]);  // count 135
        SharedCtx0818C* ctx = *(SharedCtx0818C**)(world->mShared + 0x820);  // count 135
        if (ctx)  // count 135
            __atomic_add_fetch(&ctx->mRefCount, 1, __ATOMIC_SEQ_CST);  // count 44
        Instance0818C* obj = self->mInstances.mData[i].mInstance;  // count 108
        const void* params = self->mParams;  // count 108
        Placement0818C place;  // count 108
        place.mValid = true;  // count 108
        memcpy(&place.mMatrix, &m, 0x30);  // count 108
        obj->Start(params, world, 0, &ctx, count, 0, &place);  // count 108
        if (ctx)  // count 108
            ReleaseCtx0818C(ctx);
    } while (++i != count);
}
