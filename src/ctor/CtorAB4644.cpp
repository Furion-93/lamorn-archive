// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "world/SourceTransform.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u32 G_7101AACF7C __asm__("g_7101AACF7C");
extern u32 G_7101AACF80 __asm__("g_7101AACF80");
Result RotationY(void*) __asm__("Fn_71001EC44C");
u64 FindLinkedKind5ADAFC(u64, u64) __asm__("_Z20FindLinkedKind5ADAFCP17HandleOwner5ADAFCP11EntityWorld");
Result MulRotation8ECFA8(void*, void*) __asm__("_Z17MulRotation8ECFA8PK8Matrix34S1_");
Floats3f SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");
void SendStateFrom(void*, u64, u64,
                   void*) __asm__("_Z13SendStateFromP16CEntityComponent7StateIdP12StateContextP10SenderInfo");
void RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct ObjAB4644 {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x610];
    u32 mUnk638;  // 0x638
    u8 mPad63C[0x28];
    u8 mUnk664;  // 0x664
};

void InitAB4644(ObjAB4644* self, u64 a1);

// 0x7100AB4644
void InitAB4644(ObjAB4644* self, u64 a1) {
    alignas(8) u8 loc8[0xE8];
    u32 v0 = G_7101AACF7C;
    u64 v2 = At<u64>((u8*)self->mUnk20, 0x38);
    RawMemcpy(loc8 + 0x68, v2, 0x30);
    u32 v3 = self->mUnk664;
    u32 m7;
    if (((v3 >> 1) & 1) == 0) {
        m7 = G_7101AACF80;
    } else {
        u64 t0 = (u32)self->mUnk638 & 0x1FFFFu;
        u8* t1 = (u8*)((u64)((Stride<16>*)(u64)a1 + t0));
        u8* t2 = (u8*)((u64)(t1) + 0x570160ull);
        u64 v6 = At<u64>(t2, 0);
        u64 v8 = (u64)VtableEntry(v6, 0x10);
        ((void (*)(u64))v8)(v6);
        u8* r2 = (u8*)FindLinkedKind5ADAFC(v6, a1);
        if (r2 != 0) {
            u8* v9 = (u8*)self->mUnk20;
            At<u32>(loc8, 0x4) = 0;
            u8* v10 = At<u8*>(r2, 0x38);
            u8* v11 = At<u8*>(v9, 0x38);
            f32 v12 = At<f32>(v10, 0x3C);
            f32 v13 = At<f32>(v10, 0x44);
            f32 v14 = At<f32>(v11, 0xC);
            f32 v15 = At<f32>(v11, 0x2C);
            At<f32>(loc8, 0) = v12 - v14;
            At<f32>(loc8, 0x8) = v13 - v15;
            Floats3f r3 = SafeNormalized(loc8);
            f32 v16 = At<f32>(v11, 0x8);
            At<u32>(loc8, 0x4) = 0;
            At<f32>(loc8, 0) = v16;
            At<f32>(loc8, 0x8) = At<f32>(v11, 0x28);
            Floats3f r4 = SafeNormalized(loc8);
            [[gnu::nodebug]] f32 t5 = r3.f1 * r4.f1;
            [[gnu::nodebug]] f32 t6 = __builtin_elementwise_fma(r3.f0, r4.f0, t5);
            if (__builtin_elementwise_fma(r3.f2, r4.f2, t6) >= 0.0f) {
                At<u32>(loc8, 0xA4) = 0x40490FDB;
                new (loc8 + 0x38) Result(RotationY(loc8 + 0xA4));
                new (loc8) Result(MulRotation8ECFA8(loc8 + 0x68, loc8 + 0x38));
                RawMemcpy(loc8 + 0x68, (u64)loc8, 0x30);
            }
        }
        m7 = v0;
    }
    u32 v18 = self->mUnk18;
    At<u32>(loc8, 0) = v18;
    At<u8>(loc8, 0x34) = 1;
    RawMemcpy(loc8 + 0x4, (u64)(loc8 + 0x68), 0x30);
    SendStateFrom(self, (u64)m7, a1, loc8);
    u32 t8 = At<u32>(self, 0x664) & 0xFFFFFFFDu;
    At<u32>(self, 0x664) = t8;
}
