// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_71001543E0(void*, u64) __asm__("Fn_71001543E0");
u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");

struct Obj53FBD4 {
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

Pair2 Fn_710053FBD4(Obj53FBD4* self) __asm__("Fn_710053FBD4");

// 0x710053FBD4
Pair2 Fn_710053FBD4(Obj53FBD4* self) {
    alignas(16) u8 frame[0x20];
    u32 v0 = (u32)self->mUnk29;
    At<u16>(frame, 0x1C) = 0x0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(self, (frame + 0x1C), 0x2, 0x0);  // warm 1
        u32 v1 = (u32)At<u16>(frame, 0x1C);  // warm 1
        m6 = v1;  // warm 1
        m4 = r0;  // warm 1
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
    u64 m66;
    u64 m67;
    if (t2 == 0) {
        m66 = 0x1;
        m67 = 0x0;
    } else {
        u64 m62;
        u64 m63;
        u64 l0 = m4;
        u64 l1 = 0x1;
        u64 l2 = 0x0;
        u64 l3 = 0x0;
        for (;;) {
            u32 v7 = (u32)self->mUnk29;
            At<u32>(frame, 0x1C) = 0x0;
            u32 m8;
            u64 m7;
            if (v7 == 0) {
                u64 r1 = Fn_CInputStream_Read(self, (frame + 0x1C), 0x4, 0x0);  // cold
                u32 v8 = At<u32>(frame, 0x1C);  // cold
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
            At<u16>(frame, 0x1C) = 0x0;
            u32 m12;
            u32 m11;
            u32 m13;
            u64 m10;
            if (v14 == 0) {
                At<u32>(frame, 0x10) = m9;  // cold
                u64 r2 = Fn_CInputStream_Read(self, (frame + 0x1C), 0x2, 0x0);  // cold
                u32 v15 = At<u32>(frame, 0x10);  // cold
                u32 v16 = (u32)At<u16>(frame, 0x1C);  // cold
                u32 v17 = self->mUnk38;  // cold
                m12 = v17;  // cold
                m11 = v16;  // cold
                m13 = v15;  // cold
                m10 = r2;  // cold
            } else {
                u64 v18 = self->mUnk20;
                u64 v19 = At<u64>(self, 0x8);
                u64 t5 = (u64)((u8*)v18) + v19;
                u32 v20 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(self, 0x8) = (u8*)v19 + 0x2;
                u64 v21 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v21 + 0x2;
                m12 = v13;
                m11 = v20;
                m13 = m9;
                m10 = m7;
            }
            u32 m14;
            if (m12 == 0) {
                u32 t6 = (u32)(u32)(((m11 >> 8) & 0x00FF00FF) | ((m11 & 0x00FF00FF) << 8));  // cold
                m14 = t6;  // cold
            } else {
                m14 = m11;
            }
            u64 m58;
            u64 m59;
            u64 m60;
            if (m13 == 0xADB0BFA9u) {
                u32 v22 = (u32)self->mUnk29;
                At<u32>(frame, 0x1C) = 0x0;
                u32 m17;
                u32 m16;
                u64 m15;
                if (v22 == 0) {
                    u64 r3 = Fn_CInputStream_Read(self, (frame + 0x1C), 0x4, 0x0);  // cold
                    u32 v23 = At<u32>(frame, 0x1C);  // cold
                    u32 v24 = self->mUnk38;  // cold
                    m17 = v24;  // cold
                    m16 = v23;  // cold
                    m15 = r3;  // cold
                } else {
                    u64 v25 = self->mUnk20;
                    u64 v26 = At<u64>(self, 0x8);
                    u64 t7 = (u64)((u8*)v25) + v26;
                    u32 v27 = At<u32>((void*)t7, 0x0);
                    At<void*>(self, 0x8) = (u8*)v26 + 0x4;
                    u64 v28 = At<u64>(self, 0x30);
                    At<void*>(self, 0x30) = (u8*)v28 + 0x4;
                    m17 = m12;
                    m16 = v27;
                    m15 = m10;
                }
                u32 m18;
                if (m17 == 0) {
                    u32 t8 = (u32)((u32)(m16) >> 24 | ((u32)(m16) >> 8 & 0xFF00) | ((u32)(m16) << 8 & 0xFF0000) | (u32)(m16) << 24);  // cold
                    m18 = t8;  // cold
                } else {
                    m18 = m16;
                }
                u64 m21;
                u64 m23;
                u64 m24;
                if (m18 == 0) {
                    m21 = m15;
                    m23 = l1;
                    m24 = l2;
                } else {
                    Pair2 p4 = Fn_71001543E0(self, (u64)m18);
                    u64 r4 = p4.x;
                    u64 y4 = p4.y;
                    u64 m19;
                    u64 m20;
                    if (y4 != 0) {
                        u64 t9 = (u64)((r4 > 0x1ull) ? r4 : 0x0ull + 1);  // cold
                        u64 t10 = (u64)(l2 + t9);  // cold
                        u64 t11 = (u64)((l1 > t9) ? l1 : t9);  // cold
                        u64 t12 = (u64)(t10 - 0x1ull);  // cold
                        u64 t13 = (u64)(-t9);  // cold
                        u64 t14 = (u64)(t12 & t13);  // cold
                        u64 t15 = (u64)(t14 + y4);  // cold
                        m19 = t11;  // cold
                        m20 = t15;  // cold
                    } else {
                        m19 = l1;
                        m20 = l2;
                    }
                    m21 = r4;
                    m23 = m19;
                    m24 = m20;
                }
                m58 = m21;
                m59 = m23;
                m60 = m24;
            } else {
                u64 m55;
                u64 m56;
                u64 m57;
                if (m13 == 0x5FFEF3FCu) {
                    u32 v29 = (u32)self->mUnk29;
                    At<u32>(frame, 0x1C) = 0x0;
                    u32 m27;
                    u32 m26;
                    u64 m25;
                    if (v29 == 0) {
                        u64 r5 = Fn_CInputStream_Read(self, (frame + 0x1C), 0x4, 0x0);  // cold
                        u32 v30 = At<u32>(frame, 0x1C);  // cold
                        u32 v31 = self->mUnk38;  // cold
                        m27 = v31;  // cold
                        m26 = v30;  // cold
                        m25 = r5;  // cold
                    } else {
                        u64 v32 = self->mUnk20;
                        u64 v33 = At<u64>(self, 0x8);
                        u64 t16 = (u64)((u8*)v32) + v33;
                        u32 v34 = At<u32>((void*)t16, 0x0);
                        At<void*>(self, 0x8) = (u8*)v33 + 0x4;
                        u64 v35 = At<u64>(self, 0x30);
                        At<void*>(self, 0x30) = (u8*)v35 + 0x4;
                        m27 = m12;
                        m26 = v34;
                        m25 = m10;
                    }
                    u32 m28;
                    if (m27 == 0) {
                        u32 t17 = (u32)((u32)(m26) >> 24 | ((u32)(m26) >> 8 & 0xFF00) | ((u32)(m26) << 8 & 0xFF0000) | (u32)(m26) << 24);  // cold
                        m28 = t17;  // cold
                    } else {
                        m28 = m26;
                    }
                    u64 m31;
                    u64 m33;
                    u64 m34;
                    if (m28 == 0) {
                        m31 = m25;
                        m33 = l1;
                        m34 = l2;
                    } else {
                        Pair2 p6 = Fn_71001543E0(self, (u64)m28);
                        u64 r6 = p6.x;
                        u64 y6 = p6.y;
                        u64 m29;
                        u64 m30;
                        if (y6 != 0) {
                            u64 t18 = (u64)((r6 > 0x1ull) ? r6 : 0x0ull + 1);  // cold
                            u64 t19 = (u64)(l2 + t18);  // cold
                            u64 t20 = (u64)((l1 > t18) ? l1 : t18);  // cold
                            u64 t21 = (u64)(t19 - 0x1ull);  // cold
                            u64 t22 = (u64)(-t18);  // cold
                            u64 t23 = (u64)(t21 & t22);  // cold
                            u64 t24 = (u64)(t23 + y6);  // cold
                            m29 = t20;  // cold
                            m30 = t24;  // cold
                        } else {
                            m29 = l1;
                            m30 = l2;
                        }
                        m31 = r6;
                        m33 = m29;
                        m34 = m30;
                    }
                    m55 = m31;
                    m56 = m33;
                    m57 = m34;
                } else {
                    u64 m52;
                    u64 m53;
                    u64 m54;
                    if (m13 == 0x24C807Fu) {
                        u32 v36 = (u32)self->mUnk29;
                        At<u32>(frame, 0x1C) = 0x0;
                        u32 m37;
                        u32 m36;
                        u64 m35;
                        if (v36 == 0) {
                            u64 r7 = Fn_CInputStream_Read(self, (frame + 0x1C), 0x4, 0x0);  // cold
                            u32 v37 = At<u32>(frame, 0x1C);  // cold
                            u32 v38 = self->mUnk38;  // cold
                            m37 = v38;  // cold
                            m36 = v37;  // cold
                            m35 = r7;  // cold
                        } else {
                            u64 v39 = self->mUnk20;
                            u64 v40 = At<u64>(self, 0x8);
                            u64 t25 = (u64)((u8*)v39) + v40;
                            u32 v41 = At<u32>((void*)t25, 0x0);
                            At<void*>(self, 0x8) = (u8*)v40 + 0x4;
                            u64 v42 = At<u64>(self, 0x30);
                            At<void*>(self, 0x30) = (u8*)v42 + 0x4;
                            m37 = m12;
                            m36 = v41;
                            m35 = m10;
                        }
                        u32 m38;
                        if (m37 == 0) {
                            u32 t26 = (u32)((u32)(m36) >> 24 | ((u32)(m36) >> 8 & 0xFF00) | ((u32)(m36) << 8 & 0xFF0000) | (u32)(m36) << 24);  // cold
                            m38 = t26;  // cold
                        } else {
                            m38 = m36;
                        }
                        u64 m41;
                        u64 m43;
                        u64 m44;
                        if (m38 == 0) {
                            m41 = m35;
                            m43 = l1;
                            m44 = l2;
                        } else {
                            Pair2 p8 = Fn_71001543E0(self, (u64)m38);
                            u64 r8 = p8.x;
                            u64 y8 = p8.y;
                            u64 m39;
                            u64 m40;
                            if (y8 != 0) {
                                u64 t27 = (u64)((r8 > 0x1ull) ? r8 : 0x0ull + 1);  // cold
                                u64 t28 = (u64)(l2 + t27);  // cold
                                u64 t29 = (u64)((l1 > t27) ? l1 : t27);  // cold
                                u64 t30 = (u64)(t28 - 0x1ull);  // cold
                                u64 t31 = (u64)(-t27);  // cold
                                u64 t32 = (u64)(t30 & t31);  // cold
                                u64 t33 = (u64)(t32 + y8);  // cold
                                m39 = t29;  // cold
                                m40 = t33;  // cold
                            } else {
                                m39 = l1;
                                m40 = l2;
                            }
                            m41 = r8;
                            m43 = m39;
                            m44 = m40;
                        }
                        m52 = m41;
                        m53 = m43;
                        m54 = m44;
                    } else {
                        u64 v43 = At<u64>(self, 0x8);
                        u64 m49;
                        if (m14 != 0) {
                            u64 v44 = self->mUnk10;
                            u64 m45;
                            u64 l4 = (u64)m14;
                            u64 l5 = v43;
                            for (;;) {
                                u64 t34 = (u64)(v44 - l5);
                                u64 t35 = (u64)((l4 < t34) ? l4 : t34);
                                if (t35 == 0) {
                                    u64 v45 = self->mUnk00;  // cold
                                    u64 v46 = At<u64>((void*)v45, 0x20);  // cold
                                    At<u64>(frame, 0x8) = l5;  // cold
                                    At<u64>(frame, 0x10) = (u64)m14;  // cold
                                    u64 r9 = ((u64 (*)(void*, u64))v46)(self, l4);  // cold
                                    u64 v47 = At<u64>(frame, 0x8);  // cold
                                    u64 v48 = At<u64>(frame, 0x10);  // cold
                                    if ((((u32)r9 >> 0) & 1) != 0) {  // cold
                                        At<u64>(self, 0x8) = v47;  // cold
                                        u64 v49 = At<u64>(self, 0x30);  // cold
                                        u64 t36 = (u64)(v49 + v48);  // cold
                                        At<u64>(self, 0x30) = t36;  // cold
                                        m45 = r9;  // cold
                                        break;
                                    } else {
                                        m45 = r9;  // cold
                                        break;
                                    }
                                } else {
                                    u64 t37 = (u64)(t35 + l5);
                                    u64 t38 = (u64)(l4 - t35);
                                    if (l4 == t35) {
                                        At<u64>(self, 0x8) = t37;
                                        u64 v50 = At<u64>(self, 0x30);
                                        u64 t39 = (u64)(v50 + (u64)m14);
                                        At<u64>(self, 0x30) = t39;
                                        m45 = m10;
                                        break;
                                    } else {
                                        u64 nl4 = t38;
                                        u64 nl5 = t37;
                                        l4 = nl4;
                                        l5 = nl5;
                                        continue;
                                    }
                                }
                            }
                            m49 = m45;
                        } else {
                            At<u64>(self, 0x8) = v43;
                            u64 v51 = At<u64>(self, 0x30);
                            u64 t40 = (u64)(v51 + (u64)m14);
                            At<u64>(self, 0x30) = t40;
                            m49 = m10;
                        }
                        m52 = m49;
                        m53 = l1;
                        m54 = l2;
                    }
                    m55 = m52;
                    m56 = m53;
                    m57 = m54;
                }
                m58 = m55;
                m59 = m56;
                m60 = m57;
            }
            u32 t41 = (u32)((u32)l3 + 0x1u);
            if (t41 != t2) {
                u64 nl0 = m58;
                u64 nl1 = m59;
                u64 nl2 = m60;
                u64 nl3 = (u64)t41;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m62 = m59;
                m63 = m60;
                break;
            }
        }
        m66 = m62;
        m67 = m63;
    }
    return {m66, m67};
}
