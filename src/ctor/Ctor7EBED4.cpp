// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_710022F6C0(u64) __asm__("Fn_710022F6C0");
void Fn_710045EAF8(void*) __asm__("Fn_710045EAF8");

struct Obj7EBED4 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x8];
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
};

u64 Init7EBED4(Obj7EBED4* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71007EBED4
u64 Init7EBED4(Obj7EBED4* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x20];
    u64 v0 = self->mUnk00;
    u8 t0 = __atomic_load_n((u8*)((u8*)v0 + 0x178), __ATOMIC_ACQUIRE);
    if ((((u32)t0 >> 0) & 1) != 0) {
        u32 v1 = self->mUnk10;
        u32 t1 = (u32)(v1 + 0x1u);
        u32 v2 = self->mUnk14;
        u32 t2 = (u32)(t1 & 0x7u);
        if (t2 != v2) {
            u32 v3 = self->mUnk10;
            u64 t3 = (u64)((u64)(u64)self + (u64)v3);
            At<u8>((void*)t3, 0x8) = 0x1;
            u32 v4 = self->mUnk10;
            u32 t4 = (u32)(v4 + 0x1u);
            u32 t5 = (u32)(t4 & 0x7u);
            self->mUnk10 = t5;
            return 0x1;
        } else {
            u64 v5 = self->mUnk00;
            u8 t6 = __atomic_load_n((u8*)((u8*)v5 + 0x178), __ATOMIC_ACQUIRE);
            if ((((u32)t6 >> 0) & 1) != 0) {
                Fn_710022F6C0(v5);
            }
            Fn_710045EAF8(self);
            u64 v6 = self->mUnk00;
            u64 v7 = At<u64>((void*)v6, 0x0);
            u64 v8 = At<u64>((void*)v7, 0xC8);
            return ((u64 (*)(u64, u64))v8)(v6, v8);
        }
    } else {
        u32 v9 = self->mUnk14;
        u32 v10 = self->mUnk10;
        u64 m9;
        if (v9 != v10) {
            At<void*>(frame, 0x18) = (u8*)self + 0x8;
            f32 l0 = f0;
            f32 l1 = f1;
            f32 l2 = f2;
            f32 l3 = f3;
            f32 l4 = f4;
            f32 l5 = f5;
            f32 l6 = f6;
            f32 l7 = f7;
            u64 l8 = (u64)(u64)self;
            u64 l9 = a1;
            u64 l10 = a2;
            u64 l11 = a3;
            u64 l12 = a4;
            u64 l13 = a5;
            u64 l14 = a6;
            u64 l15 = a7;
            u64 l16 = (u64)(u64)(u8*)self + 0x8;
            for (;;) {
                u32 v11 = At<u32>((void*)l8, 0x14);
                u64 t7 = (u64)((u8*)l16) + (u64)v11;
                u32 v12 = (u32)At<u8>((void*)t7, 0x0);
                u32 v13 = At<u32>((void*)l8, 0x14);
                u32 v14 = At<u32>((void*)l8, 0x14);
                u32 t8 = (u32)(v14 + 0x1u);
                u32 t9 = (u32)(t8 & 0x7u);
                At<u32>((void*)l8, 0x14) = t9;
                u64 m5;
                if (v12 != 0) {
                    u64 m3;
                    if (v12 != 0x1u) {
                        m3 = l9;
                    } else {
                        u64 v15 = At<u64>((void*)l8, 0x0);
                        u64 v16 = At<u64>((void*)v15, 0x0);
                        u64 v17 = At<u64>((void*)v16, 0xC8);
                        Pair2 p3 = ((Pair2 (*)(u64))v17)(v15);
                        u64 r3 = p3.x;
                        u64 y3 = p3.y;
                        m3 = y3;
                    }
                    m5 = m3;
                } else {
                    u64 v18 = At<u64>((void*)l8, 0x0);
                    u64 v19 = At<u64>((void*)v18, 0x0);
                    u64 v20 = At<u64>((void*)v19, 0xC0);
                    Pair2 p4 = ((Pair2 (*)(u64, u64))v20)(v18, 0x0);
                    u64 r4 = p4.x;
                    u64 y4 = p4.y;
                    m5 = y4;
                }
                u32 v21 = At<u32>((void*)l8, 0x14);
                u32 v22 = At<u32>((void*)l8, 0x10);
                u64 v23 = At<u64>(frame, 0x18);
                if (v21 == v22) {
                    break;
                } else {
                    u64 nl9 = m5;
                    u64 nl16 = v23;
                    l9 = nl9;
                    l16 = nl16;
                    continue;
                }
            }
            m9 = l8;
        } else {
            m9 = (u64)(u64)self;
        }
        u64 v24 = At<u64>((void*)m9, 0x0);
        u64 v25 = At<u64>((void*)v24, 0x0);
        u64 v26 = At<u64>((void*)v25, 0xC8);
        return ((u64 (*)(u64, u64))v26)(v24, v26);
    }
}
