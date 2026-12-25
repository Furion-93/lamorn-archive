// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
void Fn_7100701B9C(void*, u64) __asm__("Fn_7100701B9C");
void Fn_7100A8AA28(void*, u64, void*) __asm__("Fn_7100A8AA28");
u64 Fn_CastEntity55A758(u64) __asm__("_Z16CastEntity55A758P10EntityBase");
void Fn_Init55A7A0(u64, void*, u32) __asm__("_Z10Init55A7A0P9Obj55A7A0Phm");

struct Obj55A5D0 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0xC4];
    u32 mUnk114;  // 0x114
    u8 mPad118[0x10];
    u32 mUnk128;  // 0x128
    u8 mPad12C[0x4C];
    u32 mUnk178;  // 0x178
    u8 mPad17C[0xB4];
    f32 mUnk230;  // 0x230
};

void Init55A5D0(Obj55A5D0* self, u64 a1, u8* a2);

// 0x710055A5D0
void Init55A5D0(Obj55A5D0* self, u64 a1, u8* a2) {
    u32 v0 = self->mUnk114;
    if (!(v0 == 0x3u)) {
        self->mUnk128 = 0x0;
        self->mUnk114 = 0x3;
    }
    u64 v1 = self->mUnk30;
    f32 v2 = At<f32>((void*)v1, 0x3B8);
    f32 v3 = At<f32>(G_71013BEEAC, 0);
    f32 t0 = __builtin_fabsf(v2);
    if (!(t0 < v3)) {
        self->mUnk230 = v2;
        Fn_Init55A7A0(a1, self, 0x0);
    }
    u32 v4 = self->mUnk178;
    void* m7;
    if (v4 != 0x3u) {
        m7 = a2;
    } else {
        At<u32>(a2, 0x8) = 0x0;
        At<u64>(a2, 0x0) = 0x0;
        m7 = a2;
    }
    Fn_7100A8AA28(self, a1, m7);
    At<u32>((void*)m7, 0x8) = 0x0;
    At<u64>((void*)m7, 0x0) = 0x0;
    u64 v5 = self->mUnk48;
    if (!(v5 == 0)) {
        u64 v6 = At<u64>((void*)v5, 0x0);
        u64 v7 = At<u64>((void*)v6, 0x10);
        ((void (*)(u64, void*, u32))v7)(v5, (u8*)self + 0x40, 0x1);
    }
    Fn_7100701B9C(self, a1);
    u64 v8 = self->mUnk20;
    u64 v9 = At<u64>((void*)v8, 0xF0);
    u64 v10 = (u64)(s32)At<u32>((void*)v8, 0xE8);
    u64 m25;
    if ((u32)v10 == 0) {
        u64 t1 = (u64)(v9 + (v10 << 2));  // cold
        u64 m14;  // cold
        if (v9 == t1) {  // cold
            m14 = (u64)(u64)G_71013CE3C0;  // cold
        } else {  // cold
            u64 v11 = At<u64>((void*)v8, 0xB0);
            u64 t2 = (u64)(v9 - v9);
            u64 t3 = (u64)(v11 + t2);
            m14 = t3;
        }
        m25 = m14;  // cold
    } else {
        u64 t4 = (u64)(v10 << 2);
        u64 m18;
        u64 l0 = v9;
        u64 l1 = t4;
        for (;;) {
            u64 t8 = (u64)(l1 - 0x4ull);
            u64 nl0 = (u64)((u64)l0 + 0x4);
            u32 v12 = At<u32>((void*)l0, 0x0);
            if (v12 == 0x3FFFCCB4u) {
                u64 t5 = (u64)&((f32*)(v9))[v10];
                if (l0 == t5) {
                    m18 = (u64)(u64)G_71013CE3C0;  // cold
                    break;
                } else {
                    u64 v13 = At<u64>((void*)v8, 0xB0);
                    u64 t6 = (u64)(l0 - v9);
                    u64 t7 = (u64)(v13 + t6);
                    m18 = t7;
                    break;
                }
            } else {
                if (l1 != 0x4ull) {
                    u64 nl1 = t8;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m18 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m25 = m18;
    }
    u32 v14 = At<u32>((void*)m25, 0x0);
    u64 m35;
    u64 m32;
    EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v14);
    if (!ent0) {
        m32 = 0x0;  // cold
    } else {
        u64 m30;
        u64 m29;
        u64 v15 = (u64)ent0;
        m29 = v15;
        m30 = m29;
        m32 = m30;
    }
    m35 = m32;
    u64 r4 = Fn_CastEntity55A758(m35);
    if (!(r4 == 0)) {
        At<u32>((void*)r4, 0x594) = 0x0;
    }
}
