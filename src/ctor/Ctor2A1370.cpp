// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710099E640[] __asm__("g_710099E640");
extern ENGINE_API u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71013D20EC[] __asm__("g_71013D20EC");
extern u8 G_71013D20FC[] __asm__("g_71013D20FC");
extern u8 G_71017725E0[] __asm__("g_71017725E0");
extern ENGINE_API u8 G_71019C6E78[] __asm__("g_71019C6E78") __attribute__((aligned(8)));
extern u8 G_71019C7150[] __asm__("g_71019C7150") __attribute__((aligned(8)));
void Fn_7100015B50(void*, void*, void*) __asm__("Fn_7100015B50");
u64 Fn_Init2A16E0(void*, void*, u64) __asm__("_Z10Init2A16E0P9Obj2A16E0PhS1_fff");
Pair2 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
Pair2 Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");

struct Obj2A1370 {
    u8 mPad0[0x6F0178];
    u64 mUnk6F0178;  // 0x6F0178
    u8 mPad6F0180[0xE8];
    u64 mUnk6F0268;  // 0x6F0268
};

u32 Fn_71002A1370(Obj2A1370* self, u8* a1) __asm__("Fn_71002A1370");

// 0x71002A1370
u32 Fn_71002A1370(Obj2A1370* self, u8* a1) {
    alignas(16) u8 frame[0x70];
    u64 v0 = self->mUnk6F0268;
    u8 t0 = __atomic_load_n((u8*)(G_71019C7150), __ATOMIC_ACQUIRE);
    u64 m10;
    u64 m11;
    if ((((u32)t0 >> 0) & 1) == 0) {
        Pair2 p0 = Fn___cxa_guard_acquire(G_71019C7150);  // cold
        u64 r0 = p0.x;  // cold
        u64 y0 = p0.y;  // cold
        u64 m4;  // cold
        u64 m5;  // cold
        if ((u32)r0 == 0) {  // cold
            m4 = r0;
            m5 = y0;
        } else {  // cold
            At<u8>(G_71019C6E78, 0x18) = 0x0;
            At<void*>(G_71019C6E78, 0x2C0) = (G_71019C6E78 + 0x2C);
            At<u32>(G_71019C6E78, 0x20) = 0x0;
            At<u8>(G_71019C6E78, 0x24) = 0x0;
            At<u32>(G_71019C6E78, 0x28) = 0x0;
            At<u64>(G_71019C6E78, 0x2B0) = 0x0;
            At<u64>(G_71019C6E78, 0x2B8) = 0x0;
            At<u64>(G_71019C6E78, 0x2C8) = 0x0;
            At<u32>(G_71019C6E78, 0x2D0) = 0xFFFFFFFF;
            Fn_7100015B50(G_710099E640, G_71019C6E78, G_71017725E0);
            Pair2 p2 = Fn___cxa_guard_release(G_71019C7150);
            u64 r2 = p2.x;
            u64 y2 = p2.y;
            m4 = r2;
            m5 = y2;
        }
        m10 = m4;  // cold
        m11 = m5;  // cold
    } else {
        m10 = (u64)(u64)self;
        m11 = (u64)(u64)a1;
    }
    u64 v1 = At<u64>((void*)v0, 0x98);
    u64 t1 = (u64)((v1 == 0x0ull) ? (u64)(u64)G_71019C6E78 : v1);
    u32 v2 = At<u32>(a1, 0x2C);
    u32 v3 = At<u32>((void*)t1, 0x2CC);
    u32 m228;
    if ((u32)(v2 & v3) == 0) {
        u64 v4 = self->mUnk6F0268;
        u32 v5 = At<u32>((void*)v4, 0x94);
        u64 m12;
        if (v5 == 0) {
            m12 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v6 = At<u64>((void*)v4, 0x78);
            u64 v7 = At<u64>((void*)v4, 0x80);
            u64 v8 = (u64)(s32)At<u32>((void*)v4, 0x90);
            u64 t2 = (u64)(v7 - v8);
            u64 t3 = (u64)((v7 < v8) ? v7 : t2);
            u64 t4 = (u64)(v6 + (t3 << 2));
            m12 = t4;
        }
        u32 v9 = At<u32>((void*)m12, 0x0);
        void* m43;
        void* m35;
        EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)self, v9, 0x3BBBE401u);
        if (!ent0) {
            m35 = G_71013D20EC;
        } else {
            void* m28;
            void* m21;
            void* m14;
            u64 v10 = (u64)ent0;
            u64 v15 = At<u64>((void*)v10, 0x30);
            m14 = (u8*)v15 + 0x18;
            m21 = m14;
            m28 = m21;
            m35 = m28;
        }
        m43 = m35;
        u32 v16 = At<u32>((void*)m43, 0x0);
        u32 v17 = At<u32>(a1, 0x2C);
        u32 m47;
        if ((u32)(v17 & v16) == 0) {
            m47 = 0x0;
        } else {
            u64 v18 = self->mUnk6F0268;
            u64 v19 = At<u64>((void*)v18, 0x20);
            u32 m45;
            if (v19 == 0) {
                m45 = 0x0;
            } else {
                u64 r4 = Fn_Init2A16E0(self, a1, v19);
                u32 m44;
                if ((((u32)r4 >> 0) & 1) != 0) {
                    m44 = 0x1;
                } else {
                    m44 = 0x0;
                }
                m45 = m44;
            }
            m47 = m45;
        }
        m228 = m47;
    } else {
        u64 v20 = self->mUnk6F0178;
        u64 v21 = (u64)(s32)At<u32>((void*)v20, 0x60);
        u32 m225;
        if ((u32)v21 == 0) {
            u64 v22 = self->mUnk6F0268;
            u32 v23 = At<u32>((void*)v22, 0x94);
            u64 m49;
            if (v23 == 0) {
                m49 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v24 = At<u64>((void*)v22, 0x78);
                u64 v25 = At<u64>((void*)v22, 0x80);
                u64 v26 = (u64)(s32)At<u32>((void*)v22, 0x90);
                u64 t9 = (u64)(v25 - v26);
                u64 t10 = (u64)((v25 < v26) ? v25 : t9);
                u64 t11 = (u64)(v24 + (t10 << 2));
                m49 = t11;
            }
            u32 v27 = At<u32>((void*)m49, 0x0);
            void* m80;
            void* m72;
            EntityBase* ent1 = FindTypedEntityEven((EntityWorld*)self, v27, 0x3BBBE401u);
            if (!ent1) {
                m72 = G_71013D20EC;
            } else {
                void* m65;
                void* m58;
                void* m51;
                u64 v28 = (u64)ent1;
                u64 v33 = At<u64>((void*)v28, 0x30);
                m51 = (u8*)v33 + 0x18;
                m58 = m51;
                m65 = m58;
                m72 = m65;
            }
            m80 = m72;
            u32 v34 = At<u32>((void*)m80, 0x0);
            u32 v35 = At<u32>(a1, 0x2C);
            u32 m84;
            if ((u32)(v35 & v34) == 0) {
                m84 = 0x0;
            } else {
                u64 v36 = self->mUnk6F0268;
                u64 v37 = At<u64>((void*)v36, 0x20);
                u32 m82;
                if (v37 == 0) {
                    m82 = 0x0;
                } else {
                    u64 r6 = Fn_Init2A16E0(self, a1, v37);
                    u32 m81;
                    if ((((u32)r6 >> 0) & 1) != 0) {
                        m81 = 0x1;
                    } else {
                        m81 = 0x0;
                    }
                    m82 = m81;
                }
                m84 = m82;
            }
            m225 = m84;
        } else {
            u64 v38 = At<u64>((void*)v20, 0x68);
            u64 t16 = (u64)(v21 << 4);
            u64 t17 = (u64)(v38 + (v21 << 4));
            u32 m221;
            u64 l0 = v38;
            u64 l1 = t16;
            for (;;) {
                u64 v39 = At<u64>((void*)l0, 0x0);
                if (v39 == 0) {
                    u64 t18 = (u64)(l1 - 0x10ull);
                    if (l1 != 0x10ull) {
                        u64 nl0 = (u64)((u64)l0 + 0x10);
                        u64 nl1 = t18;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        u64 v40 = self->mUnk6F0268;
                        u32 v41 = At<u32>((void*)v40, 0x94);
                        u64 m87;
                        if (v41 == 0) {
                            m87 = (u64)(u64)G_71013CE3C0;
                        } else {
                            u64 v42 = At<u64>((void*)v40, 0x78);
                            u64 v43 = At<u64>((void*)v40, 0x80);
                            u64 v44 = (u64)(s32)At<u32>((void*)v40, 0x90);
                            u64 t19 = (u64)(v43 - v44);
                            u64 t20 = (u64)((v43 < v44) ? v43 : t19);
                            u64 t21 = (u64)(v42 + (t20 << 2));
                            m87 = t21;
                        }
                        u32 v45 = At<u32>((void*)m87, 0x0);
                        void* m118;
                        void* m110;
                        EntityBase* ent2 = FindTypedEntityEven((EntityWorld*)self, v45, 0x3BBBE401u);
                        if (!ent2) {
                            m110 = G_71013D20EC;
                        } else {
                            void* m103;
                            void* m96;
                            void* m89;
                            u64 v46 = (u64)ent2;
                            u64 v51 = At<u64>((void*)v46, 0x30);
                            m89 = (u8*)v51 + 0x18;
                            m96 = m89;
                            m103 = m96;
                            m110 = m103;
                        }
                        m118 = m110;
                        u32 v52 = At<u32>((void*)m118, 0x0);
                        u32 v53 = At<u32>(a1, 0x2C);
                        if ((u32)(v53 & v52) == 0) {
                            m221 = 0x0;
                            break;
                        } else {
                            u64 v54 = self->mUnk6F0268;
                            u64 v55 = At<u64>((void*)v54, 0x20);
                            if (v55 == 0) {
                                m221 = 0x0;
                                break;
                            } else {
                                u64 r8 = Fn_Init2A16E0(self, a1, v55);
                                if ((((u32)r8 >> 0) & 1) != 0) {
                                    m221 = 0x1;
                                    break;
                                } else {
                                    m221 = 0x0;
                                    break;
                                }
                            }
                        }
                    }
                } else {
                    u64 v56 = At<u64>((void*)v39, 0x10);
                    if (v56 != 0) {
                        At<void*>(frame, 0x0) = (u8*)self + 0x570160;
                        At<void*>(frame, 0x8) = (u8*)v39 + 0x10;
                        u32 m181;
                        u64 l2 = m10;
                        u64 l3 = m11;
                        u64 l4 = (u64)((u64)v39 + 0x10);
                        u64 l5 = l0;
                        u64 l6 = v56;
                        for (;;) {
                            u64 v57 = At<u64>(frame, 0x8);
                            u64 t26 = (u64)((l6 != 0x0ull) ? (u64)((u64)l6 + 0x40) : v57);
                            u64 v58 = At<u64>((void*)t26, 0x0);
                            u64 m124;
                            u32 m123;
                            u64 m122;
                            if (v58 == 0) {
                                u64 m121;
                                u32 m120;
                                u64 m119;
                                u64 l7 = l5;
                                for (;;) {
                                    if ((u64)((u64)l7 + 0x10) == t17) {
                                        m121 = 0x0;
                                        m120 = 0x1;
                                        m119 = t17;
                                        break;
                                    } else {
                                        u64 v59 = At<u64>((void*)l7, 0x10);
                                        if (v59 == 0) {
                                            l7 = (u64)((u64)l7 + 0x10);
                                            continue;
                                        } else {
                                            u64 v60 = At<u64>((void*)v59, 0x10);
                                            if (v60 == 0) {
                                                l7 = (u64)((u64)l7 + 0x10);
                                                continue;
                                            } else {
                                                At<void*>(frame, 0x8) = (u8*)v59 + 0x10;
                                                m121 = v60;
                                                m120 = 0x0;
                                                m119 = (u64)((u64)l7 + 0x10);
                                                break;
                                            }
                                        }
                                    }
                                }
                                m124 = m121;
                                m123 = m120;
                                m122 = m119;
                            } else {
                                m124 = v58;
                                m123 = 0x0;
                                m122 = l5;
                            }
                            u64 v61 = At<u64>((void*)l6, 0x20);
                            u64 v62 = At<u64>((void*)v61, 0xD0);
                            u64 v63 = (u64)(s32)At<u32>((void*)v61, 0xC8);
                            u64 m135;
                            if ((u32)v63 == 0) {
                                u64 t27 = (u64)(v62 + (v63 << 2));
                                u64 m126;
                                if (v62 == t27) {
                                    m126 = (u64)(u64)G_71013CE3C0;
                                } else {
                                    u64 v64 = At<u64>((void*)v61, 0xB0);
                                    u64 t28 = (u64)(v62 - v62);
                                    u64 t29 = (u64)(v64 + t28);
                                    m126 = t29;
                                }
                                m135 = m126;
                            } else {
                                u64 t30 = (u64)(v63 << 2);
                                u64 m131;
                                u64 l8 = v62;
                                u64 l9 = t30;
                                for (;;) {
                                    u32 v65 = At<u32>((void*)l8, 0x0);
                                    if (v65 == 0xAFD50F72u) {
                                        u64 t31 = (u64)(v62 + (v63 << 2));
                                        if (l8 == t31) {
                                            m131 = (u64)(u64)G_71013CE3C0;
                                            break;
                                        } else {
                                            u64 v66 = At<u64>((void*)v61, 0xB0);
                                            u64 t32 = (u64)(l8 - v62);
                                            u64 t33 = (u64)(v66 + t32);
                                            m131 = t33;
                                            break;
                                        }
                                    } else {
                                        u64 t34 = (u64)(l9 - 0x4ull);
                                        if (l9 != 0x4ull) {
                                            u64 nl8 = (u64)((u64)l8 + 0x4);
                                            u64 nl9 = t34;
                                            l8 = nl8;
                                            l9 = nl9;
                                            continue;
                                        } else {
                                            m131 = (u64)(u64)G_71013CE3C0;
                                            break;
                                        }
                                    }
                                }
                                m135 = m131;
                            }
                            u32 v67 = At<u32>((void*)m135, 0x0);
                            u64 m148;
                            u64 m146;
                            u64 m147;
                            if ((u32)(v67 + 0x1u) == 0) {
                                m148 = 0x0;
                                m146 = l2;
                                m147 = l3;
                            } else {
                                u64 v68 = At<u64>(frame, 0x0);
                                u64 t35 = (u64)((u64)v67 & 0x1FFFFull);
                                u64 t37 = (u64)&((Elem10*)((u8*)v68))[t35];
                                u64 v69 = At<u64>((void*)t37, 0x0);
                                u64 m145;
                                u64 m143;
                                u64 m144;
                                if (v69 == 0) {
                                    m145 = 0x0;
                                    m143 = l2;
                                    m144 = l3;
                                } else {
                                    u32 v70 = At<u32>((void*)v69, 0x18);
                                    u64 m142;
                                    u64 m140;
                                    u64 m141;
                                    if (v70 != v67) {
                                        m142 = 0x0;
                                        m140 = l2;
                                        m141 = l3;
                                    } else {
                                        u32 v71 = (u32)At<u8>((void*)v69, 0x1C);
                                        u32 t38 = (u32)(v71 & 0x6u);
                                        u64 m139;
                                        u64 m137;
                                        u64 m138;
                                        if (t38 != 0x2u) {
                                            m139 = 0x0;
                                            m137 = l2;
                                            m138 = l3;
                                        } else {
                                            u64 v72 = At<u64>((void*)v69, 0x0);
                                            u64 v73 = At<u64>((void*)v72, 0x10);
                                            Pair2 p9 = ((Pair2 (*)(u64))v73)(v69);
                                            u64 r9 = p9.x;
                                            u64 y9 = p9.y;
                                            u64 m136;
                                            if ((u32)r9 != 0xAFD50F72u) {
                                                m136 = 0x0;
                                            } else {
                                                m136 = v69;
                                            }
                                            m139 = m136;
                                            m137 = r9;
                                            m138 = y9;
                                        }
                                        m142 = m139;
                                        m140 = m137;
                                        m141 = m138;
                                    }
                                    m145 = m142;
                                    m143 = m140;
                                    m144 = m141;
                                }
                                m148 = m145;
                                m146 = m143;
                                m147 = m144;
                            }
                            u64 t39 = (u64)((m148 == 0x0ull) ? (u64)(u64)G_71013D20FC : (u64)((u64)m148 + 0x38));
                            u32 v74 = At<u32>(a1, 0x2C);
                            u32 v75 = At<u32>((void*)t39, 0x0);
                            if ((u32)(v74 & v75) == 0) {
                                if (m123 == 0) {
                                    u64 nl2 = m146;
                                    u64 nl3 = m147;
                                    u64 nl5 = m122;
                                    u64 nl6 = m124;
                                    l2 = nl2;
                                    l3 = nl3;
                                    l5 = nl5;
                                    l6 = nl6;
                                    continue;
                                } else {
                                    u64 v76 = self->mUnk6F0268;
                                    u32 v77 = At<u32>((void*)v76, 0x94);
                                    u64 m149;
                                    if (v77 == 0) {
                                        m149 = (u64)(u64)G_71013CE3C0;
                                    } else {
                                        u64 v78 = At<u64>((void*)v76, 0x78);
                                        u64 v79 = At<u64>((void*)v76, 0x80);
                                        u64 v80 = (u64)(s32)At<u32>((void*)v76, 0x90);
                                        u64 t40 = (u64)(v79 - v80);
                                        u64 t41 = (u64)((v79 < v80) ? v79 : t40);
                                        u64 t42 = (u64)(v78 + (t41 << 2));
                                        m149 = t42;
                                    }
                                    u32 v81 = At<u32>((void*)m149, 0x0);
                                    void* m164;
                                    void* m160;
                                    EntityBase* ent3 = FindTypedEntityEven((EntityWorld*)self, v81, 0x3BBBE401u);
                                    if (!ent3) {
                                        m160 = G_71013D20EC;
                                    } else {
                                        void* m157;
                                        void* m154;
                                        void* m151;
                                        u64 v82 = (u64)ent3;
                                        u64 v87 = At<u64>((void*)v82, 0x30);
                                        m151 = (u8*)v87 + 0x18;
                                        m154 = m151;
                                        m157 = m154;
                                        m160 = m157;
                                    }
                                    m164 = m160;
                                    u32 v88 = At<u32>((void*)m164, 0x0);
                                    u32 v89 = At<u32>(a1, 0x2C);
                                    if ((u32)(v89 & v88) == 0) {
                                        m181 = 0x0;
                                        break;
                                    } else {
                                        u64 v90 = self->mUnk6F0268;
                                        u64 v91 = At<u64>((void*)v90, 0x20);
                                        if (v91 == 0) {
                                            m181 = 0x0;
                                            break;
                                        } else {
                                            u64 r11 = Fn_Init2A16E0(self, a1, v91);
                                            if ((((u32)r11 >> 0) & 1) != 0) {
                                                m181 = 0x1;
                                                break;
                                            } else {
                                                m181 = 0x0;
                                                break;
                                            }
                                        }
                                    }
                                }
                            } else {
                                Pair2 p12 = ((Pair2 (*)(void*, void*, u64))Fn_Init2A16E0)(self, a1, v61);
                                u64 r12 = p12.x;
                                u64 y12 = p12.y;
                                if ((((u32)r12 >> 0) & 1) != 0) {
                                    m181 = 0x1;
                                    break;
                                } else {
                                    if (m123 == 0) {
                                        u64 nl2 = r12;
                                        u64 nl3 = y12;
                                        u64 nl5 = m122;
                                        u64 nl6 = m124;
                                        l2 = nl2;
                                        l3 = nl3;
                                        l5 = nl5;
                                        l6 = nl6;
                                        continue;
                                    } else {
                                        u64 v92 = self->mUnk6F0268;
                                        u32 v93 = At<u32>((void*)v92, 0x94);
                                        u64 m165;
                                        if (v93 == 0) {
                                            m165 = (u64)(u64)G_71013CE3C0;
                                        } else {
                                            u64 v94 = At<u64>((void*)v92, 0x78);
                                            u64 v95 = At<u64>((void*)v92, 0x80);
                                            u64 v96 = (u64)(s32)At<u32>((void*)v92, 0x90);
                                            u64 t47 = (u64)(v95 - v96);
                                            u64 t48 = (u64)((v95 < v96) ? v95 : t47);
                                            u64 t49 = (u64)(v94 + (t48 << 2));
                                            m165 = t49;
                                        }
                                        u32 v97 = At<u32>((void*)m165, 0x0);
                                        void* m180;
                                        void* m176;
                                        EntityBase* ent4 = FindTypedEntityEven((EntityWorld*)self, v97, 0x3BBBE401u);
                                        if (!ent4) {
                                            m176 = G_71013D20EC;
                                        } else {
                                            void* m173;
                                            void* m170;
                                            void* m167;
                                            u64 v98 = (u64)ent4;
                                            u64 v103 = At<u64>((void*)v98, 0x30);
                                            m167 = (u8*)v103 + 0x18;
                                            m170 = m167;
                                            m173 = m170;
                                            m176 = m173;
                                        }
                                        m180 = m176;
                                        u32 v104 = At<u32>((void*)m180, 0x0);
                                        u32 v105 = At<u32>(a1, 0x2C);
                                        if ((u32)(v105 & v104) == 0) {
                                            m181 = 0x0;
                                            break;
                                        } else {
                                            u64 v106 = self->mUnk6F0268;
                                            u64 v107 = At<u64>((void*)v106, 0x20);
                                            if (v107 == 0) {
                                                m181 = 0x0;
                                                break;
                                            } else {
                                                u64 r14 = Fn_Init2A16E0(self, a1, v107);
                                                if ((((u32)r14 >> 0) & 1) != 0) {
                                                    m181 = 0x1;
                                                    break;
                                                } else {
                                                    m181 = 0x0;
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        m221 = m181;
                        break;
                    } else {
                        u64 t54 = (u64)(l1 - 0x10ull);
                        if (l1 != 0x10ull) {
                            u64 nl0 = (u64)((u64)l0 + 0x10);
                            u64 nl1 = t54;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            u64 v108 = self->mUnk6F0268;
                            u32 v109 = At<u32>((void*)v108, 0x94);
                            u64 m189;
                            if (v109 == 0) {
                                m189 = (u64)(u64)G_71013CE3C0;
                            } else {
                                u64 v110 = At<u64>((void*)v108, 0x78);
                                u64 v111 = At<u64>((void*)v108, 0x80);
                                u64 v112 = (u64)(s32)At<u32>((void*)v108, 0x90);
                                u64 t55 = (u64)(v111 - v112);
                                u64 t56 = (u64)((v111 < v112) ? v111 : t55);
                                u64 t57 = (u64)(v110 + (t56 << 2));
                                m189 = t57;
                            }
                            u32 v113 = At<u32>((void*)m189, 0x0);
                            void* m220;
                            void* m212;
                            EntityBase* ent5 = FindTypedEntityEven((EntityWorld*)self, v113, 0x3BBBE401u);
                            if (!ent5) {
                                m212 = G_71013D20EC;
                            } else {
                                void* m205;
                                void* m198;
                                void* m191;
                                u64 v114 = (u64)ent5;
                                u64 v119 = At<u64>((void*)v114, 0x30);
                                m191 = (u8*)v119 + 0x18;
                                m198 = m191;
                                m205 = m198;
                                m212 = m205;
                            }
                            m220 = m212;
                            u32 v120 = At<u32>((void*)m220, 0x0);
                            u32 v121 = At<u32>(a1, 0x2C);
                            if ((u32)(v121 & v120) == 0) {
                                m221 = 0x0;
                                break;
                            } else {
                                u64 v122 = self->mUnk6F0268;
                                u64 v123 = At<u64>((void*)v122, 0x20);
                                if (v123 == 0) {
                                    m221 = 0x0;
                                    break;
                                } else {
                                    u64 r16 = Fn_Init2A16E0(self, a1, v123);
                                    if ((((u32)r16 >> 0) & 1) != 0) {
                                        m221 = 0x1;
                                        break;
                                    } else {
                                        m221 = 0x0;
                                        break;
                                    }
                                }
                            }
                        }
                    }
                }
            }
            m225 = m221;
        }
        m228 = m225;
    }
    return m228;
}
