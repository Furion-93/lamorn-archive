// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_7101822E08[] __asm__("g_7101822E08");
void Fn_71003DC608(void*, u64, u32) __asm__("Fn_71003DC608");
void Fn_71003DE31C(void*) __asm__("Fn_71003DE31C");
void Fn_71003DE408(void*, u64) __asm__("Fn_71003DE408");

struct Obj323E18 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x68];
    u32 mUnkA0;  // 0xA0
    u8 mPadA4[0x4];
    u64 mUnkA8;  // 0xA8
    u8 mPadB0[0x1C];
    u32 mUnkCC;  // 0xCC
};

u32 Fn_7100323E18(Obj323E18* self, u64 a1) __asm__("Fn_7100323E18");

// 0x7100323E18
u32 Fn_7100323E18(Obj323E18* self, u64 a1) {
    u32 v0 = self->mUnkA0;
    u32 t0 = (u32)(v0 - 0x1u);
    if ((s32)v0 < (s32)0x1u) {
        return 0x0;  // cold
    } else {
        u64 v1 = self->mUnk30;
        u32 v2 = At<u32>((void*)v1, 0x60);
        u32 t1 = (u32)(((s32)t0 < (s32)v2) ? t0 : v2);
        u32 t2 = (u32)(((s32)v2 < (s32)0x0u) ? 0x0u : t1);
        u32 m30;
        if ((s32)v0 <= (s32)t2) {
            m30 = 0x0;
        } else {
            u32 m24;
            if (((t2 >> 31) & 1) != 0) {
                Fn_71003DE408(self, a1);  // warm 1
                self->mUnkCC = 0xFFFFFFFF;  // warm 1
                Fn_71003DE31C(self);  // warm 1
                m24 = 0x1;  // warm 1
            } else {
                u32 v3 = self->mUnkCC;
                u64 m0;
                u64 m1;
                if (((v3 >> 31) & 1) == 0) {
                    u64 v4 = self->mUnkA8;  // warm 2
                    u64 t3 = (u64)(v4 + ((u64)v3 << 4));  // warm 2
                    u64 v5 = At<u64>((void*)t3, 0x0);  // warm 2
                    u64 v6 = At<u64>((void*)t3, 0x8);  // warm 2
                    m0 = v6;  // warm 2
                    m1 = v5;  // warm 2
                } else {
                    u64 v7 = At<u64>(G_7101822E08, 0);
                    m0 = v7;
                    m1 = 0x0;
                }
                __atomic_add_fetch((u32*)((u8*)m0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 v8 = self->mUnkA8;
                u64 t8 = (u64)(((u64)t2 & 0xFFFFFFFF) << 4);
                u64 t9 = (u64)((u8*)v8) + t8;
                u64 v9 = At<u64>((void*)t9, 0x0);
                ReleaseRefWarm1((void*)m0);
                u32 m18;
                if (m1 != v9) {
                    Fn_71003DC608(self, a1, (u64)t2);  // warm 4
                    m18 = 0x1;  // warm 4
                } else {
                    m18 = 0x0;
                }
                m24 = m18;
            }
            m30 = m24;
        }
        return m30;
    }
}
