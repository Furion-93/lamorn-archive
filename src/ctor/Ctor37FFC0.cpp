// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u64 G_710182C348 __asm__("g_710182C348");
extern u8 G_710182C358[] __asm__("g_710182C358");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj37FFC0 {
    u8 mData[1];
};

u64 Init37FFC0(Obj37FFC0* self, u64 a1, f32 f0);

// 0x710037FFC0
u64 Init37FFC0(Obj37FFC0* self, u64 a1, f32 f0) {
    alignas(16) u8 frame[0x90];
    u64 m300;
    if ((u64)((u64)self + 0x48) >= (u64)a1) {
        m300 = (u64)(u64)self;
    } else {
        u64 m289;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = (u64)(u64)self;
        u64 l3 = (u64)((u64)self + 0x48);
        for (;;) {
            Fn_memcpy((u64)(u64)(frame + 0x0), l3, 0x30);
            u64 v0 = At<u64>((void*)l2, 0x78);
            u64 v1 = At<u64>((void*)l2, 0x80);
            u64 v2 = At<u64>((void*)l2, 0x88);
            if (v1 != 0) {
                __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            }
            u64 m180;
            if (l3 <= (u64)(u64)self) {
                m180 = l3;
            } else {
                u64 m177;
                if (v2 == 0) {
                    u64 m58;
                    u64 l4 = l3;
                    u64 l5 = l2;
                    for (;;) {
                        u64 v3 = At<u64>((void*)l5, 0x40);
                        if (v3 != 0) {
                            Fn_memcpy(l4, l5, 0x30);  // cold
                            u64 v4 = At<u64>((void*)l4, 0x38);  // cold
                            u64 v5 = At<u64>((void*)l5, 0x38);  // cold
                            if (v4 == 0) {  // cold
                                u64 m17;  // cold
                                if (v4 != 0) {  // cold
                                    u32 m4;  // cold
                                    u32 t4 = __atomic_fetch_sub((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                                    m4 = (u32)(t4 == 0x1u);  // cold
                                    if (m4 != 0) {  // cold
                                        u64 v6 = At<u64>((void*)l4, 0x38);  // cold
                                        Fn_Free(v6);  // cold
                                    }
                                    u64 v7 = At<u64>((void*)l5, 0x38);  // warm 1
                                    m17 = v7;  // warm 1
                                } else {
                                    m17 = v5;  // warm 1
                                }
                                At<u64>((void*)l4, 0x38) = m17;  // warm 1
                                u64 v8 = At<u64>((void*)l5, 0x30);  // warm 1
                                At<u64>((void*)l4, 0x30) = v8;  // warm 1
                                u64 v9 = At<u64>((void*)l5, 0x40);  // warm 1
                                At<u64>((void*)l4, 0x40) = v9;  // warm 1
                                if (m17 != 0) {  // warm 1
                                    __atomic_add_fetch((u32*)((u8*)m17 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
                                }
                            } else {
                                if (v4 == v5) {  // warm 1
                                    u64 v10 = At<u64>((void*)l5, 0x30);  // warm 1
                                    At<u64>((void*)l4, 0x30) = v10;  // warm 1
                                    u64 v11 = At<u64>((void*)l5, 0x40);  // warm 1
                                    At<u64>((void*)l4, 0x40) = v11;  // warm 1
                                } else {
                                    u64 m37;  // warm 1
                                    if (v4 != 0) {  // warm 1
                                        u32 m24;  // warm 1
                                        u32 t12 = __atomic_fetch_sub((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
                                        m24 = (u32)(t12 == 0x1u);  // warm 1
                                        if (m24 != 0) {  // warm 1
                                            u64 v12 = At<u64>((void*)l4, 0x38);  // warm 1
                                            Fn_Free(v12);  // warm 1
                                        }
                                        u64 v13 = At<u64>((void*)l5, 0x38);  // warm 1
                                        m37 = v13;  // warm 1
                                    } else {
                                        m37 = v5;  // warm 1
                                    }
                                    At<u64>((void*)l4, 0x38) = m37;  // warm 1
                                    u64 v14 = At<u64>((void*)l5, 0x30);  // warm 1
                                    At<u64>((void*)l4, 0x30) = v14;  // warm 1
                                    u64 v15 = At<u64>((void*)l5, 0x40);  // warm 1
                                    At<u64>((void*)l4, 0x40) = v15;  // warm 1
                                    if (m37 != 0) {  // warm 1
                                        __atomic_add_fetch((u32*)((u8*)m37 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
                                    }
                                }
                            }
                            if ((u64)((u64)l4 - 0x48) > (u64)(u64)self) {  // warm 1
                                u64 nl4 = (u64)((u64)l4 - 0x48);  // warm 1
                                u64 nl5 = (u64)((u64)l5 - 0x48);  // warm 1
                                l4 = nl4;  // warm 1
                                l5 = nl5;  // warm 1
                                continue;
                            } else {
                                m58 = (u64)((u64)l4 - 0x48);  // warm 1
                                break;
                            }
                        } else {
                            m58 = l4;
                            break;
                        }
                    }
                    m177 = m58;
                } else {
                    u64 m173;
                    u64 l6 = l3;
                    u64 l7 = l2;
                    for (;;) {
                    cont7:;
                        u64 v16 = At<u64>((void*)l7, 0x30);
                        u64 v17 = At<u64>((void*)l7, 0x40);
                        if (((u8*)v0 == (u8*)v16) ? (u8*)v2 == (u8*)v17 : 0) {
                            m173 = l6;
                            break;
                        } else {
                            u64 l8 = v17;
                            u64 l9 = v2;
                            u64 l10 = v0;
                            u64 l11 = v16;
                            for (;;) {
                                if (l8 == 0) {
                                    m173 = l6;
                                    goto brk7;
                                } else {
                                    u32 v18 = (u32)At<u8>((void*)l10, 0x0);
                                    u32 v19 = (u32)At<u8>((void*)l11, 0x0);
                                    if (v18 != v19) {
                                        if (v18 >= v19) {
                                            m173 = l6;
                                            goto brk7;
                                        } else {
                                            Fn_memcpy(l6, l7, 0x30);
                                            u64 v20 = At<u64>((void*)l6, 0x38);
                                            u64 v21 = At<u64>((void*)l7, 0x38);
                                            if (v20 != 0) {
                                                if (v20 != v21) {
                                                    u64 m76;
                                                    if (v20 != 0) {
                                                        u32 m63;
                                                        u32 t20 = __atomic_fetch_sub((u32*)((u8*)v20 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                        m63 = (u32)(t20 == 0x1u);
                                                        if (m63 != 0) {
                                                            u64 v22 = At<u64>((void*)l6, 0x38);  // warm 1
                                                            Fn_Free(v22);  // warm 1
                                                        }
                                                        u64 v23 = At<u64>((void*)l7, 0x38);
                                                        m76 = v23;
                                                    } else {
                                                        m76 = v21;
                                                    }
                                                    At<u64>((void*)l6, 0x38) = m76;
                                                    u64 v24 = At<u64>((void*)l7, 0x30);
                                                    At<u64>((void*)l6, 0x30) = v24;
                                                    u64 v25 = At<u64>((void*)l7, 0x40);
                                                    At<u64>((void*)l6, 0x40) = v25;
                                                    if (m76 != 0) {
                                                        __atomic_add_fetch((u32*)((u8*)m76 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                    }
                                                } else {
                                                    u64 v26 = At<u64>((void*)l7, 0x30);
                                                    At<u64>((void*)l6, 0x30) = v26;
                                                    u64 v27 = At<u64>((void*)l7, 0x40);
                                                    At<u64>((void*)l6, 0x40) = v27;
                                                }
                                            } else {
                                                u64 m104;
                                                if (v20 != 0) {
                                                    u32 m91;
                                                    u32 t28 = __atomic_fetch_sub((u32*)((u8*)v20 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                    m91 = (u32)(t28 == 0x1u);
                                                    if (m91 != 0) {
                                                        u64 v28 = At<u64>((void*)l6, 0x38);  // warm 1
                                                        Fn_Free(v28);  // warm 1
                                                    }
                                                    u64 v29 = At<u64>((void*)l7, 0x38);
                                                    m104 = v29;
                                                } else {
                                                    m104 = v21;
                                                }
                                                At<u64>((void*)l6, 0x38) = m104;
                                                u64 v30 = At<u64>((void*)l7, 0x30);
                                                At<u64>((void*)l6, 0x30) = v30;
                                                u64 v31 = At<u64>((void*)l7, 0x40);
                                                At<u64>((void*)l6, 0x40) = v31;
                                                if (m104 != 0) {
                                                    __atomic_add_fetch((u32*)((u8*)m104 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                }
                                            }
                                            if ((u64)((u64)l6 - 0x48) > (u64)(u64)self) {
                                                u64 nl6 = (u64)((u64)l6 - 0x48);
                                                u64 nl7 = (u64)((u64)l7 - 0x48);
                                                l6 = nl6;
                                                l7 = nl7;
                                                goto cont7;
                                            } else {
                                                m173 = (u64)((u64)l6 - 0x48);
                                                goto brk7;
                                            }
                                        }
                                    } else {
                                        if ((u64)((u64)l9 - 0x1) != 0) {
                                            u64 nl8 = (u64)((u64)l8 - 0x1);
                                            u64 nl9 = (u64)((u64)l9 - 0x1);
                                            u64 nl10 = (u64)((u64)l10 + 0x1);
                                            u64 nl11 = (u64)((u64)l11 + 0x1);
                                            l8 = nl8;
                                            l9 = nl9;
                                            l10 = nl10;
                                            l11 = nl11;
                                            continue;
                                        } else {
                                            if (v2 == v17) {
                                                m173 = l6;
                                                goto brk7;
                                            } else {
                                                Fn_memcpy(l6, l7, 0x30);
                                                u64 v32 = At<u64>((void*)l6, 0x38);
                                                u64 v33 = At<u64>((void*)l7, 0x38);
                                                if (v32 != 0) {
                                                    if ((u8*)v33 != (u8*)v32) {
                                                        u64 m132;
                                                        if (v32 != 0) {
                                                            u32 m119;
                                                            u32 t36 = __atomic_fetch_sub((u32*)((u8*)v32 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                            m119 = (u32)(t36 == 0x1u);
                                                            if (m119 != 0) {
                                                                u64 v34 = At<u64>((void*)l6, 0x38);  // warm 1
                                                                Fn_Free(v34);  // warm 1
                                                            }
                                                            u64 v35 = At<u64>((void*)l7, 0x38);
                                                            m132 = v35;
                                                        } else {
                                                            m132 = v33;
                                                        }
                                                        At<u64>((void*)l6, 0x38) = m132;
                                                        u64 v36 = At<u64>((void*)l7, 0x30);
                                                        At<u64>((void*)l6, 0x30) = v36;
                                                        u64 v37 = At<u64>((void*)l7, 0x40);
                                                        At<u64>((void*)l6, 0x40) = v37;
                                                        if (m132 != 0) {
                                                            __atomic_add_fetch((u32*)((u8*)m132 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                        }
                                                    } else {
                                                        u64 v38 = At<u64>((void*)l7, 0x30);
                                                        At<u64>((void*)l6, 0x30) = v38;
                                                        u64 v39 = At<u64>((void*)l7, 0x40);
                                                        At<u64>((void*)l6, 0x40) = v39;
                                                    }
                                                } else {
                                                    u64 m160;
                                                    if (v32 != 0) {
                                                        u32 m147;
                                                        u32 t44 = __atomic_fetch_sub((u32*)((u8*)v32 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                        m147 = (u32)(t44 == 0x1u);
                                                        if (m147 != 0) {
                                                            u64 v40 = At<u64>((void*)l6, 0x38);  // warm 1
                                                            Fn_Free(v40);  // warm 1
                                                        }
                                                        u64 v41 = At<u64>((void*)l7, 0x38);
                                                        m160 = v41;
                                                    } else {
                                                        m160 = v33;
                                                    }
                                                    At<u64>((void*)l6, 0x38) = m160;
                                                    u64 v42 = At<u64>((void*)l7, 0x30);
                                                    At<u64>((void*)l6, 0x30) = v42;
                                                    u64 v43 = At<u64>((void*)l7, 0x40);
                                                    At<u64>((void*)l6, 0x40) = v43;
                                                    if (m160 != 0) {
                                                        __atomic_add_fetch((u32*)((u8*)m160 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                    }
                                                }
                                                if ((u64)((u64)l6 - 0x48) > (u64)(u64)self) {
                                                    u64 nl6 = (u64)((u64)l6 - 0x48);
                                                    u64 nl7 = (u64)((u64)l7 - 0x48);
                                                    l6 = nl6;
                                                    l7 = nl7;
                                                    goto cont7;
                                                } else {
                                                    m173 = (u64)((u64)l6 - 0x48);
                                                    goto brk7;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    brk7:;
                    m177 = m173;
                }
                m180 = m177;
            }
            u64 r10 = Fn_memcpy(m180, (u64)(u64)(frame + 0x0), 0x30);
            u64 v44 = At<u64>((void*)m180, 0x38);
            u64 m283;
            if (v44 == 0) {
                u64 m195;
                if (v44 != 0) {
                    u32 m184;
                    u32 t52 = __atomic_fetch_sub((u32*)((u8*)v44 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m184 = (u32)(t52 != 0x1u);
                    u64 m189;
                    if (m184 != 0) {
                        m189 = r10;
                    } else {
                        u64 v45 = At<u64>((void*)m180, 0x38);
                        u64 r11 = Fn_Free(v45);
                        m189 = r11;
                    }
                    m195 = m189;
                } else {
                    m195 = r10;
                }
                At<u64>((void*)m180, 0x30) = v0;
                At<u64>((void*)m180, 0x38) = v1;
                At<u64>((void*)m180, 0x40) = v2;
                u64 m218;
                if (v1 != 0) {
                    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    u32 m201;
                    u32 t60 = __atomic_fetch_sub((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m201 = (u32)(t60 != 0x1u);
                    u64 m212;
                    if (m201 != 0) {
                        m212 = m195;
                    } else {
                        u64 v46 = G_710182C348;
                        u64 t64 = (u64)(v1 - v46);
                        u64 v47 = At<u64>(G_710182C358, 0);
                        u64 t65 = (u64)(t64 >> 17);
                        u64 t66 = (u64)(t65 & 0x7FFFFFFFFFF8ull);
                        u64 t67 = (u64)((u8*)v47) + t66;
                        u64 v48 = At<u64>((void*)t67, 0x0);
                        u64 v49 = At<u64>(G_710182C358, 0x10);
                        u64 t68 = (u64)((v48 == 0x0ull) ? v49 : v48);
                        u64 m206;
                        if (t68 == 0) {
                            m206 = t68;
                        } else {
                            u64 v50 = At<u64>((void*)t68, 0x0);
                            u64 v51 = At<u64>((void*)v50, 0x30);
                            u64 r12 = ((u64 (*)(u64, u64))v51)(t68, v1);
                            m206 = r12;
                        }
                        m212 = m206;
                    }
                    m218 = m212;
                } else {
                    m218 = m195;
                }
                m283 = m218;
            } else {
                u64 m277;
                if (v44 == v1) {
                    At<u64>((void*)m180, 0x30) = v0;
                    At<u64>((void*)m180, 0x40) = v2;
                    u32 m222;
                    u32 t69 = __atomic_fetch_sub((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m222 = (u32)(t69 != 0x1u);
                    u64 m233;
                    if (m222 != 0) {
                        m233 = r10;
                    } else {
                        u64 v52 = G_710182C348;
                        u64 t73 = (u64)(v1 - v52);
                        u64 v53 = At<u64>(G_710182C358, 0);
                        u64 t74 = (u64)(t73 >> 17);
                        u64 t75 = (u64)(t74 & 0x7FFFFFFFFFF8ull);
                        u64 t76 = (u64)((u8*)v53) + t75;
                        u64 v54 = At<u64>((void*)t76, 0x0);
                        u64 v55 = At<u64>(G_710182C358, 0x10);
                        u64 t77 = (u64)((v54 == 0x0ull) ? v55 : v54);
                        u64 m227;
                        if (t77 == 0) {
                            m227 = t77;
                        } else {
                            u64 v56 = At<u64>((void*)t77, 0x0);
                            u64 v57 = At<u64>((void*)v56, 0x30);
                            u64 r13 = ((u64 (*)(u64, u64))v57)(t77, v1);
                            m227 = r13;
                        }
                        m233 = m227;
                    }
                    m277 = m233;
                } else {
                    u64 m248;
                    if (v44 != 0) {
                        u32 m237;
                        u32 t78 = __atomic_fetch_sub((u32*)((u8*)v44 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m237 = (u32)(t78 != 0x1u);
                        u64 m242;
                        if (m237 != 0) {
                            m242 = r10;
                        } else {
                            u64 v58 = At<u64>((void*)m180, 0x38);
                            u64 r14 = Fn_Free(v58);
                            m242 = r14;
                        }
                        m248 = m242;
                    } else {
                        m248 = r10;
                    }
                    At<u64>((void*)m180, 0x30) = v0;
                    At<u64>((void*)m180, 0x38) = v1;
                    At<u64>((void*)m180, 0x40) = v2;
                    u64 m271;
                    if (v1 != 0) {
                        __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        u32 m254;
                        u32 t86 = __atomic_fetch_sub((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m254 = (u32)(t86 != 0x1u);
                        u64 m265;
                        if (m254 != 0) {
                            m265 = m248;
                        } else {
                            u64 v59 = G_710182C348;
                            u64 t90 = (u64)(v1 - v59);
                            u64 v60 = At<u64>(G_710182C358, 0);
                            u64 t91 = (u64)(t90 >> 17);
                            u64 t92 = (u64)(t91 & 0x7FFFFFFFFFF8ull);
                            u64 t93 = (u64)((u8*)v60) + t92;
                            u64 v61 = At<u64>((void*)t93, 0x0);
                            u64 v62 = At<u64>(G_710182C358, 0x10);
                            u64 t94 = (u64)((v61 == 0x0ull) ? v62 : v61);
                            u64 m259;
                            if (t94 == 0) {
                                m259 = t94;
                            } else {
                                u64 v63 = At<u64>((void*)t94, 0x0);
                                u64 v64 = At<u64>((void*)v63, 0x30);
                                u64 r15 = ((u64 (*)(u64, u64))v64)(t94, v1);
                                m259 = r15;
                            }
                            m265 = m259;
                        }
                        m271 = m265;
                    } else {
                        m271 = m248;
                    }
                    m277 = m271;
                }
                m283 = m277;
            }
            if ((u64)((u64)l3 + 0x48) < (u64)a1) {
                u64 nl1 = m283;
                u64 nl2 = l3;
                u64 nl3 = (u64)((u64)l3 + 0x48);
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m289 = m283;
                break;
            }
        }
        m300 = m289;
    }
    return m300;
}
