// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_71001543E0(void*, u32, u32) __asm__("Fn_71001543E0");
Pair2 Fn_71004CDA68(void*, u32, u32) __asm__("Fn_71004CDA68");
Pair2 Fn_71005A3014(void*, u32, u32) __asm__("Fn_71005A3014");
Pair2 Fn_71006B099C(void*, u32, u32) __asm__("Fn_71006B099C");
u64 Fn_710081E5C0(void*, void*, u32) __asm__("Fn_710081E5C0");
u64 Fn_CInputStream_Read(void*, void*, u32, u32) __asm__("_ZN12CInputStream4ReadEPvmi");

struct Obj6B05F0 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x8];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
    u8 mPad2A[0xE];
    u32 mUnk38;  // 0x38
};

Pair2 Init6B05F0(Obj6B05F0* self);

// 0x71006B05F0
Pair2 Init6B05F0(Obj6B05F0* self) {
    alignas(8) u8 loc8[0x78];
    At<u16>(loc8, 0x14) = 0x0;
    At<u64>(loc8, 0x0) = 0x1;
    At<u64>(loc8, 0x8) = 0x0;
    u32 v0 = (u32)self->mUnk29;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(self, (loc8 + 0x14), 0x2, 0x0);  // cold
        u32 v1 = (u32)At<u16>(loc8, 0x14);  // cold
        m6 = v1;  // cold
        m4 = r0;  // cold
    } else {
        u64 v2 = self->mUnk20;
        u64 v3 = At<u64>(self, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(self, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v5 + 0x2;
        m6 = v4;
        m4 = (u64)(u64)self;
    }
    u32 v6 = self->mUnk38;
    u32 t1 = (u32)(u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8));
    u32 t2 = (u32)((v6 != 0x0u) ? m6 : t1);
    if (!(t2 == 0)) {
        u64 l0 = m4;
        u64 l1 = 0x0;
        for (;;) {
            u32 v7 = (u32)self->mUnk29;
            At<u32>(loc8, 0x14) = 0x0;
            u32 m8;
            u64 m7;
            if (v7 == 0) {
                u64 r1 = Fn_CInputStream_Read(self, (loc8 + 0x14), 0x4, 0x0);  // cold
                u32 v8 = At<u32>(loc8, 0x14);  // cold
                m8 = v8;  // cold
                m7 = r1;  // cold
            } else {
                u64 v9 = self->mUnk20;
                u64 v10 = At<u64>(self, 0x8);
                u64 t3 = (u64)((u8*)v9) + v10;
                u32 v11 = At<u32>((void*)t3, 0x0);
                At<void*>(self, 0x8) = (u8*)v10 + 0x4;
                u64 v12 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v12 + 0x4;
                m8 = v11;
                m7 = l0;
            }
            u32 v13 = self->mUnk38;
            u32 m9;
            if (v13 == 0) {
                u32 t4 = (u32)((u32)(m8) >> 24 | ((u32)(m8) >> 8 & 0xFF00) | ((u32)(m8) << 8 & 0xFF0000) | (u32)(m8) << 24);  // cold
                m9 = t4;  // cold
            } else {
                m9 = m8;
            }
            u32 v14 = (u32)self->mUnk29;
            At<u16>(loc8, 0x14) = 0x0;
            u32 m12;
            u32 m11;
            u64 m10;
            if (v14 == 0) {
                u64 r2 = Fn_CInputStream_Read(self, (loc8 + 0x14), 0x2, 0x0);  // cold
                u32 v15 = (u32)At<u16>(loc8, 0x14);  // cold
                u32 v16 = self->mUnk38;  // cold
                m12 = v16;  // cold
                m11 = v15;  // cold
                m10 = r2;  // cold
            } else {
                u64 v17 = self->mUnk20;
                u64 v18 = At<u64>(self, 0x8);
                u64 t5 = (u64)((u8*)v17) + v18;
                u32 v19 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(self, 0x8) = (u8*)v18 + 0x2;
                u64 v20 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v20 + 0x2;
                m12 = v13;
                m11 = v19;
                m10 = m7;
            }
            u32 m13;
            if (m12 == 0) {
                u32 t6 = (u32)(u32)(((m11 >> 8) & 0x00FF00FF) | ((m11 & 0x00FF00FF) << 8));  // cold
                m13 = t6;  // cold
            } else {
                m13 = m11;
            }
            u64 m100;
            if ((s32)m9 <= (s32)0xEAF1B730u) {
                u64 m54;
                if ((s32)m9 <= (s32)0xD5C7BD09u) {
                    u64 m31;
                    if (m9 == 0xCABF3C6Fu) {
                        u32 v21 = (u32)self->mUnk29;
                        At<u32>(loc8, 0x14) = 0x0;
                        u32 m16;
                        u32 m15;
                        u64 m14;
                        if (v21 == 0) {
                            u64 r3 = Fn_CInputStream_Read(self, (loc8 + 0x14), 0x4, 0x0);  // cold
                            u32 v22 = At<u32>(loc8, 0x14);  // cold
                            u32 v23 = self->mUnk38;  // cold
                            m16 = v23;  // cold
                            m15 = v22;  // cold
                            m14 = r3;  // cold
                        } else {
                            u64 v24 = self->mUnk20;
                            u64 v25 = At<u64>(self, 0x8);
                            u64 t7 = (u64)((u8*)v24) + v25;
                            u32 v26 = At<u32>((void*)t7, 0x0);
                            At<void*>(self, 0x8) = (u8*)v25 + 0x4;
                            u64 v27 = At<u64>(self, 0x30);
                            At<void*>(self, 0x30) = (u8*)v27 + 0x4;
                            m16 = m12;
                            m15 = v26;
                            m14 = m10;
                        }
                        u32 m17;
                        if (m16 == 0) {
                            u32 t8 = (u32)((u32)(m15) >> 24 | ((u32)(m15) >> 8 & 0xFF00) | ((u32)(m15) << 8 & 0xFF0000) | (u32)(m15) << 24);  // cold
                            m17 = t8;  // cold
                        } else {
                            m17 = m15;
                        }
                        u64 m22;
                        u64 m23;
                        u64 m20;
                        if (m17 == 0) {
                            u64 v28 = At<u64>(loc8, 0x0);
                            u64 v29 = At<u64>(loc8, 0x8);
                            m22 = v28;
                            m23 = v29;
                            m20 = m14;
                        } else {
                            Pair2 p4 = Fn_71001543E0(self, (u64)m17, 0x0);
                            u64 r4 = p4.x;
                            u64 y4 = p4.y;
                            u64 v30 = At<u64>(loc8, 0x0);
                            u64 v31 = At<u64>(loc8, 0x8);
                            u64 m18;
                            u64 m19;
                            if (y4 == 0) {
                                m18 = v30;
                                m19 = v31;
                            } else {
                                u64 t9 = (u64)((r4 > 0x1ull) ? r4 : 0x0ull + 1);
                                u64 t10 = (u64)(t9 + v31);
                                u64 t11 = (u64)((v30 > t9) ? v30 : t9);
                                u64 t12 = (u64)(t10 - 0x1ull);
                                u64 t13 = (u64)(-t9);
                                u64 t14 = (u64)(t12 & t13);
                                u64 t15 = (u64)(t14 + y4);
                                m18 = t11;
                                m19 = t15;
                            }
                            m22 = m18;
                            m23 = m19;
                            m20 = r4;
                        }
                        At<u64>(loc8, 0x0) = m22;
                        At<u64>(loc8, 0x8) = m23;
                        m31 = m20;
                    } else {
                        u64 m29;
                        if (m9 == 0x96771A11u) {
                            u64 r5 = Fn_710081E5C0((loc8 + 0x0), self, (u64)m13);  // cold
                            m29 = r5;  // cold
                        } else {
                            u64 v32 = At<u64>(self, 0x8);
                            u64 m27;
                            if (m13 != 0) {
                                u64 v33 = self->mUnk10;
                                u64 m24;
                                u64 l2 = (u64)m13;
                                u64 l3 = v32;
                                for (;;) {
                                    u64 t16 = (u64)(v33 - l3);
                                    u64 t17 = (u64)((l2 < t16) ? l2 : t16);
                                    if (t17 == 0) {
                                        u64 v34 = self->mUnk00;  // cold
                                        u64 v35 = At<u64>((void*)v34, 0x20);  // cold
                                        u64 r6 = ((u64 (*)(void*, u64, u32))v35)(self, l2, (u64)m13);  // cold
                                        if ((((u32)r6 >> 0) & 1) != 0) {  // cold
                                            u64 v36 = At<u64>(self, 0x30);  // cold
                                            At<u64>(self, 0x8) = l3;  // cold
                                            u64 t18 = (u64)(v36 + (u64)m13);  // cold
                                            At<u64>(self, 0x30) = t18;  // cold
                                            m24 = r6;  // cold
                                            break;
                                        } else {
                                            m24 = r6;  // cold
                                            break;
                                        }
                                    } else {
                                        u64 t19 = (u64)(t17 + l3);
                                        u64 t20 = (u64)(l2 - t17);
                                        if ((u8*)l2 == (u8*)t17) {
                                            u64 v37 = At<u64>(self, 0x30);
                                            At<u64>(self, 0x8) = t19;
                                            u64 t21 = (u64)(v37 + (u64)m13);
                                            At<u64>(self, 0x30) = t21;
                                            m24 = m10;
                                            break;
                                        } else {
                                            u64 nl2 = t20;
                                            u64 nl3 = t19;
                                            l2 = nl2;
                                            l3 = nl3;
                                            continue;
                                        }
                                    }
                                }
                                m27 = m24;
                            } else {
                                u64 v38 = At<u64>(self, 0x30);
                                At<u64>(self, 0x8) = v32;
                                u64 t22 = (u64)(v38 + (u64)m13);
                                At<u64>(self, 0x30) = t22;
                                m27 = m10;
                            }
                            m29 = m27;
                        }
                        m31 = m29;
                    }
                    m54 = m31;
                } else {
                    u64 m52;
                    if (m9 == 0xD5C7BD0Au) {
                        u32 v39 = (u32)self->mUnk29;
                        At<u32>(loc8, 0x14) = 0x0;
                        u32 m35;
                        u32 m34;
                        u64 m33;
                        if (v39 == 0) {
                            u64 r7 = Fn_CInputStream_Read(self, (loc8 + 0x14), 0x4, 0x0);  // cold
                            u32 v40 = At<u32>(loc8, 0x14);  // cold
                            u32 v41 = self->mUnk38;  // cold
                            m35 = v41;  // cold
                            m34 = v40;  // cold
                            m33 = r7;  // cold
                        } else {
                            u64 v42 = self->mUnk20;
                            u64 v43 = At<u64>(self, 0x8);
                            u64 t23 = (u64)((u8*)v42) + v43;
                            u32 v44 = At<u32>((void*)t23, 0x0);
                            At<void*>(self, 0x8) = (u8*)v43 + 0x4;
                            u64 v45 = At<u64>(self, 0x30);
                            At<void*>(self, 0x30) = (u8*)v45 + 0x4;
                            m35 = m12;
                            m34 = v44;
                            m33 = m10;
                        }
                        u32 m36;
                        if (m35 == 0) {
                            u32 t24 = (u32)((u32)(m34) >> 24 | ((u32)(m34) >> 8 & 0xFF00) | ((u32)(m34) << 8 & 0xFF0000) | (u32)(m34) << 24);  // cold
                            m36 = t24;  // cold
                        } else {
                            m36 = m34;
                        }
                        u64 m41;
                        u64 m42;
                        u64 m39;
                        if (m36 == 0) {
                            u64 v46 = At<u64>(loc8, 0x0);
                            u64 v47 = At<u64>(loc8, 0x8);
                            m41 = v46;
                            m42 = v47;
                            m39 = m33;
                        } else {
                            Pair2 p8 = Fn_71001543E0(self, (u64)m36, 0x0);
                            u64 r8 = p8.x;
                            u64 y8 = p8.y;
                            u64 v48 = At<u64>(loc8, 0x0);
                            u64 v49 = At<u64>(loc8, 0x8);
                            u64 m37;
                            u64 m38;
                            if (y8 == 0) {
                                m37 = v48;
                                m38 = v49;
                            } else {
                                u64 t25 = (u64)((r8 > 0x1ull) ? r8 : 0x0ull + 1);
                                u64 t26 = (u64)(t25 + v49);
                                u64 t27 = (u64)((v48 > t25) ? v48 : t25);
                                u64 t28 = (u64)(t26 - 0x1ull);
                                u64 t29 = (u64)(-t25);
                                u64 t30 = (u64)(t28 & t29);
                                u64 t31 = (u64)(t30 + y8);
                                m37 = t27;
                                m38 = t31;
                            }
                            m41 = m37;
                            m42 = m38;
                            m39 = r8;
                        }
                        At<u64>(loc8, 0x0) = m41;
                        At<u64>(loc8, 0x8) = m42;
                        m52 = m39;
                    } else {
                        u64 m50;
                        if (m9 != 0xD7A387CCu) {
                            u64 v50 = At<u64>(self, 0x8);
                            u64 m46;
                            if (m13 != 0) {
                                u64 v51 = self->mUnk10;
                                u64 m43;
                                u64 l4 = (u64)m13;
                                u64 l5 = v50;
                                for (;;) {
                                    u64 t32 = (u64)(v51 - l5);
                                    u64 t33 = (u64)((l4 < t32) ? l4 : t32);
                                    if (t33 == 0) {
                                        u64 v52 = self->mUnk00;  // cold
                                        u64 v53 = At<u64>((void*)v52, 0x20);  // cold
                                        u64 r9 = ((u64 (*)(void*, u64, u32))v53)(self, l4, (u64)m13);  // cold
                                        if ((((u32)r9 >> 0) & 1) != 0) {  // cold
                                            u64 v54 = At<u64>(self, 0x30);  // cold
                                            At<u64>(self, 0x8) = l5;  // cold
                                            u64 t34 = (u64)(v54 + (u64)m13);  // cold
                                            At<u64>(self, 0x30) = t34;  // cold
                                            m43 = r9;  // cold
                                            break;
                                        } else {
                                            m43 = r9;  // cold
                                            break;
                                        }
                                    } else {
                                        u64 t35 = (u64)(t33 + l5);
                                        u64 t36 = (u64)(l4 - t33);
                                        if ((u8*)l4 == (u8*)t33) {
                                            u64 v55 = At<u64>(self, 0x30);
                                            At<u64>(self, 0x8) = t35;
                                            u64 t37 = (u64)(v55 + (u64)m13);
                                            At<u64>(self, 0x30) = t37;
                                            m43 = m10;
                                            break;
                                        } else {
                                            u64 nl4 = t36;
                                            u64 nl5 = t35;
                                            l4 = nl4;
                                            l5 = nl5;
                                            continue;
                                        }
                                    }
                                }
                                m46 = m43;
                            } else {
                                u64 v56 = At<u64>(self, 0x30);
                                At<u64>(self, 0x8) = v50;
                                u64 t38 = (u64)(v56 + (u64)m13);
                                At<u64>(self, 0x30) = t38;
                                m46 = m10;
                            }
                            m50 = m46;
                        } else {
                            Pair2 p10 = Fn_71006B099C(self, 0x0, (u64)m13);
                            u64 r10 = p10.x;
                            u64 y10 = p10.y;
                            u64 v57 = At<u64>(loc8, 0x0);
                            u64 m48;
                            u64 m49;
                            if (y10 != 0) {
                                u64 v58 = At<u64>(loc8, 0x8);  // cold
                                u64 t39 = (u64)(-r10);  // cold
                                u64 t40 = (u64)((v57 > r10) ? v57 : r10);  // cold
                                u64 t41 = (u64)(r10 + v58);  // cold
                                u64 t42 = (u64)(t41 - 0x1ull);  // cold
                                u64 t43 = (u64)(t42 & t39);  // cold
                                u64 t44 = (u64)(t43 + y10);  // cold
                                m48 = t40;  // cold
                                m49 = t44;  // cold
                            } else {
                                u64 v59 = At<u64>(loc8, 0x8);
                                m48 = v57;
                                m49 = v59;
                            }
                            At<u64>(loc8, 0x0) = m48;
                            At<u64>(loc8, 0x8) = m49;
                            m50 = r10;
                        }
                        m52 = m50;
                    }
                    m54 = m52;
                }
                m100 = m54;
            } else {
                u64 m98;
                if ((s32)m9 > (s32)0x1835F014u) {
                    u64 m75;
                    if (m9 == 0x1835F015u) {
                        u32 v60 = (u32)self->mUnk29;
                        At<u32>(loc8, 0x14) = 0x0;
                        u32 m58;
                        u32 m57;
                        u64 m56;
                        if (v60 == 0) {
                            u64 r11 = Fn_CInputStream_Read(self, (loc8 + 0x14), 0x4, 0x0);  // cold
                            u32 v61 = At<u32>(loc8, 0x14);  // cold
                            u32 v62 = self->mUnk38;  // cold
                            m58 = v62;  // cold
                            m57 = v61;  // cold
                            m56 = r11;  // cold
                        } else {
                            u64 v63 = self->mUnk20;
                            u64 v64 = At<u64>(self, 0x8);
                            u64 t45 = (u64)((u8*)v63) + v64;
                            u32 v65 = At<u32>((void*)t45, 0x0);
                            At<void*>(self, 0x8) = (u8*)v64 + 0x4;
                            u64 v66 = At<u64>(self, 0x30);
                            At<void*>(self, 0x30) = (u8*)v66 + 0x4;
                            m58 = m12;
                            m57 = v65;
                            m56 = m10;
                        }
                        u32 m59;
                        if (m58 == 0) {
                            u32 t46 = (u32)((u32)(m57) >> 24 | ((u32)(m57) >> 8 & 0xFF00) | ((u32)(m57) << 8 & 0xFF0000) | (u32)(m57) << 24);  // cold
                            m59 = t46;  // cold
                        } else {
                            m59 = m57;
                        }
                        u64 m64;
                        u64 m65;
                        u64 m62;
                        if (m59 == 0) {
                            u64 v67 = At<u64>(loc8, 0x0);
                            u64 v68 = At<u64>(loc8, 0x8);
                            m64 = v67;
                            m65 = v68;
                            m62 = m56;
                        } else {
                            Pair2 p12 = Fn_71001543E0(self, (u64)m59, 0x0);
                            u64 r12 = p12.x;
                            u64 y12 = p12.y;
                            u64 v69 = At<u64>(loc8, 0x0);
                            u64 v70 = At<u64>(loc8, 0x8);
                            u64 m60;
                            u64 m61;
                            if (y12 == 0) {
                                m60 = v69;
                                m61 = v70;
                            } else {
                                u64 t47 = (u64)((r12 > 0x1ull) ? r12 : 0x0ull + 1);
                                u64 t48 = (u64)(t47 + v70);
                                u64 t49 = (u64)((v69 > t47) ? v69 : t47);
                                u64 t50 = (u64)(t48 - 0x1ull);
                                u64 t51 = (u64)(-t47);
                                u64 t52 = (u64)(t50 & t51);
                                u64 t53 = (u64)(t52 + y12);
                                m60 = t49;
                                m61 = t53;
                            }
                            m64 = m60;
                            m65 = m61;
                            m62 = r12;
                        }
                        At<u64>(loc8, 0x0) = m64;
                        At<u64>(loc8, 0x8) = m65;
                        m75 = m62;
                    } else {
                        u64 m73;
                        if (m9 != 0x3B56F9D0u) {
                            u64 v71 = At<u64>(self, 0x8);
                            u64 m69;
                            if (m13 != 0) {
                                u64 v72 = self->mUnk10;
                                u64 m66;
                                u64 l6 = (u64)m13;
                                u64 l7 = v71;
                                for (;;) {
                                    u64 t54 = (u64)(v72 - l7);
                                    u64 t55 = (u64)((l6 < t54) ? l6 : t54);
                                    if (t55 == 0) {
                                        u64 v73 = self->mUnk00;  // cold
                                        u64 v74 = At<u64>((void*)v73, 0x20);  // cold
                                        u64 r13 = ((u64 (*)(void*, u64, u32))v74)(self, l6, (u64)m13);  // cold
                                        if ((((u32)r13 >> 0) & 1) != 0) {  // cold
                                            u64 v75 = At<u64>(self, 0x30);  // cold
                                            At<u64>(self, 0x8) = l7;  // cold
                                            u64 t56 = (u64)(v75 + (u64)m13);  // cold
                                            At<u64>(self, 0x30) = t56;  // cold
                                            m66 = r13;  // cold
                                            break;
                                        } else {
                                            m66 = r13;  // cold
                                            break;
                                        }
                                    } else {
                                        u64 t57 = (u64)(t55 + l7);
                                        u64 t58 = (u64)(l6 - t55);
                                        if ((u8*)l6 == (u8*)t55) {
                                            u64 v76 = At<u64>(self, 0x30);
                                            At<u64>(self, 0x8) = t57;
                                            u64 t59 = (u64)(v76 + (u64)m13);
                                            At<u64>(self, 0x30) = t59;
                                            m66 = m10;
                                            break;
                                        } else {
                                            u64 nl6 = t58;
                                            u64 nl7 = t57;
                                            l6 = nl6;
                                            l7 = nl7;
                                            continue;
                                        }
                                    }
                                }
                                m69 = m66;
                            } else {
                                u64 v77 = At<u64>(self, 0x30);
                                At<u64>(self, 0x8) = v71;
                                u64 t60 = (u64)(v77 + (u64)m13);
                                At<u64>(self, 0x30) = t60;
                                m69 = m10;
                            }
                            m73 = m69;
                        } else {
                            Pair2 p14 = Fn_71005A3014(self, 0x0, (u64)m13);
                            u64 r14 = p14.x;
                            u64 y14 = p14.y;
                            u64 v78 = At<u64>(loc8, 0x0);
                            u64 m71;
                            u64 m72;
                            if (y14 != 0) {
                                u64 v79 = At<u64>(loc8, 0x8);  // cold
                                u64 t61 = (u64)(-r14);  // cold
                                u64 t62 = (u64)((v78 > r14) ? v78 : r14);  // cold
                                u64 t63 = (u64)(r14 + v79);  // cold
                                u64 t64 = (u64)(t63 - 0x1ull);  // cold
                                u64 t65 = (u64)(t64 & t61);  // cold
                                u64 t66 = (u64)(t65 + y14);  // cold
                                m71 = t62;  // cold
                                m72 = t66;  // cold
                            } else {
                                u64 v80 = At<u64>(loc8, 0x8);
                                m71 = v78;
                                m72 = v80;
                            }
                            At<u64>(loc8, 0x0) = m71;
                            At<u64>(loc8, 0x8) = m72;
                            m73 = r14;
                        }
                        m75 = m73;
                    }
                    m98 = m75;
                } else {
                    u64 m96;
                    if (m9 == 0xEAF1B731u) {
                        u32 v81 = (u32)self->mUnk29;
                        At<u32>(loc8, 0x14) = 0x0;
                        u32 m79;
                        u32 m78;
                        u64 m77;
                        if (v81 == 0) {
                            u64 r15 = Fn_CInputStream_Read(self, (loc8 + 0x14), 0x4, 0x0);  // cold
                            u32 v82 = At<u32>(loc8, 0x14);  // cold
                            u32 v83 = self->mUnk38;  // cold
                            m79 = v83;  // cold
                            m78 = v82;  // cold
                            m77 = r15;  // cold
                        } else {
                            u64 v84 = self->mUnk20;
                            u64 v85 = At<u64>(self, 0x8);
                            u64 t67 = (u64)((u8*)v84) + v85;
                            u32 v86 = At<u32>((void*)t67, 0x0);
                            At<void*>(self, 0x8) = (u8*)v85 + 0x4;
                            u64 v87 = At<u64>(self, 0x30);
                            At<void*>(self, 0x30) = (u8*)v87 + 0x4;
                            m79 = m12;
                            m78 = v86;
                            m77 = m10;
                        }
                        u32 m80;
                        if (m79 == 0) {
                            u32 t68 = (u32)((u32)(m78) >> 24 | ((u32)(m78) >> 8 & 0xFF00) | ((u32)(m78) << 8 & 0xFF0000) | (u32)(m78) << 24);  // cold
                            m80 = t68;  // cold
                        } else {
                            m80 = m78;
                        }
                        u64 m85;
                        u64 m86;
                        u64 m83;
                        if (m80 == 0) {
                            u64 v88 = At<u64>(loc8, 0x0);
                            u64 v89 = At<u64>(loc8, 0x8);
                            m85 = v88;
                            m86 = v89;
                            m83 = m77;
                        } else {
                            Pair2 p16 = Fn_71001543E0(self, (u64)m80, 0x0);
                            u64 r16 = p16.x;
                            u64 y16 = p16.y;
                            u64 v90 = At<u64>(loc8, 0x0);
                            u64 v91 = At<u64>(loc8, 0x8);
                            u64 m81;
                            u64 m82;
                            if (y16 == 0) {
                                m81 = v90;
                                m82 = v91;
                            } else {
                                u64 t69 = (u64)((r16 > 0x1ull) ? r16 : 0x0ull + 1);
                                u64 t70 = (u64)(t69 + v91);
                                u64 t71 = (u64)((v90 > t69) ? v90 : t69);
                                u64 t72 = (u64)(t70 - 0x1ull);
                                u64 t73 = (u64)(-t69);
                                u64 t74 = (u64)(t72 & t73);
                                u64 t75 = (u64)(t74 + y16);
                                m81 = t71;
                                m82 = t75;
                            }
                            m85 = m81;
                            m86 = m82;
                            m83 = r16;
                        }
                        At<u64>(loc8, 0x0) = m85;
                        At<u64>(loc8, 0x8) = m86;
                        m96 = m83;
                    } else {
                        u64 m94;
                        if (m9 != 0xF4801EE6u) {
                            u64 v92 = At<u64>(self, 0x8);
                            u64 m90;
                            if (m13 != 0) {
                                u64 v93 = self->mUnk10;
                                u64 m87;
                                u64 l8 = (u64)m13;
                                u64 l9 = v92;
                                for (;;) {
                                    u64 t76 = (u64)(v93 - l9);
                                    u64 t77 = (u64)((l8 < t76) ? l8 : t76);
                                    if (t77 == 0) {
                                        u64 v94 = self->mUnk00;  // cold
                                        u64 v95 = At<u64>((void*)v94, 0x20);  // cold
                                        u64 r17 = ((u64 (*)(void*, u64, u32))v95)(self, l8, (u64)m13);  // cold
                                        if ((((u32)r17 >> 0) & 1) != 0) {  // cold
                                            u64 v96 = At<u64>(self, 0x30);  // cold
                                            At<u64>(self, 0x8) = l9;  // cold
                                            u64 t78 = (u64)(v96 + (u64)m13);  // cold
                                            At<u64>(self, 0x30) = t78;  // cold
                                            m87 = r17;  // cold
                                            break;
                                        } else {
                                            m87 = r17;  // cold
                                            break;
                                        }
                                    } else {
                                        u64 t79 = (u64)(t77 + l9);
                                        u64 t80 = (u64)(l8 - t77);
                                        if ((u8*)l8 == (u8*)t77) {
                                            u64 v97 = At<u64>(self, 0x30);
                                            At<u64>(self, 0x8) = t79;
                                            u64 t81 = (u64)(v97 + (u64)m13);
                                            At<u64>(self, 0x30) = t81;
                                            m87 = m10;
                                            break;
                                        } else {
                                            u64 nl8 = t80;
                                            u64 nl9 = t79;
                                            l8 = nl8;
                                            l9 = nl9;
                                            continue;
                                        }
                                    }
                                }
                                m90 = m87;
                            } else {
                                u64 v98 = At<u64>(self, 0x30);
                                At<u64>(self, 0x8) = v92;
                                u64 t82 = (u64)(v98 + (u64)m13);
                                At<u64>(self, 0x30) = t82;
                                m90 = m10;
                            }
                            m94 = m90;
                        } else {
                            Pair2 p18 = Fn_71004CDA68(self, 0x0, (u64)m13);
                            u64 r18 = p18.x;
                            u64 y18 = p18.y;
                            u64 v99 = At<u64>(loc8, 0x0);
                            u64 m92;
                            u64 m93;
                            if (y18 != 0) {
                                u64 v100 = At<u64>(loc8, 0x8);  // cold
                                u64 t83 = (u64)(-r18);  // cold
                                u64 t84 = (u64)((v99 > r18) ? v99 : r18);  // cold
                                u64 t85 = (u64)(r18 + v100);  // cold
                                u64 t86 = (u64)(t85 - 0x1ull);  // cold
                                u64 t87 = (u64)(t86 & t83);  // cold
                                u64 t88 = (u64)(t87 + y18);  // cold
                                m92 = t84;  // cold
                                m93 = t88;  // cold
                            } else {
                                u64 v101 = At<u64>(loc8, 0x8);
                                m92 = v99;
                                m93 = v101;
                            }
                            At<u64>(loc8, 0x0) = m92;
                            At<u64>(loc8, 0x8) = m93;
                            m94 = r18;
                        }
                        m96 = m94;
                    }
                    m98 = m96;
                }
                m100 = m98;
            }
            u32 t89 = (u32)((u32)l1 + 0x1u);
            if (t89 != t2) {
                u64 nl0 = m100;
                u64 nl1 = (u64)t89;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v102 = At<u64>(loc8, 0x0);
    u64 v103 = At<u64>(loc8, 0x8);
    u64 t90 = (u64)((v102 > 0x8ull) ? v102 : 0x8ull);
    u64 t91 = (u64)(-v102);
    u64 t92 = (u64)((u64)((u64)v102 + 0x247) & t91);
    u64 t93 = (u64)(t92 + v103);
    u64 t94 = (u64)((v103 == 0x0ull) ? 0x248ull : t93);
    u64 t95 = (u64)((v103 == 0x0ull) ? 0x8ull : t90);
    return Pair2{t95, t94};
}
