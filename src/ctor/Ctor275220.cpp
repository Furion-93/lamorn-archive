// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71002753E0(void*, u64) __asm__("Fn_71002753E0");
void Fn_7100275470(u64) __asm__("Fn_7100275470");
void Fn_ConfigArray_Reserve(void*, u64) __asm__("_ZN11ConfigArray7ReserveEm");
void Fn_U32GrowVector_Grow2(void*, u64) __asm__("_ZN13U32GrowVector5Grow2Em");

struct Obj275220 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

void Init275220(Obj275220* self, u8* a1);

// 0x7100275220
void Init275220(Obj275220* self, u8* a1) {
    alignas(16) u8 frame[0x70];
    u64 v0 = (u64)(s32)At<u32>(a1, 0x0);
    Fn_ConfigArray_Reserve(self, v0);
    At<void*>(frame, 0x8) = (u8*)self + 0x10;
    Fn_71002753E0((u8*)self + 0x10, v0);
    u64 v1 = (u64)(s32)At<u32>(a1, 0x0);
    if (!((u32)v1 == 0)) {
        u64 v2 = At<u64>(a1, 0x2A0);
        u64 t0 = (u64)(v2 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x14u);
        u64 l0 = v2;
        u64 l1 = 0x14;
        for (;;) {
            u64 v3 = (u64)(s32)self->mUnk00;
            u32 v4 = At<u32>((void*)l0, 0x0);
            u64 v5 = self->mUnk08;
            u64 m6;
            if ((s32)(u32)v3 < (s32)0x1u) {
                m6 = v5;
            } else {
                u64 t1 = (u64)(v3 & 0x3FFFFFFFFFFFFFFFull);
                u64 m3;
                u64 l2 = v5;
                u64 l3 = t1;
                u64 l4 = l1;
                for (;;) {
                    u64 t2 = (u64)(l3 >> 1);
                    u64 t3 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l3 >> 1));
                    u64 t4 = (u64)(l3 + t3);
                    u64 t5 = (u64)&((f32*)(l2))[t2];
                    u32 v6 = At<u32>((void*)t5, 0x0);
                    u64 t6 = (u64)((v6 < v4) ? t4 : t2);
                    u64 t7 = (u64)((v6 < v4) ? (u64)(u64)((u8*)t5 + 0x4) : l2);
                    if ((s64)t6 > (s64)0x0ull) {
                        u64 nl2 = t7;
                        u64 nl3 = t6;
                        u64 nl4 = t2;
                        l2 = nl2;
                        l3 = nl3;
                        l4 = nl4;
                        continue;
                    } else {
                        m3 = t7;
                        break;
                    }
                }
                m6 = m3;
            }
            u32 v7 = self->mUnk04;
            u32 t8 = (u32)((u32)v3 + 0x1u);
            u64 v8 = self->mUnk18;
            if (t8 > v7) {
                Fn_U32GrowVector_Grow2(self, 0x1);
            }
            u64 t9 = (u64)(m6 - v5);
            u64 t10 = (u64)((s64)t9 >> 2);
            u64 t11 = (u64)(~t10);
            if (!((s64)(u64)(t11 + v3) < 0)) {
                u64 l5 = v3;
                for (;;) {
                    u64 v9 = self->mUnk08;
                    u64 t12 = (u64)&((f32*)(v9))[l5];
                    u32 v10 = At<u32>((void*)t12, -0x4);
                    At<u32>((void*)t12, 0x0) = v10;
                    if (t10 != (u64)(u64)((u8*)l5 - 0x1)) {
                        l5 = (u64)(u64)(u8*)l5 - 0x1;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            u64 v11 = self->mUnk08;
            u64 t13 = (u64)&((f32*)(v11))[t10];
            At<u32>((void*)t13, 0x0) = v4;
            u32 v12 = self->mUnk00;
            u64 v13 = self->mUnk18;
            u32 t14 = (u32)(v12 + 0x1u);
            self->mUnk00 = t14;
            u32 v14 = self->mUnk10;
            u32 v15 = self->mUnk14;
            u64 t15 = (u64)(s32)v14;
            u32 t16 = (u32)((u32)t15 + 0x1u);
            if (t16 > v15) {
                u64 v16 = At<u64>(frame, 0x8);
                Fn_7100275470(v16);
            }
            u64 t17 = (u64)&((u64*)(v8))[t10];
            u64 t18 = (u64)(t17 - v13);
            u64 t19 = (u64)((s64)t18 >> 3);
            u64 t20 = (u64)(~t19);
            if ((s64)(u64)(t20 + t15) >= 0) {
                u64 l6 = t15;
                for (;;) {
                    u64 v17 = self->mUnk18;
                    u64 t21 = (u64)&((u64*)(v17))[l6];
                    u64 v18 = At<u64>((void*)t21, -0x8);
                    At<u64>((void*)t21, 0x0) = v18;
                    if (t19 == (u64)(u64)((u8*)l6 - 0x1)) {
                        break;
                    } else {
                        l6 = (u64)(u64)(u8*)l6 - 0x1;
                        continue;
                    }
                }
            }
            u64 v19 = self->mUnk18;
            u64 t22 = (u64)&((u64*)(v19))[t19];
            At<u32>((void*)t22, 0x0) = 0x447A0000;
            At<u16>((void*)t22, 0x4) = 0x0;
            At<u8>((void*)t22, 0x6) = 0x0;
            u32 v20 = self->mUnk10;
            u32 t23 = (u32)(v20 + 0x1u);
            self->mUnk10 = t23;
            if ((u8*)((u8*)l0 + 0x14) != (u8*)t0) {
                u64 nl0 = (u64)(u64)(u8*)l0 + 0x14;
                u64 nl1 = v19;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                break;
            }
        }
    }
}
