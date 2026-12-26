// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjA87998 {
    u8 mPad00[0x120];
    u64 mUnk120;  // 0x120
    u64 mUnk128;  // 0x128
    u64 mUnk130;  // 0x130
    u64 mUnk138;  // 0x138
    u64 mUnk140;  // 0x140
    u64 mUnk148;  // 0x148
    u64 mUnk150;  // 0x150
    u64 mUnk158;  // 0x158
};

u64 GetA87998(ObjA87998* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7);

// 0x7100A87998
u64 GetA87998(ObjA87998* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7) {
    u64 v0 = self->mUnk140;
    u64 v1 = self->mUnk148;
    u64 v2 = self->mUnk150;
    if (v0 != 0) {
        u64 t1 = (u64)(v0 + (u64)((s64)v2 >> 1));
        u64 m0;
        if ((v2 & 1) == 0) {
            m0 = v1;
        } else {
            u64 v3 = At<u64>(t1, 0);
            u8* t2 = (u8*)((u64)(v3) + v1);
            m0 = At<u64>(t2, 0);
        }
        return ((u64 (*)(u64, u64, u64, u64, u64, u64, u64, u64))m0)(t1, a1, m0, a3, a4, a5, a6, a7);
    }
    u64 t3 = v2 & 1;
    u32 t5 = (u32)((v2 == 0 || (t3 | v1) == 0) ? 1 : 0);
    if (v1 != 0) {
        u64 t6 = (u64)(v0 + (u64)((s64)v2 >> 1));
        u64 m2;
        if (t3 == 0) {
            m2 = v1;
        } else {
            u8* t7 = (u8*)((u64)(At<u64>(t6, 0)) + v1);
            m2 = At<u64>(t7, 0);
        }
        return ((u64 (*)(u64, u64, u64, u64, u64, u64, u64, u64))m2)(t6, a1, m2, a3, a4, a5, a6, a7);
    }
    u64 v7 = self->mUnk158;
    if (t5 == 0 || v7 != 0) {
        u64 t8 = (u64)(v0 + (u64)((s64)v2 >> 1));
        u64 m4;
        if (t3 == 0) {
            m4 = v1;
        } else {
            u8* t9 = (u8*)((u64)(At<u64>(t8, 0)) + v1);
            m4 = At<u64>(t9, 0);
        }
        return ((u64 (*)(u64, u64, u64, u64, u64, u64, u64, u64))m4)(t8, a1, m4, a3, a4, a5, a6, a7);
    }
    u64 v10 = self->mUnk120;
    u64 v11 = self->mUnk128;
    u64 v12 = self->mUnk130;
    if (v10 != 0) {
        u64 t11 = (u64)(v10 + (u64)((s64)v12 >> 1));
        u64 m6;
        if ((v12 & 1) == 0) {
            m6 = v11;
        } else {
            u8* t12 = (u8*)((u64)(At<u64>(t11, 0)) + v11);
            m6 = At<u64>(t12, 0);
        }
        return ((u64 (*)(u64, u64, u64, u64, u64, u64, u64, u64))m6)(t11, a1, m6, a3, a4, a5, a6, a7);
    }
    u64 t13 = v12 & 1;
    u32 t15 = (u32)((v12 == 0 || (t13 | v11) == 0) ? 1 : 0);
    if (v11 != 0) {
        u64 t16 = (u64)(v10 + (u64)((s64)v12 >> 1));
        u64 m8;
        if (t13 == 0) {
            m8 = v11;
        } else {
            u64 v15 = At<u64>(t16, 0);
            u8* t17 = (u8*)((u64)(v15) + v11);
            m8 = At<u64>(t17, 0);
        }
        return ((u64 (*)(u64, u64, u64, u64, u64, u64, u64, u64))m8)(t16, a1, m8, a3, a4, a5, a6, a7);
    }
    if (t15 == 0) {
        u64 t18 = (u64)(v10 + (u64)((s64)v12 >> 1));
        u64 m10;
        if (t13 == 0) {
            m10 = v11;
        } else {
            u8* t19 = (u8*)((u64)(At<u64>(t18, 0)) + v11);
            m10 = At<u64>(t19, 0);
        }
        return ((u64 (*)(u64, u64, u64, u64, u64, u64, u64, u64))m10)(t18, a1, m10, a3, a4, a5, a6, a7);
    }
    u64 v19 = self->mUnk138;
    if (v19 != 0) {
        u64 t20 = (u64)(v10 + (u64)((s64)v12 >> 1));
        u64 m12;
        if (t13 == 0) {
            m12 = v11;
        } else {
            u8* t21 = (u8*)((u64)(At<u64>(t20, 0)) + v11);
            m12 = At<u64>(t21, 0);
        }
        return ((u64 (*)(u64, u64, u64, u64, u64, u64, u64, u64))m12)(t20, a1, m12, a3, a4, a5, a6, a7);
    }
    return 0xFFFFFFFF;
}
