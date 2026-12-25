// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71018520E0[] __asm__("g_71018520E0") __attribute__((aligned(8)));
u64 Fn_7100019F00(void*) __asm__("Fn_7100019F00");
u64 Fn_7100144F8C(void*, u64) __asm__("Fn_7100144F8C");
u64 Fn_71003A02D8(u64) __asm__("Fn_71003A02D8");
f32 Fn_71003A0950(u64, void*, u64, f32) __asm__("Fn_71003A0950");
Result Fn_71007E5030() __asm__("Fn_71007E5030");
void Fn_71007E51D0(void*) __asm__("Fn_71007E51D0");
void Fn_71007E52D4(void*, void*) __asm__("Fn_71007E52D4");
void Fn_71007E5340(void*) __asm__("Fn_71007E5340");
void Fn_71007E5378(void*, void*, void*) __asm__("Fn_71007E5378");
void Fn_7100AEBE00(void*) __asm__("Fn_7100AEBE00");
u64 Fn_7100B8CD8C(void*, void*) __asm__("Fn_7100B8CD8C");
void Fn_7100DDDB20(void*) __asm__("Fn_7100DDDB20");
u64 Fn_7100DDDB58(void*, void*, void*) __asm__("Fn_7100DDDB58");
void Fn_7100DDDBE0(void*) __asm__("Fn_7100DDDBE0");
void Fn_7100DDDC18(void*, void*, void*) __asm__("Fn_7100DDDC18");
void Fn_AssetRef_C1ERKS_(void*, void*) __asm__("_ZN8AssetRefC1ERKS_");
void Fn_AssetRef_Lock(void*) __asm__("_ZN8AssetRef4LockEv");
Result Fn_Node426DDC_Find(void*, void*) __asm__("_ZN10Node426DDC4FindERK13TaskKey426DDC");
u64 Fn_SkipLongReadLong7E5114(u64) __asm__("_Z22SkipLongReadLong7E5114R12CInputStream");

struct Obj7E4BA8 {
    u8 mData[1];
};

struct Ret7E4BA8 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x10];
};

Ret7E4BA8 Init7E4BA8(Obj7E4BA8* self, u64 a1);

