// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71017BDB00[] __asm__("g_71017BDB00");
u64 Fn_710008307C(void*, void*, u64, void*) __asm__("Fn_710008307C");
u64 Fn_7100306640(void*, void*, u64) __asm__("Fn_7100306640");
u64 Fn_FlaggedKeyTable_IsFlagged(u64, void*) __asm__("_ZNK15FlaggedKeyTable9IsFlaggedERKj");
u64 Fn_IsIdle2E794C(u64) __asm__("_Z12IsIdle2E794CPK11State2E794C");

struct Obj2FDF2C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xB0];
    u8 mUnkE8;  // 0xE8
    u8 mPadE9[0x4];
    u8 mUnkED;  // 0xED
};

u32 Init2FDF2C(Obj2FDF2C* self, u8* a1, u64 a2, u8* a3);

// 0x71002FDF2C
u32 Init2FDF2C(Obj2FDF2C* self, u8* a1, u64 a2, u8* a3) {
    alignas(16) u8 frame[0x10];
    u64 v0 = At<u64>(a3, 0x20);
    At<void*>(frame, 0x0) = G_71017BDB00;
    u32 v1 = (u32)At<u16>((void*)v0, 0x8C);
    u32 v2 = At<u32>((void*)v0, 0x18);
    At<u32>(frame, 0x8) = v2;
    u32 t0 = (u32)(((u32)(v1 & 0x80u) == 0) ? 1 : 0);
    u64 r0 = Fn_710008307C(self, (u8*)a1 + 0x38, 0xBEE3A6A4, (frame + 0x0));
    u64 v3 = self->mUnk20;
    u64 v4 = At<u64>((void*)v3, 0xF0);
    u64 v5 = (u64)(s32)At<u32>((void*)v3, 0xE8);
    u64 m11;
    if ((u32)v5 == 0) {
        u64 t1 = (u64)(v4 + (v5 << 2));
        u64 m0;
        if (v4 == t1) {
            m0 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v6 = At<u64>((void*)v3, 0xB0);
            u64 t2 = (u64)(v4 - v4);
            u64 t3 = (u64)(v6 + t2);
            m0 = t3;
        }
        m11 = m0;
    } else {
        u64 t4 = (u64)(v5 << 2);
        u64 m4;
        u64 l0 = v4;
        u64 l1 = t4;
        for (;;) {
            u32 v7 = At<u32>((void*)l0, 0x0);
            if (v7 == 0x81519976u) {
                u64 t5 = (u64)(v4 + (v5 << 2));
                if (l0 == t5) {
                    m4 = (u64)(u64)G_71013CE3C0;  // warm 1
                    break;
                } else {
                    u64 v8 = At<u64>((void*)v3, 0xB0);
                    u64 t6 = (u64)(l0 - v4);
                    u64 t7 = (u64)(v8 + t6);
                    m4 = t7;
                    break;
                }
            } else {
                u64 t8 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x4);
                    u64 nl1 = t8;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m4 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m11 = m4;
    }
    u32 v9 = At<u32>((void*)m11, 0x0);
    u32 m263;
    u32 m261;
    if ((u32)(v9 + 0x1u) != 0) {
        u64 t9 = (u64)((u64)v9 & 0x1FFFFull);  // warm 2
        u64 t10 = (u64)((u64)(u64)a1 + (t9 << 4));  // warm 2
        u64 t11 = (u64)((u8*)t10) + 0x570160ull;  // warm 2
        u64 v10 = At<u64>((void*)t11, 0x0);  // warm 2
        u32 m222;  // warm 2
        u32 m220;  // warm 2
        if (v10 == 0) {  // warm 2
            u64 v11 = self->mUnk20;  // warm 2
            u64 v12 = At<u64>((void*)v11, 0xF0);  // warm 2
            u64 v13 = (u64)(s32)At<u32>((void*)v11, 0xE8);  // warm 2
            u64 m26;  // warm 2
            if ((u32)v13 == 0) {  // warm 2
                u64 t12 = (u64)(v12 + (v13 << 2));  // warm 2
                u64 m15;  // warm 2
                if (v12 == t12) {  // warm 2
                    m15 = (u64)(u64)G_71013CE3C0;  // warm 2
                } else {
                    u64 v14 = At<u64>((void*)v11, 0xB0);  // warm 3
                    u64 t13 = (u64)(v12 - v12);  // warm 3
                    u64 t14 = (u64)(v14 + t13);  // warm 3
                    m15 = t14;  // warm 3
                }
                m26 = m15;  // warm 4
            } else {
                u64 t15 = (u64)(v13 << 2);  // warm 5
                u64 m19;  // warm 5
                u64 l2 = v12;  // warm 5
                u64 l3 = t15;  // warm 5
                for (;;) {  // warm 5
                    u32 v15 = At<u32>((void*)l2, 0x0);  // warm 5
                    if (v15 == 0xC0AF4F1Du) {  // warm 5
                        u64 t16 = (u64)(v12 + (v13 << 2));  // warm 5
                        if (l2 == t16) {  // warm 5
                            m19 = (u64)(u64)G_71013CE3C0;  // warm 5
                            break;
                        } else {
                            u64 v16 = At<u64>((void*)v11, 0xB0);  // warm 6
                            u64 t17 = (u64)(l2 - v12);  // warm 6
                            u64 t18 = (u64)(v16 + t17);  // warm 6
                            m19 = t18;  // warm 6
                            break;
                        }
                    } else {
                        u64 t19 = (u64)(l3 - 0x4ull);  // warm 7
                        if (l3 != 0x4ull) {  // warm 7
                            u64 nl2 = (u64)((u64)l2 + 0x4);  // warm 7
                            u64 nl3 = t19;  // warm 7
                            l2 = nl2;  // warm 7
                            l3 = nl3;  // warm 7
                            continue;
                        } else {
                            m19 = (u64)(u64)G_71013CE3C0;  // warm 8
                            break;
                        }
                    }
                }
                m26 = m19;  // warm 9
            }
            u32 v17 = At<u32>((void*)m26, 0x0);  // warm 10
            u32 m49;  // warm 10
            u32 m48;  // warm 10
            if ((u32)(v17 + 0x1u) == 0) {  // warm 10
                m49 = 0x0;  // warm 10
                m48 = 0x0;  // warm 10
            } else {
                u64 v18 = self->mUnk30;  // warm 11
                u32 v19 = (u32)At<u8>((void*)v18, 0x10);  // warm 11
                u64 m30;  // warm 11
                u32 m32;  // warm 11
                if (v19 == 0) {  // warm 11
                    u64 r1 = Fn_7100306640(a1, self, (u64)v17);  // warm 11
                    m30 = r1;  // warm 11
                    m32 = (u32)r1;  // warm 11
                } else {
                    m30 = r0;  // warm 12
                    m32 = 0x0;  // warm 12
                }
                u64 t20 = (u64)((u64)v17 & 0x1FFFFull);  // warm 13
                u64 t21 = (u64)((u64)(u64)a1 + (t20 << 4));  // warm 13
                u64 t22 = (u64)((u8*)t21) + 0x570160ull;  // warm 13
                u64 v20 = At<u64>((void*)t22, 0x0);  // warm 13
                u32 m44;  // warm 13
                u64 m42;  // warm 13
                if (v20 == 0) {  // warm 13
                    m44 = 0x0;  // warm 13
                    m42 = m30;  // warm 13
                } else {
                    u32 v21 = At<u32>((void*)v20, 0x18);  // warm 14
                    u32 m41;  // warm 14
                    u64 m39;  // warm 14
                    if (v21 != v17) {  // warm 14
                        m41 = 0x0;  // warm 14
                        m39 = m30;  // warm 14
                    } else {
                        u32 v22 = (u32)At<u8>((void*)v20, 0x1C);  // warm 15
                        u32 t23 = (u32)(v22 & 0x6u);  // warm 15
                        u32 m38;  // warm 15
                        u64 m36;  // warm 15
                        if (t23 != 0x2u) {  // warm 15
                            m38 = 0x0;  // warm 15
                            m36 = m30;  // warm 15
                        } else {
                            u64 v23 = At<u64>((void*)v20, 0x0);  // warm 16
                            u64 v24 = At<u64>((void*)v23, 0x10);  // warm 16
                            u64 r2 = ((u64 (*)(u64))v24)(v20);  // warm 16
                            u32 m35;  // warm 16
                            u64 m33;  // warm 16
                            if ((u32)r2 != 0xC0AF4F1Du) {  // warm 16
                                m35 = 0x0;  // warm 16
                                m33 = r2;  // warm 16
                            } else {
                                u64 v25 = At<u64>((void*)v20, 0x30);  // warm 17
                                u64 r3 = Fn_FlaggedKeyTable_IsFlagged(v20, (u8*)v25 + 0xA4);  // warm 17
                                m35 = 0x1;  // warm 17
                                m33 = r3;  // warm 17
                            }
                            m38 = m35;  // warm 18
                            m36 = m33;  // warm 18
                        }
                        m41 = m38;  // warm 19
                        m39 = m36;  // warm 19
                    }
                    m44 = m41;  // warm 20
                    m42 = m39;  // warm 20
                }
                u32 t24 = (u32)(m44 & (u32)m42);  // warm 21
                m49 = t24;  // warm 21
                m48 = m32;  // warm 21
            }
            m222 = m49;  // warm 22
            m220 = m48;  // warm 22
        } else {
            u32 v26 = At<u32>((void*)v10, 0x18);  // warm 23
            u32 m216;  // warm 23
            u32 m214;  // warm 23
            if (v26 != v9) {  // warm 23
                u64 v27 = self->mUnk20;  // warm 23
                u64 v28 = At<u64>((void*)v27, 0xF0);  // warm 23
                u64 v29 = (u64)(s32)At<u32>((void*)v27, 0xE8);  // warm 23
                u64 m61;  // warm 23
                if ((u32)v29 == 0) {  // warm 23
                    u64 t25 = (u64)(v28 + (v29 << 2));  // warm 23
                    u64 m50;  // warm 23
                    if (v28 == t25) {  // warm 23
                        m50 = (u64)(u64)G_71013CE3C0;  // warm 23
                    } else {
                        u64 v30 = At<u64>((void*)v27, 0xB0);  // warm 24
                        u64 t26 = (u64)(v28 - v28);  // warm 24
                        u64 t27 = (u64)(v30 + t26);  // warm 24
                        m50 = t27;  // warm 24
                    }
                    m61 = m50;  // warm 25
                } else {
                    u64 t28 = (u64)(v29 << 2);  // warm 26
                    u64 m54;  // warm 26
                    u64 l4 = v28;  // warm 26
                    u64 l5 = t28;  // warm 26
                    for (;;) {  // warm 26
                        u32 v31 = At<u32>((void*)l4, 0x0);  // warm 26
                        if (v31 == 0xC0AF4F1Du) {  // warm 26
                            u64 t29 = (u64)(v28 + (v29 << 2));  // warm 26
                            if (l4 == t29) {  // warm 26
                                m54 = (u64)(u64)G_71013CE3C0;  // warm 26
                                break;
                            } else {
                                u64 v32 = At<u64>((void*)v27, 0xB0);  // warm 27
                                u64 t30 = (u64)(l4 - v28);  // warm 27
                                u64 t31 = (u64)(v32 + t30);  // warm 27
                                m54 = t31;  // warm 27
                                break;
                            }
                        } else {
                            u64 t32 = (u64)(l5 - 0x4ull);  // warm 28
                            if (l5 != 0x4ull) {  // warm 28
                                u64 nl4 = (u64)((u64)l4 + 0x4);  // warm 28
                                u64 nl5 = t32;  // warm 28
                                l4 = nl4;  // warm 28
                                l5 = nl5;  // warm 28
                                continue;
                            } else {
                                m54 = (u64)(u64)G_71013CE3C0;  // warm 29
                                break;
                            }
                        }
                    }
                    m61 = m54;  // warm 30
                }
                u32 v33 = At<u32>((void*)m61, 0x0);  // warm 31
                u32 m84;  // warm 31
                u32 m83;  // warm 31
                if ((u32)(v33 + 0x1u) == 0) {  // warm 31
                    m84 = 0x0;  // warm 31
                    m83 = 0x0;  // warm 31
                } else {
                    u64 v34 = self->mUnk30;  // warm 32
                    u32 v35 = (u32)At<u8>((void*)v34, 0x10);  // warm 32
                    u64 m65;  // warm 32
                    u32 m67;  // warm 32
                    if (v35 == 0) {  // warm 32
                        u64 r4 = Fn_7100306640(a1, self, (u64)v33);  // warm 32
                        m65 = r4;  // warm 32
                        m67 = (u32)r4;  // warm 32
                    } else {
                        m65 = r0;  // warm 33
                        m67 = 0x0;  // warm 33
                    }
                    u64 t33 = (u64)((u64)v33 & 0x1FFFFull);  // warm 34
                    u64 t34 = (u64)((u64)(u64)a1 + (t33 << 4));  // warm 34
                    u64 t35 = (u64)((u8*)t34) + 0x570160ull;  // warm 34
                    u64 v36 = At<u64>((void*)t35, 0x0);  // warm 34
                    u32 m79;  // warm 34
                    u64 m77;  // warm 34
                    if (v36 == 0) {  // warm 34
                        m79 = 0x0;  // warm 34
                        m77 = m65;  // warm 34
                    } else {
                        u32 v37 = At<u32>((void*)v36, 0x18);  // warm 35
                        u32 m76;  // warm 35
                        u64 m74;  // warm 35
                        if (v37 != v33) {  // warm 35
                            m76 = 0x0;  // warm 35
                            m74 = m65;  // warm 35
                        } else {
                            u32 v38 = (u32)At<u8>((void*)v36, 0x1C);  // warm 36
                            u32 t36 = (u32)(v38 & 0x6u);  // warm 36
                            u32 m73;  // warm 36
                            u64 m71;  // warm 36
                            if (t36 != 0x2u) {  // warm 36
                                m73 = 0x0;  // warm 36
                                m71 = m65;  // warm 36
                            } else {
                                u64 v39 = At<u64>((void*)v36, 0x0);  // warm 37
                                u64 v40 = At<u64>((void*)v39, 0x10);  // warm 37
                                u64 r5 = ((u64 (*)(u64))v40)(v36);  // warm 37
                                u32 m70;  // warm 37
                                u64 m68;  // warm 37
                                if ((u32)r5 != 0xC0AF4F1Du) {  // warm 37
                                    m70 = 0x0;  // warm 37
                                    m68 = r5;  // warm 37
                                } else {
                                    u64 v41 = At<u64>((void*)v36, 0x30);  // warm 38
                                    u64 r6 = Fn_FlaggedKeyTable_IsFlagged(v36, (u8*)v41 + 0xA4);  // warm 38
                                    m70 = 0x1;  // warm 38
                                    m68 = r6;  // warm 38
                                }
                                m73 = m70;  // warm 39
                                m71 = m68;  // warm 39
                            }
                            m76 = m73;  // warm 40
                            m74 = m71;  // warm 40
                        }
                        m79 = m76;  // warm 41
                        m77 = m74;  // warm 41
                    }
                    u32 t37 = (u32)(m79 & (u32)m77);  // warm 42
                    m84 = t37;  // warm 42
                    m83 = m67;  // warm 42
                }
                m216 = m84;  // warm 43
                m214 = m83;  // warm 43
            } else {
                u32 v42 = (u32)At<u8>((void*)v10, 0x1C);  // warm 44
                u32 t38 = (u32)(v42 & 0x6u);  // warm 44
                u32 m210;  // warm 44
                u32 m208;  // warm 44
                if (t38 != 0x2u) {  // warm 44
                    u64 v43 = self->mUnk20;  // warm 44
                    u64 v44 = At<u64>((void*)v43, 0xF0);  // warm 44
                    u64 v45 = (u64)(s32)At<u32>((void*)v43, 0xE8);  // warm 44
                    u64 m96;  // warm 44
                    if ((u32)v45 == 0) {  // warm 44
                        u64 t39 = (u64)(v44 + (v45 << 2));  // warm 44
                        u64 m85;  // warm 44
                        if (v44 == t39) {  // warm 44
                            m85 = (u64)(u64)G_71013CE3C0;  // warm 44
                        } else {
                            u64 v46 = At<u64>((void*)v43, 0xB0);  // warm 45
                            u64 t40 = (u64)(v44 - v44);  // warm 45
                            u64 t41 = (u64)(v46 + t40);  // warm 45
                            m85 = t41;  // warm 45
                        }
                        m96 = m85;  // warm 46
                    } else {
                        u64 t42 = (u64)(v45 << 2);  // warm 47
                        u64 m89;  // warm 47
                        u64 l6 = v44;  // warm 47
                        u64 l7 = t42;  // warm 47
                        for (;;) {  // warm 47
                            u32 v47 = At<u32>((void*)l6, 0x0);  // warm 47
                            if (v47 == 0xC0AF4F1Du) {  // warm 47
                                u64 t43 = (u64)(v44 + (v45 << 2));  // warm 47
                                if (l6 == t43) {  // warm 47
                                    m89 = (u64)(u64)G_71013CE3C0;  // warm 47
                                    break;
                                } else {
                                    u64 v48 = At<u64>((void*)v43, 0xB0);  // warm 48
                                    u64 t44 = (u64)(l6 - v44);  // warm 48
                                    u64 t45 = (u64)(v48 + t44);  // warm 48
                                    m89 = t45;  // warm 48
                                    break;
                                }
                            } else {
                                u64 t46 = (u64)(l7 - 0x4ull);  // warm 49
                                if (l7 != 0x4ull) {  // warm 49
                                    u64 nl6 = (u64)((u64)l6 + 0x4);  // warm 49
                                    u64 nl7 = t46;  // warm 49
                                    l6 = nl6;  // warm 49
                                    l7 = nl7;  // warm 49
                                    continue;
                                } else {
                                    m89 = (u64)(u64)G_71013CE3C0;  // warm 50
                                    break;
                                }
                            }
                        }
                        m96 = m89;  // warm 51
                    }
                    u32 v49 = At<u32>((void*)m96, 0x0);  // warm 52
                    u32 m119;  // warm 52
                    u32 m118;  // warm 52
                    if ((u32)(v49 + 0x1u) == 0) {  // warm 52
                        m119 = 0x0;  // warm 52
                        m118 = 0x0;  // warm 52
                    } else {
                        u64 v50 = self->mUnk30;  // warm 53
                        u32 v51 = (u32)At<u8>((void*)v50, 0x10);  // warm 53
                        u64 m100;  // warm 53
                        u32 m102;  // warm 53
                        if (v51 == 0) {  // warm 53
                            u64 r7 = Fn_7100306640(a1, self, (u64)v49);  // warm 53
                            m100 = r7;  // warm 53
                            m102 = (u32)r7;  // warm 53
                        } else {
                            m100 = r0;  // warm 54
                            m102 = 0x0;  // warm 54
                        }
                        u64 t47 = (u64)((u64)v49 & 0x1FFFFull);  // warm 55
                        u64 t48 = (u64)((u64)(u64)a1 + (t47 << 4));  // warm 55
                        u64 t49 = (u64)((u8*)t48) + 0x570160ull;  // warm 55
                        u64 v52 = At<u64>((void*)t49, 0x0);  // warm 55
                        u32 m114;  // warm 55
                        u64 m112;  // warm 55
                        if (v52 == 0) {  // warm 55
                            m114 = 0x0;  // warm 55
                            m112 = m100;  // warm 55
                        } else {
                            u32 v53 = At<u32>((void*)v52, 0x18);  // warm 56
                            u32 m111;  // warm 56
                            u64 m109;  // warm 56
                            if (v53 != v49) {  // warm 56
                                m111 = 0x0;  // warm 56
                                m109 = m100;  // warm 56
                            } else {
                                u32 v54 = (u32)At<u8>((void*)v52, 0x1C);  // warm 57
                                u32 t50 = (u32)(v54 & 0x6u);  // warm 57
                                u32 m108;  // warm 57
                                u64 m106;  // warm 57
                                if (t50 != 0x2u) {  // warm 57
                                    m108 = 0x0;  // warm 57
                                    m106 = m100;  // warm 57
                                } else {
                                    u64 v55 = At<u64>((void*)v52, 0x0);  // warm 58
                                    u64 v56 = At<u64>((void*)v55, 0x10);  // warm 58
                                    u64 r8 = ((u64 (*)(u64))v56)(v52);  // warm 58
                                    u32 m105;  // warm 58
                                    u64 m103;  // warm 58
                                    if ((u32)r8 != 0xC0AF4F1Du) {  // warm 58
                                        m105 = 0x0;  // warm 58
                                        m103 = r8;  // warm 58
                                    } else {
                                        u64 v57 = At<u64>((void*)v52, 0x30);  // warm 59
                                        u64 r9 = Fn_FlaggedKeyTable_IsFlagged(v52, (u8*)v57 + 0xA4);  // warm 59
                                        m105 = 0x1;  // warm 59
                                        m103 = r9;  // warm 59
                                    }
                                    m108 = m105;  // warm 60
                                    m106 = m103;  // warm 60
                                }
                                m111 = m108;  // warm 61
                                m109 = m106;  // warm 61
                            }
                            m114 = m111;  // warm 62
                            m112 = m109;  // warm 62
                        }
                        u32 t51 = (u32)(m114 & (u32)m112);  // warm 63
                        m119 = t51;  // warm 63
                        m118 = m102;  // warm 63
                    }
                    m210 = m119;  // warm 64
                    m208 = m118;  // warm 64
                } else {
                    u64 v58 = At<u64>((void*)v10, 0x0);  // warm 65
                    u64 v59 = At<u64>((void*)v58, 0x10);  // warm 65
                    u64 r10 = ((u64 (*)(u64))v59)(v10);  // warm 65
                    u32 m204;  // warm 65
                    u32 m202;  // warm 65
                    if ((u32)r10 != 0x81519976u) {  // warm 65
                        u64 v60 = self->mUnk20;  // warm 65
                        u64 v61 = At<u64>((void*)v60, 0xF0);  // warm 65
                        u64 v62 = (u64)(s32)At<u32>((void*)v60, 0xE8);  // warm 65
                        u64 m131;  // warm 65
                        if ((u32)v62 == 0) {  // warm 65
                            u64 t52 = (u64)(v61 + (v62 << 2));  // warm 65
                            u64 m120;  // warm 65
                            if (v61 == t52) {  // warm 65
                                m120 = (u64)(u64)G_71013CE3C0;  // warm 65
                            } else {
                                u64 v63 = At<u64>((void*)v60, 0xB0);  // warm 66
                                u64 t53 = (u64)(v61 - v61);  // warm 66
                                u64 t54 = (u64)(v63 + t53);  // warm 66
                                m120 = t54;  // warm 66
                            }
                            m131 = m120;  // warm 67
                        } else {
                            u64 t55 = (u64)(v62 << 2);  // warm 68
                            u64 m124;  // warm 68
                            u64 l8 = v61;  // warm 68
                            u64 l9 = t55;  // warm 68
                            for (;;) {  // warm 68
                                u32 v64 = At<u32>((void*)l8, 0x0);  // warm 68
                                if (v64 == 0xC0AF4F1Du) {  // warm 68
                                    u64 t56 = (u64)(v61 + (v62 << 2));  // warm 68
                                    if (l8 == t56) {  // warm 68
                                        m124 = (u64)(u64)G_71013CE3C0;  // warm 68
                                        break;
                                    } else {
                                        u64 v65 = At<u64>((void*)v60, 0xB0);  // warm 69
                                        u64 t57 = (u64)(l8 - v61);  // warm 69
                                        u64 t58 = (u64)(v65 + t57);  // warm 69
                                        m124 = t58;  // warm 69
                                        break;
                                    }
                                } else {
                                    u64 t59 = (u64)(l9 - 0x4ull);  // warm 70
                                    if (l9 != 0x4ull) {  // warm 70
                                        u64 nl8 = (u64)((u64)l8 + 0x4);  // warm 70
                                        u64 nl9 = t59;  // warm 70
                                        l8 = nl8;  // warm 70
                                        l9 = nl9;  // warm 70
                                        continue;
                                    } else {
                                        m124 = (u64)(u64)G_71013CE3C0;  // warm 71
                                        break;
                                    }
                                }
                            }
                            m131 = m124;  // warm 72
                        }
                        u32 v66 = At<u32>((void*)m131, 0x0);  // warm 73
                        u32 m154;  // warm 73
                        u32 m153;  // warm 73
                        if ((u32)(v66 + 0x1u) == 0) {  // warm 73
                            m154 = 0x0;  // warm 73
                            m153 = 0x0;  // warm 73
                        } else {
                            u64 v67 = self->mUnk30;  // warm 74
                            u32 v68 = (u32)At<u8>((void*)v67, 0x10);  // warm 74
                            u64 m135;  // warm 74
                            u32 m137;  // warm 74
                            if (v68 == 0) {  // warm 74
                                u64 r11 = Fn_7100306640(a1, self, (u64)v66);  // warm 74
                                m135 = r11;  // warm 74
                                m137 = (u32)r11;  // warm 74
                            } else {
                                m135 = r10;  // warm 75
                                m137 = 0x0;  // warm 75
                            }
                            u64 t60 = (u64)((u64)v66 & 0x1FFFFull);  // warm 76
                            u64 t61 = (u64)((u64)(u64)a1 + (t60 << 4));  // warm 76
                            u64 t62 = (u64)((u8*)t61) + 0x570160ull;  // warm 76
                            u64 v69 = At<u64>((void*)t62, 0x0);  // warm 76
                            u32 m149;  // warm 76
                            u64 m147;  // warm 76
                            if (v69 == 0) {  // warm 76
                                m149 = 0x0;  // warm 76
                                m147 = m135;  // warm 76
                            } else {
                                u32 v70 = At<u32>((void*)v69, 0x18);  // warm 77
                                u32 m146;  // warm 77
                                u64 m144;  // warm 77
                                if (v70 != v66) {  // warm 77
                                    m146 = 0x0;  // warm 77
                                    m144 = m135;  // warm 77
                                } else {
                                    u32 v71 = (u32)At<u8>((void*)v69, 0x1C);  // warm 78
                                    u32 t63 = (u32)(v71 & 0x6u);  // warm 78
                                    u32 m143;  // warm 78
                                    u64 m141;  // warm 78
                                    if (t63 != 0x2u) {  // warm 78
                                        m143 = 0x0;  // warm 78
                                        m141 = m135;  // warm 78
                                    } else {
                                        u64 v72 = At<u64>((void*)v69, 0x0);  // warm 79
                                        u64 v73 = At<u64>((void*)v72, 0x10);  // warm 79
                                        u64 r12 = ((u64 (*)(u64))v73)(v69);  // warm 79
                                        u32 m140;  // warm 79
                                        u64 m138;  // warm 79
                                        if ((u32)r12 != 0xC0AF4F1Du) {  // warm 79
                                            m140 = 0x0;  // warm 79
                                            m138 = r12;  // warm 79
                                        } else {
                                            u64 v74 = At<u64>((void*)v69, 0x30);  // warm 80
                                            u64 r13 = Fn_FlaggedKeyTable_IsFlagged(v69, (u8*)v74 + 0xA4);  // warm 80
                                            m140 = 0x1;  // warm 80
                                            m138 = r13;  // warm 80
                                        }
                                        m143 = m140;  // warm 81
                                        m141 = m138;  // warm 81
                                    }
                                    m146 = m143;  // warm 82
                                    m144 = m141;  // warm 82
                                }
                                m149 = m146;  // warm 83
                                m147 = m144;  // warm 83
                            }
                            u32 t64 = (u32)(m149 & (u32)m147);  // warm 84
                            m154 = t64;  // warm 84
                            m153 = m137;  // warm 84
                        }
                        m204 = m154;  // warm 85
                        m202 = m153;  // warm 85
                    } else {
                        u64 v75 = At<u64>((void*)v10, 0x0);  // warm 86
                        u64 v76 = At<u64>((void*)v75, 0x10);  // warm 86
                        u64 r14 = ((u64 (*)(u64))v76)(v10);  // warm 86
                        u32 m198;  // warm 86
                        u32 m196;  // warm 86
                        if ((u32)r14 != 0x81519976u) {  // warm 86
                            u64 v77 = self->mUnk20;  // warm 86
                            u64 v78 = At<u64>((void*)v77, 0xF0);  // warm 86
                            u64 v79 = (u64)(s32)At<u32>((void*)v77, 0xE8);  // warm 86
                            u64 m166;  // warm 86
                            if ((u32)v79 == 0) {  // warm 86
                                u64 t65 = (u64)(v78 + (v79 << 2));  // warm 86
                                u64 m155;  // warm 86
                                if (v78 == t65) {  // warm 86
                                    m155 = (u64)(u64)G_71013CE3C0;  // warm 86
                                } else {
                                    u64 v80 = At<u64>((void*)v77, 0xB0);  // warm 87
                                    u64 t66 = (u64)(v78 - v78);  // warm 87
                                    u64 t67 = (u64)(v80 + t66);  // warm 87
                                    m155 = t67;  // warm 87
                                }
                                m166 = m155;  // warm 88
                            } else {
                                u64 t68 = (u64)(v79 << 2);  // warm 89
                                u64 m159;  // warm 89
                                u64 l10 = v78;  // warm 89
                                u64 l11 = t68;  // warm 89
                                for (;;) {  // warm 89
                                    u32 v81 = At<u32>((void*)l10, 0x0);  // warm 89
                                    if (v81 == 0xC0AF4F1Du) {  // warm 89
                                        u64 t69 = (u64)(v78 + (v79 << 2));  // warm 89
                                        if (l10 == t69) {  // warm 89
                                            m159 = (u64)(u64)G_71013CE3C0;  // warm 89
                                            break;
                                        } else {
                                            u64 v82 = At<u64>((void*)v77, 0xB0);  // warm 90
                                            u64 t70 = (u64)(l10 - v78);  // warm 90
                                            u64 t71 = (u64)(v82 + t70);  // warm 90
                                            m159 = t71;  // warm 90
                                            break;
                                        }
                                    } else {
                                        u64 t72 = (u64)(l11 - 0x4ull);  // warm 91
                                        if (l11 != 0x4ull) {  // warm 91
                                            u64 nl10 = (u64)((u64)l10 + 0x4);  // warm 91
                                            u64 nl11 = t72;  // warm 91
                                            l10 = nl10;  // warm 91
                                            l11 = nl11;  // warm 91
                                            continue;
                                        } else {
                                            m159 = (u64)(u64)G_71013CE3C0;  // warm 92
                                            break;
                                        }
                                    }
                                }
                                m166 = m159;  // warm 93
                            }
                            u32 v83 = At<u32>((void*)m166, 0x0);  // warm 94
                            u32 m189;  // warm 94
                            u32 m188;  // warm 94
                            if ((u32)(v83 + 0x1u) == 0) {  // warm 94
                                m189 = 0x0;  // warm 94
                                m188 = 0x0;  // warm 94
                            } else {
                                u64 v84 = self->mUnk30;  // warm 95
                                u32 v85 = (u32)At<u8>((void*)v84, 0x10);  // warm 95
                                u64 m170;  // warm 95
                                u32 m172;  // warm 95
                                if (v85 == 0) {  // warm 95
                                    u64 r15 = Fn_7100306640(a1, self, (u64)v83);  // warm 95
                                    m170 = r15;  // warm 95
                                    m172 = (u32)r15;  // warm 95
                                } else {
                                    m170 = r14;  // warm 96
                                    m172 = 0x0;  // warm 96
                                }
                                u64 t73 = (u64)((u64)v83 & 0x1FFFFull);  // warm 97
                                u64 t74 = (u64)((u64)(u64)a1 + (t73 << 4));  // warm 97
                                u64 t75 = (u64)((u8*)t74) + 0x570160ull;  // warm 97
                                u64 v86 = At<u64>((void*)t75, 0x0);  // warm 97
                                u32 m184;  // warm 97
                                u64 m182;  // warm 97
                                if (v86 == 0) {  // warm 97
                                    m184 = 0x0;  // warm 97
                                    m182 = m170;  // warm 97
                                } else {
                                    u32 v87 = At<u32>((void*)v86, 0x18);  // warm 98
                                    u32 m181;  // warm 98
                                    u64 m179;  // warm 98
                                    if (v87 != v83) {  // warm 98
                                        m181 = 0x0;  // warm 98
                                        m179 = m170;  // warm 98
                                    } else {
                                        u32 v88 = (u32)At<u8>((void*)v86, 0x1C);  // warm 99
                                        u32 t76 = (u32)(v88 & 0x6u);  // warm 99
                                        u32 m178;  // warm 99
                                        u64 m176;  // warm 99
                                        if (t76 != 0x2u) {  // warm 99
                                            m178 = 0x0;  // warm 99
                                            m176 = m170;  // warm 99
                                        } else {
                                            u64 v89 = At<u64>((void*)v86, 0x0);  // warm 100
                                            u64 v90 = At<u64>((void*)v89, 0x10);  // warm 100
                                            u64 r16 = ((u64 (*)(u64))v90)(v86);  // warm 100
                                            u32 m175;  // warm 100
                                            u64 m173;  // warm 100
                                            if ((u32)r16 != 0xC0AF4F1Du) {  // warm 100
                                                m175 = 0x0;  // warm 100
                                                m173 = r16;  // warm 100
                                            } else {
                                                u64 v91 = At<u64>((void*)v86, 0x30);  // warm 101
                                                u64 r17 = Fn_FlaggedKeyTable_IsFlagged(v86, (u8*)v91 + 0xA4);  // warm 101
                                                m175 = 0x1;  // warm 101
                                                m173 = r17;  // warm 101
                                            }
                                            m178 = m175;  // warm 102
                                            m176 = m173;  // warm 102
                                        }
                                        m181 = m178;  // warm 103
                                        m179 = m176;  // warm 103
                                    }
                                    m184 = m181;  // warm 104
                                    m182 = m179;  // warm 104
                                }
                                u32 t77 = (u32)(m184 & (u32)m182);  // warm 105
                                m189 = t77;  // warm 105
                                m188 = m172;  // warm 105
                            }
                            m198 = m189;  // warm 106
                            m196 = m188;  // warm 106
                        } else {
                            u64 v92 = self->mUnk30;  // warm 107
                            u32 v93 = (u32)At<u8>((void*)v92, 0x10);  // warm 107
                            u32 m192;  // warm 107
                            if (v93 == 0) {  // warm 107
                                u64 r18 = Fn_IsIdle2E794C(v10);  // warm 107
                                m192 = (u32)r18;  // warm 107
                            } else {
                                m192 = 0x0;  // warm 108
                            }
                            u64 t78 = (u64)((u8*)v10) + 0x194Cull;  // warm 109
                            u32 v94 = (u32)At<u8>((void*)t78, 0x0);  // warm 109
                            u32 t79 = (u32)((v94 != 0x0u) ? 1 : 0);  // warm 109
                            m198 = t79;  // warm 109
                            m196 = m192;  // warm 109
                        }
                        m204 = m198;  // warm 110
                        m202 = m196;  // warm 110
                    }
                    m210 = m204;  // warm 111
                    m208 = m202;  // warm 111
                }
                m216 = m210;  // warm 112
                m214 = m208;  // warm 112
            }
            m222 = m216;  // warm 113
            m220 = m214;  // warm 113
        }
        m263 = m222;  // warm 114
        m261 = m220;  // warm 114
    } else {
        u64 v95 = self->mUnk20;
        u64 v96 = At<u64>((void*)v95, 0xF0);
        u64 v97 = (u64)(s32)At<u32>((void*)v95, 0xE8);
        u64 m234;
        if ((u32)v97 == 0) {
            u64 t80 = (u64)(v96 + (v97 << 2));
            u64 m223;
            if (v96 == t80) {
                m223 = (u64)(u64)G_71013CE3C0;  // warm 115
            } else {
                u64 v98 = At<u64>((void*)v95, 0xB0);
                u64 t81 = (u64)(v96 - v96);
                u64 t82 = (u64)(v98 + t81);
                m223 = t82;
            }
            m234 = m223;
        } else {
            u64 t83 = (u64)(v97 << 2);
            u64 m227;
            u64 l12 = v96;
            u64 l13 = t83;
            for (;;) {
                u32 v99 = At<u32>((void*)l12, 0x0);
                if (v99 == 0xC0AF4F1Du) {
                    u64 t84 = (u64)(v96 + (v97 << 2));
                    if (l12 == t84) {
                        m227 = (u64)(u64)G_71013CE3C0;  // warm 116
                        break;
                    } else {
                        u64 v100 = At<u64>((void*)v95, 0xB0);
                        u64 t85 = (u64)(l12 - v96);
                        u64 t86 = (u64)(v100 + t85);
                        m227 = t86;
                        break;
                    }
                } else {
                    u64 t87 = (u64)(l13 - 0x4ull);
                    if (l13 != 0x4ull) {
                        u64 nl12 = (u64)((u64)l12 + 0x4);
                        u64 nl13 = t87;
                        l12 = nl12;
                        l13 = nl13;
                        continue;
                    } else {
                        m227 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m234 = m227;
        }
        u32 v101 = At<u32>((void*)m234, 0x0);
        u32 m257;
        u32 m256;
        if ((u32)(v101 + 0x1u) == 0) {
            m257 = 0x0;  // warm 117
            m256 = 0x0;  // warm 117
        } else {
            u64 v102 = self->mUnk30;
            u32 v103 = (u32)At<u8>((void*)v102, 0x10);
            u64 m238;
            u32 m240;
            if (v103 == 0) {
                u64 r19 = Fn_7100306640(a1, self, (u64)v101);  // warm 118
                m238 = r19;  // warm 118
                m240 = (u32)r19;  // warm 118
            } else {
                m238 = r0;
                m240 = 0x0;
            }
            u64 t88 = (u64)((u64)v101 & 0x1FFFFull);
            u64 t89 = (u64)((u64)(u64)a1 + (t88 << 4));
            u64 t90 = (u64)((u8*)t89) + 0x570160ull;
            u64 v104 = At<u64>((void*)t90, 0x0);
            u32 m252;
            u64 m250;
            if (v104 == 0) {
                m252 = 0x0;  // warm 119
                m250 = m238;  // warm 119
            } else {
                u32 v105 = At<u32>((void*)v104, 0x18);
                u32 m249;
                u64 m247;
                if (v105 != v101) {
                    m249 = 0x0;  // warm 120
                    m247 = m238;  // warm 120
                } else {
                    u32 v106 = (u32)At<u8>((void*)v104, 0x1C);
                    u32 t91 = (u32)(v106 & 0x6u);
                    u32 m246;
                    u64 m244;
                    if (t91 != 0x2u) {
                        m246 = 0x0;  // warm 121
                        m244 = m238;  // warm 121
                    } else {
                        u64 v107 = At<u64>((void*)v104, 0x0);
                        u64 v108 = At<u64>((void*)v107, 0x10);
                        u64 r20 = ((u64 (*)(u64))v108)(v104);
                        u32 m243;
                        u64 m241;
                        if ((u32)r20 != 0xC0AF4F1Du) {
                            m243 = 0x0;  // warm 122
                            m241 = r20;  // warm 122
                        } else {
                            u64 v109 = At<u64>((void*)v104, 0x30);
                            u64 r21 = Fn_FlaggedKeyTable_IsFlagged(v104, (u8*)v109 + 0xA4);
                            m243 = 0x1;
                            m241 = r21;
                        }
                        m246 = m243;
                        m244 = m241;
                    }
                    m249 = m246;
                    m247 = m244;
                }
                m252 = m249;
                m250 = m247;
            }
            u32 t92 = (u32)(m252 & (u32)m250);
            m257 = t92;
            m256 = m240;
        }
        m263 = m257;
        m261 = m256;
    }
    u32 m271;
    if ((u32)((u32)r0 + 0x1u) != 0) {
        m271 = 0x0;
    } else {
        u32 m269;
        if (((m263 >> 0) & 1) != 0) {
            m269 = 0x0;
        } else {
            u32 m267;
            if (((m261 >> 0) & 1) != 0) {
                m267 = 0x0;
            } else {
                u32 v110 = (u32)self->mUnkE8;
                u32 m265;
                if (v110 != 0) {
                    m265 = 0x0;
                } else {
                    u32 v111 = (u32)self->mUnkED;
                    u32 m264;
                    if (v111 == 0) {
                        m264 = t0;  // warm 123
                    } else {
                        m264 = 0x1;
                    }
                    m265 = m264;
                }
                m267 = m265;
            }
            m269 = m267;
        }
        m271 = m269;
    }
    return m271;
}
