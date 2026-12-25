// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "game/EntityLookup.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71013CF500[] __asm__("g_71013CF500");
extern u8 G_71013D20F4[] __asm__("g_71013D20F4");
extern u8 G_71013D20FC[] __asm__("g_71013D20FC");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
void Fn_ClearSlots6ED910(u64) __asm__("_Z16ClearSlots6ED910P15SlotBlock6ED910");
Pair2 Fn_FireConnection(void*, void*, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
u64 Fn_Get2D5218(u64, void*, u64) __asm__("_Z9Get2D5218P9Obj2D5218Phm");
Floats4f Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj1551D0 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x238];
    u64 mUnk260;  // 0x260
    u8 mPad268[0x220];
    u32 mUnk488;  // 0x488
    u8 mUnk48C;  // 0x48C
};

void Fn_71001551D0(Obj1551D0* self, u8* a1) __asm__("Fn_71001551D0");

// 0x71001551D0
void Fn_71001551D0(Obj1551D0* self, u8* a1) {
    alignas(8) u8 loc8[0x48];
    u32 v0 = (u32)self->mUnk48C;
    u64 m184;
    void* m183;
    if (v0 != 0) {
        m184 = 0x0;
        m183 = a1;
    } else {
        u64 v1 = At<u64>(a1, 0x6F0298);
        u64 v2 = At<u64>((void*)v1, 0x8);
        u32 v3 = (u32)At<u8>((void*)v2, 0x134);
        u64 v4 = At<u64>((void*)v2, 0x190);
        u64 m179;
        if ((v3 == 0x0u) ? v4 != 0x0ull : 1) {
            u64 v5 = At<u64>((void*)v2, 0x1D0);
            u64 v6 = self->mUnk20;
            u32 v7 = (u32)At<u8>((void*)v5, 0x134);
            u64 m0;
            if (v7 != 0) {
                m0 = (u64)(u64)G_71013CF500;
            } else {
                u64 v8 = At<u64>((void*)v5, 0x190);
                u64 t0 = (u64)((v8 == 0x0ull) ? (u64)(u64)G_71013CF500 : (u64)((u64)v8 + 0x710));
                m0 = t0;
            }
            u64 v9 = At<u64>((void*)v6, 0xD0);
            u64 v10 = (u64)(s32)At<u32>((void*)v6, 0xC8);
            u64 m12;
            if ((u32)v10 == 0) {
                u64 t1 = (u64)(v9 + (v10 << 2));
                u64 m3;
                if (v9 != t1) {
                    u64 v11 = At<u64>((void*)v6, 0xB0);
                    u64 t2 = (u64)(v9 - v9);
                    u64 t3 = (u64)(v11 + t2);
                    m3 = t3;
                } else {
                    m3 = (u64)(u64)G_71013CE3C0;
                }
                m12 = m3;
            } else {
                u64 t4 = (u64)(v10 << 2);
                u64 m6;
                u64 l0 = v9;
                u64 l1 = t4;
                for (;;) {
                    u32 v12 = At<u32>((void*)l0, 0x0);
                    if (v12 == 0xAFD50F72u) {
                        u64 t5 = (u64)&((f32*)(v9))[v10];
                        if ((u8*)l0 != (u8*)t5) {
                            u64 v13 = At<u64>((void*)v6, 0xB0);
                            u64 t6 = (u64)(l0 - v9);
                            u64 t7 = (u64)(v13 + t6);
                            m6 = t7;
                            break;
                        } else {
                            m6 = (u64)(u64)G_71013CE3C0;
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
                            m6 = (u64)(u64)G_71013CE3C0;
                            break;
                        }
                    }
                }
                m12 = m6;
            }
            u32 v14 = At<u32>((void*)m12, 0x0);
            u64 m44;
            u64 m37;
            EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v14, 0xAFD50F72u);
            if (!ent0) {
                m37 = 0x0;
            } else {
                u64 m30;
                u64 m23;
                u64 m16;
                u64 v15 = (u64)ent0;
                m16 = v15;
                m23 = m16;
                m30 = m23;
                m37 = m30;
            }
            m44 = m37;
            u32 v20 = At<u32>((void*)m0, 0x0);
            u64 t13 = (u64)((m44 == 0x0ull) ? (u64)(u64)G_71013D20FC : (u64)((u64)m44 + 0x38));
            u32 v21 = At<u32>((void*)t13, 0x0);
            u64 m174;
            if ((u32)(v20 & v21) != 0) {
                m174 = 0x1;
            } else {
                u64 v22 = At<u64>((void*)v6, 0xF0);
                u64 v23 = (u64)(s32)At<u32>((void*)v6, 0xE8);
                u64 m54;
                if ((u32)v23 == 0) {
                    u64 t14 = (u64)(v22 + (v23 << 2));
                    u64 m45;
                    if (v22 == t14) {
                        m45 = (u64)(u64)G_71013CE3C0;
                    } else {
                        u64 v24 = At<u64>((void*)v6, 0xB0);
                        u64 t15 = (u64)(v22 - v22);
                        u64 t16 = (u64)(v24 + t15);
                        m45 = t16;
                    }
                    m54 = m45;
                } else {
                    u64 t17 = (u64)(v23 << 2);
                    u64 m48;
                    u64 l2 = v22;
                    u64 l3 = t17;
                    for (;;) {
                        u32 v25 = At<u32>((void*)l2, 0x0);
                        if (v25 == 0x2095A979u) {
                            u64 t18 = (u64)(v22 + (v23 << 2));
                            if ((u8*)l2 == (u8*)t18) {
                                m48 = (u64)(u64)G_71013CE3C0;
                                break;
                            } else {
                                u64 v26 = At<u64>((void*)v6, 0xB0);
                                u64 t19 = (u64)(l2 - v22);
                                u64 t20 = (u64)(v26 + t19);
                                m48 = t20;
                                break;
                            }
                        } else {
                            u64 t21 = (u64)(l3 - 0x4ull);
                            if (l3 != 0x4ull) {
                                u64 nl2 = (u64)((u64)l2 + 0x4);
                                u64 nl3 = t21;
                                l2 = nl2;
                                l3 = nl3;
                                continue;
                            } else {
                                m48 = (u64)(u64)G_71013CE3C0;
                                break;
                            }
                        }
                    }
                    m54 = m48;
                }
                u32 v27 = At<u32>((void*)m54, 0x0);
                u64 m168;
                if ((u32)(v27 + 0x1u) == 0) {
                    m168 = 0x0;
                } else {
                    u64 t22 = (u64)((u64)v27 & 0x1FFFFull);
                    u64 t24 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t22];
                    u64 v28 = At<u64>((void*)t24, 0x0);
                    u64 m163;
                    if (v28 == 0) {
                        m163 = v28;
                    } else {
                        u32 v29 = At<u32>((void*)v28, 0x18);
                        u32 m158;
                        if (v29 != v27) {
                            m158 = 0x0;
                        } else {
                            u32 v30 = (u32)At<u8>((void*)v28, 0x1C);
                            u32 t25 = (u32)(v30 & 0x6u);
                            u32 m153;
                            if (t25 != 0x2u) {
                                m153 = 0x0;
                            } else {
                                u64 v31 = At<u64>((void*)v28, 0x0);
                                u64 v32 = At<u64>((void*)v31, 0x10);
                                u64 r1 = ((u64 (*)(u64))v32)(v28);
                                u32 m148;
                                if ((u32)r1 != 0x2095A979u) {
                                    m148 = 0x0;
                                } else {
                                    u64 v33 = At<u64>((void*)v28, 0x0);
                                    u64 v34 = At<u64>((void*)v33, 0x10);
                                    u64 r2 = ((u64 (*)(u64))v34)(v28);
                                    u32 m143;
                                    if ((u32)r2 != 0x2095A979u) {
                                        m143 = 0x0;
                                    } else {
                                        u64 v35 = At<u64>(a1, 0x6F0268);
                                        u32 v36 = At<u32>((void*)v35, 0x94);
                                        u64 m60;
                                        if (v36 == 0) {
                                            m60 = (u64)(u64)G_71013CE3C0;
                                        } else {
                                            u64 v37 = At<u64>((void*)v35, 0x78);
                                            u64 v38 = At<u64>((void*)v35, 0x80);
                                            u64 v39 = (u64)(s32)At<u32>((void*)v35, 0x90);
                                            u64 t26 = (u64)(v38 - v39);
                                            u64 m58;
                                            if (v38 >= v39) {
                                                m58 = t26;
                                            } else {
                                                m58 = v38;
                                            }
                                            u64 t27 = (u64)(v37 + (m58 << 2));
                                            m60 = t27;
                                        }
                                        u32 v40 = At<u32>((void*)m60, 0x0);
                                        void* m94;
                                        if ((u32)(v40 + 0x1u) == 0) {
                                            m94 = G_71013D20F4;
                                        } else {
                                            u64 t28 = (u64)((u64)v40 & 0x1FFFFull);
                                            u64 t30 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t28];
                                            u64 v41 = At<u64>((void*)t30, 0x0);
                                            void* m85;
                                            if (v41 == 0) {
                                                m85 = G_71013D20F4;
                                            } else {
                                                u32 v42 = At<u32>((void*)v41, 0x18);
                                                void* m77;
                                                if (v42 != v40) {
                                                    m77 = G_71013D20F4;
                                                } else {
                                                    u32 v43 = (u32)At<u8>((void*)v41, 0x1C);
                                                    u32 t31 = (u32)(v43 & 0x6u);
                                                    void* m69;
                                                    if (t31 != 0x2u) {
                                                        m69 = G_71013D20F4;
                                                    } else {
                                                        u64 v44 = At<u64>((void*)v41, 0x0);
                                                        u64 v45 = At<u64>((void*)v44, 0x10);
                                                        u64 r3 = ((u64 (*)(u64))v45)(v41);
                                                        void* m61;
                                                        if ((u32)r3 != 0x3BBBE401u) {
                                                            m61 = G_71013D20F4;
                                                        } else {
                                                            u64 v46 = At<u64>((void*)v41, 0x30);
                                                            m61 = (u8*)v46 + 0x20;
                                                        }
                                                        m69 = m61;
                                                    }
                                                    m77 = m69;
                                                }
                                                m85 = m77;
                                            }
                                            m94 = m85;
                                        }
                                        u64 v47 = At<u64>((void*)v6, 0xD0);
                                        u64 v48 = (u64)(s32)At<u32>((void*)v6, 0xC8);
                                        u64 m105;
                                        if ((u32)v48 == 0) {
                                            u64 t32 = (u64)(v47 + (v48 << 2));
                                            u64 m96;
                                            if (v47 != t32) {
                                                u64 v49 = At<u64>((void*)v6, 0xB0);
                                                u64 t33 = (u64)(v47 - v47);
                                                u64 t34 = (u64)(v49 + t33);
                                                m96 = t34;
                                            } else {
                                                m96 = (u64)(u64)G_71013CE3C0;
                                            }
                                            m105 = m96;
                                        } else {
                                            u64 t35 = (u64)(v48 << 2);
                                            u64 m99;
                                            u64 l4 = v47;
                                            u64 l5 = t35;
                                            for (;;) {
                                                u32 v50 = At<u32>((void*)l4, 0x0);
                                                if (v50 == 0xAFD50F72u) {
                                                    u64 t36 = (u64)(v47 + (v48 << 2));
                                                    if ((u8*)l4 != (u8*)t36) {
                                                        u64 v51 = At<u64>((void*)v6, 0xB0);
                                                        u64 t37 = (u64)(l4 - v47);
                                                        u64 t38 = (u64)(v51 + t37);
                                                        m99 = t38;
                                                        break;
                                                    } else {
                                                        m99 = (u64)(u64)G_71013CE3C0;
                                                        break;
                                                    }
                                                } else {
                                                    u64 t39 = (u64)(l5 - 0x4ull);
                                                    if (l5 != 0x4ull) {
                                                        u64 nl4 = (u64)((u64)l4 + 0x4);
                                                        u64 nl5 = t39;
                                                        l4 = nl4;
                                                        l5 = nl5;
                                                        continue;
                                                    } else {
                                                        m99 = (u64)(u64)G_71013CE3C0;
                                                        break;
                                                    }
                                                }
                                            }
                                            m105 = m99;
                                        }
                                        u32 v52 = At<u32>((void*)m105, 0x0);
                                        u64 m137;
                                        if ((u32)(v52 + 0x1u) == 0) {
                                            m137 = 0x0;
                                        } else {
                                            u64 t40 = (u64)((u64)v52 & 0x1FFFFull);
                                            u64 t42 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t40];
                                            u64 v53 = At<u64>((void*)t42, 0x0);
                                            u64 m130;
                                            if (v53 == 0) {
                                                m130 = 0x0;
                                            } else {
                                                u32 v54 = At<u32>((void*)v53, 0x18);
                                                u64 m123;
                                                if (v54 != v52) {
                                                    m123 = 0x0;
                                                } else {
                                                    u32 v55 = (u32)At<u8>((void*)v53, 0x1C);
                                                    u32 t43 = (u32)(v55 & 0x6u);
                                                    u64 m116;
                                                    if (t43 != 0x2u) {
                                                        m116 = 0x0;
                                                    } else {
                                                        u64 v56 = At<u64>((void*)v53, 0x0);
                                                        u64 v57 = At<u64>((void*)v56, 0x10);
                                                        u64 r4 = ((u64 (*)(u64))v57)(v53);
                                                        u64 m109;
                                                        if ((u32)r4 != 0xAFD50F72u) {
                                                            m109 = 0x0;
                                                        } else {
                                                            m109 = v53;
                                                        }
                                                        m116 = m109;
                                                    }
                                                    m123 = m116;
                                                }
                                                m130 = m123;
                                            }
                                            m137 = m130;
                                        }
                                        u32 v58 = At<u32>((void*)m94, 0x0);
                                        u64 t44 = (u64)((m137 == 0x0ull) ? (u64)(u64)G_71013D20FC : (u64)((u64)m137 + 0x38));
                                        u32 v59 = At<u32>((void*)t44, 0x0);
                                        u32 m140;
                                        if ((u32)(v58 & v59) != 0) {
                                            u64 r5 = Fn_Get2D5218(v28, a1, 0x4);
                                            u32 t45 = (u32)((u32)r5 & 0x1u);
                                            m140 = t45;
                                        } else {
                                            m140 = 0x0;
                                        }
                                        m143 = m140;
                                    }
                                    m148 = m143;
                                }
                                m153 = m148;
                            }
                            m158 = m153;
                        }
                        m163 = (u64)m158;
                    }
                    m168 = m163;
                }
                m174 = m168;
            }
            m179 = m174;
        } else {
            m179 = 0x1;
        }
        m184 = m179;
        m183 = a1;
    }
    u32 v60 = self->mUnk488;
    if (v60 != (u32)m184) {
        u64 v61 = self->mUnk260;
        u64 v62 = At<u64>((void*)v61, 0xF8);
        if (!(v62 == 0)) {
            u32 v63 = (u32)At<u16>((void*)v62, 0x18);
            if (!((u64)v63 == 0)) {
                u64 t46 = (u64)(v62 + (u64)v63);
                u64 v64 = At<u64>((void*)t46, 0x50);
                if (v64 == 0) {
                    u64 t47 = (u64)(v62 + (u64)v63);
                    u64 v65 = At<u64>((void*)t47, 0x48);
                    if (!(v65 == 0)) {
                        At<u8>((void*)v65, 0x18) = (u8)(u32)m184;
                    }
                } else {
                    At<u8>((void*)v64, 0x18) = (u8)(u32)m184;
                    u32 v66 = (u32)At<u16>((void*)v62, 0x18);
                    if (!((u64)v66 == 0)) {
                        u64 t48 = (u64)(v62 + (u64)v66);
                        u64 v67 = At<u64>((void*)t48, 0x48);
                        if (!(v67 == 0)) {
                            At<u8>((void*)v67, 0x18) = (u8)(u32)m184;
                        }
                    }
                }
            }
            if (!((u32)m184 != 0)) {
                u32 v68 = self->mUnk488;
                if (!(v68 != 0x1u)) {
                    Fn_ClearSlots6ED910(v62);
                }
            }
        }
        u64 v69 = self->mUnk260;
        u32 v70 = (u32)At<u8>((void*)v69, 0x30);
        u32 t49 = (u32)(v70 & 0xFFFFFFFDu);
        u32 t50 = (u32)(t49 | ((u32)m184 << 1));
        At<u8>((void*)v69, 0x30) = (u8)t50;
        self->mUnk488 = (u32)m184;
        u32 t51 = (u32)(((u32)m184 != 0x0u) ? 0xCB4AB75u : 0x607CFE4Eu);
        u64 v71 = self->mUnk20;
        u32 v72 = self->mUnk18;
        u64 v73 = At<u64>((void*)v71, 0x38);
        At<u32>(loc8, 0x0) = v72;
        At<u8>(loc8, 0x34) = 0x1;
        Floats4f r7 = Fn_memcpy((loc8 + 0x4), v73, 0x30);
        At<u64>(loc8, 0x38) = 0x0;
        At<void*>(loc8, 0x40) = G_7101825338;
        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u64 v74 = self->mUnk10;
        u64 v75 = (u64)(s32)At<u32>((void*)v74, 0x30);
        if (!((u32)v75 == 0)) {
            u64 v76 = At<u64>((void*)v74, 0x38);
            u64 t56 = (u64)(v75 << 6);
            u64 l11 = v76;
            u64 l12 = t56;
            for (;;) {
                u32 v77 = At<u32>((void*)l11, 0x0);
                if (v77 == t51) {
                    Pair2 p8 = Fn_FireConnection(self, m183, l11, (loc8 + 0x38), (loc8 + 0x0));
                    u64 y8 = p8.y;
                }
                u64 t57 = (u64)(l12 - 0x40ull);
                if (l12 != 0x40ull) {
                    u64 nl11 = (u64)((u64)l11 + 0x40);
                    u64 nl12 = t57;
                    l11 = nl11;
                    l12 = nl12;
                    continue;
                } else {
                    break;
                }
            }
        }
        ReleaseRefAt((u8*)loc8 + 0x40);
    }
}
