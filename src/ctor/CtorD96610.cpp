// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C3611[] __asm__("g_71013C3611");
u64 Fn_71006B0D00(u32) __asm__("Fn_71006B0D00");
u64 Fn_HasBitD87780(u64, s32) __asm__("_Z12HasBitD87780PK18BitMaskOwnerD87780i");
u64 Fn_MaskedChildSet_Find(u64, s32) __asm__("_ZN14MaskedChildSet4FindEi");

struct ObjD96610 {
    u8 mData[1];
};

u32 GetD96610(ObjD96610* self, u64 a1, u8* a2, u8* a3);

// 0x7100D96610
u32 GetD96610(ObjD96610* self, u64 a1, u8* a2, u8* a3) {
    u32 v0 = At<u32>(a2, 0x4);
    u64 r0 = Fn_HasBitD87780(a1, (u64)v0);
    u32 m72;
    if ((((u32)r0 >> 0) & 1) == 0) {
        u32 v1 = (u32)At<u16>(a3, 0x0);
        u32 t0 = (u32)(v1 & 0x1u);
        u32 t1 = (u32)(t0 - 0x1u);
        m72 = t1;
    } else {
        u64 r1 = Fn_71006B0D00((u64)v0);
        u32 m69;
        if ((((u32)r1 >> 0) & 1) == 0) {
            u32 v2 = (u32)At<u16>(a3, 0x0);
            u32 t2 = (u32)(v2 & 0x1u);
            u32 t3 = (u32)(t2 - 0x1u);
            m69 = t3;
        } else {
            u64 r2 = Fn_MaskedChildSet_Find(a1, (u64)v0);
            u32 m67;
            if (r2 == 0) {
                u32 v3 = (u32)At<u16>(a3, 0x0);
                u32 t4 = (u32)(v3 & 0x1u);
                u32 t5 = (u32)(t4 - 0x1u);
                m67 = t5;
            } else {
                u32 v4 = At<u32>((void*)r2, 0x10);
                u32 m65;
                if (v4 > 0x3u) {
                    u32 v5 = (u32)At<u16>(a3, 0x0);
                    u32 t6 = (u32)(v5 & 0x1u);
                    u32 t7 = (u32)(t6 - 0x1u);
                    m65 = t7;
                } else {
                    u32 m62;
                    switch (v4) {
                    case 0:
                        {
                            u32 v6 = (u32)At<u8>((void*)r2, 0x14);
                            u32 v7 = At<u32>(a3, 0x0);
                            u32 m18;
                            if (((v6 >> 1) & 1) == 0) {
                                u32 m6;  // cold
                                if (((v6 >> 0) & 1) == 0) {  // cold
                                    u32 m0;  // cold
                                    if (((v7 >> 2) & 1) == 0) {  // cold
                                        u32 v8 = (u32)At<u16>(a3, 0x0);  // cold
                                        u32 t8 = (u32)(v8 & 0x1u);  // cold
                                        u32 t9 = (u32)(t8 - 0x1u);  // cold
                                        m0 = t9;  // cold
                                    } else {
                                        m0 = 0x2;  // warm 1
                                    }
                                    m6 = m0;  // warm 1
                                } else {
                                    u32 m4;  // warm 1
                                    if (((v7 >> 5) & 1) == 0) {  // warm 1
                                        u32 m2;  // warm 1
                                        if (((v7 >> 2) & 1) == 0) {  // warm 1
                                            u32 v9 = (u32)At<u16>(a3, 0x0);  // warm 1
                                            u32 t10 = (u32)(v9 & 0x1u);  // warm 1
                                            u32 t11 = (u32)(t10 - 0x1u);  // warm 1
                                            m2 = t11;  // warm 1
                                        } else {
                                            m2 = 0x2;  // warm 1
                                        }
                                        m4 = m2;  // warm 1
                                    } else {
                                        m4 = 0x5;  // warm 1
                                    }
                                    m6 = m4;  // warm 1
                                }
                                m18 = m6;  // warm 1
                            } else {
                                u32 m16;
                                if (((v7 >> 8) & 1) == 0) {
                                    u32 m14;  // warm 1
                                    if (((v6 >> 0) & 1) == 0) {  // warm 1
                                        u32 m8;  // warm 1
                                        if (((v7 >> 2) & 1) == 0) {  // warm 1
                                            u32 v10 = (u32)At<u16>(a3, 0x0);  // warm 1
                                            u32 t12 = (u32)(v10 & 0x1u);  // warm 1
                                            u32 t13 = (u32)(t12 - 0x1u);  // warm 1
                                            m8 = t13;  // warm 1
                                        } else {
                                            m8 = 0x2;  // warm 1
                                        }
                                        m14 = m8;  // warm 1
                                    } else {
                                        u32 m12;  // warm 1
                                        if (((v7 >> 5) & 1) == 0) {  // warm 1
                                            u32 m10;  // warm 1
                                            if (((v7 >> 2) & 1) == 0) {  // warm 1
                                                u32 v11 = (u32)At<u16>(a3, 0x0);  // warm 1
                                                u32 t14 = (u32)(v11 & 0x1u);  // warm 1
                                                u32 t15 = (u32)(t14 - 0x1u);  // warm 1
                                                m10 = t15;  // warm 1
                                            } else {
                                                m10 = 0x2;  // warm 1
                                            }
                                            m12 = m10;  // warm 1
                                        } else {
                                            m12 = 0x5;  // warm 1
                                        }
                                        m14 = m12;  // warm 1
                                    }
                                    m16 = m14;  // warm 1
                                } else {
                                    m16 = 0x8;
                                }
                                m18 = m16;
                            }
                            m62 = m18;
                        }
                        break;
                    case 2:
                        {
                            u32 v12 = (u32)At<u8>((void*)r2, 0x14);
                            u32 v13 = At<u32>(a3, 0x0);
                            u32 m38;
                            if (((v12 >> 1) & 1) == 0) {
                                u32 m26;  // warm 1
                                if (((v12 >> 0) & 1) == 0) {  // warm 1
                                    u32 m20;  // warm 1
                                    if (((v13 >> 3) & 1) == 0) {  // warm 1
                                        u32 v14 = (u32)At<u16>(a3, 0x0);  // warm 1
                                        u32 t16 = (u32)(v14 & 0x1u);  // warm 1
                                        u32 t17 = (u32)(t16 - 0x1u);  // warm 1
                                        m20 = t17;  // warm 1
                                    } else {
                                        m20 = 0x3;  // warm 1
                                    }
                                    m26 = m20;  // warm 1
                                } else {
                                    u32 m24;  // warm 1
                                    if (((v13 >> 6) & 1) == 0) {  // warm 1
                                        u32 m22;  // warm 1
                                        if (((v13 >> 3) & 1) == 0) {  // warm 1
                                            u32 v15 = (u32)At<u16>(a3, 0x0);  // warm 1
                                            u32 t18 = (u32)(v15 & 0x1u);  // warm 1
                                            u32 t19 = (u32)(t18 - 0x1u);  // warm 1
                                            m22 = t19;  // warm 1
                                        } else {
                                            m22 = 0x3;  // warm 1
                                        }
                                        m24 = m22;  // warm 1
                                    } else {
                                        m24 = 0x6;  // warm 1
                                    }
                                    m26 = m24;  // warm 1
                                }
                                m38 = m26;  // warm 1
                            } else {
                                u32 m36;
                                if (((v13 >> 9) & 1) == 0) {
                                    u32 m34;  // warm 1
                                    if (((v12 >> 0) & 1) == 0) {  // warm 1
                                        u32 m28;  // warm 1
                                        if (((v13 >> 3) & 1) == 0) {  // warm 1
                                            u32 v16 = (u32)At<u16>(a3, 0x0);  // warm 1
                                            u32 t20 = (u32)(v16 & 0x1u);  // warm 1
                                            u32 t21 = (u32)(t20 - 0x1u);  // warm 1
                                            m28 = t21;  // warm 1
                                        } else {
                                            m28 = 0x3;  // warm 1
                                        }
                                        m34 = m28;  // warm 1
                                    } else {
                                        u32 m32;  // warm 1
                                        if (((v13 >> 6) & 1) == 0) {  // warm 1
                                            u32 m30;  // warm 1
                                            if (((v13 >> 3) & 1) == 0) {  // warm 1
                                                u32 v17 = (u32)At<u16>(a3, 0x0);  // warm 1
                                                u32 t22 = (u32)(v17 & 0x1u);  // warm 1
                                                u32 t23 = (u32)(t22 - 0x1u);  // warm 1
                                                m30 = t23;  // warm 1
                                            } else {
                                                m30 = 0x3;  // warm 1
                                            }
                                            m32 = m30;  // warm 1
                                        } else {
                                            m32 = 0x6;  // warm 1
                                        }
                                        m34 = m32;  // warm 1
                                    }
                                    m36 = m34;  // warm 1
                                } else {
                                    m36 = 0x9;
                                }
                                m38 = m36;
                            }
                            m62 = m38;
                        }
                        break;
                    case 1:
                        {
                            u32 v18 = (u32)At<u8>((void*)r2, 0x14);
                            u32 v19 = At<u32>(a3, 0x0);
                            u32 m58;
                            if (((v18 >> 1) & 1) == 0) {
                                u32 m46;  // warm 1
                                if (((v18 >> 0) & 1) == 0) {  // warm 1
                                    u32 m40;  // warm 1
                                    if (((v19 >> 4) & 1) == 0) {  // warm 1
                                        u32 v20 = (u32)At<u16>(a3, 0x0);  // warm 1
                                        u32 t24 = (u32)(v20 & 0x1u);  // warm 1
                                        u32 t25 = (u32)(t24 - 0x1u);  // warm 1
                                        m40 = t25;  // warm 1
                                    } else {
                                        m40 = 0x4;  // warm 1
                                    }
                                    m46 = m40;  // warm 1
                                } else {
                                    u32 m44;  // warm 1
                                    if (((v19 >> 7) & 1) == 0) {  // warm 1
                                        u32 m42;  // warm 1
                                        if (((v19 >> 4) & 1) == 0) {  // warm 1
                                            u32 v21 = (u32)At<u16>(a3, 0x0);  // warm 1
                                            u32 t26 = (u32)(v21 & 0x1u);  // warm 1
                                            u32 t27 = (u32)(t26 - 0x1u);  // warm 1
                                            m42 = t27;  // warm 1
                                        } else {
                                            m42 = 0x4;  // warm 1
                                        }
                                        m44 = m42;  // warm 1
                                    } else {
                                        m44 = 0x7;  // warm 1
                                    }
                                    m46 = m44;  // warm 1
                                }
                                m58 = m46;  // warm 1
                            } else {
                                u32 m56;
                                if (((v19 >> 10) & 1) == 0) {
                                    u32 m54;  // warm 1
                                    if (((v18 >> 0) & 1) == 0) {  // warm 1
                                        u32 m48;  // warm 1
                                        if (((v19 >> 4) & 1) == 0) {  // warm 1
                                            u32 v22 = (u32)At<u16>(a3, 0x0);  // warm 1
                                            u32 t28 = (u32)(v22 & 0x1u);  // warm 1
                                            u32 t29 = (u32)(t28 - 0x1u);  // warm 1
                                            m48 = t29;  // warm 1
                                        } else {
                                            m48 = 0x4;  // warm 1
                                        }
                                        m54 = m48;  // warm 1
                                    } else {
                                        u32 m52;  // warm 1
                                        if (((v19 >> 7) & 1) == 0) {  // warm 1
                                            u32 m50;  // warm 1
                                            if (((v19 >> 4) & 1) == 0) {  // warm 1
                                                u32 v23 = (u32)At<u16>(a3, 0x0);  // warm 1
                                                u32 t30 = (u32)(v23 & 0x1u);  // warm 1
                                                u32 t31 = (u32)(t30 - 0x1u);  // warm 1
                                                m50 = t31;  // warm 1
                                            } else {
                                                m50 = 0x4;  // warm 1
                                            }
                                            m52 = m50;  // warm 1
                                        } else {
                                            m52 = 0x7;  // warm 1
                                        }
                                        m54 = m52;  // warm 1
                                    }
                                    m56 = m54;  // warm 1
                                } else {
                                    m56 = 0xA;
                                }
                                m58 = m56;
                            }
                            m62 = m58;
                        }
                        break;
                    case 3:
                        {
                            u32 v24 = (u32)At<u8>(a3, 0x0);
                            u32 m60;
                            if (((v24 >> 1) & 1) != 0) {
                                m60 = 0x1;  // warm 1
                            } else {
                                u32 v25 = (u32)At<u16>(a3, 0x0);
                                u32 t32 = (u32)(v25 & 0x1u);
                                u32 t33 = (u32)(t32 - 0x1u);
                                m60 = t33;
                            }
                            m62 = m60;
                        }
                        break;
                    }
                    m65 = m62;
                }
                m67 = m65;
            }
            m69 = m67;
        }
        m72 = m69;
    }
    return m72;
}