// 0x71007E4BA8
Ret7E4BA8 Init7E4BA8(Obj7E4BA8* self, u64 a1) {
    alignas(16) u8 loc0[0x18];
    alignas(8) u8 loc18[0xD8];
    Ret7E4BA8 ret;
    new (&ret) Result(Fn_71007E5030());
    u64 r1 = Fn_SkipLongReadLong7E5114(a1);
    u64 m308;
    if ((s32)(u32)r1 < (s32)0x1u) {
        m308 = r1;
    } else {
        u64 t0 = (u64)((u64)(u64)((loc18 + 0x10)) | 0x4ull);
        u64 m304;
        u64 l0 = (u64)(u32)r1;
        for (;;) {
            Fn_7100144F8C((loc18 + 0x58), a1);
            u64 r3 = Fn_71003A02D8(a1);
            u64 v0 = At<u64>(G_71018520E0, 0x10);
            At<u32>(loc18, 0x54) = 0x3F800000;
            u64 v1 = At<u64>(loc18, 0x58);
            f32 m3;
            u64 m4;
            if ((u8*)v1 == (u8*)v0) {
                u64 v2 = At<u64>(loc18, 0x60);
                u64 v3 = At<u64>(G_71018520E0, 0x18);
                f32 m0;
                u64 m1;
                if ((u8*)v2 != (u8*)v3) {
                    m0 = 1.0f;
                    m1 = r3;
                } else {
                    f32 r4 = Fn_71003A0950(r3, self, a1, 1.0f);
                    f32 t1 = 0.0f - r4;
                    f32 t2 = (t1 >= 0.0f) ? 0.0f : r4;
                    f32 t3 = t2 + -1.0f;
                    f32 t4 = (t3 >= 0.0f) ? 1.0f : t2;
                    At<f32>(loc18, 0x54) = t4;
                    m0 = t4;
                    m1 = 0x0;
                }
                m3 = m0;
                m4 = m1;
            } else {
                m3 = 1.0f;
                m4 = r3;
            }
            u32 t5 = (u32)((u32)r3 & 0xFFu);
            u64 m300;
            if (t5 != 0x2u) {
                u32 t6 = (u32)(s8)(u32)r3;
                u64 m179;
                if (t6 != 0) {
                    u64 m64;
                    if (t6 == 0x3u) {
                        Fn_7100144F8C((loc18 + 0x44), a1);
                        u64 v4 = At<u64>(loc18, 0x4C);
                        At<u32>(loc18, 0x10) = 0x4450534D;
                        u64 v5 = At<u64>(loc18, 0x44);
                        At<u64>(loc18, 0x38) = 0x0;
                        At<u64>(loc18, 0x1C) = v4;
                        At<u64>(loc18, 0x14) = v5;
                        u64 v6 = At<u64>(self, 0x1C);
                        u64 v7 = At<u64>(self, 0x24);
                        At<u64>(loc18, 0x24) = v6;
                        At<u64>(loc18, 0x2C) = v7;
                        new ((loc0 + 0x0)) Result(Fn_Node426DDC_Find(self, (loc18 + 0x10)));
                        Fn_AssetRef_C1ERKS_((loc18 + 0x0), (loc0 + 0x0));
                        u32 v8 = (u32)At<u8>(loc0, 0x10);
                        if (!(v8 == 0)) {
                            Fn_7100019F00((loc0 + 0x0));
                        }
                        Fn_AssetRef_Lock((loc18 + 0x0));
                        u64 v9 = At<u64>(loc18, 0x58);
                        u64 v10 = At<u64>(G_71018520E0, 0x10);
                        if (!((u8*)v9 != (u8*)v10)) {
                            u64 v11 = At<u64>(loc18, 0x60);
                            u64 v12 = At<u64>(G_71018520E0, 0x18);
                            if (!((u8*)v11 != (u8*)v12)) {
                                if (!(!(m3 > 0.0f))) {
                                    u64 v13 = ret.mUnk00;
                                    Fn_7100DDDBE0((u8*)v13 + 0x80);
                                    Fn_7100DDDC18((u8*)v13 + 0x80, (loc18 + 0x0), (loc18 + 0x54));
                                }
                            }
                        }
                        u64 r12 = Fn_7100019F00((loc18 + 0x0));
                        m64 = r12;
                    } else {
                        if (!(t6 != 0x4u)) {
                            u64 v14 = At<u64>(loc18, 0x58);
                            u64 v15 = At<u64>(G_71018520E0, 0);
                            if ((u8*)v14 == (u8*)v15) {
                                u64 v16 = At<u64>(loc18, 0x60);
                                u64 v17 = At<u64>(G_71018520E0, 0x8);
                                if ((u8*)v16 != (u8*)v17) {
                                    u64 v18 = At<u64>(G_71018520E0, 0x10);
                                    if ((u8*)v14 == (u8*)v18) {
                                        u64 v19 = At<u64>(loc18, 0x60);
                                        u64 v20 = At<u64>(G_71018520E0, 0x18);
                                        if ((u8*)v19 != (u8*)v20) {
                                            u64 v21 = At<u64>(G_71018520E0, 0x20);
                                            if (!((u8*)v14 != (u8*)v21)) {
                                                u64 v22 = At<u64>(loc18, 0x60);
                                                u64 v23 = At<u64>(G_71018520E0, 0x28);
                                                if (!((u8*)v22 != (u8*)v23)) {
                                                    u64 v24 = ret.mUnk00;
                                                    At<u8>((void*)v24, 0x92) = 0x1;
                                                }
                                            }
                                        } else {
                                            u64 v25 = ret.mUnk00;
                                            At<u8>((void*)v25, 0x91) = 0x1;
                                        }
                                    } else {
                                        u64 v26 = At<u64>(G_71018520E0, 0x20);
                                        if (!((u8*)v14 != (u8*)v26)) {
                                            u64 v27 = At<u64>(loc18, 0x60);
                                            u64 v28 = At<u64>(G_71018520E0, 0x28);
                                            if (!((u8*)v27 != (u8*)v28)) {
                                                u64 v29 = ret.mUnk00;
                                                At<u8>((void*)v29, 0x92) = 0x1;
                                            }
                                        }
                                    }
                                } else {
                                    u64 v30 = ret.mUnk00;
                                    At<u8>((void*)v30, 0x90) = 0x1;
                                }
                            } else {
                                u64 v31 = At<u64>(G_71018520E0, 0x10);
                                if ((u8*)v14 == (u8*)v31) {
                                    u64 v32 = At<u64>(loc18, 0x60);
                                    u64 v33 = At<u64>(G_71018520E0, 0x18);
                                    if ((u8*)v32 != (u8*)v33) {
                                        u64 v34 = At<u64>(G_71018520E0, 0x20);
                                        if (!((u8*)v14 != (u8*)v34)) {
                                            u64 v35 = At<u64>(loc18, 0x60);
                                            u64 v36 = At<u64>(G_71018520E0, 0x28);
                                            if (!((u8*)v35 != (u8*)v36)) {
                                                u64 v37 = ret.mUnk00;
                                                At<u8>((void*)v37, 0x92) = 0x1;
                                            }
                                        }
                                    } else {
                                        u64 v38 = ret.mUnk00;
                                        At<u8>((void*)v38, 0x91) = 0x1;
                                    }
                                } else {
                                    u64 v39 = At<u64>(G_71018520E0, 0x20);
                                    if (!((u8*)v14 != (u8*)v39)) {
                                        u64 v40 = At<u64>(loc18, 0x60);
                                        u64 v41 = At<u64>(G_71018520E0, 0x28);
                                        if (!((u8*)v40 != (u8*)v41)) {
                                            u64 v42 = ret.mUnk00;
                                            At<u8>((void*)v42, 0x92) = 0x1;
                                        }
                                    }
                                }
                            }
                        }
                        m64 = m4;
                    }
                    m179 = m64;
                } else {
                    u64 r13 = Fn_7100144F8C((loc18 + 0x10), a1);
                    u64 v43 = At<u64>(loc18, 0x58);
                    u64 v44 = At<u64>(G_71018520E0, 0);
                    u64 m176;
                    if ((u8*)v43 == (u8*)v44) {
                        u64 v45 = At<u64>(loc18, 0x60);
                        u64 v46 = At<u64>(G_71018520E0, 0x8);
                        u64 m120;
                        if ((u8*)v45 != (u8*)v46) {
                            u64 v47 = At<u64>(G_71018520E0, 0x10);
                            u64 m113;
                            if ((u8*)v43 == (u8*)v47) {
                                u64 v48 = At<u64>(loc18, 0x60);
                                u64 v49 = At<u64>(G_71018520E0, 0x18);
                                u64 m92;
                                if ((u8*)v48 != (u8*)v49) {
                                    u64 v50 = At<u64>(G_71018520E0, 0x20);
                                    u64 m78;
                                    if ((u8*)v43 != (u8*)v50) {
                                        m78 = r13;
                                    } else {
                                        u64 v51 = At<u64>(loc18, 0x60);
                                        u64 v52 = At<u64>(G_71018520E0, 0x28);
                                        u64 m71;
                                        if ((u8*)v51 != (u8*)v52) {
                                            m71 = r13;
                                        } else {
                                            Fn_7100AEBE00((u8*)self + 0x190);
                                            u64 r15 = Fn_7100B8CD8C((u8*)self + 0x190, (loc18 + 0x10));
                                            m71 = r15;
                                        }
                                        m78 = m71;
                                    }
                                    m92 = m78;
                                } else {
                                    u64 m85;
                                    if (!(m3 > 0.0f)) {
                                        m85 = r13;
                                    } else {
                                        Fn_7100DDDB20((u8*)self + 0x180);
                                        u64 r17 = Fn_7100DDDB58((u8*)self + 0x180, (loc18 + 0x10), (loc18 + 0x54));
                                        m85 = r17;
                                    }
                                    m92 = m85;
                                }
                                m113 = m92;
                            } else {
                                u64 v53 = At<u64>(G_71018520E0, 0x20);
                                u64 m106;
                                if ((u8*)v43 != (u8*)v53) {
                                    m106 = r13;
                                } else {
                                    u64 v54 = At<u64>(loc18, 0x60);
                                    u64 v55 = At<u64>(G_71018520E0, 0x28);
                                    u64 m99;
                                    if ((u8*)v54 != (u8*)v55) {
                                        m99 = r13;
                                    } else {
                                        Fn_7100AEBE00((u8*)self + 0x190);
                                        u64 r19 = Fn_7100B8CD8C((u8*)self + 0x190, (loc18 + 0x10));
                                        m99 = r19;
                                    }
                                    m106 = m99;
                                }
                                m113 = m106;
                            }
                            m120 = m113;
                        } else {
                            Fn_7100AEBE00((u8*)self + 0x170);
                            u64 r21 = Fn_7100B8CD8C((u8*)self + 0x170, (loc18 + 0x10));
                            m120 = r21;
                        }
                        m176 = m120;
                    } else {
                        u64 v56 = At<u64>(G_71018520E0, 0x10);
                        u64 m169;
                        if ((u8*)v43 == (u8*)v56) {
                            u64 v57 = At<u64>(loc18, 0x60);
                            u64 v58 = At<u64>(G_71018520E0, 0x18);
                            u64 m148;
                            if ((u8*)v57 != (u8*)v58) {
                                u64 v59 = At<u64>(G_71018520E0, 0x20);
                                u64 m134;
                                if ((u8*)v43 != (u8*)v59) {
                                    m134 = r13;
                                } else {
                                    u64 v60 = At<u64>(loc18, 0x60);
                                    u64 v61 = At<u64>(G_71018520E0, 0x28);
                                    u64 m127;
                                    if ((u8*)v60 != (u8*)v61) {
                                        m127 = r13;
                                    } else {
                                        Fn_7100AEBE00((u8*)self + 0x190);
                                        u64 r23 = Fn_7100B8CD8C((u8*)self + 0x190, (loc18 + 0x10));
                                        m127 = r23;
                                    }
                                    m134 = m127;
                                }
                                m148 = m134;
                            } else {
                                u64 m141;
                                if (!(m3 > 0.0f)) {
                                    m141 = r13;
                                } else {
                                    Fn_7100DDDB20((u8*)self + 0x180);
                                    u64 r25 = Fn_7100DDDB58((u8*)self + 0x180, (loc18 + 0x10), (loc18 + 0x54));
                                    m141 = r25;
                                }
                                m148 = m141;
                            }
                            m169 = m148;
                        } else {
                            u64 v62 = At<u64>(G_71018520E0, 0x20);
                            u64 m162;
                            if ((u8*)v43 != (u8*)v62) {
                                m162 = r13;
                            } else {
                                u64 v63 = At<u64>(loc18, 0x60);
                                u64 v64 = At<u64>(G_71018520E0, 0x28);
                                u64 m155;
                                if ((u8*)v63 != (u8*)v64) {
                                    m155 = r13;
                                } else {
                                    Fn_7100AEBE00((u8*)self + 0x190);
                                    u64 r27 = Fn_7100B8CD8C((u8*)self + 0x190, (loc18 + 0x10));
                                    m155 = r27;
                                }
                                m162 = m155;
                            }
                            m169 = m162;
                        }
                        m176 = m169;
                    }
                    m179 = m176;
                }
                m300 = m179;
            } else {
                Fn_7100144F8C((loc18 + 0x44), a1);
                u64 v65 = At<u64>(loc18, 0x4C);
                At<u32>(loc18, 0x10) = 0x43415544;
                u64 v66 = At<u64>(loc18, 0x44);
                At<u64>(loc18, 0x38) = 0x0;
                At<u64>((void*)t0, 0x0) = v66;
                At<u64>((void*)t0, 0x8) = v65;
                u64 v67 = At<u64>(self, 0x1C);
                u64 v68 = At<u64>(self, 0x24);
                At<u64>(loc18, 0x24) = v67;
                At<u64>(loc18, 0x2C) = v68;
                new ((loc0 + 0x0)) Result(Fn_Node426DDC_Find(self, (loc18 + 0x10)));
                Fn_AssetRef_C1ERKS_((loc18 + 0x0), (loc0 + 0x0));
                u32 v69 = (u32)At<u8>(loc0, 0x10);
                if (!(v69 == 0)) {
                    Fn_7100019F00((loc0 + 0x0));
                }
                Fn_AssetRef_Lock((loc18 + 0x0));
                u64 v70 = At<u64>(loc18, 0x58);
                u64 v71 = At<u64>(G_71018520E0, 0);
                if ((u8*)v70 == (u8*)v71) {
                    u64 v72 = At<u64>(loc18, 0x60);
                    u64 v73 = At<u64>(G_71018520E0, 0x8);
                    if ((u8*)v72 != (u8*)v73) {
                        u64 v74 = At<u64>(G_71018520E0, 0x10);
                        if ((u8*)v70 == (u8*)v74) {
                            u64 v75 = At<u64>(loc18, 0x60);
                            u64 v76 = At<u64>(G_71018520E0, 0x18);
                            if ((u8*)v75 != (u8*)v76) {
                                u64 v77 = At<u64>(G_71018520E0, 0x20);
                                if ((u8*)v70 == (u8*)v77) {
                                    u64 v78 = At<u64>(loc18, 0x60);
                                    u64 v79 = At<u64>(G_71018520E0, 0x28);
                                    if (!((u8*)v78 != (u8*)v79)) {
                                        u64 v80 = ret.mUnk00;
                                        Fn_71007E51D0((u8*)v80 + 0x70);
                                        Fn_71007E52D4((u8*)v80 + 0x70, (loc18 + 0x0));
                                    }
                                }
                            } else {
                                if (!(!(m3 > 0.0f))) {
                                    u64 v81 = ret.mUnk00;
                                    Fn_71007E5340((u8*)v81 + 0x60);
                                    Fn_71007E5378((u8*)v81 + 0x60, (loc18 + 0x0), (loc18 + 0x54));
                                }
                            }
                        } else {
                            u64 v82 = At<u64>(G_71018520E0, 0x20);
                            if ((u8*)v70 == (u8*)v82) {
                                u64 v83 = At<u64>(loc18, 0x60);
                                u64 v84 = At<u64>(G_71018520E0, 0x28);
                                if (!((u8*)v83 != (u8*)v84)) {
                                    u64 v85 = ret.mUnk00;
                                    Fn_71007E51D0((u8*)v85 + 0x70);
                                    Fn_71007E52D4((u8*)v85 + 0x70, (loc18 + 0x0));
                                }
                            }
                        }
                    } else {
                        u64 v86 = ret.mUnk00;
                        Fn_71007E51D0((u8*)v86 + 0x50);
                        Fn_71007E52D4((u8*)v86 + 0x50, (loc18 + 0x0));
                    }
                } else {
                    u64 v87 = At<u64>(G_71018520E0, 0x10);
                    if ((u8*)v70 == (u8*)v87) {
                        u64 v88 = At<u64>(loc18, 0x60);
                        u64 v89 = At<u64>(G_71018520E0, 0x18);
                        if ((u8*)v88 != (u8*)v89) {
                            u64 v90 = At<u64>(G_71018520E0, 0x20);
                            if ((u8*)v70 == (u8*)v90) {
                                u64 v91 = At<u64>(loc18, 0x60);
                                u64 v92 = At<u64>(G_71018520E0, 0x28);
                                if (!((u8*)v91 != (u8*)v92)) {
                                    u64 v93 = ret.mUnk00;
                                    Fn_71007E51D0((u8*)v93 + 0x70);
                                    Fn_71007E52D4((u8*)v93 + 0x70, (loc18 + 0x0));
                                }
                            }
                        } else {
                            if (!(!(m3 > 0.0f))) {
                                u64 v94 = ret.mUnk00;
                                Fn_71007E5340((u8*)v94 + 0x60);
                                Fn_71007E5378((u8*)v94 + 0x60, (loc18 + 0x0), (loc18 + 0x54));
                            }
                        }
                    } else {
                        u64 v95 = At<u64>(G_71018520E0, 0x20);
                        if ((u8*)v70 == (u8*)v95) {
                            u64 v96 = At<u64>(loc18, 0x60);
                            u64 v97 = At<u64>(G_71018520E0, 0x28);
                            if (!((u8*)v96 != (u8*)v97)) {
                                u64 v98 = ret.mUnk00;
                                Fn_71007E51D0((u8*)v98 + 0x70);
                                Fn_71007E52D4((u8*)v98 + 0x70, (loc18 + 0x0));
                            }
                        }
                    }
                }
                u64 r47 = Fn_7100019F00((loc18 + 0x0));
                m300 = r47;
            }
            u32 t7 = (u32)((u32)l0 - 0x1u);
            if ((u32)l0 != 0x1u) {
                l0 = (u64)t7;
                continue;
            } else {
                m304 = m300;
                break;
            }
        }
        m308 = m304;
    }
    return ret;
}
