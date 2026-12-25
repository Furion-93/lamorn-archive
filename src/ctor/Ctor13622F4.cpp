// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");

struct Obj13622F4 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xB0];
    u32 mUnkD8;  // 0xD8
    u32 mUnkDC;  // 0xDC
    u32 mUnkE0;  // 0xE0
    u32 mUnkE4;  // 0xE4
    u32 mUnkE8;  // 0xE8
    u32 mUnkEC;  // 0xEC
    u32 mUnkF0;  // 0xF0
    u32 mUnkF4;  // 0xF4
    u32 mUnkF8;  // 0xF8
    u32 mUnkFC;  // 0xFC
    u32 mUnk100;  // 0x100
};

Pair2 Init13622F4(Obj13622F4* self);

// 0x71013622F4
Pair2 Init13622F4(Obj13622F4* self) {
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m10;
    if ((u32)v2 == 0) {
        u64 t0 = (u64)(v1 + (v2 << 2));
        u64 m1;
        if ((u8*)v1 == (u8*)t0) {
            m1 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v3 = At<u64>((void*)v0, 0xB0);
            u64 t1 = (u64)(v1 - v1);
            u64 t2 = (u64)(v3 + t1);
            m1 = t2;
        }
        m10 = m1;
    } else {
        u64 t3 = (u64)(v2 << 2);
        u64 m4;
        u64 l0 = v1;
        u64 l1 = t3;
        for (;;) {
            u32 v4 = At<u32>((void*)l0, 0x0);
            if (v4 == 0xBCA078F7u) {
                u64 t4 = (u64)(v1 + (v2 << 2));
                if (l0 == t4) {
                    m4 = (u64)(u64)G_71013CE3C0;  // cold
                    break;
                } else {
                    u64 v5 = At<u64>((void*)v0, 0xB0);
                    u64 t5 = (u64)(l0 - v1);
                    u64 t6 = (u64)(v5 + t5);
                    m4 = t6;
                    break;
                }
            } else {
                u64 t7 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x4);
                    u64 nl1 = t7;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m4 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m10 = m4;
    }
    u32 v6 = At<u32>((void*)m10, 0x0);
    self->mUnkD8 = v6;
    u64 v7 = At<u64>((void*)v0, 0xF0);
    u64 v8 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m24;
    if ((u32)v8 == 0) {
        u64 t8 = (u64)(v7 + (v8 << 2));
        u64 m15;
        if (v7 == t8) {
            m15 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v9 = At<u64>((void*)v0, 0xB0);
            u64 t9 = (u64)(v7 - v7);
            u64 t10 = (u64)(v9 + t9);
            m15 = t10;
        }
        m24 = m15;
    } else {
        u64 t11 = (u64)(v8 << 2);
        u64 m18;
        u64 l2 = v7;
        u64 l3 = t11;
        for (;;) {
            u32 v10 = At<u32>((void*)l2, 0x0);
            if (v10 == 0x6548CFCCu) {
                u64 t12 = (u64)&((f32*)(v7))[v8];
                if (l2 == t12) {
                    m18 = (u64)(u64)G_71013CE3C0;  // cold
                    break;
                } else {
                    u64 v11 = At<u64>((void*)v0, 0xB0);
                    u64 t13 = (u64)(l2 - v7);
                    u64 t14 = (u64)(v11 + t13);
                    m18 = t14;
                    break;
                }
            } else {
                u64 t15 = (u64)(l3 - 0x4ull);
                if (l3 != 0x4ull) {
                    u64 nl2 = (u64)((u64)l2 + 0x4);
                    u64 nl3 = t15;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    m18 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m24 = m18;
    }
    u32 v12 = At<u32>((void*)m24, 0x0);
    self->mUnkDC = v12;
    u64 v13 = At<u64>((void*)v0, 0xF0);
    u64 v14 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m37;
    if ((u32)v14 == 0) {
        u64 t16 = (u64)(v13 + (v14 << 2));
        u64 m28;
        if (v13 == t16) {
            m28 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v15 = At<u64>((void*)v0, 0xB0);
            u64 t17 = (u64)(v13 - v13);
            u64 t18 = (u64)(v15 + t17);
            m28 = t18;
        }
        m37 = m28;
    } else {
        u64 t19 = (u64)(v14 << 2);
        u64 m31;
        u64 l4 = v13;
        u64 l5 = t19;
        for (;;) {
            u32 v16 = At<u32>((void*)l4, 0x0);
            if (v16 == 0x21C57D2Bu) {
                u64 t20 = (u64)(v13 + (v14 << 2));
                if (l4 == t20) {
                    m31 = (u64)(u64)G_71013CE3C0;  // cold
                    break;
                } else {
                    u64 v17 = At<u64>((void*)v0, 0xB0);
                    u64 t21 = (u64)(l4 - v13);
                    u64 t22 = (u64)(v17 + t21);
                    m31 = t22;
                    break;
                }
            } else {
                u64 t23 = (u64)(l5 - 0x4ull);
                if (l5 != 0x4ull) {
                    u64 nl4 = (u64)((u64)l4 + 0x4);
                    u64 nl5 = t23;
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                } else {
                    m31 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m37 = m31;
    }
    u32 v18 = At<u32>((void*)m37, 0x0);
    self->mUnkE0 = v18;
    u64 v19 = At<u64>((void*)v0, 0xF0);
    u64 v20 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m50;
    if ((u32)v20 == 0) {
        u64 t24 = (u64)(v19 + (v20 << 2));
        u64 m41;
        if (v19 == t24) {
            m41 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v21 = At<u64>((void*)v0, 0xB0);
            u64 t25 = (u64)(v19 - v19);
            u64 t26 = (u64)(v21 + t25);
            m41 = t26;
        }
        m50 = m41;
    } else {
        u64 t27 = (u64)(v20 << 2);
        u64 m44;
        u64 l6 = v19;
        u64 l7 = t27;
        for (;;) {
            u32 v22 = At<u32>((void*)l6, 0x0);
            if (v22 == 0xA60A6693u) {
                u64 t28 = (u64)(v19 + (v20 << 2));
                if (l6 == t28) {
                    m44 = (u64)(u64)G_71013CE3C0;  // cold
                    break;
                } else {
                    u64 v23 = At<u64>((void*)v0, 0xB0);
                    u64 t29 = (u64)(l6 - v19);
                    u64 t30 = (u64)(v23 + t29);
                    m44 = t30;
                    break;
                }
            } else {
                u64 t31 = (u64)(l7 - 0x4ull);
                if (l7 != 0x4ull) {
                    u64 nl6 = (u64)((u64)l6 + 0x4);
                    u64 nl7 = t31;
                    l6 = nl6;
                    l7 = nl7;
                    continue;
                } else {
                    m44 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m50 = m44;
    }
    u32 v24 = At<u32>((void*)m50, 0x0);
    self->mUnkE4 = v24;
    u64 v25 = At<u64>((void*)v0, 0xF0);
    u64 v26 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m64;
    if ((u32)v26 == 0) {
        u64 t32 = (u64)(v25 + (v26 << 2));
        u64 m54;
        if (v25 == t32) {
            m54 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v27 = At<u64>((void*)v0, 0xB0);
            u64 t33 = (u64)(v25 - v25);
            u64 t34 = (u64)(v27 + t33);
            m54 = t34;
        }
        m64 = m54;
    } else {
        u64 t35 = (u64)(v26 << 2);
        u64 m58;
        u64 l8 = v25;
        u64 l9 = t35;
        for (;;) {
            u32 v28 = At<u32>((void*)l8, 0x0);
            if (v28 == 0x228A335Du) {
                u64 t36 = (u64)(v25 + (v26 << 2));
                if (l8 == t36) {
                    m58 = (u64)(u64)G_71013CE3C0;  // cold
                    break;
                } else {
                    u64 v29 = At<u64>((void*)v0, 0xB0);
                    u64 t37 = (u64)(l8 - v25);
                    u64 t38 = (u64)(v29 + t37);
                    m58 = t38;
                    break;
                }
            } else {
                u64 t39 = (u64)(l9 - 0x4ull);
                if (l9 != 0x4ull) {
                    u64 nl8 = (u64)((u64)l8 + 0x4);
                    u64 nl9 = t39;
                    l8 = nl8;
                    l9 = nl9;
                    continue;
                } else {
                    m58 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m64 = m58;
    }
    u32 v30 = At<u32>((void*)m64, 0x0);
    self->mUnkE8 = v30;
    u64 v31 = At<u64>((void*)v0, 0xF0);
    u64 v32 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m78;
    if ((u32)v32 == 0) {
        u64 t40 = (u64)(v31 + (v32 << 2));
        u64 m68;
        if (v31 == t40) {
            m68 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v33 = At<u64>((void*)v0, 0xB0);
            u64 t41 = (u64)(v31 - v31);
            u64 t42 = (u64)(v33 + t41);
            m68 = t42;
        }
        m78 = m68;
    } else {
        u64 t43 = (u64)(v32 << 2);
        u64 m71;
        u64 l10 = v31;
        u64 l11 = t43;
        for (;;) {
            u32 v34 = At<u32>((void*)l10, 0x0);
            if (v34 == 0xD5DCB013u) {
                u64 t44 = (u64)(v31 + (v32 << 2));
                if (l10 == t44) {
                    m71 = (u64)(u64)G_71013CE3C0;  // cold
                    break;
                } else {
                    u64 v35 = At<u64>((void*)v0, 0xB0);
                    u64 t45 = (u64)(l10 - v31);
                    u64 t46 = (u64)(v35 + t45);
                    m71 = t46;
                    break;
                }
            } else {
                u64 t47 = (u64)(l11 - 0x4ull);
                if (l11 != 0x4ull) {
                    u64 nl10 = (u64)((u64)l10 + 0x4);
                    u64 nl11 = t47;
                    l10 = nl10;
                    l11 = nl11;
                    continue;
                } else {
                    m71 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m78 = m71;
    }
    u32 v36 = At<u32>((void*)m78, 0x0);
    self->mUnkEC = v36;
    u64 v37 = At<u64>((void*)v0, 0xF0);
    u64 v38 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m93;
    if ((u32)v38 == 0) {
        u64 t48 = (u64)(v37 + (v38 << 2));
        u64 m83;
        if (v37 == t48) {
            m83 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v39 = At<u64>((void*)v0, 0xB0);
            u64 t49 = (u64)(v37 - v37);
            u64 t50 = (u64)(v39 + t49);
            m83 = t50;
        }
        m93 = m83;
    } else {
        u64 t51 = (u64)(v38 << 2);
        u64 m87;
        u64 l12 = t51;
        u64 l13 = v37;
        for (;;) {
            u32 v40 = At<u32>((void*)l13, 0x0);
            if (v40 == 0x2A7E80CCu) {
                u64 t52 = (u64)(v37 + (v38 << 2));
                if (l13 == t52) {
                    m87 = (u64)(u64)G_71013CE3C0;  // cold
                    break;
                } else {
                    u64 v41 = At<u64>((void*)v0, 0xB0);
                    u64 t53 = (u64)(l13 - v37);
                    u64 t54 = (u64)(v41 + t53);
                    m87 = t54;
                    break;
                }
            } else {
                u64 t55 = (u64)(l12 - 0x4ull);
                if (l12 != 0x4ull) {
                    u64 nl12 = t55;
                    u64 nl13 = (u64)((u64)l13 + 0x4);
                    l12 = nl12;
                    l13 = nl13;
                    continue;
                } else {
                    m87 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m93 = m87;
    }
    u32 v42 = At<u32>((void*)m93, 0x0);
    self->mUnkF0 = v42;
    u64 v43 = At<u64>((void*)v0, 0xF0);
    u64 v44 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m109;
    if ((u32)v44 == 0) {
        u64 t56 = (u64)(v43 + (v44 << 2));
        u64 m99;
        if (v43 == t56) {
            m99 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v45 = At<u64>((void*)v0, 0xB0);
            u64 t57 = (u64)(v43 - v43);
            u64 t58 = (u64)(v45 + t57);
            m99 = t58;
        }
        m109 = m99;
    } else {
        u64 t59 = (u64)(v44 << 2);
        u64 m103;
        u64 l14 = v43;
        u64 l15 = t59;
        for (;;) {
            u32 v46 = At<u32>((void*)l14, 0x0);
            if (v46 == 0x91E6BDC4u) {
                u64 t60 = (u64)(v43 + (v44 << 2));
                if (l14 == t60) {
                    m103 = (u64)(u64)G_71013CE3C0;  // cold
                    break;
                } else {
                    u64 v47 = At<u64>((void*)v0, 0xB0);
                    u64 t61 = (u64)(l14 - v43);
                    u64 t62 = (u64)(v47 + t61);
                    m103 = t62;
                    break;
                }
            } else {
                u64 t63 = (u64)(l15 - 0x4ull);
                if (l15 != 0x4ull) {
                    u64 nl14 = (u64)((u64)l14 + 0x4);
                    u64 nl15 = t63;
                    l14 = nl14;
                    l15 = nl15;
                    continue;
                } else {
                    m103 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m109 = m103;
    }
    u32 v48 = At<u32>((void*)m109, 0x0);
    self->mUnkFC = v48;
    u64 v49 = At<u64>((void*)v0, 0xF0);
    u64 v50 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m122;
    if ((u32)v50 == 0) {
        u64 t64 = (u64)(v49 + (v50 << 2));
        u64 m113;
        if (v49 == t64) {
            m113 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v51 = At<u64>((void*)v0, 0xB0);
            u64 t65 = (u64)(v49 - v49);
            u64 t66 = (u64)(v51 + t65);
            m113 = t66;
        }
        m122 = m113;
    } else {
        u64 t67 = (u64)(v50 << 2);
        u64 m116;
        u64 l16 = v49;
        u64 l17 = t67;
        for (;;) {
            u32 v52 = At<u32>((void*)l16, 0x0);
            if (v52 == 0xC1C02476u) {
                u64 t68 = (u64)(v49 + (v50 << 2));
                if (l16 == t68) {
                    m116 = (u64)(u64)G_71013CE3C0;  // cold
                    break;
                } else {
                    u64 v53 = At<u64>((void*)v0, 0xB0);
                    u64 t69 = (u64)(l16 - v49);
                    u64 t70 = (u64)(v53 + t69);
                    m116 = t70;
                    break;
                }
            } else {
                u64 t71 = (u64)(l17 - 0x4ull);
                if (l17 != 0x4ull) {
                    u64 nl16 = (u64)((u64)l16 + 0x4);
                    u64 nl17 = t71;
                    l16 = nl16;
                    l17 = nl17;
                    continue;
                } else {
                    m116 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m122 = m116;
    }
    u32 v54 = At<u32>((void*)m122, 0x0);
    self->mUnkF4 = v54;
    u64 v55 = At<u64>((void*)v0, 0xF0);
    u64 v56 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m140;
    if ((u32)v56 == 0) {
        u64 t72 = (u64)(v55 + (v56 << 2));
        u64 m131;
        if (v55 == t72) {
            m131 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v57 = At<u64>((void*)v0, 0xB0);
            u64 t73 = (u64)(v55 - v55);
            u64 t74 = (u64)(v57 + t73);
            m131 = t74;
        }
        m140 = m131;
    } else {
        u64 t75 = (u64)(v56 << 2);
        u64 m134;
        u64 l18 = v55;
        u64 l19 = t75;
        for (;;) {
            u32 v58 = At<u32>((void*)l18, 0x0);
            if (v58 == 0x2095A979u) {
                u64 t76 = (u64)(v55 + (v56 << 2));
                if (l18 == t76) {
                    m134 = (u64)(u64)G_71013CE3C0;  // cold
                    break;
                } else {
                    u64 v59 = At<u64>((void*)v0, 0xB0);
                    u64 t77 = (u64)(l18 - v55);
                    u64 t78 = (u64)(v59 + t77);
                    m134 = t78;
                    break;
                }
            } else {
                u64 t79 = (u64)(l19 - 0x4ull);
                if (l19 != 0x4ull) {
                    u64 nl18 = (u64)((u64)l18 + 0x4);
                    u64 nl19 = t79;
                    l18 = nl18;
                    l19 = nl19;
                    continue;
                } else {
                    m134 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m140 = m134;
    }
    u32 v60 = At<u32>((void*)m140, 0x0);
    self->mUnkF8 = v60;
    u64 v61 = At<u64>((void*)v0, 0xF0);
    u64 v62 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m155;
    u64 m154;
    if ((u32)v62 == 0) {
        u64 t80 = (u64)(v61 + (v62 << 2));
        u64 m146;
        u64 m145;
        if (v61 == t80) {
            m146 = (u64)(u64)G_71013CE3C0;  // cold
            m145 = v61;  // cold
        } else {
            u64 v63 = At<u64>((void*)v0, 0xB0);
            u64 t81 = (u64)(v61 - v61);
            u64 t82 = (u64)(v63 + t81);
            m146 = t82;
            m145 = t81;
        }
        m155 = m146;
        m154 = m145;
    } else {
        u64 t83 = (u64)(v62 << 2);
        u64 m149;
        u64 m148;
        u64 l20 = v61;
        u64 l21 = t83;
        for (;;) {
            u32 v64 = At<u32>((void*)l20, 0x0);
            if (v64 == 0x734F69E6u) {
                u64 t84 = (u64)(v61 + (v62 << 2));
                if (l20 == t84) {
                    m149 = (u64)(u64)G_71013CE3C0;  // cold
                    m148 = v61;  // cold
                    break;
                } else {
                    u64 v65 = At<u64>((void*)v0, 0xB0);
                    u64 t85 = (u64)(l20 - v61);
                    u64 t86 = (u64)(v65 + t85);
                    m149 = t86;
                    m148 = t85;
                    break;
                }
            } else {
                u64 t87 = (u64)(l21 - 0x4ull);
                if (l21 != 0x4ull) {
                    u64 nl20 = (u64)((u64)l20 + 0x4);
                    u64 nl21 = t87;
                    l20 = nl20;
                    l21 = nl21;
                    continue;
                } else {
                    m149 = (u64)(u64)G_71013CE3C0;
                    m148 = v61;
                    break;
                }
            }
        }
        m155 = m149;
        m154 = m148;
    }
    u32 v66 = At<u32>((void*)m155, 0x0);
    self->mUnk100 = v66;
    u32 t88 = (u32)(((((((((((((u32)(v6 + 0x1u) != 0) ? (u32)(v12 + 0x1u) != 0 : 0) ? (u32)(v18 + 0x1u) != 0 : 0) ? (u32)(v24 + 0x1u) != 0 : 0) ? (u32)(v30 + 0x1u) != 0 : 0) ? (u32)(v36 + 0x1u) != 0 : 0) ? (u32)(v42 + 0x1u) != 0 : 0) ? (u32)(v48 + 0x1u) != 0 : 0) ? (u32)(v54 + 0x1u) != 0 : 0) ? (u32)(v60 + 0x1u) != 0 : 0) ? (u32)(v66 + 0x1u) != 0 : 0) ? 1 : 0);
    return Pair2{(u64)t88, m154};
}
