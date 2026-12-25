// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71018520B8[] __asm__("g_71018520B8") __attribute__((aligned(8)));
extern u8 G_71018520BC[] __asm__("g_71018520BC") __attribute__((aligned(4)));
void Fn_71000A6308(u64) __asm__("Fn_71000A6308");
u64 Fn_AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");

struct ObjB8C6C0 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x2];
    u16 mUnk0A;  // 0x0A
    u8 mPadC[0x4];
    u64 mUnk10;  // 0x10
};

u32 InitB8C6C0(ObjB8C6C0* self, u64 a1);

// 0x7100B8C6C0
u32 InitB8C6C0(ObjB8C6C0* self, u64 a1) {
    u64 v0 = self->mUnk10;
    u64 m10;
    if (v0 == 0) {
        u64 r0 = Fn_AllocGameMemory(0x30, 0x1, 0x15, 0x0);
        u32 m1;
        u32 t1 = __atomic_add_fetch((u32*)(G_71018520B8), 0x1u, __ATOMIC_ACQ_REL);
        m1 = t1;
        At<u32>((void*)r0, 0x0) = m1;
        At<u32>((void*)r0, 0x2C) = 0x0;
        At<u8>((void*)r0, 0x28) = 0x18;
        At<void*>((void*)r0, 0x8) = self;
        At<u64>((void*)r0, 0x10) = 0x0;
        At<u64>((void*)r0, 0x18) = 0x0;
        At<u64>((void*)r0, 0x20) = 0x0;
        __atomic_add_fetch((u32*)(G_71018520BC), 0x1u, __ATOMIC_ACQ_REL);
        u64 v1 = self->mUnk00;
        self->mUnk10 = r0;
        u64 v2 = At<u64>((void*)v1, 0x118);
        ((void (*)(void*))v2)(self);
        u64 v3 = self->mUnk10;
        Fn_71000A6308(v3);
        u64 v4 = self->mUnk10;
        m10 = v4;
    } else {
        m10 = v0;
    }
    u32 v5 = (u32)At<u8>((void*)m10, 0x28);
    u32 m350;
    if (((v5 >> 0) & 1) != 0) {
        m350 = 0x0;  // cold
    } else {
        u32 v6 = (u32)self->mUnk0A;
        u32 m343;
        if ((s32)v6 <= (s32)0x84u) {
            u32 m90;
            if (v6 == 0x17u) {
                m90 = 0x0;
            } else {
                u32 m83;
                if (v6 == 0x41u) {
                    m83 = 0x0;
                } else {
                    u32 m76;
                    if ((u32)a1 != 0x4u) {
                        m76 = (u32)a1;
                    } else {
                        u32 m69;
                        if ((s32)v6 > (s32)0x45u) {
                            u32 m45;
                            if ((s32)v6 > (s32)0xB2u) {
                                u32 m33;
                                if ((s32)v6 > (s32)0x100u) {
                                    u32 m17;
                                    if (v6 == 0x101u) {
                                        u64 v7 = self->mUnk00;  // cold
                                        u64 v8 = At<u64>((void*)v7, 0x178);  // cold
                                        u32 r3 = ((u32 (*)(void*))v8)(self);  // cold
                                        u32 t8 = (u32)(r3 & 0xFFu);  // cold
                                        u32 m11;  // cold
                                        if (t8 != 0x1u) {  // cold
                                            m11 = (u32)a1;  // cold
                                        } else {
                                            m11 = 0x2;  // cold
                                        }
                                        m17 = m11;  // cold
                                    } else {
                                        u32 m12;
                                        if (v6 == 0x103u) {
                                            m12 = 0x2;
                                        } else {
                                            m12 = (u32)a1;
                                        }
                                        m17 = m12;
                                    }
                                    m33 = m17;
                                } else {
                                    u32 m26;
                                    if (v6 == 0xB3u) {
                                        u64 v9 = self->mUnk00;  // cold
                                        u64 v10 = At<u64>((void*)v9, 0x178);  // cold
                                        u32 r4 = ((u32 (*)(void*))v10)(self);  // cold
                                        u32 t9 = (u32)(r4 & 0xFFu);  // cold
                                        u32 m20;  // cold
                                        if (t9 != 0x1u) {  // cold
                                            m20 = (u32)a1;  // cold
                                        } else {
                                            m20 = 0x2;  // cold
                                        }
                                        m26 = m20;  // cold
                                    } else {
                                        u32 m21;
                                        if (v6 != 0xB5u) {
                                            m21 = (u32)a1;
                                        } else {
                                            m21 = 0x2;
                                        }
                                        m26 = m21;
                                    }
                                    m33 = m26;
                                }
                                m45 = m33;
                            } else {
                                u32 t10 = (u32)(v6 - 0x85u);
                                u32 m38;
                                if (t10 < 0x5u) {
                                    u32 v11 = At<u32>(self, 0x18);  // cold
                                    u32 t11 = (u32)(v11 & 0x1C000000u);  // cold
                                    u32 m36;  // cold
                                    if (t11 == 0x8000000u) {  // cold
                                        m36 = 0x2;  // cold
                                    } else {
                                        m36 = (u32)a1;  // cold
                                    }
                                    m38 = m36;  // cold
                                } else {
                                    u32 m37;
                                    if (v6 != 0x46u) {
                                        m37 = (u32)a1;
                                    } else {
                                        m37 = 0x2;
                                    }
                                    m38 = m37;
                                }
                                m45 = m38;
                            }
                            m69 = m45;
                        } else {
                            u32 m62;
                            if (v6 == 0x44u) {
                                u64 v12 = self->mUnk00;  // cold
                                u64 v13 = At<u64>((void*)v12, 0x178);  // cold
                                u32 r5 = ((u32 (*)(void*))v13)(self);  // cold
                                u32 t12 = (u32)(r5 & 0xFFu);  // cold
                                u32 m48;  // cold
                                if (t12 != 0x1u) {  // cold
                                    m48 = (u32)a1;  // cold
                                } else {
                                    m48 = 0x2;  // cold
                                }
                                m62 = m48;  // cold
                            } else {
                                u32 m55;
                                if (v6 == 0x1Au) {
                                    u64 v14 = self->mUnk00;  // cold
                                    u64 v15 = At<u64>((void*)v14, 0x178);  // cold
                                    u32 r6 = ((u32 (*)(void*))v15)(self);  // cold
                                    u32 t13 = (u32)(r6 & 0xFFu);  // cold
                                    u32 m49;  // cold
                                    if (t13 != 0x1u) {  // cold
                                        m49 = (u32)a1;  // cold
                                    } else {
                                        m49 = 0x2;  // cold
                                    }
                                    m55 = m49;  // cold
                                } else {
                                    u32 m50;
                                    if (v6 != 0x1Cu) {
                                        m50 = (u32)a1;
                                    } else {
                                        m50 = 0x2;
                                    }
                                    m55 = m50;
                                }
                                m62 = m55;
                            }
                            m69 = m62;
                        }
                        m76 = m69;
                    }
                    m83 = m76;
                }
                m90 = m83;
            }
            m343 = m90;
        } else {
            u32 t14 = (u32)(v6 - 0x85u);
            u32 m336;
            if (t14 > 0x2Bu) {
                u32 m165;
                if (v6 != 0xFEu) {
                    u32 m158;
                    if ((u32)a1 != 0x4u) {
                        m158 = (u32)a1;
                    } else {
                        u32 m151;
                        if ((s32)v6 > (s32)0x45u) {
                            u32 m127;
                            if ((s32)v6 > (s32)0xB2u) {
                                u32 m115;
                                if ((s32)v6 > (s32)0x100u) {
                                    u32 m99;
                                    if (v6 == 0x101u) {
                                        u64 v16 = self->mUnk00;  // cold
                                        u64 v17 = At<u64>((void*)v16, 0x178);  // cold
                                        u32 r7 = ((u32 (*)(void*))v17)(self);  // cold
                                        u32 t15 = (u32)(r7 & 0xFFu);  // cold
                                        u32 m93;  // cold
                                        if (t15 != 0x1u) {  // cold
                                            m93 = (u32)a1;  // cold
                                        } else {
                                            m93 = 0x2;  // cold
                                        }
                                        m99 = m93;  // cold
                                    } else {
                                        u32 m94;
                                        if (v6 == 0x103u) {
                                            m94 = 0x2;
                                        } else {
                                            m94 = (u32)a1;
                                        }
                                        m99 = m94;
                                    }
                                    m115 = m99;
                                } else {
                                    u32 m108;
                                    if (v6 == 0xB3u) {
                                        u64 v18 = self->mUnk00;  // cold
                                        u64 v19 = At<u64>((void*)v18, 0x178);  // cold
                                        u32 r8 = ((u32 (*)(void*))v19)(self);  // cold
                                        u32 t16 = (u32)(r8 & 0xFFu);  // cold
                                        u32 m102;  // cold
                                        if (t16 != 0x1u) {  // cold
                                            m102 = (u32)a1;  // cold
                                        } else {
                                            m102 = 0x2;  // cold
                                        }
                                        m108 = m102;  // cold
                                    } else {
                                        u32 m103;
                                        if (v6 != 0xB5u) {
                                            m103 = (u32)a1;
                                        } else {
                                            m103 = 0x2;
                                        }
                                        m108 = m103;
                                    }
                                    m115 = m108;
                                }
                                m127 = m115;
                            } else {
                                u32 t17 = (u32)(v6 - 0x85u);
                                u32 m120;
                                if (t17 < 0x5u) {
                                    u32 v20 = At<u32>(self, 0x18);  // cold
                                    u32 t18 = (u32)(v20 & 0x1C000000u);  // cold
                                    u32 m118;  // cold
                                    if (t18 == 0x8000000u) {  // cold
                                        m118 = 0x2;  // cold
                                    } else {
                                        m118 = (u32)a1;  // cold
                                    }
                                    m120 = m118;  // cold
                                } else {
                                    u32 m119;
                                    if (v6 != 0x46u) {
                                        m119 = (u32)a1;
                                    } else {
                                        m119 = 0x2;
                                    }
                                    m120 = m119;
                                }
                                m127 = m120;
                            }
                            m151 = m127;
                        } else {
                            u32 m144;
                            if (v6 == 0x44u) {
                                u64 v21 = self->mUnk00;  // cold
                                u64 v22 = At<u64>((void*)v21, 0x178);  // cold
                                u32 r9 = ((u32 (*)(void*))v22)(self);  // cold
                                u32 t19 = (u32)(r9 & 0xFFu);  // cold
                                u32 m130;  // cold
                                if (t19 != 0x1u) {  // cold
                                    m130 = (u32)a1;  // cold
                                } else {
                                    m130 = 0x2;  // cold
                                }
                                m144 = m130;  // cold
                            } else {
                                u32 m137;
                                if (v6 == 0x1Au) {
                                    u64 v23 = self->mUnk00;  // cold
                                    u64 v24 = At<u64>((void*)v23, 0x178);  // cold
                                    u32 r10 = ((u32 (*)(void*))v24)(self);  // cold
                                    u32 t20 = (u32)(r10 & 0xFFu);  // cold
                                    u32 m131;  // cold
                                    if (t20 != 0x1u) {  // cold
                                        m131 = (u32)a1;  // cold
                                    } else {
                                        m131 = 0x2;  // cold
                                    }
                                    m137 = m131;  // cold
                                } else {
                                    u32 m132;
                                    if (v6 != 0x1Cu) {
                                        m132 = (u32)a1;
                                    } else {
                                        m132 = 0x2;
                                    }
                                    m137 = m132;
                                }
                                m144 = m137;
                            }
                            m151 = m144;
                        }
                        m158 = m151;
                    }
                    m165 = m158;
                } else {
                    m165 = 0x0;
                }
                m336 = m165;
            } else {
                u64 t21 = (u64)(0x1ull << ((u64)t14 & 63));
                u32 m329;
                if ((u64)(t21 & 0x1Full) != 0) {
                    u32 v25 = (u32)At<u8>(self, 0x1B);  // cold
                    u32 m240;  // cold
                    if ((u32)(v25 & 0x1Cu) != 0) {  // cold
                        u32 m233;  // cold
                        if ((u32)a1 != 0x4u) {  // cold
                            m233 = (u32)a1;  // cold
                        } else {
                            u32 m226;  // cold
                            if ((s32)v6 > (s32)0x45u) {  // cold
                                u32 m202;  // cold
                                if ((s32)v6 > (s32)0xB2u) {  // cold
                                    u32 m190;  // cold
                                    if ((s32)v6 > (s32)0x100u) {  // cold
                                        u32 m174;  // cold
                                        if (v6 == 0x101u) {  // cold
                                            u64 v26 = self->mUnk00;  // cold
                                            u64 v27 = At<u64>((void*)v26, 0x178);  // cold
                                            u32 r11 = ((u32 (*)(void*))v27)(self);  // cold
                                            u32 t22 = (u32)(r11 & 0xFFu);  // cold
                                            u32 m168;  // cold
                                            if (t22 != 0x1u) {  // cold
                                                m168 = (u32)a1;  // cold
                                            } else {
                                                m168 = 0x2;  // cold
                                            }
                                            m174 = m168;  // cold
                                        } else {
                                            u32 m169;  // cold
                                            if (v6 == 0x103u) {  // cold
                                                m169 = 0x2;  // cold
                                            } else {
                                                m169 = (u32)a1;  // cold
                                            }
                                            m174 = m169;  // cold
                                        }
                                        m190 = m174;  // cold
                                    } else {
                                        u32 m183;  // cold
                                        if (v6 == 0xB3u) {  // cold
                                            u64 v28 = self->mUnk00;  // cold
                                            u64 v29 = At<u64>((void*)v28, 0x178);  // cold
                                            u32 r12 = ((u32 (*)(void*))v29)(self);  // cold
                                            u32 t23 = (u32)(r12 & 0xFFu);  // cold
                                            u32 m177;  // cold
                                            if (t23 != 0x1u) {  // cold
                                                m177 = (u32)a1;  // cold
                                            } else {
                                                m177 = 0x2;  // cold
                                            }
                                            m183 = m177;  // cold
                                        } else {
                                            u32 m178;  // cold
                                            if (v6 != 0xB5u) {  // cold
                                                m178 = (u32)a1;  // cold
                                            } else {
                                                m178 = 0x2;  // cold
                                            }
                                            m183 = m178;  // cold
                                        }
                                        m190 = m183;  // cold
                                    }
                                    m202 = m190;  // cold
                                } else {
                                    u32 t24 = (u32)(v6 - 0x85u);  // cold
                                    u32 m195;  // cold
                                    if (t24 < 0x5u) {  // cold
                                        u32 v30 = At<u32>(self, 0x18);  // cold
                                        u32 t25 = (u32)(v30 & 0x1C000000u);  // cold
                                        u32 m193;  // cold
                                        if (t25 == 0x8000000u) {  // cold
                                            m193 = 0x2;  // cold
                                        } else {
                                            m193 = (u32)a1;  // cold
                                        }
                                        m195 = m193;  // cold
                                    } else {
                                        u32 m194;  // cold
                                        if (v6 != 0x46u) {  // cold
                                            m194 = (u32)a1;  // cold
                                        } else {
                                            m194 = 0x2;  // cold
                                        }
                                        m195 = m194;  // cold
                                    }
                                    m202 = m195;  // cold
                                }
                                m226 = m202;  // cold
                            } else {
                                u32 m219;  // cold
                                if (v6 == 0x44u) {  // cold
                                    u64 v31 = self->mUnk00;  // cold
                                    u64 v32 = At<u64>((void*)v31, 0x178);  // cold
                                    u32 r13 = ((u32 (*)(void*))v32)(self);  // cold
                                    u32 t26 = (u32)(r13 & 0xFFu);  // cold
                                    u32 m205;  // cold
                                    if (t26 != 0x1u) {  // cold
                                        m205 = (u32)a1;  // cold
                                    } else {
                                        m205 = 0x2;  // cold
                                    }
                                    m219 = m205;  // cold
                                } else {
                                    u32 m212;  // cold
                                    if (v6 == 0x1Au) {  // cold
                                        u64 v33 = self->mUnk00;  // cold
                                        u64 v34 = At<u64>((void*)v33, 0x178);  // cold
                                        u32 r14 = ((u32 (*)(void*))v34)(self);  // cold
                                        u32 t27 = (u32)(r14 & 0xFFu);  // cold
                                        u32 m206;  // cold
                                        if (t27 != 0x1u) {  // cold
                                            m206 = (u32)a1;  // cold
                                        } else {
                                            m206 = 0x2;  // cold
                                        }
                                        m212 = m206;  // cold
                                    } else {
                                        u32 m207;  // cold
                                        if (v6 != 0x1Cu) {  // cold
                                            m207 = (u32)a1;  // cold
                                        } else {
                                            m207 = 0x2;  // cold
                                        }
                                        m212 = m207;  // cold
                                    }
                                    m219 = m212;  // cold
                                }
                                m226 = m219;  // cold
                            }
                            m233 = m226;  // cold
                        }
                        m240 = m233;  // cold
                    } else {
                        m240 = 0x0;  // cold
                    }
                    m329 = m240;  // cold
                } else {
                    u64 t28 = (u64)(0x1ull << ((u64)t14 & 63));
                    u32 m322;
                    if ((u64)(t28 & 0x8000000FFC0ull) != 0) {
                        m322 = 0x0;
                    } else {
                        u32 m315;
                        if (v6 != 0xFEu) {
                            u32 m308;
                            if ((u32)a1 != 0x4u) {
                                m308 = (u32)a1;
                            } else {
                                u32 m301;
                                if ((s32)v6 > (s32)0x45u) {
                                    u32 m277;
                                    if ((s32)v6 > (s32)0xB2u) {
                                        u32 m265;
                                        if ((s32)v6 > (s32)0x100u) {
                                            u32 m249;
                                            if (v6 == 0x101u) {
                                                u64 v35 = self->mUnk00;  // cold
                                                u64 v36 = At<u64>((void*)v35, 0x178);  // cold
                                                u32 r15 = ((u32 (*)(void*))v36)(self);  // cold
                                                u32 t29 = (u32)(r15 & 0xFFu);  // cold
                                                u32 m243;  // cold
                                                if (t29 != 0x1u) {  // cold
                                                    m243 = (u32)a1;  // cold
                                                } else {
                                                    m243 = 0x2;  // cold
                                                }
                                                m249 = m243;  // cold
                                            } else {
                                                u32 m244;
                                                if (v6 == 0x103u) {
                                                    m244 = 0x2;
                                                } else {
                                                    m244 = (u32)a1;
                                                }
                                                m249 = m244;
                                            }
                                            m265 = m249;
                                        } else {
                                            u32 m258;
                                            if (v6 == 0xB3u) {
                                                u64 v37 = self->mUnk00;  // cold
                                                u64 v38 = At<u64>((void*)v37, 0x178);  // cold
                                                u32 r16 = ((u32 (*)(void*))v38)(self);  // cold
                                                u32 t30 = (u32)(r16 & 0xFFu);  // cold
                                                u32 m252;  // cold
                                                if (t30 != 0x1u) {  // cold
                                                    m252 = (u32)a1;  // cold
                                                } else {
                                                    m252 = 0x2;  // cold
                                                }
                                                m258 = m252;  // cold
                                            } else {
                                                u32 m253;
                                                if (v6 != 0xB5u) {
                                                    m253 = (u32)a1;
                                                } else {
                                                    m253 = 0x2;
                                                }
                                                m258 = m253;
                                            }
                                            m265 = m258;
                                        }
                                        m277 = m265;
                                    } else {
                                        u32 t31 = (u32)(v6 - 0x85u);
                                        u32 m270;
                                        if (t31 < 0x5u) {
                                            u32 v39 = At<u32>(self, 0x18);  // cold
                                            u32 t32 = (u32)(v39 & 0x1C000000u);  // cold
                                            u32 m268;  // cold
                                            if (t32 == 0x8000000u) {  // cold
                                                m268 = 0x2;  // cold
                                            } else {
                                                m268 = (u32)a1;  // cold
                                            }
                                            m270 = m268;  // cold
                                        } else {
                                            u32 m269;
                                            if (v6 != 0x46u) {
                                                m269 = (u32)a1;
                                            } else {
                                                m269 = 0x2;
                                            }
                                            m270 = m269;
                                        }
                                        m277 = m270;
                                    }
                                    m301 = m277;
                                } else {
                                    u32 m294;
                                    if (v6 == 0x44u) {
                                        u64 v40 = self->mUnk00;  // cold
                                        u64 v41 = At<u64>((void*)v40, 0x178);  // cold
                                        u32 r17 = ((u32 (*)(void*))v41)(self);  // cold
                                        u32 t33 = (u32)(r17 & 0xFFu);  // cold
                                        u32 m280;  // cold
                                        if (t33 != 0x1u) {  // cold
                                            m280 = (u32)a1;  // cold
                                        } else {
                                            m280 = 0x2;  // cold
                                        }
                                        m294 = m280;  // cold
                                    } else {
                                        u32 m287;
                                        if (v6 == 0x1Au) {
                                            u64 v42 = self->mUnk00;  // cold
                                            u64 v43 = At<u64>((void*)v42, 0x178);  // cold
                                            u32 r18 = ((u32 (*)(void*))v43)(self);  // cold
                                            u32 t34 = (u32)(r18 & 0xFFu);  // cold
                                            u32 m281;  // cold
                                            if (t34 != 0x1u) {  // cold
                                                m281 = (u32)a1;  // cold
                                            } else {
                                                m281 = 0x2;  // cold
                                            }
                                            m287 = m281;  // cold
                                        } else {
                                            u32 m282;
                                            if (v6 != 0x1Cu) {
                                                m282 = (u32)a1;
                                            } else {
                                                m282 = 0x2;
                                            }
                                            m287 = m282;
                                        }
                                        m294 = m287;
                                    }
                                    m301 = m294;
                                }
                                m308 = m301;
                            }
                            m315 = m308;
                        } else {
                            m315 = 0x0;
                        }
                        m322 = m315;
                    }
                    m329 = m322;
                }
                m336 = m329;
            }
            m343 = m336;
        }
        m350 = m343;
    }
    return m350;
}
