// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
Pair2 Fn_7100831260(void*, u64) __asm__("Fn_7100831260");
Pair2 Fn_AcquireAsset(u64) __asm__("_Z12AcquireAssetP11AssetObject");
Pair2 Fn_AssetRef_Get(u64) __asm__("_ZN8AssetRef3GetEv");
void Fn_KeyedSource108EF0_C2EiRK15(void*, u64, void*) __asm__("_ZN17KeyedSource108EF0C2EiRK15SourceRef108EF0");
void Fn_SharedPair108EA4_C2Ev(void*) __asm__("_ZN16SharedPair108EA4C2Ev");

struct Obj8310AC {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    void* mUnk18;  // 0x18
    u8 mPad20[0x38];
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u8 mPad68[0x8];
    u64 mUnk70;  // 0x70
    f32 mUnk78;  // 0x78
};

void Fn_71008310AC(Obj8310AC* self, u8* a1, f32 f0) __asm__("Fn_71008310AC");

// 0x71008310AC
void Fn_71008310AC(Obj8310AC* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x10];
    u32 v0 = At<u32>(a1, 0x0);
    self->mUnk00 = v0;
    u32 v1 = At<u32>(a1, 0x4);
    self->mUnk04 = v1;
    u64 v2 = At<u64>(a1, 0x8);
    self->mUnk08 = v2;
    At<u64>(a1, 0x0) = 0x0;
    At<u64>(a1, 0x8) = 0x0;
    self->mUnk10 = 0x0;
    self->mUnk18 = G_7101825338;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u64>(frame, 0x0) = 0x0;
    At<void*>(frame, 0x8) = G_7101825338;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    Fn_KeyedSource108EF0_C2EiRK15((u8*)self + 0x20, 0xA, (frame + 0x0));
    ReleaseRefAtWarm1((u8*)frame + 0x8);
    self->mUnk70 = 0x0;
    At<u64>(self, 0x68) = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk78 = f0;
    Fn_SharedPair108EA4_C2Ev((u8*)self + 0x80);
    u64 v7 = (u64)(s32)self->mUnk00;
    Pair2 p3 = Fn_7100831260((u8*)self + 0x68, v7);
    u64 y3 = p3.y;
    u64 v8 = (u64)(s32)self->mUnk00;
    if (!((u32)v8 == 0)) {
        u64 v9 = self->mUnk08;
        u64 t12 = (u64)(v8 + (v8 << 1));
        u64 t13 = (u64)(t12 << 3);
        u64 l1 = v9;
        u64 l2 = t13;
        for (;;) {
            u32 v10 = (u32)At<u8>((void*)l1, 0x8);
            if (!(v10 != 0)) {
                u64 v11 = At<u64>((void*)l1, 0x0);
                Pair2 p4 = Fn_AcquireAsset(v11);
                u64 y4 = p4.y;
                At<u8>((void*)l1, 0x8) = 0x1;
            }
            u64 v12 = At<u64>((void*)l1, 0x10);
            if (v12 == 0) {
                u64 v13 = At<u64>((void*)l1, 0x0);  // warm 10
                u64 t14 = __atomic_load_n((u64*)((u8*)v13 + 0x38), __ATOMIC_ACQUIRE);  // warm 10
                if (!(t14 == 0)) {  // warm 10
                    u64 v14 = At<u64>((void*)t14, 0x0);  // cold
                    if (!(v14 == 0)) {
                        Pair2 p5 = Fn_AssetRef_Get(l1);  // cold
                        u64 r5 = p5.x;  // cold
                        u64 y5 = p5.y;  // cold
                        u64 v15 = At<u64>((void*)r5, 0x8);  // cold
                        At<u64>((void*)l1, 0x10) = v15;  // cold
                    }
                }
            }
            u32 v16 = At<u32>(self, 0x68);
            u32 v17 = At<u32>(self, 0x6C);
            u32 m20;
            if ((s32)v16 >= (s32)v17) {
                u32 t15 = (u32)(v17 << 1);  // cold
                u32 t16 = (u32)((v17 == 0x0u) ? 0x4u : t15);  // cold
                u64 t17 = (u64)(s32)t16;  // cold
                Pair2 p6 = Fn_7100831260((u8*)self + 0x68, t17);  // cold
                u64 y6 = p6.y;  // cold
                u32 v18 = At<u32>(self, 0x68);  // cold
                m20 = v18;  // cold
            } else {
                m20 = v16;
            }
            u64 v19 = self->mUnk70;
            u64 t18 = (u64)((u64)(s64)(s32)m20 * (u64)(s64)(s32)0xA8u);
            u32 t19 = (u32)(m20 + 0x1u);
            u64 t20 = (u64)(l2 - 0x18ull);
            At<u32>(self, 0x68) = t19;
            u64 t21 = (u64)((u8*)v19) + t18;
            At<u32>((void*)t21, 0x0) = 0x0;
            if (l2 != 0x18ull) {
                u64 nl1 = (u64)((u64)l1 + 0x18);  // cold
                u64 nl2 = t20;  // cold
                l1 = nl1;  // cold
                l2 = nl2;  // cold
                continue;  // cold
            } else {
                break;
            }
        }
    }
}
