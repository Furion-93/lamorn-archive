// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_71002753E0(void*, u64) __asm__("Fn_71002753E0");
void Fn_7100275470(u64) __asm__("Fn_7100275470");
void ConfigArray_Reserve(void*, u64) __asm__("_ZN11ConfigArray7ReserveEm");
void U32GrowVector_Grow2(void*, u64) __asm__("_ZN13U32GrowVector5Grow2Em");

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
    u64 v0 = (u64)(s32)At<u32>(a1, 0);
    ConfigArray_Reserve(self, v0);
    At<void*>(frame, 0x8) = (u8*)self + 0x10;
    Fn_71002753E0((u8*)self + 0x10, v0);
    u64 v1 = (u64)(s32)At<u32>(a1, 0);
    if ((u32)v1 != 0) {
        u64 v2 = At<u64>(a1, 0x2A0);
        u8* t0 = (u8*)((u64)(v2 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x14u));
        u64 l0 = v2;
        u64 l1 = 0x14;
        for (;;) {
            u64 v3 = (u64)(s32)self->mUnk00;
            u32 v4 = At<u32>(l0, 0);
            u64 v5 = self->mUnk08;
            u64 m6;
            if ((s32)(u32)v3 < (s32)1) {
                m6 = v5;
            } else {
                u64 m3;
                u64 l2 = v5;
                u64 l3 = v3 & 0x3FFFFFFFFFFFFFFFull;
                u64 l4 = l1;
                for (;;) {
                    u64 t2 = l3 >> 1;
                    u64 t4 = l3 + (0xFFFFFFFFFFFFFFFFull ^ (l3 >> 1));
                    u8* t5 = (u8*)((u64)&((f32*)(l2))[t2]);
                    u32 v6 = At<u32>(t5, 0);
                    u64 t6 = (v6 < v4) ? t4 : t2;
                    u64 t7 = (v6 < v4) ? (u64)(t5 + 0x4) : l2;
                    if ((s64)t6 > (s64)0) {
                        l2 = t7;
                        l3 = t6;
                        l4 = t2;
                        continue;
                    }
                    m3 = t7;
                    break;
                }
                m6 = m3;
            }
            u32 v7 = self->mUnk04;
            u32 t8 = (u32)v3 + 1;
            u64 v8 = self->mUnk18;
            if (t8 > v7) {
                U32GrowVector_Grow2(self, 1);
            }
            u64 t10 = (s64)(m6 - v5) >> 2;
            if (!((s64)(u64)((~t10) + v3) < 0)) {
                u64 l5 = v3;
                for (;;) {
                    u8* t12 = (u8*)((u64)&((f32*)(self->mUnk08))[l5]);
                    At<u32>(t12, 0) = At<u32>(t12, -4);
                    if (t10 != (u64)((u8*)l5 - 1)) {
                        l5 = (u64)l5 - 1;
                        continue;
                    }
                    break;
                }
            }
            u8* t13 = (u8*)((u64)&((f32*)(self->mUnk08))[t10]);
            At<u32>(t13, 0) = v4;
            u32 v12 = self->mUnk00;
            u64 v13 = self->mUnk18;
            self->mUnk00 = v12 + 1;
            u32 v15 = self->mUnk14;
            u64 t15 = (u64)(s32)self->mUnk10;
            if (((u32)t15 + 1) > v15) {
                Fn_7100275470(At<u64>(frame, 0x8));
            }
            u64 t17 = (u64)&((u64*)(v8))[t10];
            u64 t19 = (s64)(t17 - v13) >> 3;
            if ((s64)(u64)((~t19) + t15) >= 0) {
                u64 l6 = t15;
                for (;;) {
                    u8* t21 = (u8*)((u64)&((u64*)(self->mUnk18))[l6]);
                    At<u64>(t21, 0) = At<u64>(t21, -8);
                    if (t19 == (u64)((u8*)l6 - 1)) {
                        break;
                    }
                    l6 = (u64)l6 - 1;
                }
            }
            u64 v19 = self->mUnk18;
            u8* t22 = (u8*)((u64)&((u64*)(v19))[t19]);
            At<u32>(t22, 0) = FloatBits(1000.0f);
            At<u16>(t22, 0x4) = 0;
            At<u8>(t22, 0x6) = 0;
            u32 v20 = self->mUnk10;
            self->mUnk10 = v20 + 1;
            if ((u8*)((u8*)l0 + 0x14) != t0) {
                l0 = (u64)l0 + 0x14;
                l1 = v19;
                continue;
            }
            break;
        }
    }
}
