// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjE0DB28 {
    u8 mPad00[0x38];
    u32 mUnk38;  // 0x38
    u32 mUnk3C;  // 0x3C
};

u32 InitE0DB28(ObjE0DB28* self, u8* a1, u64 a2, u64 a3);

// 0x7100E0DB28
u32 InitE0DB28(ObjE0DB28* self, u8* a1, u64 a2, u64 a3) {
    alignas(4) u8 locC[4];
    u32 v0 = self->mUnk38;
    u32 v1 = self->mUnk3C;
    u64 t0 = (u64)(((u64)v0 >> 26) & 7);
    u64 t1 = (u64)v0 & 0x7FFull;
    u64 t2 = (u64)(((u64)v1 >> 26) & 7);
    u64 t3 = (u64)&((u64*)(a1 + 0x18))[t0];
    u64 v2 = At<u64>(t3, 0);
    u64 t4 = (u64)&((u64*)(a1 + 0x18))[t2];
    u64 v3 = At<u64>(t4, 0);
    u64 t5 = (u64)v1 & 0x7FFull;
    u32 m2;
    if ((u32)a2 != 0) {
        u64 t6 = (u64)&((f32*)(v3))[t5];
        m2 = At<u32>(t6, 0);
    } else {
        u32 v5 = At<u8>(a1, 0x60);
        u32 m0;
        if (v5 == 0) {
            u64 t7 = (u64)&((f32*)(v3))[t5];  // cold
            m0 = At<u32>(t7, 0);  // cold
        } else {
            u64 t8 = (u64)&((f32*)(v2))[t1];
            At<u32>(t8, 0) = 0;
            u64 t9 = (u64)&((f32*)(v3))[t5];
            At<u32>(t9, 0) = 0;
            m0 = 0;
        }
        m2 = m0;
    }
    u64 t10 = (u64)&((f32*)(v2))[t1];
    u32 v7 = At<u32>(t10, 0);
    u32 m4;
    if ((s32)((u32)a2 - m2) < (s32)(u32)((s32)(v7 << 1) >> 1)) {
        m4 = v7;
    } else {
        u64 t14 = (u64)&((f32*)(v2))[t1];
        At<u32>(t14, 0) = v7 ^ 0x80000000u;
        u64 t15 = (u64)&((f32*)(v3))[t5];
        At<u32>(t15, 0) = (u32)a2;
        u64 t16 = (u64)&((f32*)(v2))[t1];
        u64 t17 = (u64)(((s32)At<u32>(t16, 0) < 0) ? (u64)((u8*)self + 0x18) : (u64)((u8*)self + 0x20));
        u64 v9 = At<u64>(t17, 0);
        ((void (*)(u64, void*, u64, void*))VtableEntry(v9, 0x20))(v9, a1, (u64)(u32)a2, locC);
        u32 v12 = At<u32>(locC, 0);
        u32 t18 = (u32)(((s32)v12 > (s32)1) ? v12 : 0 + 1);
        u64 t19 = (u64)&((f32*)(v2))[t1];
        u32 t21 = (At<u32>(t19, 0) & 0x80000000u) | t18;
        u64 t22 = (u64)&((f32*)(v2))[t1];
        At<u32>(t22, 0) = t21;
        u64 t23 = (u64)&((f32*)(v2))[t1];
        m4 = At<u32>(t23, 0);
    }
    u64 t24 = (u64)(((s32)m4 < 0) ? (u64)((u8*)self + 0x28) : (u64)((u8*)self + 0x30));
    u64 v15 = At<u64>(t24, 0);
    ((void (*)(u64, void*, u64, u64))VtableEntry(v15, 0x48))(v15, a1, (u64)(u32)a2, a3);
    return 1;
}
