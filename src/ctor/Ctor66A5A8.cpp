// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
void Fn_710037A454(void*, u64, u32) __asm__("Fn_710037A454");
void Fn_7100F17D38(void*, u64, u32) __asm__("Fn_7100F17D38");
Pair2 Fn_FireConnection(void*, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo") NOCAPTURE;
Floats4f Fn_memcpy(void*, u64, u64) __asm__("memcpy") NOCAPTURE;

struct Obj66A5A8 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x20];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x38];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x38];
    u64 mUnkC8;  // 0xC8
    u8 mPadD0[0x23C];
    u32 mUnk30C;  // 0x30C
    u8 mPad310[0x4];
    u32 mUnk314;  // 0x314
};

u64 Fn_710066A5A8(Obj66A5A8* self, u64 a1, u32 a2) __asm__("Fn_710066A5A8");

// 0x710066A5A8
u64 Fn_710066A5A8(Obj66A5A8* self, u64 a1, u32 a2) {
    alignas(8) u8 loc8[0x48];
    u32 v0 = self->mUnk30C;
    if (v0 != (u32)a2) {
        self->mUnk30C = (u32)a2;
        self->mUnk314 = 0x0;
        if (!((u32)a2 != 0)) {
            u64 v1 = self->mUnk20;
            u32 v2 = self->mUnk18;
            At<u32>(loc8, 0x0) = v2;
            u64 v3 = At<u64>((void*)v1, 0x38);
            At<u8>(loc8, 0x34) = 0x1;
            Floats4f r0 = Fn_memcpy((loc8 + 0x4), v3, 0x30);
            At<u64>(loc8, 0x38) = 0x0;
            At<void*>(loc8, 0x40) = G_7101825338;
            for (;;) {
                u32 t0 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
                u32 t1 = (u32)(t0 + 0x1u);
                u32 t2 = t0;
                u32 t3 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t3 != 0) {
                    continue;
                } else {
                    break;
                }
            }
            u64 v4 = self->mUnk10;
            u64 v5 = (u64)(s32)At<u32>((void*)v4, 0x30);
            if (!((u32)v5 == 0)) {
                u64 v6 = At<u64>((void*)v4, 0x38);
                u64 t4 = (u64)(v5 << 6);
                f32 l0 = r0.f0;
                f32 l1 = r0.f1;
                f32 l2 = r0.f2;
                f32 l3 = r0.f3;
                u64 l4 = 0x0;
                u64 l5 = v6;
                u64 l6 = t4;
                for (;;) {
                    u32 v7 = At<u32>((void*)l5, 0x0);
                    u64 m6;
                    if (v7 != 0x1A67DBC1u) {
                        m6 = l4;
                    } else {
                        Pair2 p1 = Fn_FireConnection(self, a1, l5, (loc8 + 0x38), (loc8 + 0x0));
                        u64 r1 = p1.x;
                        u64 y1 = p1.y;
                        m6 = y1;
                    }
                    u64 t5 = (u64)(l6 - 0x40ull);
                    if (l6 != 0x40ull) {
                        u64 nl4 = m6;
                        u64 nl5 = (u64)(u64)(u8*)l5 + 0x40;
                        u64 nl6 = t5;
                        l4 = nl4;
                        l5 = nl5;
                        l6 = nl6;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            u64 v8 = At<u64>(loc8, 0x40);
            u32 m19;
            for (;;) {
                u32 t6 = __atomic_load_n((u32*)((u8*)v8 + 0x8), __ATOMIC_ACQUIRE);
                u32 t7 = (u32)(t6 - 0x1u);
                u32 t8 = t6;
                u32 t9 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v8 + 0x8), &t8, t7, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t9 != 0) {
                    continue;
                } else {
                    m19 = t7;
                    break;
                }
            }
            if ((s32)m19 <= (s32)0x0u) {
                u64 v9 = At<u64>(loc8, 0x40);
                u64 v10 = At<u64>((void*)v9, 0x0);
                u64 v11 = At<u64>((void*)v10, 0x8);
                ((void (*)(u64))v11)(v9);
            }
        }
        Fn_7100F17D38(self, a1, (u64)(u32)a2);
        u32 v12 = self->mUnk30C;
        Fn_710037A454(self, a1, (u64)v12);
        u32 v13 = self->mUnk30C;
        u32 v14 = (u32)self->mUnk1C;
        u64 v15 = self->mUnk48;
        u32 t10 = (u32)(v14 & 0xF8u);
        u32 t11 = (u32)((((v13 != 0x4u) ? (u32)(v13 + 0x1u) != 0 : 0) ? t10 == 0xD8u : 0) ? 1 : 0);
        if (!(v15 == 0)) {
            u64 v16 = At<u64>((void*)v15, 0x0);
            u64 v17 = At<u64>((void*)v16, 0x10);
            ((void (*)(u64, void*, u32))v17)(v15, (u8*)self + 0x40, (u64)t11);
        }
        u64 v18 = self->mUnk88;
        if (!(v18 == 0)) {
            u64 v19 = At<u64>((void*)v18, 0x0);
            u64 v20 = At<u64>((void*)v19, 0x10);
            ((void (*)(u64, void*, u32))v20)(v18, (u8*)self + 0x80, (u64)t11);
        }
        u64 v21 = self->mUnkC8;
        if (v21 == 0) {
            return v21;
        } else {
            u64 v22 = At<u64>((void*)v21, 0x0);
            u64 v23 = At<u64>((void*)v22, 0x10);
            return ((u64 (*)(u64, void*, u32, u64))v23)(v21, (u8*)self + 0xC0, (u64)t11, v23);
        }
    } else {
        return (u64)(u64)self;
    }
}
