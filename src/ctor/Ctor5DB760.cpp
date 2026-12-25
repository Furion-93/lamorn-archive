// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE600[] __asm__("g_71013BE600") __attribute__((aligned(8)));
extern u8 G_71013BED4C[] __asm__("g_71013BED4C") __attribute__((aligned(4)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_FindLinkedRecord(u64, void*) __asm__("_Z16FindLinkedRecordPK9ParamUserP11EntityWorld");

struct Obj5DB760 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x18C];
    f32 mUnk1B4;  // 0x1B4
    f32 mUnk1B8;  // 0x1B8
    f32 mUnk1BC;  // 0x1BC
};

u64 Fn_71005DB760(Obj5DB760* self, u8* a1, u64 a2, f32 f0) __asm__("Fn_71005DB760");

// 0x71005DB760
u64 Fn_71005DB760(Obj5DB760* self, u8* a1, u64 a2, f32 f0) {
    u64 m189;
    if ((u32)((u32)a2 + 0x1u) == 0) {
        m189 = 0x0;
    } else {
        u64 t0 = (u64)((u64)a2 & 0x1FFFFull);
        u64 t1 = (u64)((u64)((u64)a1 + 0x570160) + (t0 << 4));
        u64 v0 = At<u64>((void*)t1, 0x0);
        u64 m180;
        if (v0 == 0) {
            m180 = 0x0;
        } else {
            u32 v1 = At<u32>((void*)v0, 0x18);
            u64 m171;
            if (v1 != (u32)a2) {
                m171 = 0x0;
            } else {
                u32 v2 = (u32)At<u8>((void*)v0, 0x1C);
                u32 t2 = (u32)(v2 & 0x6u);
                u64 m162;
                if (t2 != 0x2u) {
                    m162 = 0x0;
                } else {
                    u64 v3 = At<u64>((void*)v0, 0x0);
                    u64 v4 = self->mUnk20;
                    u64 v5 = At<u64>((void*)v3, 0x10);
                    u32 r0 = ((u32 (*)(u64))v5)(v0);
                    u64 m153;
                    if (r0 != 0x3F341A94u) {
                        m153 = 0x0;
                    } else {
                        u64 v6 = At<u64>((void*)v0, 0x30);
                        u32 v7 = (u32)At<u8>((void*)v6, 0x8);
                        u64 m144;
                        if (v7 == 0) {
                            m144 = 0x0;
                        } else {
                            u64 v8 = At<u64>((void*)v4, 0xF0);
                            u64 v9 = (u64)(s32)At<u32>((void*)v4, 0xE8);
                            u64 m9;
                            if ((u32)v9 == 0) {
                                u64 t3 = (u64)(v8 + (v9 << 2));
                                u64 m0;
                                if (v8 == t3) {
                                    m0 = (u64)(u64)G_71013CE3C0;  // cold
                                } else {
                                    u64 v10 = At<u64>((void*)v4, 0xB0);
                                    u64 t4 = (u64)(v8 - v8);
                                    u64 t5 = (u64)(v10 + t4);
                                    m0 = t5;
                                }
                                m9 = m0;
                            } else {
                                u64 t6 = (u64)(v9 << 2);
                                u64 m3;
                                u64 l0 = v8;
                                u64 l1 = t6;
                                for (;;) {
                                    u64 t10 = (u64)(l1 - 0x4ull);
                                    u64 nl0 = (u64)((u64)l0 + 0x4);
                                    u32 v11 = At<u32>((void*)l0, 0x0);
                                    if (v11 == 0x9007569Fu) {
                                        u64 t7 = (u64)(v8 + (v9 << 2));
                                        if (l0 == t7) {
                                            m3 = (u64)(u64)G_71013CE3C0;  // cold
                                            break;
                                        } else {
                                            u64 v12 = At<u64>((void*)v4, 0xB0);
                                            u64 t8 = (u64)(l0 - v8);
                                            u64 t9 = (u64)(v12 + t8);
                                            m3 = t9;
                                            break;
                                        }
                                    } else {
                                        if (l1 != 0x4ull) {
                                            u64 nl1 = t10;
                                            l0 = nl0;
                                            l1 = nl1;
                                            continue;
                                        } else {
                                            m3 = (u64)(u64)G_71013CE3C0;
                                            break;
                                        }
                                    }
                                }
                                m9 = m3;
                            }
                            u32 v13 = At<u32>((void*)m9, 0x0);
                            u64 m135;
                            if ((u32)(v13 + 0x1u) == 0) {
                                m135 = 0x0;
                            } else {
                                u64 t11 = (u64)((u64)v13 & 0x1FFFFull);
                                u64 t13 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t11];
                                u64 v14 = At<u64>((void*)t13, 0x0);
                                u64 m127;
                                if (v14 == 0) {
                                    m127 = 0x0;
                                } else {
                                    u32 v15 = At<u32>((void*)v14, 0x18);
                                    u64 m119;
                                    if (v15 != v13) {
                                        m119 = 0x0;
                                    } else {
                                        u32 v16 = (u32)At<u8>((void*)v14, 0x1C);
                                        u32 t14 = (u32)(v16 & 0x6u);
                                        u64 m111;
                                        if (t14 != 0x2u) {
                                            m111 = 0x0;
                                        } else {
                                            u64 v17 = At<u64>((void*)v14, 0x0);
                                            u64 v18 = At<u64>((void*)v17, 0x10);
                                            u32 r1 = ((u32 (*)(u64))v18)(v14);
                                            u64 m103;
                                            if (r1 != 0x9007569Fu) {
                                                m103 = 0x0;
                                            } else {
                                                u64 v19 = At<u64>((void*)v14, 0x0);
                                                u64 v20 = At<u64>((void*)v19, 0x10);
                                                u32 r2 = ((u32 (*)(u64))v20)(v14);
                                                u64 m95;
                                                if (r2 != 0x9007569Fu) {
                                                    m95 = 0x0;
                                                } else {
                                                    u64 r3 = Fn_FindLinkedRecord(v14, a1);
                                                    u64 m87;
                                                    if (r3 == 0) {
                                                        m87 = r3;
                                                    } else {
                                                        u64 v21 = At<u64>((void*)t1, 0x0);
                                                        u32 m80;
                                                        if (v21 == 0) {
                                                            m80 = 0x0;
                                                        } else {
                                                            u32 v22 = At<u32>((void*)v21, 0x18);
                                                            u32 m73;
                                                            if (v22 != (u32)a2) {
                                                                m73 = 0x0;
                                                            } else {
                                                                u32 v23 = (u32)At<u8>((void*)v21, 0x1C);
                                                                u32 t15 = (u32)(v23 & 0x6u);
                                                                u32 m66;
                                                                if (t15 != 0x2u) {
                                                                    m66 = 0x0;
                                                                } else {
                                                                    u64 v24 = At<u64>((void*)v21, 0x0);
                                                                    u64 v25 = At<u64>((void*)v24, 0x10);
                                                                    u32 r4 = ((u32 (*)(u64))v25)(v21);
                                                                    u32 m59;
                                                                    if (r4 != 0x3F341A94u) {
                                                                        m59 = 0x0;
                                                                    } else {
                                                                        u32 v26 = At<u32>((void*)v21, 0x90);
                                                                        u32 m51;
                                                                        if ((u32)(v26 + 0x1u) == 0) {
                                                                            m51 = 0x0;
                                                                        } else {
                                                                            u64 t16 = (u64)((u64)v26 & 0x1FFFFull);
                                                                            u64 t18 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t16];
                                                                            u64 v27 = At<u64>((void*)t18, 0x0);
                                                                            u32 m44;
                                                                            if (v27 == 0) {
                                                                                m44 = 0x0;
                                                                            } else {
                                                                                u32 v28 = At<u32>((void*)v27, 0x18);
                                                                                u32 m37;
                                                                                if (v28 != v26) {
                                                                                    m37 = 0x0;
                                                                                } else {
                                                                                    u32 v29 = (u32)At<u8>((void*)v27, 0x1C);
                                                                                    u32 t19 = (u32)(v29 & 0x6u);
                                                                                    u32 m30;
                                                                                    if (t19 != 0x2u) {
                                                                                        m30 = 0x0;
                                                                                    } else {
                                                                                        u64 v30 = At<u64>((void*)v27, 0x0);
                                                                                        u64 v31 = At<u64>((void*)v30, 0x10);
                                                                                        u32 r5 = ((u32 (*)(u64))v31)(v27);
                                                                                        u32 m24;
                                                                                        if (r5 != 0xF0240D23u) {
                                                                                            m24 = 0x0;
                                                                                        } else {
                                                                                            f32 v32 = self->mUnk1B4;
                                                                                            f32 v33 = self->mUnk1B8;
                                                                                            [[gnu::nodebug]] f32 t20 = v33 * v33;
                                                                                            f32 t21 = __builtin_elementwise_fma(v32, v32, t20);
                                                                                            f32 v34 = At<f32>(G_71013BE600, 0);
                                                                                            u32 m20;
                                                                                            if (t21 >= v34) {
                                                                                                f32 t22 = __builtin_fabsf(f0);  // cold
                                                                                                f32 v35 = At<f32>(G_71013BED4C, 0);  // cold
                                                                                                u32 m17;  // cold
                                                                                                if (!(t22 < v35)) {  // cold
                                                                                                    f32 v36 = At<f32>((void*)v27, 0x168);  // cold
                                                                                                    f32 t23 = __builtin_fabsf(f0 - v36);  // cold
                                                                                                    u32 m14;  // cold
                                                                                                    if (!(t23 < v35)) {  // cold
                                                                                                        m14 = 0x0;  // cold
                                                                                                    } else {
                                                                                                        f32 v37 = self->mUnk1BC;  // cold
                                                                                                        u32 t24 = (u32)((v37 > 0.0f) ? 1 : 0);  // cold
                                                                                                        m14 = t24;  // cold
                                                                                                    }
                                                                                                    m17 = m14;  // cold
                                                                                                } else {
                                                                                                    f32 v38 = self->mUnk1BC;  // cold
                                                                                                    u32 t25 = (u32)((v38 < 0.0f) ? 1 : 0);  // cold
                                                                                                    m17 = t25;  // cold
                                                                                                }
                                                                                                m20 = m17;  // cold
                                                                                            } else {
                                                                                                m20 = 0x0;
                                                                                            }
                                                                                            m24 = m20;
                                                                                        }
                                                                                        m30 = m24;
                                                                                    }
                                                                                    m37 = m30;
                                                                                }
                                                                                m44 = m37;
                                                                            }
                                                                            m51 = m44;
                                                                        }
                                                                        m59 = m51;
                                                                    }
                                                                    m66 = m59;
                                                                }
                                                                m73 = m66;
                                                            }
                                                            m80 = m73;
                                                        }
                                                        m87 = (u64)m80;
                                                    }
                                                    m95 = m87;
                                                }
                                                m103 = m95;
                                            }
                                            m111 = m103;
                                        }
                                        m119 = m111;
                                    }
                                    m127 = m119;
                                }
                                m135 = m127;
                            }
                            m144 = m135;
                        }
                        m153 = m144;
                    }
                    m162 = m153;
                }
                m171 = m162;
            }
            m180 = m171;
        }
        m189 = m180;
    }
    return m189;
}
