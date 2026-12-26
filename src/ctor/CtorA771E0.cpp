// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_7100837AD0(u64, u64) __asm__("Fn_7100837AD0");
void Fn_7100A77308(u64, u64, u64) __asm__("Fn_7100A77308");
void Fn_7100A77344(void*, void*) __asm__("Fn_7100A77344");
void Fn_7100A773C4(void*, void*) __asm__("Fn_7100A773C4");
void QuickSort(u64, u64) __asm__("Fn_7100A77510");

struct ObjA771E0 {
    u8 mPad00[0xAA0];
    u64 mUnkAA0;  // 0xAA0
    u32 mUnkAA8;  // 0xAA8
    u8 mPadAAC[0x4];
    u64 mUnkAB0;  // 0xAB0
};

struct Arg2_A771E0 {
    u8 mPad00[0x60];
    f32 mUnk60;  // 0x60
    u8 mPad64[0x10];
    u32 mUnk74;  // 0x74
    u8 mPad78[0x4];
    u32 mUnk7C;  // 0x7C
    u8 mPad80[0x8];
    u8 mUnk88;  // 0x88
};

u32 Fn_7100A771E0(ObjA771E0* self, u64 a1, Arg2_A771E0* a2, u32 a3) __asm__("Fn_7100A771E0");

// 0x7100A771E0
u32 Fn_7100A771E0(ObjA771E0* self, u64 a1, Arg2_A771E0* a2, u32 a3) {
    u64 r0 = Fn_7100837AD0(a1, (u64)a2->mUnk7C);
    if (r0 != 0) {
        Fn_7100A77308(r0, a1, (u64)((u32)a2->mUnk88));
        u64 v2 = self->mUnkAB0;
        u64 v3 = (u64)(s32)self->mUnkAA8;
        u64 t0 = (u64)&((f32*)(v2))[v3];
        u64 m4;
        if ((u32)v3 == 0) {
            m4 = v2;
        } else {
            u32 v4 = a2->mUnk7C;
            u64 v5 = self->mUnkAA0;
            u64 m2;
            u64 l0 = v3 << 2;
            u64 l1 = v2;
            for (;;) {
                u64 v6 = (u64)(s32)At<u32>(l1, 0);
                u8* t2 = (u8*)((u64)(v5 + (u64)(s64)(s32)(u32)v6 * (u64)(s64)(s32)0x8Cu));
                if (At<u32>(t2, 0x7C) == v4) {
                    m2 = l1;
                    break;
                }
                u64 t3 = l0 - 4;
                if (l0 != 4) {
                    l0 = t3;
                    l1 = (u64)l1 + 0x4;
                    continue;
                }
                m2 = t0;
                break;
            }
            m4 = m2;
        }
        if ((((u32)a3 >> 0) & 1) == 0) {
            if (m4 == t0) {
                Fn_7100A77344(self, a2);
            } else {
                Fn_7100A773C4(self, a2);
            }
        } else {
            if (m4 != t0) {
                u64 v8 = (u64)(s32)At<u32>(m4, 0);
                u64 v9 = self->mUnkAA0;
                u8* t4 = (u8*)((u64)(v9 + (u64)(s64)(s32)(u32)v8 * (u64)(s64)(s32)0x8Cu));
                u32 v10 = a2->mUnk74;
                f32 v11 = a2->mUnk60;
                u32 t5 = v10 & 2;
                At<u64>(t4, 0x64) = FloatPair(0.0f, 1.0f);
                u32 v12 = At<u32>(t4, 0x74);
                At<f32>(t4, 0x60) = v11;
                At<u8>(t4, 0x88) = 0;
                u32 t6 = v12 & 0xFFFFFFFCu;
                u32 t7 = t6 | t5;
                At<u32>(t4, 0x74) = t7;
            } else {
                Fn_7100A77344(self, a2);
            }
        }
        u64 v13 = self->mUnkAB0;
        u64 v14 = (u64)(s32)self->mUnkAA8;
        u64 t8 = (u64)&((f32*)(v13))[v14];
        QuickSort(v13, t8);
    }
    u32 t9 = r0 != 0;
    return t9;
}
