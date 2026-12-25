// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C3484[] __asm__("g_71013C3484");
u64 Fn_7100D8DC6C(u64) __asm__("Fn_7100D8DC6C");
u64 Fn_MaskedChildSet_Find(u64, u64) __asm__("_ZN14MaskedChildSet4FindEi");

struct ObjD8C8AC {
    u8 mData[1];
};

u32 GetD8C8AC(ObjD8C8AC* self, u64 a1, u8* a2, u8* a3);

// 0x7100D8C8AC
u32 GetD8C8AC(ObjD8C8AC* self, u64 a1, u8* a2, u8* a3) {
    u32 v0 = At<u32>(a2, 0x4);
    u64 r0 = Fn_MaskedChildSet_Find(a1, (u64)v0);
    u32 m25;
    if (r0 == 0) {
        u32 v1 = (u32)At<u16>(a3, 0x0);
        u32 t0 = (u32)(v1 & 0x1u);
        u32 t1 = (u32)(t0 - 0x1u);
        m25 = t1;
    } else {
        u64 v2 = At<u64>((void*)r0, 0x0);
        u64 v3 = At<u64>((void*)v2, 0x18);
        u64 r1 = ((u64 (*)(u64))v3)(r0);
        u32 m22;
        if ((u32)r1 > 0x5u) {
            u32 v4 = (u32)At<u16>(a3, 0x0);
            u32 t2 = (u32)(v4 & 0x1u);
            u32 t3 = (u32)(t2 - 0x1u);
            m22 = t3;
        } else {
            u32 m18;
            switch ((u32)r1) {
            case 0:
                {
                    u64 r2 = Fn_7100D8DC6C(r0);
                    u32 v5 = (u32)At<u8>((void*)r2, 0x80);
                    u32 v6 = At<u32>(a3, 0x0);
                    u32 m6;
                    if (v5 == 0) {
                        u32 m0;  // cold
                        if (((v6 >> 1) & 1) == 0) {  // cold
                            u32 v7 = (u32)At<u16>(a3, 0x0);  // cold
                            u32 t4 = (u32)(v7 & 0x1u);  // cold
                            u32 t5 = (u32)(t4 - 0x1u);  // cold
                            m0 = t5;  // cold
                        } else {
                            m0 = 0x1;  // cold
                        }
                        m6 = m0;  // cold
                    } else {
                        u32 m4;
                        if (((v6 >> 2) & 1) == 0) {
                            u32 m2;  // cold
                            if (((v6 >> 1) & 1) == 0) {  // cold
                                u32 v8 = (u32)At<u16>(a3, 0x0);  // cold
                                u32 t6 = (u32)(v8 & 0x1u);  // cold
                                u32 t7 = (u32)(t6 - 0x1u);  // cold
                                m2 = t7;  // cold
                            } else {
                                m2 = 0x1;  // cold
                            }
                            m4 = m2;  // cold
                        } else {
                            m4 = 0x2;
                        }
                        m6 = m4;
                    }
                    m18 = m6;
                }
                break;
            case 2:
                {
                    u32 v9 = (u32)At<u8>(a3, 0x0);
                    u32 m8;
                    if (((v9 >> 4) & 1) == 0) {
                        u32 v10 = (u32)At<u16>(a3, 0x0);
                        u32 t8 = (u32)(v10 & 0x1u);
                        u32 t9 = (u32)(t8 - 0x1u);
                        m8 = t9;
                    } else {
                        m8 = 0x4;
                    }
                    m18 = m8;
                }
                break;
            case 4:
                {
                    u32 v11 = (u32)At<u8>(a3, 0x0);
                    u32 m10;
                    if (((v11 >> 6) & 1) == 0) {
                        u32 v12 = (u32)At<u16>(a3, 0x0);
                        u32 t10 = (u32)(v12 & 0x1u);
                        u32 t11 = (u32)(t10 - 0x1u);
                        m10 = t11;
                    } else {
                        m10 = 0x6;
                    }
                    m18 = m10;
                }
                break;
            case 1:
                {
                    u32 v13 = (u32)At<u8>(a3, 0x0);  // warm 1
                    u32 m12;  // warm 1
                    if (((v13 >> 3) & 1) == 0) {  // warm 1
                        u32 v14 = (u32)At<u16>(a3, 0x0);
                        u32 t12 = (u32)(v14 & 0x1u);
                        u32 t13 = (u32)(t12 - 0x1u);
                        m12 = t13;
                    } else {  // warm 1
                        m12 = 0x3;
                    }
                    m18 = m12;  // warm 1
                }
                break;
            case 3:
                {
                    u32 v15 = (u32)At<u8>(a3, 0x0);  // warm 1
                    u32 m14;  // warm 1
                    if (((v15 >> 5) & 1) == 0) {  // warm 1
                        u32 v16 = (u32)At<u16>(a3, 0x0);
                        u32 t14 = (u32)(v16 & 0x1u);
                        u32 t15 = (u32)(t14 - 0x1u);
                        m14 = t15;
                    } else {  // warm 1
                        m14 = 0x5;
                    }
                    m18 = m14;  // warm 1
                }
                break;
            case 5:
                {
                    u32 v17 = (u32)At<u8>(a3, 0x0);
                    u32 m16;
                    if (((v17 >> 7) & 1) != 0) {
                        m16 = 0x7;  // cold
                    } else {
                        u32 v18 = (u32)At<u16>(a3, 0x0);
                        u32 t16 = (u32)(v18 & 0x1u);
                        u32 t17 = (u32)(t16 - 0x1u);
                        m16 = t17;
                    }
                    m18 = m16;
                }
                break;
            }
            m22 = m18;
        }
        m25 = m22;
    }
    return m25;
}
