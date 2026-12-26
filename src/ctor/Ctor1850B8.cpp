// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 FindNamed(void*, void*, u64, u64) __asm__("Fn_7100065570");
u32 CFloatValueComponent_SetValue(u64, void*, f32) __asm__("_ZN20CFloatValueComponent8SetValueEP12StateContextf");

struct Obj1850B8 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
};

struct Arg1_1850B8 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
};

u32 Fn_71001850B8(Obj1850B8* self, Arg1_1850B8* a1) __asm__("Fn_71001850B8");

// 0x71001850B8
u32 Fn_71001850B8(Obj1850B8* self, Arg1_1850B8* a1) {
    u64 v1 = self->mUnk30;
    u64 t0 = (u64)((u8*)At<u64>((void*)a1->mUnk10, 0x8)) + 0x7F5D0ull;
    u64 v3 = At<u64>((void*)t0, 0);
    u64 v4 = At<u64>((void*)v3, 0x4B0);
    u64 v5 = (u64)(s32)At<u32>((void*)v3, 0x4A8);
    u64 t1 = (u64)(v4 + (u64)(s64)(s32)(u32)v5 * (u64)(s64)(s32)0x14u);
    u64 m7;
    if ((s32)(u32)v5 < (s32)1) {
        m7 = v4;
    } else {
        u64 t2 = (u64)&((f32*)(v5))[v5];
        u32 v6 = At<u32>((void*)v1, 0x8);
        u64 t3 = t2 << 2;
        u64 t4 = (u64)(((unsigned __int128)(u64)t3 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
        u64 m1;
        u64 l0 = v4;
        u64 l1 = t4 >> 4;
        bool again;
#pragma nounroll
        do {  // warm
            u64 t6 = l1 >> 1;  // warm
            u64 t7 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l1 >> 1));  // warm
            u64 t9 = l0 + t6 * 0x14ull;  // warm
            u32 v7 = At<u32>((void*)t9, 0);  // warm
            u64 t10 = (u64)((v7 < v6) ? (l1 + t7) : t6);  // warm
            u64 t11 = (u64)((v7 < v6) ? (u64)((u8*)t9 + 0x14) : l0);  // warm
            again = (s64)t10 > (s64)0;  // warm
            m1 = t11;  // warm
            l0 = t11;  // warm
            l1 = t10;  // warm
        } while (again);  // warm
        m7 = m1;
    }
    f32 v8 = At<f32>((void*)v1, 0x1C);
    f32 m16;
    if (t1 == m7) {
        m16 = v8;
    } else {
        u32 v9 = At<u32>((void*)v1, 0x8);
        u32 v10 = At<u32>((void*)m7, 0);
        f32 m12;
        if (v9 >= v10) {
            u64 v11 = At<u64>((void*)v3, 0x4C0);
            f32 m9;
            if (v11 == 0) {
                m9 = v8;
            } else {
                u64 t15 = (u64)((u8*)v11) + (((m7 - v4) >> 2) * 0x3333333333333334ull);
                m9 = At<f32>((void*)t15, 0);
            }
            m12 = m9;
        } else {
            m12 = v8;
        }
        m16 = m12;
    }
    u64 r0 = FindNamed(self, (u8*)a1 + 0x38, 0x29752530, 0xD855B36E);
    if ((u32)((u32)r0 + 1) == 0) {
        return r0;
    }
    u32 t16 = (u32)((u32)r0 & 0x1FFFFu);
    u64 t17 = (u64)((u64)a1 + ((u64)(u32)t16 << 4));
    u64 t18 = (u64)((u8*)t17) + 0x570160ull;
    u64 v13 = At<u64>((void*)t18, 0);
    if (v13 == 0) {
        return r0;
    }
    if (At<u32>((void*)v13, 0x18) != (u32)r0) {
        return r0;
    }
    u32 t19 = (u32)(((u32)At<u8>((void*)v13, 0x1C)) & 6);
    if (t19 != 2) {
        return r0;
    }
    u64 r1 = ((u64 (*)(u64))(At<u64>((void*)At<u64>((void*)v13, 0), 0x10)))(v13);
    if ((u32)r1 != 0xD855B36Eu) {
        return r1;
    }
    return CFloatValueComponent_SetValue(v13, a1, m16);
}
