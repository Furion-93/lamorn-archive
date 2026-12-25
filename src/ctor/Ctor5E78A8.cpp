// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017BE2D8[] __asm__("g_71017BE2D8");
extern u8 G_71017E05A8[] __asm__("g_71017E05A8");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_7101942000[] __asm__("g_7101942000");
extern u32 G_7101942E08 __asm__("g_7101942E08");
extern u32 G_7101942E14 __asm__("g_7101942E14");
extern u32 G_7101942E1C __asm__("g_7101942E1C");
u64 Fn_71005E7D50(void*, u64, u64, void*, f32) __asm__("Fn_71005E7D50");
void Fn_71007C6730(void*) __asm__("Fn_71007C6730");
u64 Fn_HasEntryId3F5D14(void*, u64) __asm__("_Z16HasEntryId3F5D14PK18IdTableOwner3F5D14j");
u64 Fn_SendStateArgs(void*, u64, u64, void*) __asm__("_Z13SendStateArgsP16CEntityComponent7StateIdP12StateContextP14ConnectionArgs");
void Fn_SendStateFrom(void*, u64, u64, void*) __asm__("_Z13SendStateFromP16CEntityComponent7StateIdP12StateContextP10SenderInfo");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj5E78A8 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x82];
    u8 mUnkAA;  // 0xAA
    u8 mUnkAB;  // 0xAB
};

u64 Init5E78A8(Obj5E78A8* self, u64 a1, u64 a2, f32 f0, f32 f1);

// 0x71005E78A8
u64 Init5E78A8(Obj5E78A8* self, u64 a1, u64 a2, f32 f0, f32 f1) {
    alignas(8) u8 loc8[0x58];
    u64 v0 = self->mUnk20;
    u32 v1 = At<u32>((void*)v0, 0x18);
    At<u32>(loc8, 0x20) = v1;
    At<u8>(loc8, 0x54) = 0x1;
    Fn_memcpy((loc8 + 0x24), a2, 0x30);
    u32 v2 = (u32)self->mUnkAA;
    u64 m15;
    if (v2 == 0) {
        u32 v3 = G_7101942E08;
        Fn_SendStateFrom(self, (u64)v3, a1, (loc8 + 0x20));
        u32 v4 = G_7101942E1C;
        u64 r2 = Fn_HasEntryId3F5D14(self, (u64)v4);
        u64 m10;
        if ((((u32)r2 >> 0) & 1) == 0) {
            m10 = r2;
        } else {
            Fn_71007C6730((loc8 + 0x10));
            u32 v5 = G_7101942E1C;
            At<f32>(loc8, 0x18) = f0;
            u64 r4 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
            At<void*>((void*)r4, 0x0) = G_71017BE2D8;
            At<u32>((void*)r4, 0x8) = 0x1;
            f32 v6 = At<f32>(loc8, 0x18);
            At<void*>((void*)r4, 0x10) = G_71017E05A8;
            At<void*>(loc8, 0x0) = (u8*)r4 + 0x10;
            At<u64>(loc8, 0x8) = r4;
            At<f32>((void*)r4, 0x18) = v6;
            u64 v7 = (u64)Got_7101822E08;
            for (;;) {
                u32 t0 = __atomic_load_n((u32*)((u8*)v7 + 0x8), __ATOMIC_ACQUIRE);
                u32 t1 = (u32)(t0 + 0x1u);
                u32 t2 = t0;
                u32 t3 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v7 + 0x8), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t3 != 0) {
                    continue;
                } else {
                    break;
                }
            }
            u64 r5 = Fn_SendStateArgs(self, (u64)v5, a1, (loc8 + 0x0));
            u64 v8 = At<u64>(loc8, 0x8);
            u32 m3;
            for (;;) {
                u32 t4 = __atomic_load_n((u32*)((u8*)v8 + 0x8), __ATOMIC_ACQUIRE);
                u32 t5 = (u32)(t4 - 0x1u);
                u32 t6 = t4;
                u32 t7 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v8 + 0x8), &t6, t5, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t7 != 0) {
                    continue;
                } else {
                    m3 = t5;
                    break;
                }
            }
            u64 m4;
            if ((s32)m3 <= (s32)0x0u) {
                u64 v9 = At<u64>(loc8, 0x8);
                u64 v10 = At<u64>((void*)v9, 0x0);
                u64 v11 = At<u64>((void*)v10, 0x8);
                u64 r6 = ((u64 (*)(u64))v11)(v9);
                m4 = r6;
            } else {
                m4 = r5;
            }
            u32 m7;
            for (;;) {
                u32 t8 = __atomic_load_n((u32*)((u8*)v7 + 0x8), __ATOMIC_ACQUIRE);
                u32 t9 = (u32)(t8 - 0x1u);
                u32 t10 = t8;
                u32 t11 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v7 + 0x8), &t10, t9, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t11 != 0) {
                    continue;
                } else {
                    m7 = t9;
                    break;
                }
            }
            u64 m8;
            if ((s32)m7 > (s32)0x0u) {
                m8 = m4;
            } else {
                u64 v12 = At<u64>((void*)v7, 0x0);
                u64 v13 = At<u64>((void*)v12, 0x8);
                u64 r7 = ((u64 (*)(u64))v13)(v7);
                m8 = r7;
            }
            m10 = m8;
        }
        m15 = m10;
    } else {
        u32 v14 = (u32)self->mUnkAB;
        if (v14 == 0) {
            self->mUnkAB = 0x1;
            u32 v15 = G_7101942E14;
            Fn_SendStateFrom(self, (u64)v15, a1, (loc8 + 0x20));
        }
        u64 r9 = Fn_71005E7D50(self, a1, a2, (loc8 + 0x20), f1);
        m15 = r9;
    }
    return m15;
}
