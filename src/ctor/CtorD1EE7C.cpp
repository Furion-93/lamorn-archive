// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017C7030[] __asm__("g_71017C7030");
extern u8 G_71017E3790[] __asm__("g_71017E3790");
extern u8 G_71017F7728[] __asm__("g_71017F7728");
extern u8 G_71017F77B8[] __asm__("g_71017F77B8");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 Fn_710011B5A4(void*, void*) __asm__("_ZN10SmallArrayI10TSharedPtrIvELi1EE13MoveToHeapForEm");
void Fn_710033BB38(void*, u64) __asm__("Fn_710033BB38");
u64 Fn_ReserveHeapShared37A6D8(void*, u64) __asm__("_Z23ReserveHeapShared37A6D8P12PolicyVectorI10TSharedPtrIvE10HeapPolicyEm");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjD1EE7C {
    u8 mPad0[0x60];
    u32 mUnk60;  // 0x60
    u8 mUnk64;  // 0x64
    u8 mPad65[0x3];
    u32 mUnk68;  // 0x68
    u8 mPad6C[0x14];
    u32 mUnk80;  // 0x80
    u32 mUnk84;  // 0x84
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
};

void InitD1EE7C(ObjD1EE7C* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100D1EE7C
void InitD1EE7C(ObjD1EE7C* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x60];
    At<u32>(frame, 0x8) = 0x0;
    self->mUnk60 = 0x0;
    u32 v0 = self->mUnk68;
    At<u64>(frame, 0x0) = 0x0;
    if ((s32)v0 >= (s32)0x1u) {
        u64 l11 = 0x0;  // cold
        for (;;) {  // cold
            u64 t0 = (u64)((u64)((u64)self + 0x70) + (l11 << 4));  // cold
            u64 v1 = At<u64>((void*)t0, 0x8);  // cold
            u32 m0;  // cold
            u32 t2 = __atomic_sub_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
            m0 = t2;  // cold
            if ((s32)m0 <= (s32)0x0u) {  // cold
                u64 v2 = At<u64>((void*)t0, 0x8);  // cold
                u64 v3 = At<u64>((void*)v2, 0x0);  // cold
                u64 v4 = At<u64>((void*)v3, 0x8);  // cold
                Pair2 p0 = ((Pair2 (*)(u64))v4)(v2);  // cold
                u64 y0 = p0.y;  // cold
            }
            u64 v5 = (u64)(s32)self->mUnk68;  // warm 2
            if ((s64)(u64)((u64)l11 + 0x1) >= (s64)v5) {  // warm 2
                break;
            } else {
                u64 nl11 = (u64)((u64)l11 + 0x1);  // warm 3
                l11 = nl11;  // warm 3
                continue;
            }
        }
    }
    u64 v6 = (u64)(s32)self->mUnk80;
    self->mUnk68 = 0x0;
    if (!((u32)v6 == 0)) {
        u64 v7 = self->mUnk88;
        u64 t5 = (u64)(v7 + (v6 << 4));
        u64 l19 = v7;
        for (;;) {
            u64 v8 = At<u64>((void*)l19, 0x8);
            u32 m23;
            u32 t7 = __atomic_sub_fetch((u32*)((u8*)v8 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m23 = t7;
            if ((s32)m23 <= (s32)0x0u) {
                u64 v9 = At<u64>((void*)l19, 0x8);  // warm 5
                u64 v10 = At<u64>((void*)v9, 0x0);  // warm 5
                u64 v11 = At<u64>((void*)v10, 0x8);  // warm 5
                Pair2 p1 = ((Pair2 (*)(u64))v11)(v9);  // warm 5
                u64 y1 = p1.y;  // warm 5
            }
            if ((u64)((u64)l19 + 0x10) != t5) {
                u64 nl19 = (u64)((u64)l19 + 0x10);
                l19 = nl19;
                continue;
            } else {
                break;
            }
        }
    }
    self->mUnk80 = 0x0;
    Fn_710033BB38((u8*)self + 0x60, 0x1);
    u64 r3 = Fn__ZnwmPKcPv(0x38, G_71013B3A56, 0x0);
    At<u32>((void*)r3, 0x8) = 0x1;
    At<void*>((void*)r3, 0x0) = G_71017C7030;
    u64 v12 = (u64)Got_7101822E08;
    __atomic_add_fetch((u32*)((u8*)v12 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u64>((void*)r3, 0x20) = v12;
    At<void*>((void*)r3, 0x10) = G_71017E3790;
    At<u64>((void*)r3, 0x18) = 0x0;
    __atomic_add_fetch((u32*)((u8*)v12 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<void*>((void*)r3, 0x10) = G_71017F77B8;
    u32 m35;
    u32 t19 = __atomic_sub_fetch((u32*)((u8*)v12 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m35 = t19;
    if ((s32)m35 <= (s32)0x0u) {
        u64 v13 = At<u64>((void*)v12, 0x0);  // warm 6
        u64 v14 = At<u64>((void*)v13, 0x8);  // warm 6
        ((void (*)(u64))v14)(v12);  // warm 6
    }
    u64 v15 = At<u64>(frame, 0x0);
    At<void*>((void*)r3, 0x10) = G_71017F7728;
    u32 v16 = At<u32>(frame, 0x8);
    At<u64>((void*)r3, 0x28) = v15;
    At<u32>((void*)r3, 0x30) = v16;
    At<u32>((void*)r3, 0x34) = 0x3D4CCCCD;
    __atomic_add_fetch((u32*)((u8*)v12 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v17 = (u64)(s32)self->mUnk60;
    Fn_710011B5A4((u8*)self + 0x60, (u8*)v17 + 0x1);
    u32 v18 = (u32)self->mUnk64;
    if (v18 != 0) {
        u32 v19 = self->mUnk80;  // warm 7
        u32 v20 = self->mUnk84;  // warm 7
        u32 m46;  // warm 7
        if ((s32)v19 >= (s32)v20) {  // warm 7
            u32 t26 = (u32)(v20 << 1);  // warm 7
            u32 t27 = (u32)((v20 == 0x0u) ? 0x4u : t26);  // warm 7
            u64 t28 = (u64)(s32)t27;  // warm 7
            Fn_ReserveHeapShared37A6D8((u8*)self + 0x80, t28);  // warm 7
            u32 v21 = self->mUnk80;  // warm 7
            m46 = v21;  // warm 7
        } else {
            m46 = v19;  // warm 8
        }
        u64 v22 = self->mUnk88;  // warm 9
        u32 t29 = (u32)(m46 + 0x1u);  // warm 9
        self->mUnk80 = t29;  // warm 9
        u64 t30 = (u64)(v22 + ((u64)(s32)m46 << 4));  // warm 9
        At<void*>((void*)t30, 0x0) = (u8*)r3 + 0x10;  // warm 9
        At<u64>((void*)t30, 0x8) = r3;  // warm 9
        __atomic_add_fetch((u32*)((u8*)v12 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 9
        u64 v23 = self->mUnk88;  // warm 9
        self->mUnk90 = v23;  // warm 9
    } else {
        u64 v24 = (u64)(s32)self->mUnk68;
        u64 t35 = (u64)((u64)((u64)self + 0x70) + (v24 << 4));
        At<void*>((void*)t35, 0x0) = (u8*)r3 + 0x10;
        At<u64>((void*)t35, 0x8) = r3;
        __atomic_add_fetch((u32*)((u8*)v12 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u32 v25 = self->mUnk68;
        u32 t40 = (u32)(v25 + 0x1u);
        self->mUnk68 = t40;
    }
    u32 v26 = self->mUnk60;
    u32 t41 = (u32)(v26 + 0x1u);
    self->mUnk60 = t41;
    u32 m61;
    u32 t43 = __atomic_sub_fetch((u32*)((u8*)v12 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m61 = t43;
    if ((s32)m61 <= (s32)0x0u) {
        u64 v27 = At<u64>((void*)v12, 0x0);  // warm 10
        u64 v28 = At<u64>((void*)v27, 0x8);  // warm 10
        ((u64 (*)(u64))v28)(v12);  // warm 10
    }
    u32 m69;
    u32 t47 = __atomic_sub_fetch((u32*)((u8*)v12 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m69 = t47;
    if ((s32)m69 <= (s32)0x0u) {
        u64 v29 = At<u64>((void*)v12, 0x0);  // warm 11
        u64 v30 = At<u64>((void*)v29, 0x8);  // warm 11
        ((u64 (*)(u64, u64))v30)(v12, v30);
        return;  // warm 11
    } else {
        return;
    }
}
