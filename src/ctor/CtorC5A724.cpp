// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_71002DA210(u64, u64) __asm__("Fn_71002DA210");
u64 Fn_KeyFlagSet1CD6D4_Overlaps(void*, void*) __asm__("_ZNK16KeyFlagSet1CD6D48OverlapsEPKS_");

struct ObjC5A724 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0xB0];
    u32 mUnkC0;  // 0xC0
    u8 mPadC4[0x3C];
    u64 mUnk100;  // 0x100
};

u64 GetC5A724(ObjC5A724* self, u64 a1, u64 a2, u8* a3);

// 0x7100C5A724
u64 GetC5A724(ObjC5A724* self, u64 a1, u64 a2, u8* a3) {
    if ((u64)a3 == 0) {
        return 0x0;
    } else {
        u64 v0 = (u64)(s32)self->mUnkC0;
        if ((u32)v0 == 0) {
            u64 v1 = self->mUnk08;
            u32 v2 = (u32)At<u8>((void*)v1, 0x110);
            if (v2 != 0) {
                u64 v3 = At<u64>(a3, 0x8);
                u32 v4 = (u32)At<u16>((void*)v3, 0x8C);
                if (((v4 >> 11) & 1) == 0) {
                    return 0x0;
                } else {
                    u64 r0 = Fn_71002DA210(a1, v3);
                    if (r0 == 0) {
                        return r0;
                    } else {
                        u64 v5 = At<u64>((void*)r0, 0x0);
                        u64 v6 = At<u64>((void*)v5, 0x138);
                        u64 r1 = ((u64 (*)(u64))v6)(r0);
                        if ((((u32)r1 >> 0) & 1) != 0) {
                            return 0x0;
                        } else {
                            u64 v7 = self->mUnk08;
                            u32 v8 = (u32)At<u8>((void*)v7, 0x111);
                            if (v8 == 0) {
                                u64 v9 = At<u64>((void*)r0, 0x0);
                                u64 v10 = At<u64>((void*)v9, 0x130);
                                return ((u64 (*)(u64, u64))v10)(r0, v10);
                            } else {
                                return 0x1;
                            }
                        }
                    }
                }
            } else {
                return 0x0;
            }
        } else {
            u64 v11 = self->mUnk100;
            u64 l0 = v0;
            u64 l1 = v11;
            for (;;) {
                u32 v12 = (u32)At<u8>((void*)l1, 0x0);
                if (v12 != 0) {
                    u64 v13 = At<u64>(a3, 0x8);
                    u64 v14 = At<u64>((void*)v13, 0xD0);
                    u64 v15 = (u64)(s32)At<u32>((void*)v13, 0xC8);
                    u64 m11;
                    if ((u32)v15 == 0) {
                        u64 t0 = (u64)(v14 + (v15 << 2));
                        u64 m0;
                        if (v14 != t0) {
                            u64 v16 = At<u64>((void*)v13, 0xB0);
                            u64 t1 = (u64)(v14 - v14);
                            u64 t2 = (u64)(v16 + t1);
                            m0 = t2;
                        } else {
                            m0 = (u64)(u64)G_71013CE3C0;
                        }
                        m11 = m0;
                    } else {
                        u64 t3 = (u64)(v15 << 2);
                        u64 m4;
                        u64 l2 = v14;
                        u64 l3 = t3;
                        for (;;) {
                            u32 v17 = At<u32>((void*)l2, 0x0);
                            if (v17 == 0x9E20D0AFu) {
                                u64 t4 = (u64)&((f32*)(v14))[v15];
                                if (l2 != t4) {
                                    u64 v18 = At<u64>((void*)v13, 0xB0);
                                    u64 t5 = (u64)(l2 - v14);
                                    u64 t6 = (u64)(v18 + t5);
                                    m4 = t6;
                                    break;
                                } else {
                                    m4 = (u64)(u64)G_71013CE3C0;
                                    break;
                                }
                            } else {
                                u64 t7 = (u64)(l3 - 0x4ull);
                                if (l3 != 0x4ull) {
                                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                                    u64 nl3 = t7;
                                    l2 = nl2;
                                    l3 = nl3;
                                    continue;
                                } else {
                                    m4 = (u64)(u64)G_71013CE3C0;
                                    break;
                                }
                            }
                        }
                        m11 = m4;
                    }
                    u32 v19 = At<u32>((void*)m11, 0x0);
                    if ((u32)(v19 + 0x1u) == 0) {
                        u64 v20 = self->mUnk08;
                        u32 v21 = (u32)At<u8>((void*)v20, 0x110);
                        if (v21 != 0) {
                            u64 v22 = At<u64>(a3, 0x8);
                            u32 v23 = (u32)At<u16>((void*)v22, 0x8C);
                            if (((v23 >> 11) & 1) == 0) {
                                return 0x0;
                            } else {
                                u64 r3 = Fn_71002DA210(a1, v22);
                                if (r3 == 0) {
                                    return r3;
                                } else {
                                    u64 v24 = At<u64>((void*)r3, 0x0);
                                    u64 v25 = At<u64>((void*)v24, 0x138);
                                    u64 r4 = ((u64 (*)(u64))v25)(r3);
                                    if ((((u32)r4 >> 0) & 1) != 0) {
                                        return 0x0;
                                    } else {
                                        u64 v26 = self->mUnk08;
                                        u32 v27 = (u32)At<u8>((void*)v26, 0x111);
                                        if (v27 == 0) {
                                            u64 v28 = At<u64>((void*)r3, 0x0);
                                            u64 v29 = At<u64>((void*)v28, 0x130);
                                            return ((u64 (*)(u64, u64))v29)(r3, v29);
                                        } else {
                                            return 0x1;
                                        }
                                    }
                                }
                            }
                        } else {
                            return 0x0;
                        }
                    } else {
                        u64 t8 = (u64)((u64)v19 & 0x1FFFFull);
                        u64 t9 = (u64)((Stride<16>*)(u64)a1 + t8);
                        u64 t10 = (u64)((u8*)t9) + 0x570160ull;
                        u64 v30 = At<u64>((void*)t10, 0x0);
                        if (v30 == 0) {
                            u64 v31 = self->mUnk08;
                            u32 v32 = (u32)At<u8>((void*)v31, 0x110);
                            if (v32 != 0) {
                                u64 v33 = At<u64>(a3, 0x8);
                                u32 v34 = (u32)At<u16>((void*)v33, 0x8C);
                                if (((v34 >> 11) & 1) == 0) {
                                    return 0x0;
                                } else {
                                    u64 r6 = Fn_71002DA210(a1, v33);
                                    if (r6 == 0) {
                                        return r6;
                                    } else {
                                        u64 v35 = At<u64>((void*)r6, 0x0);
                                        u64 v36 = At<u64>((void*)v35, 0x138);
                                        u64 r7 = ((u64 (*)(u64))v36)(r6);
                                        if ((((u32)r7 >> 0) & 1) != 0) {
                                            return 0x0;
                                        } else {
                                            u64 v37 = self->mUnk08;
                                            u32 v38 = (u32)At<u8>((void*)v37, 0x111);
                                            if (v38 == 0) {
                                                u64 v39 = At<u64>((void*)r6, 0x0);
                                                u64 v40 = At<u64>((void*)v39, 0x130);
                                                return ((u64 (*)(u64, u64))v40)(r6, v40);
                                            } else {
                                                return 0x1;
                                            }
                                        }
                                    }
                                }
                            } else {
                                return 0x0;
                            }
                        } else {
                            u32 v41 = At<u32>((void*)v30, 0x18);
                            if (v41 != v19) {
                                u64 v42 = self->mUnk08;
                                u32 v43 = (u32)At<u8>((void*)v42, 0x110);
                                if (v43 != 0) {
                                    u64 v44 = At<u64>(a3, 0x8);
                                    u32 v45 = (u32)At<u16>((void*)v44, 0x8C);
                                    if (((v45 >> 11) & 1) == 0) {
                                        return 0x0;
                                    } else {
                                        u64 r9 = Fn_71002DA210(a1, v44);
                                        if (r9 == 0) {
                                            return r9;
                                        } else {
                                            u64 v46 = At<u64>((void*)r9, 0x0);
                                            u64 v47 = At<u64>((void*)v46, 0x138);
                                            u64 r10 = ((u64 (*)(u64))v47)(r9);
                                            if ((((u32)r10 >> 0) & 1) != 0) {
                                                return 0x0;
                                            } else {
                                                u64 v48 = self->mUnk08;
                                                u32 v49 = (u32)At<u8>((void*)v48, 0x111);
                                                if (v49 == 0) {
                                                    u64 v50 = At<u64>((void*)r9, 0x0);
                                                    u64 v51 = At<u64>((void*)v50, 0x130);
                                                    return ((u64 (*)(u64, u64))v51)(r9, v51);
                                                } else {
                                                    return 0x1;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    return 0x0;
                                }
                            } else {
                                u32 v52 = (u32)At<u8>((void*)v30, 0x1C);
                                u32 t11 = (u32)(v52 & 0x6u);
                                if (t11 != 0x2u) {
                                    u64 v53 = self->mUnk08;
                                    u32 v54 = (u32)At<u8>((void*)v53, 0x110);
                                    if (v54 != 0) {
                                        u64 v55 = At<u64>(a3, 0x8);
                                        u32 v56 = (u32)At<u16>((void*)v55, 0x8C);
                                        if (((v56 >> 11) & 1) == 0) {
                                            return 0x0;
                                        } else {
                                            u64 r12 = Fn_71002DA210(a1, v55);
                                            if (r12 == 0) {
                                                return r12;
                                            } else {
                                                u64 v57 = At<u64>((void*)r12, 0x0);
                                                u64 v58 = At<u64>((void*)v57, 0x138);
                                                u64 r13 = ((u64 (*)(u64))v58)(r12);
                                                if ((((u32)r13 >> 0) & 1) != 0) {
                                                    return 0x0;
                                                } else {
                                                    u64 v59 = self->mUnk08;
                                                    u32 v60 = (u32)At<u8>((void*)v59, 0x111);
                                                    if (v60 == 0) {
                                                        u64 v61 = At<u64>((void*)r12, 0x0);
                                                        u64 v62 = At<u64>((void*)v61, 0x130);
                                                        return ((u64 (*)(u64, u64))v62)(r12, v62);
                                                    } else {
                                                        return 0x1;
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        return 0x0;
                                    }
                                } else {
                                    u64 v63 = At<u64>((void*)v30, 0x0);
                                    u64 v64 = At<u64>((void*)v63, 0x10);
                                    u64 r15 = ((u64 (*)(u64))v64)(v30);
                                    if ((u32)r15 != 0x9E20D0AFu) {
                                        u64 v65 = self->mUnk08;
                                        u32 v66 = (u32)At<u8>((void*)v65, 0x110);
                                        if (v66 != 0) {
                                            u64 v67 = At<u64>(a3, 0x8);
                                            u32 v68 = (u32)At<u16>((void*)v67, 0x8C);
                                            if (((v68 >> 11) & 1) == 0) {
                                                return 0x0;
                                            } else {
                                                u64 r16 = Fn_71002DA210(a1, v67);
                                                if (r16 == 0) {
                                                    return r16;
                                                } else {
                                                    u64 v69 = At<u64>((void*)r16, 0x0);
                                                    u64 v70 = At<u64>((void*)v69, 0x138);
                                                    u64 r17 = ((u64 (*)(u64))v70)(r16);
                                                    if ((((u32)r17 >> 0) & 1) != 0) {
                                                        return 0x0;
                                                    } else {
                                                        u64 v71 = self->mUnk08;
                                                        u32 v72 = (u32)At<u8>((void*)v71, 0x111);
                                                        if (v72 == 0) {
                                                            u64 v73 = At<u64>((void*)r16, 0x0);
                                                            u64 v74 = At<u64>((void*)v73, 0x130);
                                                            return ((u64 (*)(u64, u64))v74)(r16, v74);
                                                        } else {
                                                            return 0x1;
                                                        }
                                                    }
                                                }
                                            }
                                        } else {
                                            return 0x0;
                                        }
                                    } else {
                                        u64 v75 = At<u64>((void*)v30, 0x0);
                                        u64 v76 = At<u64>((void*)v75, 0x10);
                                        u64 r19 = ((u64 (*)(u64))v76)(v30);
                                        if ((u32)r19 != 0x9E20D0AFu) {
                                            u64 v77 = self->mUnk08;
                                            u32 v78 = (u32)At<u8>((void*)v77, 0x110);
                                            if (v78 != 0) {
                                                u64 v79 = At<u64>(a3, 0x8);
                                                u32 v80 = (u32)At<u16>((void*)v79, 0x8C);
                                                if (((v80 >> 11) & 1) == 0) {
                                                    return 0x0;
                                                } else {
                                                    u64 r20 = Fn_71002DA210(a1, v79);
                                                    if (r20 == 0) {
                                                        return r20;
                                                    } else {
                                                        u64 v81 = At<u64>((void*)r20, 0x0);
                                                        u64 v82 = At<u64>((void*)v81, 0x138);
                                                        u64 r21 = ((u64 (*)(u64))v82)(r20);
                                                        if ((((u32)r21 >> 0) & 1) != 0) {
                                                            return 0x0;
                                                        } else {
                                                            u64 v83 = self->mUnk08;
                                                            u32 v84 = (u32)At<u8>((void*)v83, 0x111);
                                                            if (v84 == 0) {
                                                                u64 v85 = At<u64>((void*)r20, 0x0);
                                                                u64 v86 = At<u64>((void*)v85, 0x130);
                                                                return ((u64 (*)(u64, u64))v86)(r20, v86);
                                                            } else {
                                                                return 0x1;
                                                            }
                                                        }
                                                    }
                                                }
                                            } else {
                                                return 0x0;
                                            }
                                        } else {
                                            u64 r23 = Fn_KeyFlagSet1CD6D4_Overlaps((u8*)v30 + 0xF8, (u8*)self + 0x18);
                                            if ((((u32)r23 >> 0) & 1) != 0) {
                                                return 0x1;
                                            } else {
                                                u64 v87 = self->mUnk08;
                                                u32 v88 = (u32)At<u8>((void*)v87, 0x110);
                                                if (v88 != 0) {
                                                    u64 v89 = At<u64>(a3, 0x8);
                                                    u32 v90 = (u32)At<u16>((void*)v89, 0x8C);
                                                    if (((v90 >> 11) & 1) == 0) {
                                                        return 0x0;
                                                    } else {
                                                        u64 r24 = Fn_71002DA210(a1, v89);
                                                        if (r24 == 0) {
                                                            return r24;
                                                        } else {
                                                            u64 v91 = At<u64>((void*)r24, 0x0);
                                                            u64 v92 = At<u64>((void*)v91, 0x138);
                                                            u64 r25 = ((u64 (*)(u64))v92)(r24);
                                                            if ((((u32)r25 >> 0) & 1) != 0) {
                                                                return 0x0;
                                                            } else {
                                                                u64 v93 = self->mUnk08;
                                                                u32 v94 = (u32)At<u8>((void*)v93, 0x111);
                                                                if (v94 == 0) {
                                                                    u64 v95 = At<u64>((void*)r24, 0x0);
                                                                    u64 v96 = At<u64>((void*)v95, 0x130);
                                                                    return ((u64 (*)(u64, u64))v96)(r24, v96);
                                                                } else {
                                                                    return 0x1;
                                                                }
                                                            }
                                                        }
                                                    }
                                                } else {
                                                    return 0x0;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                } else {
                    u64 t12 = (u64)(l0 - 0x1ull);
                    if (l0 != 0x1ull) {
                        u64 nl0 = t12;
                        u64 nl1 = (u64)(u64)(u8*)l1 + 0x1;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        u64 v97 = self->mUnk08;
                        u32 v98 = (u32)At<u8>((void*)v97, 0x110);
                        if (v98 != 0) {
                            u64 v99 = At<u64>(a3, 0x8);
                            u32 v100 = (u32)At<u16>((void*)v99, 0x8C);
                            if (((v100 >> 11) & 1) == 0) {
                                return 0x0;
                            } else {
                                u64 r27 = Fn_71002DA210(a1, v99);
                                if (r27 == 0) {
                                    return r27;
                                } else {
                                    u64 v101 = At<u64>((void*)r27, 0x0);
                                    u64 v102 = At<u64>((void*)v101, 0x138);
                                    u64 r28 = ((u64 (*)(u64))v102)(r27);
                                    if ((((u32)r28 >> 0) & 1) != 0) {
                                        return 0x0;
                                    } else {
                                        u64 v103 = self->mUnk08;
                                        u32 v104 = (u32)At<u8>((void*)v103, 0x111);
                                        if (v104 == 0) {
                                            u64 v105 = At<u64>((void*)r27, 0x0);
                                            u64 v106 = At<u64>((void*)v105, 0x130);
                                            return ((u64 (*)(u64, u64))v106)(r27, v106);
                                        } else {
                                            return 0x1;
                                        }
                                    }
                                }
                            }
                        } else {
                            return 0x0;
                        }
                    }
                }
            }
        }
    }
}
