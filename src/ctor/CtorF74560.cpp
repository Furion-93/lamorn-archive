// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_CopyMemory(u64, u64, u64) __asm__("_Z10CopyMemoryPvPKvm");
Pair2 Fn_memset(u64, int, u64) __asm__("memset");

struct ObjF74560 {
    u8 mPad0[0x5EC];
    u32 mUnk5EC;  // 0x5EC
    u8 mUnk5F0;  // 0x5F0
    u8 mPad5F1[0x5EF];
    u32 mUnkBE0;  // 0xBE0
    u8 mUnkBE4;  // 0xBE4
    u8 mPadBE5[0x5EF];
    u32 mUnk11D4;  // 0x11D4
    u8 mPad11D8[0x20];
    u64 mUnk11F8;  // 0x11F8
    u8 mPad1200[0x8];
    u32 mUnk1208;  // 0x1208
    u8 mPad120C[0x4];
    u64 mUnk1210;  // 0x1210
    u8 mPad1218[0x10];
    u64 mUnk1228;  // 0x1228
    u8 mPad1230[0x8];
    u32 mUnk1238;  // 0x1238
    u8 mPad123C[0x4];
    u64 mUnk1240;  // 0x1240
    u8 mPad1248[0x10];
    u64 mUnk1258;  // 0x1258
    u8 mPad1260[0x8];
    u32 mUnk1268;  // 0x1268
    u8 mPad126C[0x4];
    u64 mUnk1270;  // 0x1270
    u32 mUnk1278;  // 0x1278
};

u64 InitF74560(ObjF74560* self, u64 a1, u8* a2, u64 a3, u64 a4);

