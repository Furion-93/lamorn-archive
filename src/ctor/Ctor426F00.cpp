// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_FindEnumValue400(u64, u64) __asm__("_Z16FindEnumValue400PK15EnumMapTable400j");

struct Obj426F00 {
    u8 mPad0[0x51C];
    u32 mUnk51C;  // 0x51C
    u8 mPad520[0x20];
    u32 mUnk540;  // 0x540
    u8 mPad544[0xA0];
    u32 mUnk5E4;  // 0x5E4
};

u32 Fn_7100426F00(Obj426F00* self, u64 a1, u8* a2) __asm__("Fn_7100426F00");

// 0x7100426F00
u32 Fn_7100426F00(Obj426F00* self, u64 a1, u8* a2) {
    u32 v0 = self->mUnk5E4;
    if ((u32)(v0 + 0x1u) == 0) {
        return 0x0;
    } else {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v1 = At<u64>((void*)t2, 0x0);
        u32 m65;
        if (v1 == 0) {
            m65 = 0x0;
        } else {
            u32 v2 = At<u32>((void*)v1, 0x18);
            u32 m59;
            if (v2 != v0) {
                m59 = 0x0;
            } else {
                u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                u32 t3 = (u32)(v3 & 0x6u);
                u32 m53;
                if (t3 != 0x2u) {
                    m53 = 0x0;
                } else {
                    u64 v4 = At<u64>((void*)v1, 0x0);
                    u64 v5 = At<u64>((void*)v4, 0x10);
                    u64 r0 = ((u64 (*)(u64))v5)(v1);
                    u32 m46;
                    if ((u32)r0 != 0x16169AEAu) {
                        m46 = 0x0;
                    } else {
                        u64 v6 = At<u64>(a2, 0x0);
                        u32 m40;
                        if (v6 == 0) {
                            m40 = 0x0;
                        } else {
                            u32 v7 = At<u32>((void*)v6, 0x8);
                            u64 v8 = At<u64>((void*)v1, 0x50);
                            u32 m34;
                            if (v7 != 0x33EA5CB6u) {
                                u32 m20;
                                if (v7 != 0x5C709BE0u) {
                                    m20 = 0x0;
                                } else {
                                    u32 v9 = At<u32>((void*)v6, 0xC);
                                    u64 v10 = At<u64>((void*)v8, 0x408);
                                    u64 v11 = (u64)(s32)At<u32>((void*)v8, 0x400);
                                    u64 t4 = (u64)&((u64*)(v10))[v11];
                                    u64 m7;
                                    if ((s32)(u32)v11 < (s32)0x1u) {
                                        m7 = v10;
                                    } else {
                                        u64 t5 = (u64)(v11 & 0x1FFFFFFFFFFFFFFFull);
                                        u64 m5;
                                        u64 l0 = t5;
                                        u64 l1 = v10;
                                        for (;;) {
                                            u64 t6 = (u64)(l0 >> 1);
                                            u64 t7 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l0 >> 1));
                                            u64 t8 = (u64)(l0 + t7);
                                            u64 t9 = (u64)&((u64*)(l1))[t6];
                                            u32 v12 = At<u32>((void*)t9, 0x0);
                                            u64 t10 = (u64)((v12 < v9) ? t8 : t6);
                                            u64 t11 = (u64)((v12 < v9) ? (u64)(u64)((u8*)t9 + 0x8) : l1);
                                            if ((s64)t10 > (s64)0x0ull) {
                                                u64 nl0 = t10;
                                                u64 nl1 = t11;
                                                l0 = nl0;
                                                l1 = nl1;
                                                continue;
                                            } else {
                                                m5 = t11;
                                                break;
                                            }
                                        }
                                        m7 = m5;
                                    }
                                    u32 m16;
                                    if (m7 == t4) {
                                        m16 = 0x0;
                                    } else {
                                        u32 v13 = At<u32>((void*)m7, 0x0);
                                        u32 m13;
                                        if (v13 <= v9) {
                                            u32 v14 = At<u32>((void*)m7, 0x4);
                                            u64 t12 = (u64)((u64)v14 | 0x100000000ull);
                                            f32 t13 = __builtin_bit_cast(f32, (u32)t12);
                                            u32 t14 = (u32)(t13 != t13 ? 0 : t13 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t13 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t13);
                                            u32 m10;
                                            if (t14 != 0x2u) {
                                                u32 m8;
                                                if (t14 != 0x1u) {
                                                    m8 = 0x0;
                                                } else {
                                                    u32 v15 = self->mUnk51C;
                                                    u32 t15 = (u32)(((u32)(v15 + 0x1u) != 0) ? 1 : 0);
                                                    m8 = t15;
                                                }
                                                m10 = m8;
                                            } else {
                                                u32 v16 = self->mUnk540;
                                                u32 t16 = (u32)(((u32)(v16 + 0x1u) != 0) ? 1 : 0);
                                                m10 = t16;
                                            }
                                            m13 = m10;
                                        } else {
                                            m13 = 0x0;
                                        }
                                        m16 = m13;
                                    }
                                    m20 = m16;
                                }
                                m34 = m20;
                            } else {
                                u32 v17 = At<u32>((void*)v6, 0xC);
                                u64 r1 = Fn_FindEnumValue400(v8, (u64)v17);
                                u32 m29;
                                if ((u64)(r1 & 0xFF00000000ull) == 0) {
                                    m29 = 0x0;
                                } else {
                                    f32 t17 = __builtin_bit_cast(f32, (u32)r1);
                                    u32 t18 = (u32)(t17 != t17 ? 0 : t17 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t17 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t17);
                                    u32 m26;
                                    if (t18 != 0x2u) {
                                        u32 m24;
                                        if (t18 != 0x1u) {
                                            m24 = 0x0;
                                        } else {
                                            u32 v18 = self->mUnk51C;
                                            u32 t19 = (u32)(((u32)(v18 + 0x1u) != 0) ? 1 : 0);
                                            m24 = t19;
                                        }
                                        m26 = m24;
                                    } else {
                                        u32 v19 = self->mUnk540;
                                        u32 t20 = (u32)(((u32)(v19 + 0x1u) != 0) ? 1 : 0);
                                        m26 = t20;
                                    }
                                    m29 = m26;
                                }
                                m34 = m29;
                            }
                            m40 = m34;
                        }
                        m46 = m40;
                    }
                    m53 = m46;
                }
                m59 = m53;
            }
            m65 = m59;
        }
        return m65;
    }
}
