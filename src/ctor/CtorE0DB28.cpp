// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjE0DB28 {
    u8 mPad0[0x38];
    u32 mUnk38;  // 0x38
    u32 mUnk3C;  // 0x3C
};

u32 InitE0DB28(ObjE0DB28* self, u8* a1, u64 a2, u64 a3);

// 0x7100E0DB28
u32 InitE0DB28(ObjE0DB28* self, u8* a1, u64 a2, u64 a3) {
    alignas(4) u8 locC[0x4];
    u32 v0 = self->mUnk38;
    u32 v1 = self->mUnk3C;
    u64 t0 = (u64)(((u64)v0 >> 26) & 0x7);
    u64 t1 = (u64)((u64)v0 & 0x7FFull);
    u64 t2 = (u64)(((u64)v1 >> 26) & 0x7);
    u64 t3 = (u64)&((u64*)(a1 + 0x18))[t0];
    u64 v2 = At<u64>((void*)t3, 0x0);
    u64 t4 = (u64)&((u64*)(a1 + 0x18))[t2];
    u64 v3 = At<u64>((void*)t4, 0x0);
    u64 t5 = (u64)((u64)v1 & 0x7FFull);
    u32 m2;
    if ((u32)a2 != 0) {
        u64 t6 = (u64)&((f32*)(v3))[t5];
        u32 v4 = At<u32>((void*)t6, 0x0);
        m2 = v4;
    } else {
        u32 v5 = (u32)At<u8>(a1, 0x60);
        u32 m0;
        if (v5 == 0) {
            u64 t7 = (u64)&((f32*)(v3))[t5];  // cold
            u32 v6 = At<u32>((void*)t7, 0x0);  // cold
            m0 = v6;  // cold
        } else {
            u64 t8 = (u64)&((f32*)(v2))[t1];
            At<u32>((void*)t8, 0x0) = 0x0;
            u64 t9 = (u64)&((f32*)(v3))[t5];
            At<u32>((void*)t9, 0x0) = 0x0;
            m0 = 0x0;
        }
        m2 = m0;
    }
    u64 t10 = (u64)&((f32*)(v2))[t1];
    u32 v7 = At<u32>((void*)t10, 0x0);
    u32 t11 = (u32)((u32)a2 - m2);
    u32 t12 = (u32)(v7 << 1);
    u32 m4;
    if ((s32)t11 < (s32)(u32)((s32)t12 >> 1)) {
        m4 = v7;
    } else {
        u32 t13 = (u32)(v7 ^ 0x80000000u);
        u64 t14 = (u64)&((f32*)(v2))[t1];
        At<u32>((void*)t14, 0x0) = t13;
        u64 t15 = (u64)&((f32*)(v3))[t5];
        At<u32>((void*)t15, 0x0) = (u32)a2;
        u64 t16 = (u64)&((f32*)(v2))[t1];
        u32 v8 = At<u32>((void*)t16, 0x0);
        u64 t17 = (u64)(((s32)v8 < (s32)0x0u) ? (u64)(u64)((u8*)self + 0x18) : (u64)(u64)((u8*)self + 0x20));
        u64 v9 = At<u64>((void*)t17, 0x0);
        u64 v10 = At<u64>((void*)v9, 0x0);
        u64 v11 = At<u64>((void*)v10, 0x20);
        ((void (*)(u64, void*, u64, void*))v11)(v9, a1, (u64)(u32)a2, (locC + 0x0));
        u32 v12 = At<u32>(locC, 0x0);
        u32 t18 = (u32)(((s32)v12 > (s32)0x1u) ? v12 : 0x0u + 1);
        u64 t19 = (u64)&((f32*)(v2))[t1];
        u32 v13 = At<u32>((void*)t19, 0x0);
        u32 t20 = (u32)(v13 & 0x80000000u);
        u32 t21 = (u32)(t20 | t18);
        u64 t22 = (u64)&((f32*)(v2))[t1];
        At<u32>((void*)t22, 0x0) = t21;
        u64 t23 = (u64)&((f32*)(v2))[t1];
        u32 v14 = At<u32>((void*)t23, 0x0);
        m4 = v14;
    }
    u64 t24 = (u64)(((s32)m4 < (s32)0x0u) ? (u64)(u64)((u8*)self + 0x28) : (u64)(u64)((u8*)self + 0x30));
    u64 v15 = At<u64>((void*)t24, 0x0);
    u64 v16 = At<u64>((void*)v15, 0x0);
    u64 v17 = At<u64>((void*)v16, 0x48);
    ((void (*)(u64, void*, u64, u64))v17)(v15, a1, (u64)(u32)a2, a3);
    return 0x1;
}