// 0x7100F74560
u64 InitF74560(ObjF74560* self, u64 a1, u8* a2, u64 a3, u64 a4) {
    alignas(16) u8 frame[0x30];
    u64 t0 = (u64)((u64)(u64)self + 0x11E0ull);
    u32 v0 = self->mUnk5EC;
    if (!(v0 >= (u32)a4)) {
        u32 v1 = self->mUnk1208;
        if (v1 == v0) {
            At<u8>((void*)t0, 0x2C) = 0x0;
            At<u32>((void*)t0, 0x28) = 0xFFFFFFFF;
        } else {
            u32 v2 = self->mUnk1238;
            if (v2 != v0) {
                u32 v3 = self->mUnk1268;
                if (!(v3 != v0)) {
                    u64 t1 = (u64)((u64)(u64)self + 0x1240ull);
                    At<u8>((void*)t1, 0x2C) = 0x0;
                    At<u32>((void*)t1, 0x28) = 0xFFFFFFFF;
                }
            } else {
                u64 t2 = (u64)((u64)(u64)self + 0x1210ull);
                At<u8>((void*)t2, 0x2C) = 0x0;
                At<u32>((void*)t2, 0x28) = 0xFFFFFFFF;
            }
        }
        self->mUnk5F0 = 0x0;
        self->mUnk5EC = 0xFFFFFFFF;
    }
    u64 t3 = (u64)((u64)(u64)self + 0x11D8ull);
    u32 v4 = self->mUnkBE0;
    if (!(v4 >= (u32)a4)) {
        u32 v5 = self->mUnk1208;
        if (v5 == v4) {
            At<u8>((void*)t0, 0x2C) = 0x0;
            At<u32>((void*)t0, 0x28) = 0xFFFFFFFF;
        } else {
            u32 v6 = self->mUnk1238;
            if (v6 != v4) {
                u32 v7 = self->mUnk1268;
                if (!(v7 != v4)) {
                    u64 t4 = (u64)((u64)(u64)self + 0x1240ull);
                    At<u8>((void*)t4, 0x2C) = 0x0;
                    At<u32>((void*)t4, 0x28) = 0xFFFFFFFF;
                }
            } else {
                u64 t5 = (u64)((u64)(u64)self + 0x1210ull);
                At<u8>((void*)t5, 0x2C) = 0x0;
                At<u32>((void*)t5, 0x28) = 0xFFFFFFFF;
            }
        }
        self->mUnkBE4 = 0x0;
        self->mUnkBE0 = 0xFFFFFFFF;
    }
    u32 v8 = self->mUnk11D4;
    if (!(v8 >= (u32)a4)) {
        u32 v9 = self->mUnk1208;
        if (v9 == v8) {
            At<u8>((void*)t0, 0x2C) = 0x0;
            At<u32>((void*)t0, 0x28) = 0xFFFFFFFF;
        } else {
            u32 v10 = self->mUnk1238;
            if (v10 != v8) {
                u32 v11 = self->mUnk1268;
                if (!(v11 != v8)) {
                    u64 t6 = (u64)((u64)(u64)self + 0x1240ull);
                    At<u8>((void*)t6, 0x2C) = 0x0;
                    At<u32>((void*)t6, 0x28) = 0xFFFFFFFF;
                }
            } else {
                u64 t7 = (u64)((u64)(u64)self + 0x1210ull);
                At<u8>((void*)t7, 0x2C) = 0x0;
                At<u32>((void*)t7, 0x28) = 0xFFFFFFFF;
            }
        }
        At<u8>((void*)t3, 0x0) = 0x0;
        self->mUnk11D4 = 0xFFFFFFFF;
    }
    u64 v12 = self->mUnk1270;
    u64 t8 = (u64)((u64)(u64)self + v12 * 0x5F4ull);
    if (!(t8 == (u64)a2)) {
        u64 v13 = (u64)(s32)At<u32>(a2, 0x0);
        u32 m27;
        if ((u32)v13 == 0) {
            m27 = 0x0;  // cold
        } else {
            u64 t9 = (u64)(v13 + (v13 << 2));
            u64 t10 = (u64)(t8 + 0x4ull);
            u64 t11 = (u64)(t9 << 2);
            u64 l0 = 0x0;
            for (;;) {
                u64 t12 = (u64)((u64)(u64)a2 + l0);
                u64 t13 = (u64)(t10 + l0);
                u64 v14 = At<u64>((void*)t12, 0x4);
                u64 v15 = At<u64>((void*)t12, 0xC);
                u32 v16 = At<u32>((void*)t12, 0x14);
                At<u32>((void*)t13, 0x10) = v16;
                At<u64>((void*)t13, 0x0) = v14;
                At<u64>((void*)t13, 0x8) = v15;
                if (t11 != (u64)((u64)l0 + 0x14)) {
                    l0 = (u64)((u64)l0 + 0x14);
                    continue;
                } else {
                    break;
                }
            }
            u32 v17 = At<u32>(a2, 0x0);
            m27 = v17;
        }
        At<u32>((void*)t8, 0x0) = m27;
    }
    u64 t14 = (u64)((u64)(u64)self + v12 * 0x5F4ull);
    At<u32>((void*)t14, 0x5EC) = (u32)a3;
    At<u8>((void*)t14, 0x5F0) = 0x1;
    u64 v18 = (u64)(s32)self->mUnk1278;
    u64 m35;
    u64 m34;
    if ((u32)((u32)v18 + 0x1u) == 0) {
        m35 = a1;
        m34 = (u64)(u64)self;
    } else {
        u64 t15 = (u64)(t0 + (u64)(s64)(s32)(u32)v18 * (u64)(s64)(s32)0x30u);
        u64 v19 = At<u64>((void*)t15, 0x18);
        At<u32>((void*)t15, 0x28) = (u32)a3;
        At<u8>((void*)t15, 0x2C) = 0x1;
        u64 v20 = At<u64>((void*)v19, 0x0);
        u64 v21 = At<u64>((void*)v20, 0x10);
        Pair2 p0 = ((Pair2 (*)(u64, u64))v21)(v19, a1);
        u64 r0 = p0.x;
        u64 y0 = p0.y;
        m35 = y0;
        m34 = r0;
    }
    u32 v22 = (u32)At<u8>((void*)t3, 0x34);
    u64 m85;
    u64 m84;
    if (v22 == 0) {
        m85 = m35;
        m84 = m34;
    } else {
        u64 v23 = self->mUnk11F8;
        u64 v24 = At<u64>((void*)v23, 0x0);
        u64 v25 = At<u64>((void*)v24, 0x18);
        Pair2 p1 = ((Pair2 (*)(u64, u64))v25)(v23, a1);
        u64 r1 = p1.x;
        u64 y1 = p1.y;
        u64 m79;
        u64 m78;
        if ((((u32)r1 >> 0) & 1) == 0) {
            m79 = y1;
            m78 = r1;
        } else {
            u32 v26 = self->mUnk1208;
            u32 v27 = self->mUnk5EC;
            u64 m39;
            if (v27 != v26) {
                u32 v28 = self->mUnkBE0;
                u64 m36;
                if (v28 != v26) {
                    u32 v29 = self->mUnk11D4;
                    u64 t16 = (u64)((v29 == v26) ? 0x2ull : ~0x0ull);
                    m36 = t16;
                } else {
                    m36 = 0x1;
                }
                m39 = m36;
            } else {
                m39 = 0x0;
            }
            u64 v30 = At<u64>((void*)t0, 0x0);
            At<u8>(frame, 0x10) = 0x1;
            u32 v31 = At<u32>((void*)v30, 0x1C);
            At<u64>(frame, 0x20) = 0x0;
            At<u64>(frame, 0x28) = 0x0;
            At<u64>(frame, 0x0) = a1;
            At<u64>(frame, 0x8) = v30;
            u64 t17 = (u64)((u64)v31 << 32);
            At<u64>(frame, 0x14) = t17;
            u32 v32 = At<u32>((void*)v30, 0x18);
            At<u32>(frame, 0x14) = v32;
            u64 v33 = At<u64>((void*)v30, 0x8);
            u64 m66;
            if (v33 == 0) {
                m66 = y1;
            } else {
                u64 v34 = At<u64>((void*)v33, 0x0);
                u64 v35 = At<u64>((void*)v34, 0x10);
                ((void (*)(u64, u64, void*))v35)(v33, a1, (frame + 0x10));
                u64 v36 = At<u64>(frame, 0x20);
                u64 m59;
                if (v36 == 0) {
                    m59 = v36;
                } else {
                    u64 t18 = (u64)((u64)(u64)self + m39 * 0x5F4ull);
                    u64 t19 = (u64)(t18 + 0x4F0ull);
                    Pair2 p3 = Fn_CopyMemory(t19, v36, (u64)v31);
                    u64 r3 = p3.x;
                    u64 y3 = p3.y;
                    u64 v37 = At<u64>(frame, 0x20);
                    At<u8>((void*)t3, 0x34) = 0x0;
                    At<u8>((void*)t18, 0x5F0) = 0x0;
                    u64 m53;
                    if (v37 == 0) {
                        m53 = y3;
                    } else {
                        u64 v38 = At<u64>(frame, 0x8);
                        u64 v39 = At<u64>((void*)v38, 0x8);
                        u64 m47;
                        if (v39 == 0) {
                            m47 = y3;
                        } else {
                            u64 v40 = At<u64>((void*)v39, 0x0);
                            u64 v41 = At<u64>(frame, 0x0);
                            u64 v42 = At<u64>((void*)v40, 0x18);
                            Pair2 p4 = ((Pair2 (*)(u64, u64, void*))v42)(v39, v41, (frame + 0x10));
                            u64 r4 = p4.x;
                            u64 y4 = p4.y;
                            m47 = y4;
                        }
                        m53 = m47;
                    }
                    m59 = m53;
                }
                m66 = m59;
            }
            u64 v43 = At<u64>(frame, 0x28);
            u64 m73;
            u64 m72;
            if (v43 != 0) {
                At<u64>(frame, 0x28) = 0x0;  // warm 1
                u64 v44 = At<u64>((void*)v43, 0x0);  // warm 1
                u64 v45 = At<u64>((void*)v44, 0x8);  // warm 1
                Pair2 p5 = ((Pair2 (*)(u64, u64))v45)(v43, m66);  // warm 1
                u64 r5 = p5.x;  // warm 1
                u64 y5 = p5.y;  // warm 1
                m73 = y5;  // warm 1
                m72 = r5;  // warm 1
            } else {
                m73 = m66;
                m72 = v43;
            }
            m79 = m73;
            m78 = m72;
        }
        m85 = m79;
        m84 = m78;
    }
    u32 v46 = (u32)At<u8>((void*)t3, 0x64);
    u64 m134;
    u64 m133;
    if (v46 == 0) {
        m134 = m85;
        m133 = m84;
    } else {
        u64 v47 = self->mUnk1228;
        u64 v48 = At<u64>((void*)v47, 0x0);
        u64 v49 = At<u64>((void*)v48, 0x18);
        Pair2 p6 = ((Pair2 (*)(u64, u64))v49)(v47, a1);
        u64 r6 = p6.x;
        u64 y6 = p6.y;
        u64 m128;
        u64 m127;
        if ((((u32)r6 >> 0) & 1) == 0) {
            m128 = y6;
            m127 = r6;
        } else {
            u32 v50 = self->mUnk1238;
            u32 v51 = self->mUnk5EC;
            u64 m89;
            if (v51 != v50) {
                u32 v52 = self->mUnkBE0;
                u64 m87;
                if (v52 != v50) {
                    u32 v53 = self->mUnk11D4;
                    u64 m86;
                    if (v53 != v50) {
                        m86 = 0xFFFFFFFFFFFFFFFF;
                    } else {
                        m86 = 0x2;
                    }
                    m87 = m86;
                } else {
                    m87 = 0x1;
                }
                m89 = m87;
            } else {
                m89 = 0x0;
            }
            u64 v54 = self->mUnk1210;
            At<u8>(frame, 0x10) = 0x1;
            u32 v55 = At<u32>((void*)v54, 0x1C);
            At<u64>(frame, 0x20) = 0x0;
            At<u64>(frame, 0x28) = 0x0;
            At<u64>(frame, 0x0) = a1;
            At<u64>(frame, 0x8) = v54;
            u64 t20 = (u64)((u64)v55 << 32);
            At<u64>(frame, 0x14) = t20;
            u32 v56 = At<u32>((void*)v54, 0x18);
            At<u32>(frame, 0x14) = v56;
            u64 v57 = At<u64>((void*)v54, 0x8);
            u64 m115;
            if (v57 == 0) {
                m115 = y6;
            } else {
                u64 v58 = At<u64>((void*)v57, 0x0);
                u64 v59 = At<u64>((void*)v58, 0x10);
                ((void (*)(u64, u64, void*))v59)(v57, a1, (frame + 0x10));
                u64 v60 = At<u64>(frame, 0x20);
                u64 m108;
                if (v60 == 0) {
                    m108 = v60;
                } else {
                    u64 t21 = (u64)((u64)(u64)self + (u64)(s64)(s32)(u32)m89 * (u64)(s64)(s32)0x5F4u);
                    u64 t22 = (u64)(t21 + 0x4F0ull);
                    Pair2 p8 = Fn_CopyMemory(t22, v60, (u64)v55);
                    u64 r8 = p8.x;
                    u64 y8 = p8.y;
                    u64 v61 = At<u64>(frame, 0x20);
                    At<u8>((void*)t3, 0x64) = 0x0;
                    At<u8>((void*)t21, 0x5F0) = 0x0;
                    u64 m102;
                    if (v61 == 0) {
                        m102 = y8;
                    } else {
                        u64 v62 = At<u64>(frame, 0x8);
                        u64 v63 = At<u64>((void*)v62, 0x8);
                        u64 m96;
                        if (v63 == 0) {
                            m96 = y8;
                        } else {
                            u64 v64 = At<u64>((void*)v63, 0x0);
                            u64 v65 = At<u64>(frame, 0x0);
                            u64 v66 = At<u64>((void*)v64, 0x18);
                            Pair2 p9 = ((Pair2 (*)(u64, u64, void*))v66)(v63, v65, (frame + 0x10));
                            u64 r9 = p9.x;
                            u64 y9 = p9.y;
                            m96 = y9;
                        }
                        m102 = m96;
                    }
                    m108 = m102;
                }
                m115 = m108;
            }
            u64 v67 = At<u64>(frame, 0x28);
            u64 m122;
            u64 m121;
            if (v67 != 0) {
                At<u64>(frame, 0x28) = 0x0;  // warm 2
                u64 v68 = At<u64>((void*)v67, 0x0);  // warm 2
                u64 v69 = At<u64>((void*)v68, 0x8);  // warm 2
                Pair2 p10 = ((Pair2 (*)(u64, u64))v69)(v67, m115);  // warm 2
                u64 r10 = p10.x;  // warm 2
                u64 y10 = p10.y;  // warm 2
                m122 = y10;  // warm 2
                m121 = r10;  // warm 2
            } else {
                m122 = m115;
                m121 = v67;
            }
            m128 = m122;
            m127 = m121;
        }
        m134 = m128;
        m133 = m127;
    }
    u32 v70 = (u32)At<u8>((void*)t3, 0x94);
    u64 m181;
    u64 m180;
    if (v70 == 0) {
        m181 = m134;
        m180 = m133;
    } else {
        u64 v71 = self->mUnk1258;
        u64 v72 = At<u64>((void*)v71, 0x0);
        u64 v73 = At<u64>((void*)v72, 0x18);
        Pair2 p11 = ((Pair2 (*)(u64, u64))v73)(v71, a1);
        u64 r11 = p11.x;
        u64 y11 = p11.y;
        u64 m175;
        u64 m174;
        if ((((u32)r11 >> 0) & 1) == 0) {
            m175 = y11;
            m174 = r11;
        } else {
            u32 v74 = self->mUnk1268;
            u32 v75 = self->mUnk5EC;
            u64 m138;
            if (v75 != v74) {
                u32 v76 = self->mUnkBE0;
                u64 m136;
                if (v76 != v74) {
                    u32 v77 = self->mUnk11D4;
                    u64 m135;
                    if (v77 != v74) {
                        m135 = 0xFFFFFFFFFFFFFFFF;
                    } else {
                        m135 = 0x2;
                    }
                    m136 = m135;
                } else {
                    m136 = 0x1;
                }
                m138 = m136;
            } else {
                m138 = 0x0;
            }
            u64 v78 = self->mUnk1240;
            At<u8>(frame, 0x10) = 0x1;
            u32 v79 = At<u32>((void*)v78, 0x1C);
            At<u64>(frame, 0x20) = 0x0;
            At<u64>(frame, 0x28) = 0x0;
            At<u64>(frame, 0x0) = a1;
            At<u64>(frame, 0x8) = v78;
            u64 t23 = (u64)((u64)v79 << 32);
            At<u64>(frame, 0x14) = t23;
            u32 v80 = At<u32>((void*)v78, 0x18);
            At<u32>(frame, 0x14) = v80;
            u64 v81 = At<u64>((void*)v78, 0x8);
            u64 m163;
            if (v81 == 0) {
                m163 = y11;
            } else {
                u64 v82 = At<u64>((void*)v81, 0x0);
                u64 v83 = At<u64>((void*)v82, 0x10);
                ((void (*)(u64, u64, void*))v83)(v81, a1, (frame + 0x10));
                u64 v84 = At<u64>(frame, 0x20);
                u64 m157;
                if (v84 == 0) {
                    m157 = v84;
                } else {
                    u64 t24 = (u64)((u64)(u64)self + (u64)(s64)(s32)(u32)m138 * (u64)(s64)(s32)0x5F4u);
                    u64 t25 = (u64)(t24 + 0x4F0ull);
                    Pair2 p13 = Fn_CopyMemory(t25, v84, (u64)v79);
                    u64 r13 = p13.x;
                    u64 y13 = p13.y;
                    u64 v85 = At<u64>(frame, 0x20);
                    At<u8>((void*)t3, 0x94) = 0x0;
                    At<u8>((void*)t24, 0x5F0) = 0x0;
                    u64 m151;
                    if (v85 == 0) {
                        m151 = y13;
                    } else {
                        u64 v86 = At<u64>(frame, 0x8);
                        u64 v87 = At<u64>((void*)v86, 0x8);
                        u64 m145;
                        if (v87 == 0) {
                            m145 = y13;
                        } else {
                            u64 v88 = At<u64>((void*)v87, 0x0);
                            u64 v89 = At<u64>(frame, 0x0);
                            u64 v90 = At<u64>((void*)v88, 0x18);
                            Pair2 p14 = ((Pair2 (*)(u64, u64, void*))v90)(v87, v89, (frame + 0x10));
                            u64 r14 = p14.x;
                            u64 y14 = p14.y;
                            m145 = y14;
                        }
                        m151 = m145;
                    }
                    m157 = m151;
                }
                m163 = m157;
            }
            u64 v91 = At<u64>(frame, 0x28);
            u64 m169;
            u64 m168;
            if (v91 != 0) {
                At<u64>(frame, 0x28) = 0x0;  // warm 3
                u64 v92 = At<u64>((void*)v91, 0x0);  // warm 3
                u64 v93 = At<u64>((void*)v92, 0x8);  // warm 3
                Pair2 p15 = ((Pair2 (*)(u64, u64))v93)(v91, m163);  // warm 3
                u64 r15 = p15.x;  // warm 3
                u64 y15 = p15.y;  // warm 3
                m169 = y15;  // warm 3
                m168 = r15;  // warm 3
            } else {
                m169 = m163;
                m168 = v91;
            }
            m175 = m169;
            m174 = m168;
        }
        m181 = m175;
        m180 = m174;
    }
    u32 v94 = (u32)At<u8>((void*)t3, 0x34);
    self->mUnk1278 = 0xFFFFFFFF;
    u64 m752;
    if (v94 == 0) {
        u64 v95 = At<u64>((void*)t0, 0x0);
        At<u8>(frame, 0x10) = 0x3;
        u32 v96 = At<u32>((void*)v95, 0x1C);
        At<u64>(frame, 0x20) = 0x0;
        At<u64>(frame, 0x28) = 0x0;
        At<u64>(frame, 0x0) = a1;
        At<u64>(frame, 0x8) = v95;
        u64 t26 = (u64)((u64)v96 << 32);
        At<u64>(frame, 0x14) = t26;
        u32 v97 = At<u32>((void*)v95, 0x18);
        At<u32>(frame, 0x14) = v97;
        u64 v98 = At<u64>((void*)v95, 0x8);
        u64 m572;
        if (v98 == 0) {
            u64 v99 = At<u64>(frame, 0x28);  // warm 4
            u64 m187;  // warm 4
            u64 m186;  // warm 4
            if (v99 == 0) {  // warm 4
                m187 = m181;  // warm 4
                m186 = v99;  // warm 4
            } else {
                At<u64>(frame, 0x28) = 0x0;  // warm 5
                u64 v100 = At<u64>((void*)v99, 0x0);  // warm 5
                u64 v101 = At<u64>((void*)v100, 0x8);  // warm 5
                Pair2 p16 = ((Pair2 (*)(u64, u64))v101)(v99, m181);  // warm 5
                u64 r16 = p16.x;  // warm 5
                u64 y16 = p16.y;  // warm 5
                m187 = y16;  // warm 5
                m186 = r16;  // warm 5
            }
            u32 v102 = (u32)At<u8>((void*)t3, 0x64);  // warm 6
            u64 m358;  // warm 6
            if (v102 == 0) {  // warm 6
                u64 v103 = self->mUnk1210;  // warm 6
                At<u8>(frame, 0x10) = 0x3;  // warm 6
                u32 v104 = At<u32>((void*)v103, 0x1C);  // warm 6
                At<u64>(frame, 0x20) = 0x0;  // warm 6
                At<u64>(frame, 0x28) = 0x0;  // warm 6
                At<u64>(frame, 0x0) = a1;  // warm 6
                At<u64>(frame, 0x8) = v103;  // warm 6
                u64 t27 = (u64)((u64)v104 << 32);  // warm 6
                At<u64>(frame, 0x14) = t27;  // warm 6
                u32 v105 = At<u32>((void*)v103, 0x18);  // warm 6
                At<u32>(frame, 0x14) = v105;  // warm 6
                u64 v106 = At<u64>((void*)v103, 0x8);  // warm 6
                u64 m310;  // warm 6
                if (v106 == 0) {  // warm 6
                    u64 v107 = At<u64>(frame, 0x28);  // warm 6
                    u64 m193;  // warm 6
                    u64 m192;  // warm 6
                    if (v107 == 0) {  // warm 6
                        m193 = m187;  // warm 6
                        m192 = v107;  // warm 6
                    } else {
                        At<u64>(frame, 0x28) = 0x0;  // warm 7
                        u64 v108 = At<u64>((void*)v107, 0x0);  // warm 7
                        u64 v109 = At<u64>((void*)v108, 0x8);  // warm 7
                        Pair2 p17 = ((Pair2 (*)(u64, u64))v109)(v107, m187);  // warm 7
                        u64 r17 = p17.x;  // warm 7
                        u64 y17 = p17.y;  // warm 7
                        m193 = y17;  // warm 7
                        m192 = r17;  // warm 7
                    }
                    u32 v110 = (u32)At<u8>((void*)t3, 0x94);  // warm 8
                    u64 m230;  // warm 8
                    if (v110 != 0) {  // warm 8
                        m230 = m192;  // warm 8
                    } else {
                        u64 v111 = self->mUnk1240;  // warm 9
                        At<u8>(frame, 0x10) = 0x3;  // warm 9
                        u32 v112 = At<u32>((void*)v111, 0x1C);  // warm 9
                        At<u64>(frame, 0x20) = 0x0;  // warm 9
                        At<u64>(frame, 0x28) = 0x0;  // warm 9
                        At<u64>(frame, 0x0) = a1;  // warm 9
                        At<u64>(frame, 0x8) = v111;  // warm 9
                        u64 t28 = (u64)((u64)v112 << 32);  // warm 9
                        At<u64>(frame, 0x14) = t28;  // warm 9
                        u32 v113 = At<u32>((void*)v111, 0x18);  // warm 9
                        At<u32>(frame, 0x14) = v113;  // warm 9
                        u64 v114 = At<u64>((void*)v111, 0x8);  // warm 9
                        u64 m218;  // warm 9
                        if (v114 == 0) {  // warm 9
                            m218 = m193;  // warm 9
                        } else {
                            u64 v115 = At<u64>((void*)v114, 0x0);  // warm 10
                            u64 v116 = At<u64>((void*)v115, 0x10);  // warm 10
                            Pair2 p18 = ((Pair2 (*)(u64, u64, void*))v116)(v114, a1, (frame + 0x10));  // warm 10
                            u64 r18 = p18.x;  // warm 10
                            u64 y18 = p18.y;  // warm 10
                            u64 v117 = At<u64>(frame, 0x20);  // warm 10
                            u64 m211;  // warm 10
                            if (v117 == 0) {  // warm 10
                                m211 = y18;  // warm 10
                            } else {
                                Pair2 p19 = Fn_memset(v117, 0x0, (u64)v112);  // warm 11
                                u64 r19 = p19.x;  // warm 11
                                u64 y19 = p19.y;  // warm 11
                                u64 v118 = At<u64>(frame, 0x20);  // warm 11
                                self->mUnk1278 = 0x2;  // warm 11
                                u64 m205;  // warm 11
                                if (v118 == 0) {  // warm 11
                                    m205 = y19;  // warm 11
                                } else {
                                    u64 v119 = At<u64>(frame, 0x8);  // warm 12
                                    u64 v120 = At<u64>((void*)v119, 0x8);  // warm 12
                                    u64 m199;  // warm 12
                                    if (v120 == 0) {  // warm 12
                                        m199 = y19;  // warm 12
                                    } else {
                                        u64 v121 = At<u64>(frame, 0x0);  // warm 13
                                        u64 v122 = At<u64>((void*)v120, 0x0);  // warm 13
                                        u64 v123 = At<u64>((void*)v122, 0x18);  // warm 13
                                        Pair2 p20 = ((Pair2 (*)(u64, u64, void*))v123)(v120, v121, (frame + 0x10));  // warm 13
                                        u64 r20 = p20.x;  // warm 13
                                        u64 y20 = p20.y;  // warm 13
                                        m199 = y20;  // warm 13
                                    }
                                    m205 = m199;  // warm 14
                                }
                                m211 = m205;  // warm 15
                            }
                            m218 = m211;  // warm 16
                        }
                        u64 v124 = At<u64>(frame, 0x28);  // warm 17
                        u64 m224;  // warm 17
                        if (v124 != 0) {  // warm 17
                            At<u64>(frame, 0x28) = 0x0;  // warm 17
                            u64 v125 = At<u64>((void*)v124, 0x0);  // warm 17
                            u64 v126 = At<u64>((void*)v125, 0x8);  // warm 17
                            u64 r21 = ((u64 (*)(u64, u64))v126)(v124, m218);  // warm 17
                            m224 = r21;  // warm 17
                        } else {
                            m224 = v124;  // warm 18
                        }
                        m230 = m224;  // warm 19
                    }
                    m310 = m230;  // warm 20
                } else {
                    u64 v127 = At<u64>((void*)v106, 0x0);  // warm 21
                    u64 v128 = At<u64>((void*)v127, 0x10);  // warm 21
                    ((void (*)(u64, u64, void*))v128)(v106, a1, (frame + 0x10));  // warm 21
                    u64 v129 = At<u64>(frame, 0x20);  // warm 21
                    u64 m302;  // warm 21
                    if (v129 == 0) {  // warm 21
                        u64 v130 = At<u64>(frame, 0x28);  // warm 21
                        u64 m238;  // warm 21
                        if (v130 == 0) {  // warm 21
                            m238 = v130;  // warm 21
                        } else {
                            At<u64>(frame, 0x28) = 0x0;  // warm 22
                            u64 v131 = At<u64>((void*)v130, 0x0);  // warm 22
                            u64 v132 = At<u64>((void*)v131, 0x8);  // warm 22
                            u64 r23 = ((u64 (*)(u64))v132)(v130);  // warm 22
                            m238 = r23;  // warm 22
                        }
                        u32 v133 = (u32)At<u8>((void*)t3, 0x94);  // warm 23
                        u64 m276;  // warm 23
                        if (v133 != 0) {  // warm 23
                            m276 = m238;  // warm 23
                        } else {
                            u64 v134 = self->mUnk1240;  // warm 24
                            At<u8>(frame, 0x10) = 0x3;  // warm 24
                            u32 v135 = At<u32>((void*)v134, 0x1C);  // warm 24
                            At<u64>(frame, 0x20) = 0x0;  // warm 24
                            At<u64>(frame, 0x28) = 0x0;  // warm 24
                            At<u64>(frame, 0x0) = a1;  // warm 24
                            At<u64>(frame, 0x8) = v134;  // warm 24
                            u64 t29 = (u64)((u64)v135 << 32);  // warm 24
                            At<u64>(frame, 0x14) = t29;  // warm 24
                            u32 v136 = At<u32>((void*)v134, 0x18);  // warm 24
                            At<u32>(frame, 0x14) = v136;  // warm 24
                            u64 v137 = At<u64>((void*)v134, 0x8);  // warm 24
                            if (!(v137 == 0)) {  // warm 24
                                u64 v138 = At<u64>((void*)v137, 0x0);  // warm 24
                                u64 v139 = At<u64>((void*)v138, 0x10);  // warm 24
                                ((void (*)(u64, u64, void*))v139)(v137, a1, (frame + 0x10));  // warm 24
                                u64 v140 = At<u64>(frame, 0x20);  // warm 24
                                if (!(v140 == 0)) {  // warm 24
                                    Fn_memset(v140, 0x0, (u64)v135);  // warm 24
                                    u64 v141 = At<u64>(frame, 0x20);  // warm 24
                                    self->mUnk1278 = 0x2;  // warm 24
                                    if (!(v141 == 0)) {  // warm 24
                                        u64 v142 = At<u64>(frame, 0x8);  // warm 24
                                        u64 v143 = At<u64>((void*)v142, 0x8);  // warm 24
                                        if (!(v143 == 0)) {  // warm 24
                                            u64 v144 = At<u64>(frame, 0x0);  // warm 24
                                            u64 v145 = At<u64>((void*)v143, 0x0);  // warm 24
                                            u64 v146 = At<u64>((void*)v145, 0x18);  // warm 24
                                            ((void (*)(u64, u64, void*))v146)(v143, v144, (frame + 0x10));  // warm 24
                                        }
                                    }
                                }
                            }
                            u64 v147 = At<u64>(frame, 0x28);  // warm 25
                            u64 m270;  // warm 25
                            if (v147 != 0) {  // warm 25
                                At<u64>(frame, 0x28) = 0x0;  // warm 25
                                u64 v148 = At<u64>((void*)v147, 0x0);  // warm 25
                                u64 v149 = At<u64>((void*)v148, 0x8);  // warm 25
                                u64 r27 = ((u64 (*)(u64))v149)(v147);  // warm 25
                                m270 = r27;  // warm 25
                            } else {
                                m270 = v147;  // warm 26
                            }
                            m276 = m270;  // warm 27
                        }
                        m302 = m276;  // warm 28
                    } else {
                        Fn_memset(v129, 0x0, (u64)v104);  // warm 29
                        u64 v150 = At<u64>(frame, 0x20);  // warm 29
                        self->mUnk1278 = 0x1;  // warm 29
                        if (!(v150 == 0)) {  // warm 29
                            u64 v151 = At<u64>(frame, 0x8);  // warm 29
                            u64 v152 = At<u64>((void*)v151, 0x8);  // warm 29
                            if (!(v152 == 0)) {  // warm 29
                                u64 v153 = At<u64>(frame, 0x0);  // warm 29
                                u64 v154 = At<u64>((void*)v152, 0x0);  // warm 29
                                u64 v155 = At<u64>((void*)v154, 0x18);  // warm 29
                                ((void (*)(u64, u64, void*))v155)(v152, v153, (frame + 0x10));  // warm 29
                            }
                        }
                        u64 v156 = At<u64>(frame, 0x28);  // warm 30
                        u64 m296;  // warm 30
                        if (v156 != 0) {  // warm 30
                            At<u64>(frame, 0x28) = 0x0;  // warm 30
                            u64 v157 = At<u64>((void*)v156, 0x0);  // warm 30
                            u64 v158 = At<u64>((void*)v157, 0x8);  // warm 30
                            u64 r30 = ((u64 (*)(u64))v158)(v156);  // warm 30
                            m296 = r30;  // warm 30
                        } else {
                            m296 = v156;  // warm 31
                        }
                        m302 = m296;  // warm 32
                    }
                    m310 = m302;  // warm 33
                }
                m358 = m310;  // warm 34
            } else {
                u32 v159 = (u32)At<u8>((void*)t3, 0x94);  // warm 35
                u64 m350;  // warm 35
                if (v159 != 0) {  // warm 35
                    m350 = m186;  // warm 35
                } else {
                    u64 v160 = self->mUnk1240;  // warm 36
                    At<u8>(frame, 0x10) = 0x3;  // warm 36
                    u32 v161 = At<u32>((void*)v160, 0x1C);  // warm 36
                    At<u64>(frame, 0x20) = 0x0;  // warm 36
                    At<u64>(frame, 0x28) = 0x0;  // warm 36
                    At<u64>(frame, 0x0) = a1;  // warm 36
                    At<u64>(frame, 0x8) = v160;  // warm 36
                    u64 t30 = (u64)((u64)v161 << 32);  // warm 36
                    At<u64>(frame, 0x14) = t30;  // warm 36
                    u32 v162 = At<u32>((void*)v160, 0x18);  // warm 36
                    At<u32>(frame, 0x14) = v162;  // warm 36
                    u64 v163 = At<u64>((void*)v160, 0x8);  // warm 36
                    u64 m338;  // warm 36
                    if (v163 == 0) {  // warm 36
                        m338 = m187;  // warm 36
                    } else {
                        u64 v164 = At<u64>((void*)v163, 0x0);  // warm 37
                        u64 v165 = At<u64>((void*)v164, 0x10);  // warm 37
                        Pair2 p31 = ((Pair2 (*)(u64, u64, void*))v165)(v163, a1, (frame + 0x10));  // warm 37
                        u64 r31 = p31.x;  // warm 37
                        u64 y31 = p31.y;  // warm 37
                        u64 v166 = At<u64>(frame, 0x20);  // warm 37
                        u64 m331;  // warm 37
                        if (v166 == 0) {  // warm 37
                            m331 = y31;  // warm 37
                        } else {
                            Pair2 p32 = Fn_memset(v166, 0x0, (u64)v161);  // warm 38
                            u64 r32 = p32.x;  // warm 38
                            u64 y32 = p32.y;  // warm 38
                            u64 v167 = At<u64>(frame, 0x20);  // warm 38
                            self->mUnk1278 = 0x2;  // warm 38
                            u64 m325;  // warm 38
                            if (v167 == 0) {  // warm 38
                                m325 = y32;  // warm 38
                            } else {
                                u64 v168 = At<u64>(frame, 0x8);  // warm 39
                                u64 v169 = At<u64>((void*)v168, 0x8);  // warm 39
                                u64 m319;  // warm 39
                                if (v169 == 0) {  // warm 39
                                    m319 = y32;  // warm 39
                                } else {
                                    u64 v170 = At<u64>(frame, 0x0);  // warm 40
                                    u64 v171 = At<u64>((void*)v169, 0x0);  // warm 40
                                    u64 v172 = At<u64>((void*)v171, 0x18);  // warm 40
                                    Pair2 p33 = ((Pair2 (*)(u64, u64, void*))v172)(v169, v170, (frame + 0x10));  // warm 40
                                    u64 r33 = p33.x;  // warm 40
                                    u64 y33 = p33.y;  // warm 40
                                    m319 = y33;  // warm 40
                                }
                                m325 = m319;  // warm 41
                            }
                            m331 = m325;  // warm 42
                        }
                        m338 = m331;  // warm 43
                    }
                    u64 v173 = At<u64>(frame, 0x28);  // warm 44
                    u64 m344;  // warm 44
                    if (v173 != 0) {  // warm 44
                        At<u64>(frame, 0x28) = 0x0;  // warm 44
                        u64 v174 = At<u64>((void*)v173, 0x0);  // warm 44
                        u64 v175 = At<u64>((void*)v174, 0x8);  // warm 44
                        u64 r34 = ((u64 (*)(u64, u64))v175)(v173, m338);  // warm 44
                        m344 = r34;  // warm 44
                    } else {
                        m344 = v173;  // warm 45
                    }
                    m350 = m344;  // warm 46
                }
                m358 = m350;  // warm 47
            }
            m572 = m358;  // warm 48
        } else {
            u64 v176 = At<u64>((void*)v98, 0x0);
            u64 v177 = At<u64>((void*)v176, 0x10);
            ((void (*)(u64, u64, void*))v177)(v98, a1, (frame + 0x10));
            u64 v178 = At<u64>(frame, 0x20);
            u64 m564;
            if (v178 == 0) {
                u64 v179 = At<u64>(frame, 0x28);  // warm 49
                u64 m366;  // warm 49
                if (v179 == 0) {  // warm 49
                    m366 = v179;  // warm 49
                } else {
                    At<u64>(frame, 0x28) = 0x0;  // warm 50
                    u64 v180 = At<u64>((void*)v179, 0x0);  // warm 50
                    u64 v181 = At<u64>((void*)v180, 0x8);  // warm 50
                    u64 r36 = ((u64 (*)(u64))v181)(v179);  // warm 50
                    m366 = r36;  // warm 50
                }
                u32 v182 = (u32)At<u8>((void*)t3, 0x64);  // warm 51
                u64 m538;  // warm 51
                if (v182 == 0) {  // warm 51
                    u64 v183 = self->mUnk1210;  // warm 51
                    At<u8>(frame, 0x10) = 0x3;  // warm 51
                    u32 v184 = At<u32>((void*)v183, 0x1C);  // warm 51
                    At<u64>(frame, 0x20) = 0x0;  // warm 51
                    At<u64>(frame, 0x28) = 0x0;  // warm 51
                    At<u64>(frame, 0x0) = a1;  // warm 51
                    At<u64>(frame, 0x8) = v183;  // warm 51
                    u64 t31 = (u64)((u64)v184 << 32);  // warm 51
                    At<u64>(frame, 0x14) = t31;  // warm 51
                    u32 v185 = At<u32>((void*)v183, 0x18);  // warm 51
                    At<u32>(frame, 0x14) = v185;  // warm 51
                    u64 v186 = At<u64>((void*)v183, 0x8);  // warm 51
                    u64 m490;  // warm 51
                    if (v186 == 0) {  // warm 51
                        u64 v187 = At<u64>(frame, 0x28);  // warm 51
                        u64 m372;  // warm 51
                        if (v187 == 0) {  // warm 51
                            m372 = v187;  // warm 51
                        } else {
                            At<u64>(frame, 0x28) = 0x0;  // warm 52
                            u64 v188 = At<u64>((void*)v187, 0x0);  // warm 52
                            u64 v189 = At<u64>((void*)v188, 0x8);  // warm 52
                            u64 r37 = ((u64 (*)(u64))v189)(v187);  // warm 52
                            m372 = r37;  // warm 52
                        }
                        u32 v190 = (u32)At<u8>((void*)t3, 0x94);  // warm 53
                        u64 m410;  // warm 53
                        if (v190 != 0) {  // warm 53
                            m410 = m372;  // warm 53
                        } else {
                            u64 v191 = self->mUnk1240;  // warm 54
                            At<u8>(frame, 0x10) = 0x3;  // warm 54
                            u32 v192 = At<u32>((void*)v191, 0x1C);  // warm 54
                            At<u64>(frame, 0x20) = 0x0;  // warm 54
                            At<u64>(frame, 0x28) = 0x0;  // warm 54
                            At<u64>(frame, 0x0) = a1;  // warm 54
                            At<u64>(frame, 0x8) = v191;  // warm 54
                            u64 t32 = (u64)((u64)v192 << 32);  // warm 54
                            At<u64>(frame, 0x14) = t32;  // warm 54
                            u32 v193 = At<u32>((void*)v191, 0x18);  // warm 54
                            At<u32>(frame, 0x14) = v193;  // warm 54
                            u64 v194 = At<u64>((void*)v191, 0x8);  // warm 54
                            if (!(v194 == 0)) {  // warm 54
                                u64 v195 = At<u64>((void*)v194, 0x0);  // warm 54
                                u64 v196 = At<u64>((void*)v195, 0x10);  // warm 54
                                ((void (*)(u64, u64, void*))v196)(v194, a1, (frame + 0x10));  // warm 54
                                u64 v197 = At<u64>(frame, 0x20);  // warm 54
                                if (!(v197 == 0)) {  // warm 54
                                    Fn_memset(v197, 0x0, (u64)v192);  // warm 54
                                    u64 v198 = At<u64>(frame, 0x20);  // warm 54
                                    self->mUnk1278 = 0x2;  // warm 54
                                    if (!(v198 == 0)) {  // warm 54
                                        u64 v199 = At<u64>(frame, 0x8);  // warm 54
                                        u64 v200 = At<u64>((void*)v199, 0x8);  // warm 54
                                        if (!(v200 == 0)) {  // warm 54
                                            u64 v201 = At<u64>(frame, 0x0);  // warm 54
                                            u64 v202 = At<u64>((void*)v200, 0x0);  // warm 54
                                            u64 v203 = At<u64>((void*)v202, 0x18);  // warm 54
                                            ((void (*)(u64, u64, void*))v203)(v200, v201, (frame + 0x10));  // warm 54
                                        }
                                    }
                                }
                            }
                            u64 v204 = At<u64>(frame, 0x28);  // warm 55
                            u64 m404;  // warm 55
                            if (v204 != 0) {  // warm 55
                                At<u64>(frame, 0x28) = 0x0;  // warm 55
                                u64 v205 = At<u64>((void*)v204, 0x0);  // warm 55
                                u64 v206 = At<u64>((void*)v205, 0x8);  // warm 55
                                u64 r41 = ((u64 (*)(u64))v206)(v204);  // warm 55
                                m404 = r41;  // warm 55
                            } else {
                                m404 = v204;  // warm 56
                            }
                            m410 = m404;  // warm 57
                        }
                        m490 = m410;  // warm 58
                    } else {
                        u64 v207 = At<u64>((void*)v186, 0x0);  // warm 59
                        u64 v208 = At<u64>((void*)v207, 0x10);  // warm 59
                        ((void (*)(u64, u64, void*))v208)(v186, a1, (frame + 0x10));  // warm 59
                        u64 v209 = At<u64>(frame, 0x20);  // warm 59
                        u64 m482;  // warm 59
                        if (v209 == 0) {  // warm 59
                            u64 v210 = At<u64>(frame, 0x28);  // warm 59
                            u64 m418;  // warm 59
                            if (v210 == 0) {  // warm 59
                                m418 = v210;  // warm 59
                            } else {
                                At<u64>(frame, 0x28) = 0x0;  // warm 60
                                u64 v211 = At<u64>((void*)v210, 0x0);  // warm 60
                                u64 v212 = At<u64>((void*)v211, 0x8);  // warm 60
                                u64 r43 = ((u64 (*)(u64))v212)(v210);  // warm 60
                                m418 = r43;  // warm 60
                            }
                            u32 v213 = (u32)At<u8>((void*)t3, 0x94);  // warm 61
                            u64 m456;  // warm 61
                            if (v213 != 0) {  // warm 61
                                m456 = m418;  // warm 61
                            } else {
                                u64 v214 = self->mUnk1240;  // warm 62
                                At<u8>(frame, 0x10) = 0x3;  // warm 62
                                u32 v215 = At<u32>((void*)v214, 0x1C);  // warm 62
                                At<u64>(frame, 0x20) = 0x0;  // warm 62
                                At<u64>(frame, 0x28) = 0x0;  // warm 62
                                At<u64>(frame, 0x0) = a1;  // warm 62
                                At<u64>(frame, 0x8) = v214;  // warm 62
                                u64 t33 = (u64)((u64)v215 << 32);  // warm 62
                                At<u64>(frame, 0x14) = t33;  // warm 62
                                u32 v216 = At<u32>((void*)v214, 0x18);  // warm 62
                                At<u32>(frame, 0x14) = v216;  // warm 62
                                u64 v217 = At<u64>((void*)v214, 0x8);  // warm 62
                                if (!(v217 == 0)) {  // warm 62
                                    u64 v218 = At<u64>((void*)v217, 0x0);  // warm 62
                                    u64 v219 = At<u64>((void*)v218, 0x10);  // warm 62
                                    ((void (*)(u64, u64, void*))v219)(v217, a1, (frame + 0x10));  // warm 62
                                    u64 v220 = At<u64>(frame, 0x20);  // warm 62
                                    if (!(v220 == 0)) {  // warm 62
                                        Fn_memset(v220, 0x0, (u64)v215);  // warm 62
                                        u64 v221 = At<u64>(frame, 0x20);  // warm 62
                                        self->mUnk1278 = 0x2;  // warm 62
                                        if (!(v221 == 0)) {  // warm 62
                                            u64 v222 = At<u64>(frame, 0x8);  // warm 62
                                            u64 v223 = At<u64>((void*)v222, 0x8);  // warm 62
                                            if (!(v223 == 0)) {  // warm 62
                                                u64 v224 = At<u64>(frame, 0x0);  // warm 62
                                                u64 v225 = At<u64>((void*)v223, 0x0);  // warm 62
                                                u64 v226 = At<u64>((void*)v225, 0x18);  // warm 62
                                                ((void (*)(u64, u64, void*))v226)(v223, v224, (frame + 0x10));  // warm 62
                                            }
                                        }
                                    }
                                }
                                u64 v227 = At<u64>(frame, 0x28);  // warm 63
                                u64 m450;  // warm 63
                                if (v227 != 0) {  // warm 63
                                    At<u64>(frame, 0x28) = 0x0;  // warm 63
                                    u64 v228 = At<u64>((void*)v227, 0x0);  // warm 63
                                    u64 v229 = At<u64>((void*)v228, 0x8);  // warm 63
                                    u64 r47 = ((u64 (*)(u64))v229)(v227);  // warm 63
                                    m450 = r47;  // warm 63
                                } else {
                                    m450 = v227;  // warm 64
                                }
                                m456 = m450;  // warm 65
                            }
                            m482 = m456;  // warm 66
                        } else {
                            Fn_memset(v209, 0x0, (u64)v184);  // warm 67
                            u64 v230 = At<u64>(frame, 0x20);  // warm 67
                            self->mUnk1278 = 0x1;  // warm 67
                            if (!(v230 == 0)) {  // warm 67
                                u64 v231 = At<u64>(frame, 0x8);  // warm 67
                                u64 v232 = At<u64>((void*)v231, 0x8);  // warm 67
                                if (!(v232 == 0)) {  // warm 67
                                    u64 v233 = At<u64>(frame, 0x0);  // warm 67
                                    u64 v234 = At<u64>((void*)v232, 0x0);  // warm 67
                                    u64 v235 = At<u64>((void*)v234, 0x18);  // warm 67
                                    ((void (*)(u64, u64, void*))v235)(v232, v233, (frame + 0x10));  // warm 67
                                }
                            }
                            u64 v236 = At<u64>(frame, 0x28);  // warm 68
                            u64 m476;  // warm 68
                            if (v236 != 0) {  // warm 68
                                At<u64>(frame, 0x28) = 0x0;  // warm 68
                                u64 v237 = At<u64>((void*)v236, 0x0);  // warm 68
                                u64 v238 = At<u64>((void*)v237, 0x8);  // warm 68
                                u64 r50 = ((u64 (*)(u64))v238)(v236);  // warm 68
                                m476 = r50;  // warm 68
                            } else {
                                m476 = v236;  // warm 69
                            }
                            m482 = m476;  // warm 70
                        }
                        m490 = m482;  // warm 71
                    }
                    m538 = m490;  // warm 72
                } else {
                    u32 v239 = (u32)At<u8>((void*)t3, 0x94);  // warm 73
                    u64 m530;  // warm 73
                    if (v239 != 0) {  // warm 73
                        m530 = m366;  // warm 73
                    } else {
                        u64 v240 = self->mUnk1240;  // warm 74
                        At<u8>(frame, 0x10) = 0x3;  // warm 74
                        u32 v241 = At<u32>((void*)v240, 0x1C);  // warm 74
                        At<u64>(frame, 0x20) = 0x0;  // warm 74
                        At<u64>(frame, 0x28) = 0x0;  // warm 74
                        At<u64>(frame, 0x0) = a1;  // warm 74
                        At<u64>(frame, 0x8) = v240;  // warm 74
                        u64 t34 = (u64)((u64)v241 << 32);  // warm 74
                        At<u64>(frame, 0x14) = t34;  // warm 74
                        u32 v242 = At<u32>((void*)v240, 0x18);  // warm 74
                        At<u32>(frame, 0x14) = v242;  // warm 74
                        u64 v243 = At<u64>((void*)v240, 0x8);  // warm 74
                        if (!(v243 == 0)) {  // warm 74
                            u64 v244 = At<u64>((void*)v243, 0x0);  // warm 74
                            u64 v245 = At<u64>((void*)v244, 0x10);  // warm 74
                            ((void (*)(u64, u64, void*))v245)(v243, a1, (frame + 0x10));  // warm 74
                            u64 v246 = At<u64>(frame, 0x20);  // warm 74
                            if (!(v246 == 0)) {  // warm 74
                                Fn_memset(v246, 0x0, (u64)v241);  // warm 74
                                u64 v247 = At<u64>(frame, 0x20);  // warm 74
                                self->mUnk1278 = 0x2;  // warm 74
                                if (!(v247 == 0)) {  // warm 74
                                    u64 v248 = At<u64>(frame, 0x8);  // warm 74
                                    u64 v249 = At<u64>((void*)v248, 0x8);  // warm 74
                                    if (!(v249 == 0)) {  // warm 74
                                        u64 v250 = At<u64>(frame, 0x0);  // warm 74
                                        u64 v251 = At<u64>((void*)v249, 0x0);  // warm 74
                                        u64 v252 = At<u64>((void*)v251, 0x18);  // warm 74
                                        ((void (*)(u64, u64, void*))v252)(v249, v250, (frame + 0x10));  // warm 74
                                    }
                                }
                            }
                        }
                        u64 v253 = At<u64>(frame, 0x28);  // warm 75
                        u64 m524;  // warm 75
                        if (v253 != 0) {  // warm 75
                            At<u64>(frame, 0x28) = 0x0;  // warm 75
                            u64 v254 = At<u64>((void*)v253, 0x0);  // warm 75
                            u64 v255 = At<u64>((void*)v254, 0x8);  // warm 75
                            u64 r54 = ((u64 (*)(u64))v255)(v253);  // warm 75
                            m524 = r54;  // warm 75
                        } else {
                            m524 = v253;  // warm 76
                        }
                        m530 = m524;  // warm 77
                    }
                    m538 = m530;  // warm 78
                }
                m564 = m538;  // warm 79
            } else {
                Fn_memset(v178, 0x0, (u64)v96);
                u64 v256 = At<u64>(frame, 0x20);
                self->mUnk1278 = 0x0;
                if (!(v256 == 0)) {
                    u64 v257 = At<u64>(frame, 0x8);
                    u64 v258 = At<u64>((void*)v257, 0x8);
                    if (!(v258 == 0)) {
                        u64 v259 = At<u64>(frame, 0x0);
                        u64 v260 = At<u64>((void*)v258, 0x0);
                        u64 v261 = At<u64>((void*)v260, 0x18);
                        ((void (*)(u64, u64, void*))v261)(v258, v259, (frame + 0x10));
                    }
                }
                u64 v262 = At<u64>(frame, 0x28);
                u64 m558;
                if (v262 != 0) {
                    At<u64>(frame, 0x28) = 0x0;  // warm 80
                    u64 v263 = At<u64>((void*)v262, 0x0);  // warm 80
                    u64 v264 = At<u64>((void*)v263, 0x8);  // warm 80
                    u64 r57 = ((u64 (*)(u64))v264)(v262);  // warm 80
                    m558 = r57;  // warm 80
                } else {
                    m558 = v262;
                }
                m564 = m558;
            }
            m572 = m564;
        }
        m752 = m572;
    } else {
        u32 v265 = (u32)At<u8>((void*)t3, 0x64);
        u64 m745;
        if (v265 == 0) {
            u64 v266 = self->mUnk1210;
            At<u8>(frame, 0x10) = 0x3;
            u32 v267 = At<u32>((void*)v266, 0x1C);
            At<u64>(frame, 0x20) = 0x0;
            At<u64>(frame, 0x28) = 0x0;
            At<u64>(frame, 0x0) = a1;
            At<u64>(frame, 0x8) = v266;
            u64 t35 = (u64)((u64)v267 << 32);
            At<u64>(frame, 0x14) = t35;
            u32 v268 = At<u32>((void*)v266, 0x18);
            At<u32>(frame, 0x14) = v268;
            u64 v269 = At<u64>((void*)v266, 0x8);
            u64 m698;
            if (v269 == 0) {
                u64 v270 = At<u64>(frame, 0x28);  // warm 81
                u64 m581;  // warm 81
                u64 m580;  // warm 81
                if (v270 == 0) {  // warm 81
                    m581 = m181;  // warm 81
                    m580 = v270;  // warm 81
                } else {
                    At<u64>(frame, 0x28) = 0x0;  // warm 82
                    u64 v271 = At<u64>((void*)v270, 0x0);  // warm 82
                    u64 v272 = At<u64>((void*)v271, 0x8);  // warm 82
                    Pair2 p58 = ((Pair2 (*)(u64, u64))v272)(v270, m181);  // warm 82
                    u64 r58 = p58.x;  // warm 82
                    u64 y58 = p58.y;  // warm 82
                    m581 = y58;  // warm 82
                    m580 = r58;  // warm 82
                }
                u32 v273 = (u32)At<u8>((void*)t3, 0x94);  // warm 83
                u64 m618;  // warm 83
                if (v273 != 0) {  // warm 83
                    m618 = m580;  // warm 83
                } else {
                    u64 v274 = self->mUnk1240;  // warm 84
                    At<u8>(frame, 0x10) = 0x3;  // warm 84
                    u32 v275 = At<u32>((void*)v274, 0x1C);  // warm 84
                    At<u64>(frame, 0x20) = 0x0;  // warm 84
                    At<u64>(frame, 0x28) = 0x0;  // warm 84
                    At<u64>(frame, 0x0) = a1;  // warm 84
                    At<u64>(frame, 0x8) = v274;  // warm 84
                    u64 t36 = (u64)((u64)v275 << 32);  // warm 84
                    At<u64>(frame, 0x14) = t36;  // warm 84
                    u32 v276 = At<u32>((void*)v274, 0x18);  // warm 84
                    At<u32>(frame, 0x14) = v276;  // warm 84
                    u64 v277 = At<u64>((void*)v274, 0x8);  // warm 84
                    u64 m606;  // warm 84
                    if (v277 == 0) {  // warm 84
                        m606 = m581;  // warm 84
                    } else {
                        u64 v278 = At<u64>((void*)v277, 0x0);  // warm 85
                        u64 v279 = At<u64>((void*)v278, 0x10);  // warm 85
                        Pair2 p59 = ((Pair2 (*)(u64, u64, void*))v279)(v277, a1, (frame + 0x10));  // warm 85
                        u64 r59 = p59.x;  // warm 85
                        u64 y59 = p59.y;  // warm 85
                        u64 v280 = At<u64>(frame, 0x20);  // warm 85
                        u64 m599;  // warm 85
                        if (v280 == 0) {  // warm 85
                            m599 = y59;  // warm 85
                        } else {
                            Pair2 p60 = Fn_memset(v280, 0x0, (u64)v275);  // warm 86
                            u64 r60 = p60.x;  // warm 86
                            u64 y60 = p60.y;  // warm 86
                            u64 v281 = At<u64>(frame, 0x20);  // warm 86
                            self->mUnk1278 = 0x2;  // warm 86
                            u64 m593;  // warm 86
                            if (v281 == 0) {  // warm 86
                                m593 = y60;  // warm 86
                            } else {
                                u64 v282 = At<u64>(frame, 0x8);  // warm 87
                                u64 v283 = At<u64>((void*)v282, 0x8);  // warm 87
                                u64 m587;  // warm 87
                                if (v283 == 0) {  // warm 87
                                    m587 = y60;  // warm 87
                                } else {
                                    u64 v284 = At<u64>(frame, 0x0);  // warm 88
                                    u64 v285 = At<u64>((void*)v283, 0x0);  // warm 88
                                    u64 v286 = At<u64>((void*)v285, 0x18);  // warm 88
                                    Pair2 p61 = ((Pair2 (*)(u64, u64, void*))v286)(v283, v284, (frame + 0x10));  // warm 88
                                    u64 r61 = p61.x;  // warm 88
                                    u64 y61 = p61.y;  // warm 88
                                    m587 = y61;  // warm 88
                                }
                                m593 = m587;  // warm 89
                            }
                            m599 = m593;  // warm 90
                        }
                        m606 = m599;  // warm 91
                    }
                    u64 v287 = At<u64>(frame, 0x28);  // warm 92
                    u64 m612;  // warm 92
                    if (v287 != 0) {  // warm 92
                        At<u64>(frame, 0x28) = 0x0;  // warm 92
                        u64 v288 = At<u64>((void*)v287, 0x0);  // warm 92
                        u64 v289 = At<u64>((void*)v288, 0x8);  // warm 92
                        u64 r62 = ((u64 (*)(u64, u64))v289)(v287, m606);  // warm 92
                        m612 = r62;  // warm 92
                    } else {
                        m612 = v287;  // warm 93
                    }
                    m618 = m612;  // warm 94
                }
                m698 = m618;  // warm 95
            } else {
                u64 v290 = At<u64>((void*)v269, 0x0);
                u64 v291 = At<u64>((void*)v290, 0x10);
                ((void (*)(u64, u64, void*))v291)(v269, a1, (frame + 0x10));
                u64 v292 = At<u64>(frame, 0x20);
                u64 m690;
                if (v292 == 0) {
                    u64 v293 = At<u64>(frame, 0x28);  // warm 96
                    u64 m626;  // warm 96
                    if (v293 == 0) {  // warm 96
                        m626 = v293;  // warm 96
                    } else {
                        At<u64>(frame, 0x28) = 0x0;  // warm 97
                        u64 v294 = At<u64>((void*)v293, 0x0);  // warm 97
                        u64 v295 = At<u64>((void*)v294, 0x8);  // warm 97
                        u64 r64 = ((u64 (*)(u64))v295)(v293);  // warm 97
                        m626 = r64;  // warm 97
                    }
                    u32 v296 = (u32)At<u8>((void*)t3, 0x94);  // warm 98
                    u64 m664;  // warm 98
                    if (v296 != 0) {  // warm 98
                        m664 = m626;  // warm 98
                    } else {
                        u64 v297 = self->mUnk1240;  // warm 99
                        At<u8>(frame, 0x10) = 0x3;  // warm 99
                        u32 v298 = At<u32>((void*)v297, 0x1C);  // warm 99
                        At<u64>(frame, 0x20) = 0x0;  // warm 99
                        At<u64>(frame, 0x28) = 0x0;  // warm 99
                        At<u64>(frame, 0x0) = a1;  // warm 99
                        At<u64>(frame, 0x8) = v297;  // warm 99
                        u64 t37 = (u64)((u64)v298 << 32);  // warm 99
                        At<u64>(frame, 0x14) = t37;  // warm 99
                        u32 v299 = At<u32>((void*)v297, 0x18);  // warm 99
                        At<u32>(frame, 0x14) = v299;  // warm 99
                        u64 v300 = At<u64>((void*)v297, 0x8);  // warm 99
                        if (!(v300 == 0)) {  // warm 99
                            u64 v301 = At<u64>((void*)v300, 0x0);  // warm 99
                            u64 v302 = At<u64>((void*)v301, 0x10);  // warm 99
                            ((void (*)(u64, u64, void*))v302)(v300, a1, (frame + 0x10));  // warm 99
                            u64 v303 = At<u64>(frame, 0x20);  // warm 99
                            if (!(v303 == 0)) {  // warm 99
                                Fn_memset(v303, 0x0, (u64)v298);  // warm 99
                                u64 v304 = At<u64>(frame, 0x20);  // warm 99
                                self->mUnk1278 = 0x2;  // warm 99
                                if (!(v304 == 0)) {  // warm 99
                                    u64 v305 = At<u64>(frame, 0x8);  // warm 99
                                    u64 v306 = At<u64>((void*)v305, 0x8);  // warm 99
                                    if (!(v306 == 0)) {  // warm 99
                                        u64 v307 = At<u64>(frame, 0x0);  // warm 99
                                        u64 v308 = At<u64>((void*)v306, 0x0);  // warm 99
                                        u64 v309 = At<u64>((void*)v308, 0x18);  // warm 99
                                        ((void (*)(u64, u64, void*))v309)(v306, v307, (frame + 0x10));  // warm 99
                                    }
                                }
                            }
                        }
                        u64 v310 = At<u64>(frame, 0x28);  // warm 100
                        u64 m658;  // warm 100
                        if (v310 != 0) {  // warm 100
                            At<u64>(frame, 0x28) = 0x0;  // warm 100
                            u64 v311 = At<u64>((void*)v310, 0x0);  // warm 100
                            u64 v312 = At<u64>((void*)v311, 0x8);  // warm 100
                            u64 r68 = ((u64 (*)(u64))v312)(v310);  // warm 100
                            m658 = r68;  // warm 100
                        } else {
                            m658 = v310;  // warm 101
                        }
                        m664 = m658;  // warm 102
                    }
                    m690 = m664;  // warm 103
                } else {
                    Fn_memset(v292, 0x0, (u64)v267);
                    u64 v313 = At<u64>(frame, 0x20);
                    self->mUnk1278 = 0x1;
                    if (!(v313 == 0)) {
                        u64 v314 = At<u64>(frame, 0x8);
                        u64 v315 = At<u64>((void*)v314, 0x8);
                        if (!(v315 == 0)) {
                            u64 v316 = At<u64>(frame, 0x0);
                            u64 v317 = At<u64>((void*)v315, 0x0);
                            u64 v318 = At<u64>((void*)v317, 0x18);
                            ((void (*)(u64, u64, void*))v318)(v315, v316, (frame + 0x10));
                        }
                    }
                    u64 v319 = At<u64>(frame, 0x28);
                    u64 m684;
                    if (v319 != 0) {
                        At<u64>(frame, 0x28) = 0x0;  // warm 104
                        u64 v320 = At<u64>((void*)v319, 0x0);  // warm 104
                        u64 v321 = At<u64>((void*)v320, 0x8);  // warm 104
                        u64 r71 = ((u64 (*)(u64))v321)(v319);  // warm 104
                        m684 = r71;  // warm 104
                    } else {
                        m684 = v319;
                    }
                    m690 = m684;
                }
                m698 = m690;
            }
            m745 = m698;
        } else {
            u32 v322 = (u32)At<u8>((void*)t3, 0x94);
            u64 m738;
            if (v322 != 0) {
                m738 = m180;
            } else {
                u64 v323 = self->mUnk1240;
                At<u8>(frame, 0x10) = 0x3;
                u32 v324 = At<u32>((void*)v323, 0x1C);
                At<u64>(frame, 0x20) = 0x0;
                At<u64>(frame, 0x28) = 0x0;
                At<u64>(frame, 0x0) = a1;
                At<u64>(frame, 0x8) = v323;
                u64 t38 = (u64)((u64)v324 << 32);
                At<u64>(frame, 0x14) = t38;
                u32 v325 = At<u32>((void*)v323, 0x18);
                At<u32>(frame, 0x14) = v325;
                u64 v326 = At<u64>((void*)v323, 0x8);
                u64 m726;
                if (v326 == 0) {
                    m726 = m181;
                } else {
                    u64 v327 = At<u64>((void*)v326, 0x0);
                    u64 v328 = At<u64>((void*)v327, 0x10);
                    Pair2 p72 = ((Pair2 (*)(u64, u64, void*))v328)(v326, a1, (frame + 0x10));
                    u64 r72 = p72.x;
                    u64 y72 = p72.y;
                    u64 v329 = At<u64>(frame, 0x20);
                    u64 m719;
                    if (v329 == 0) {
                        m719 = y72;
                    } else {
                        Pair2 p73 = Fn_memset(v329, 0x0, (u64)v324);
                        u64 r73 = p73.x;
                        u64 y73 = p73.y;
                        u64 v330 = At<u64>(frame, 0x20);
                        self->mUnk1278 = 0x2;
                        u64 m713;
                        if (v330 == 0) {
                            m713 = y73;
                        } else {
                            u64 v331 = At<u64>(frame, 0x8);
                            u64 v332 = At<u64>((void*)v331, 0x8);
                            u64 m707;
                            if (v332 == 0) {
                                m707 = y73;
                            } else {
                                u64 v333 = At<u64>(frame, 0x0);
                                u64 v334 = At<u64>((void*)v332, 0x0);
                                u64 v335 = At<u64>((void*)v334, 0x18);
                                Pair2 p74 = ((Pair2 (*)(u64, u64, void*))v335)(v332, v333, (frame + 0x10));
                                u64 r74 = p74.x;
                                u64 y74 = p74.y;
                                m707 = y74;
                            }
                            m713 = m707;
                        }
                        m719 = m713;
                    }
                    m726 = m719;
                }
                u64 v336 = At<u64>(frame, 0x28);
                u64 m732;
                if (v336 != 0) {
                    At<u64>(frame, 0x28) = 0x0;  // warm 105
                    u64 v337 = At<u64>((void*)v336, 0x0);  // warm 105
                    u64 v338 = At<u64>((void*)v337, 0x8);  // warm 105
                    u64 r75 = ((u64 (*)(u64, u64))v338)(v336, m726);  // warm 105
                    m732 = r75;  // warm 105
                } else {
                    m732 = v336;
                }
                m738 = m732;
            }
            m745 = m738;
        }
        m752 = m745;
    }
    u64 v339 = self->mUnk1270;
    u64 t39 = (u64)(((unsigned __int128)(u64)(u64)((u64)v339 + 0x2) * (unsigned __int128)(u64)0xAAAAAAAAAAAAAAABull) >> 64);
    u64 t40 = (u64)(t39 >> 1);
    u64 t41 = (u64)(t40 << 1);
    u64 t42 = (u64)(t41 + (t39 >> 1));
    u64 t43 = (u64)((u64)((u64)v339 + 0x2) - t42);
    self->mUnk1270 = t43;
    return m752;
}
