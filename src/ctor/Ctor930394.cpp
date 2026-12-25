// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_71013CE3B0[] __asm__("g_71013CE3B0");
u64 Fn_7100490D3C(u64) __asm__("Fn_7100490D3C");
u64 Fn_71006BAB18(void*, void*, u64) __asm__("Fn_71006BAB18");
void Fn_71009304C4(void*, void*) __asm__("Fn_71009304C4");
void Fn_710093059C(void*, void*) __asm__("Fn_710093059C");
u64 Fn_7100930948(void*, u64, u64, f32) __asm__("Fn_7100930948");
u64 Fn_Params930BAC_Load(void*) __asm__("_ZN12Params930BAC4LoadEv");
void Fn_PruneEntries406FE8(void*) __asm__("_Z18PruneEntries406FE8P15EntryUser406FE8");

struct Obj930394 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xB8];
    u32 mUnkF0;  // 0xF0
    u8 mPadF4[0x18];
    u32 mUnk10C;  // 0x10C
};

u64 Init930394(Obj930394* self, u8* a1);

// 0x7100930394
u64 Init930394(Obj930394* self, u8* a1) {
    Fn_PruneEntries406FE8(self);
    u64 r1 = Fn_Params930BAC_Load(self);
    if ((((u32)r1 >> 0) & 1) == 0) {
        return Fn_71006BAB18((u8*)a1 + 0x38, self, 0x0);  // cold
    } else {
        u64 v0 = self->mUnk20;  // warm 1
        u64 v1 = At<u64>((void*)v0, 0xF0);  // warm 1
        u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);  // warm 1
        u64 m11;  // warm 1
        if ((u32)v2 == 0) {  // warm 1
            u64 t0 = (u64)(v1 + (v2 << 2));  // cold
            u64 m0;  // cold
            if (v1 == t0) {  // cold
                m0 = (u64)(u64)(G_71013CE3B0 + 0x10);  // cold
            } else {  // cold
                u64 v3 = At<u64>((void*)v0, 0xB0);
                u64 t1 = (u64)(v1 - v1);
                u64 t2 = (u64)(v3 + t1);
                m0 = t2;
            }
            m11 = m0;  // cold
        } else {  // warm 1
            u64 t3 = (u64)(v2 << 2);
            u64 m4;
            u64 l0 = v1;
            u64 l1 = t3;
            for (;;) {
                u64 t7 = (u64)(l1 - 0x4ull);
                u64 nl0 = (u64)((u64)l0 + 0x4);
                u32 v4 = At<u32>((void*)l0, 0x0);
                if (v4 == 0xAE5B877u) {
                    u64 t4 = (u64)(v1 + (v2 << 2));
                    if (l0 == t4) {
                        m4 = (u64)(u64)(G_71013CE3B0 + 0x10);
                        break;
                    } else {
                        u64 v5 = At<u64>((void*)v0, 0xB0);
                        u64 t5 = (u64)(l0 - v1);
                        u64 t6 = (u64)(v5 + t5);
                        m4 = t6;
                        break;
                    }
                } else {
                    if (l1 != 0x4ull) {
                        u64 nl1 = t7;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m4 = (u64)(u64)(G_71013CE3B0 + 0x10);
                        break;
                    }
                }
            }
            m11 = m4;
        }
        u32 v6 = At<u32>((void*)m11, 0x0);  // warm 1
        self->mUnk10C = v6;  // warm 1
        Fn_710093059C(self, a1);  // warm 1
        Fn_71009304C4(self, a1);  // warm 1
        u32 v7 = self->mUnkF0;  // warm 1
        u64 t8 = (u64)((u64)v7 & 0x1FFFFull);  // warm 1
        u64 t9 = (u64)((u64)(u64)a1 + (t8 << 4));  // warm 1
        u64 t10 = (u64)((u8*)t9) + 0x570160ull;  // warm 1
        u64 v8 = At<u64>((void*)t10, 0x0);  // warm 1
        u64 v9 = At<u64>((void*)v8, 0x0);  // warm 1
        u64 v10 = At<u64>((void*)v9, 0x10);  // warm 1
        ((void (*)(u64))v10)(v8);  // warm 1
        u64 r6 = Fn_7100490D3C(v8);  // warm 1
        u64 v11 = self->mUnk20;  // warm 1
        u64 v12 = At<u64>((void*)r6, 0x8);  // warm 1
        u64 v13 = self->mUnk30;  // warm 1
        u64 v14 = At<u64>((void*)v11, 0x38);  // warm 1
        f32 v15 = At<f32>((void*)v14, 0x38);  // warm 1
        u64 r7 = Fn_7100930948((u8*)self + 0x120, v12, v13, v15);  // warm 1
        if ((((u32)r7 >> 0) & 1) == 0) {  // warm 1
            return Fn_71006BAB18((u8*)a1 + 0x38, self, 0x0);  // cold
        } else {  // warm 1
            return r7;
        }
    }
}
