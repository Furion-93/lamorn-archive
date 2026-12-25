// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u64 G_7101822E08 __asm__("g_7101822E08");
extern u32 G_7101A39970 __asm__("g_7101A39970");
u64 Fn_7100A61D9C(void*, u64, u64, void*, void*, void*) __asm__("Fn_7100A61D9C");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct ObjA61C74 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
};

void InitA61C74(ObjA61C74* self, u64 a1, u8* a2);

// 0x7100A61C74
void InitA61C74(ObjA61C74* self, u64 a1, u8* a2) {
    alignas(8) u8 loc8[0x48];
    u32 v0 = At<u32>(a2, 0x0);
    u64 m12;
    if (v0 == 0x1344B4AAu) {
        m12 = (u64)(u64)self;
    } else {
        u64 v1 = self->mUnk20;
        u32 v2 = self->mUnk18;
        u64 v3 = At<u64>((void*)v1, 0x38);
        At<u32>(loc8, 0x10) = v2;
        At<u8>(loc8, 0x44) = 0x1;
        Fn_memcpy((loc8 + 0x14), v3, 0x30);
        u32 v4 = G_7101A39970;
        u64 v5 = G_7101822E08;
        for (;;) {
            u32 t0 = __atomic_load_n((u32*)((u8*)v5 + 0x8), __ATOMIC_ACQUIRE);
            u32 t1 = (u32)(t0 + 0x1u);
            u32 t2 = t0;
            u32 t3 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v5 + 0x8), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t3 != 0) {
                continue;
            } else {
                break;
            }
        }
        At<u64>(loc8, 0x0) = 0x0;
        At<u64>(loc8, 0x8) = v5;
        for (;;) {
            u32 t4 = __atomic_load_n((u32*)((u8*)v5 + 0x8), __ATOMIC_ACQUIRE);
            u32 t5 = (u32)(t4 + 0x1u);
            u32 t6 = t4;
            u32 t7 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v5 + 0x8), &t6, t5, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t7 != 0) {
                continue;
            } else {
                break;
            }
        }
        u64 r1 = Fn_7100A61D9C(self, a1, (u64)v4, a2, (loc8 + 0x0), (loc8 + 0x10));
        u64 v6 = At<u64>(loc8, 0x8);
        u32 m5;
        for (;;) {
            u32 t8 = __atomic_load_n((u32*)((u8*)v6 + 0x8), __ATOMIC_ACQUIRE);
            u32 t9 = (u32)(t8 - 0x1u);
            u32 t10 = t8;
            u32 t11 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v6 + 0x8), &t10, t9, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t11 != 0) {
                continue;
            } else {
                m5 = t9;
                break;
            }
        }
        u64 m6;
        if ((s32)m5 <= (s32)0x0u) {
            u64 v7 = At<u64>(loc8, 0x8);
            u64 v8 = At<u64>((void*)v7, 0x0);
            u64 v9 = At<u64>((void*)v8, 0x8);
            u64 r2 = ((u64 (*)(u64))v9)(v7);
            m6 = r2;
        } else {
            m6 = r1;
        }
        u32 m9;
        for (;;) {
            u32 t12 = __atomic_load_n((u32*)((u8*)v5 + 0x8), __ATOMIC_ACQUIRE);
            u32 t13 = (u32)(t12 - 0x1u);
            u32 t14 = t12;
            u32 t15 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v5 + 0x8), &t14, t13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t15 != 0) {
                continue;
            } else {
                m9 = t13;
                break;
            }
        }
        u64 m10;
        if ((s32)m9 <= (s32)0x0u) {
            u64 v10 = At<u64>((void*)v5, 0x0);
            u64 v11 = At<u64>((void*)v10, 0x8);
            u64 r3 = ((u64 (*)(u64))v11)(v5);
            m10 = r3;
        } else {
            m10 = m6;
        }
        m12 = m10;
    }

}
