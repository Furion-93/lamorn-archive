// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");

struct Obj1212880 {
    u8 mPad0[0x3D4];
    u8 mUnk3D4;  // 0x3D4
};

u32 Get1212880(Obj1212880* self, u8* a1);

// 0x7101212880
u32 Get1212880(Obj1212880* self, u8* a1) {
    u64 v0 = At<u64>(a1, 0x6F0268);
    u64 v1 = At<u64>((void*)v0, 0x20);
    u32 m249;
    if (v1 == 0) {
        u64 v2 = At<u64>(a1, 0x10);
        u64 v3 = At<u64>((void*)v2, 0x8);
        u64 t0 = (u64)((u8*)v3) + 0x7F5D0ull;
        u64 v4 = At<u64>((void*)t0, 0x0);
        u64 v5 = At<u64>((void*)v4, 0x1A0);
        u32 m5;
        if (v5 == 0) {
            u32 v6 = (u32)self->mUnk3D4;
            u32 m0;
            if (v6 != 0x2u) {
                m0 = 0xFFFF;
            } else {
                m0 = 0x12;
            }
            m5 = m0;
        } else {
            u32 v7 = (u32)At<u8>((void*)v5, 0x98);
            u32 m3;
            if ((u32)(v7 & 0x78u) != 0) {
                u32 v8 = (u32)self->mUnk3D4;
                u32 m1;
                if (v8 != 0x2u) {
                    m1 = 0xFFFF;
                } else {
                    m1 = 0xE;
                }
                m3 = m1;
            } else {
                u32 v9 = (u32)self->mUnk3D4;
                u32 m2;
                if (v9 != 0x2u) {
                    m2 = 0xFFFF;
                } else {
                    m2 = 0x12;
                }
                m3 = m2;
            }
            m5 = m3;
        }
        m249 = m5;
    } else {
        u64 v10 = At<u64>((void*)v1, 0xF0);
        u64 v11 = (u64)(s32)At<u32>((void*)v1, 0xE8);
        u64 m18;
        if ((u32)v11 == 0) {
            u64 t1 = (u64)(v10 + (v11 << 2));
            u64 m7;
            if (v10 == t1) {
                m7 = (u64)(u64)G_71013CE3C0;  // cold
            } else {
                u64 v12 = At<u64>((void*)v1, 0xB0);
                u64 t2 = (u64)(v10 - v10);
                u64 t3 = (u64)(v12 + t2);
                m7 = t3;
            }
            m18 = m7;
        } else {
            u64 t4 = (u64)(v11 << 2);
            u64 m11;
            u64 l0 = v10;
            u64 l1 = t4;
            for (;;) {
                u32 v13 = At<u32>((void*)l0, 0x0);
                if (v13 == 0x7BC4824Bu) {
                    u64 t5 = (u64)(v10 + (v11 << 2));
                    if (l0 == t5) {
                        m11 = (u64)(u64)G_71013CE3C0;  // cold
                        break;
                    } else {
                        u64 v14 = At<u64>((void*)v1, 0xB0);
                        u64 t6 = (u64)(l0 - v10);
                        u64 t7 = (u64)(v14 + t6);
                        m11 = t7;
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
                        m11 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m18 = m11;
        }
        u32 v15 = At<u32>((void*)m18, 0x0);
        u32 m242;
        if ((u32)(v15 + 0x1u) == 0) {
            u64 v16 = At<u64>(a1, 0x10);
            u64 v17 = At<u64>((void*)v16, 0x8);
            u64 t9 = (u64)((u8*)v17) + 0x7F5D0ull;
            u64 v18 = At<u64>((void*)t9, 0x0);
            u64 v19 = At<u64>((void*)v18, 0x1A0);
            u32 m27;
            if (v19 == 0) {
                u32 v20 = (u32)self->mUnk3D4;
                u32 m22;
                if (v20 != 0x2u) {
                    m22 = 0xFFFF;
                } else {
                    m22 = 0x12;
                }
                m27 = m22;
            } else {
                u32 v21 = (u32)At<u8>((void*)v19, 0x98);
                u32 m25;
                if ((u32)(v21 & 0x78u) != 0) {
                    u32 v22 = (u32)self->mUnk3D4;
                    u32 m23;
                    if (v22 != 0x2u) {
                        m23 = 0xFFFF;
                    } else {
                        m23 = 0xE;
                    }
                    m25 = m23;
                } else {
                    u32 v23 = (u32)self->mUnk3D4;
                    u32 m24;
                    if (v23 != 0x2u) {
                        m24 = 0xFFFF;
                    } else {
                        m24 = 0x12;
                    }
                    m25 = m24;
                }
                m27 = m25;
            }
            m242 = m27;
        } else {
            u64 t10 = (u64)((u64)v15 & 0x1FFFFull);
            u64 t12 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t10];
            u64 v24 = At<u64>((void*)t12, 0x0);
            u32 m235;
            if (v24 == 0) {
                u64 v25 = At<u64>(a1, 0x10);
                u64 v26 = At<u64>((void*)v25, 0x8);
                u64 t13 = (u64)((u8*)v26) + 0x7F5D0ull;
                u64 v27 = At<u64>((void*)t13, 0x0);
                u64 v28 = At<u64>((void*)v27, 0x1A0);
                u32 m34;
                if (v28 == 0) {
                    u32 v29 = (u32)self->mUnk3D4;
                    u32 m29;
                    if (v29 != 0x2u) {
                        m29 = 0xFFFF;
                    } else {
                        m29 = 0x12;
                    }
                    m34 = m29;
                } else {
                    u32 v30 = (u32)At<u8>((void*)v28, 0x98);
                    u32 m32;
                    if ((u32)(v30 & 0x78u) != 0) {
                        u32 v31 = (u32)self->mUnk3D4;
                        u32 m30;
                        if (v31 != 0x2u) {
                            m30 = 0xFFFF;
                        } else {
                            m30 = 0xE;
                        }
                        m32 = m30;
                    } else {
                        u32 v32 = (u32)self->mUnk3D4;
                        u32 m31;
                        if (v32 != 0x2u) {
                            m31 = 0xFFFF;
                        } else {
                            m31 = 0x12;
                        }
                        m32 = m31;
                    }
                    m34 = m32;
                }
                m235 = m34;
            } else {
                u32 v33 = At<u32>((void*)v24, 0x18);
                u32 m228;
                if (v33 != v15) {
                    u64 v34 = At<u64>(a1, 0x10);
                    u64 v35 = At<u64>((void*)v34, 0x8);
                    u64 t14 = (u64)((u8*)v35) + 0x7F5D0ull;
                    u64 v36 = At<u64>((void*)t14, 0x0);
                    u64 v37 = At<u64>((void*)v36, 0x1A0);
                    u32 m41;
                    if (v37 == 0) {
                        u32 v38 = (u32)self->mUnk3D4;
                        u32 m36;
                        if (v38 != 0x2u) {
                            m36 = 0xFFFF;
                        } else {
                            m36 = 0x12;
                        }
                        m41 = m36;
                    } else {
                        u32 v39 = (u32)At<u8>((void*)v37, 0x98);
                        u32 m39;
                        if ((u32)(v39 & 0x78u) != 0) {
                            u32 v40 = (u32)self->mUnk3D4;
                            u32 m37;
                            if (v40 != 0x2u) {
                                m37 = 0xFFFF;
                            } else {
                                m37 = 0xE;
                            }
                            m39 = m37;
                        } else {
                            u32 v41 = (u32)self->mUnk3D4;
                            u32 m38;
                            if (v41 != 0x2u) {
                                m38 = 0xFFFF;
                            } else {
                                m38 = 0x12;
                            }
                            m39 = m38;
                        }
                        m41 = m39;
                    }
                    m228 = m41;
                } else {
                    u32 v42 = (u32)At<u8>((void*)v24, 0x1C);
                    u32 t15 = (u32)(v42 & 0x6u);
                    u32 m221;
                    if (t15 != 0x2u) {
                        u64 v43 = At<u64>(a1, 0x10);
                        u64 v44 = At<u64>((void*)v43, 0x8);
                        u64 t16 = (u64)((u8*)v44) + 0x7F5D0ull;
                        u64 v45 = At<u64>((void*)t16, 0x0);
                        u64 v46 = At<u64>((void*)v45, 0x1A0);
                        u32 m48;
                        if (v46 == 0) {
                            u32 v47 = (u32)self->mUnk3D4;
                            u32 m43;
                            if (v47 != 0x2u) {
                                m43 = 0xFFFF;
                            } else {
                                m43 = 0x12;
                            }
                            m48 = m43;
                        } else {
                            u32 v48 = (u32)At<u8>((void*)v46, 0x98);
                            u32 m46;
                            if ((u32)(v48 & 0x78u) != 0) {
                                u32 v49 = (u32)self->mUnk3D4;
                                u32 m44;
                                if (v49 != 0x2u) {
                                    m44 = 0xFFFF;
                                } else {
                                    m44 = 0xE;
                                }
                                m46 = m44;
                            } else {
                                u32 v50 = (u32)self->mUnk3D4;
                                u32 m45;
                                if (v50 != 0x2u) {
                                    m45 = 0xFFFF;
                                } else {
                                    m45 = 0x12;
                                }
                                m46 = m45;
                            }
                            m48 = m46;
                        }
                        m221 = m48;
                    } else {
                        u64 v51 = At<u64>((void*)v24, 0x0);
                        u64 v52 = At<u64>((void*)v51, 0x10);
                        u32 r0 = ((u32 (*)(u64))v52)(v24);
                        u32 m214;
                        if ((u32)r0 != 0x7BC4824Bu) {
                            u64 v53 = At<u64>(a1, 0x10);
                            u64 v54 = At<u64>((void*)v53, 0x8);
                            u64 t17 = (u64)((u8*)v54) + 0x7F5D0ull;
                            u64 v55 = At<u64>((void*)t17, 0x0);
                            u64 v56 = At<u64>((void*)v55, 0x1A0);
                            u32 m55;
                            if (v56 == 0) {
                                u32 v57 = (u32)self->mUnk3D4;
                                u32 m50;
                                if (v57 != 0x2u) {
                                    m50 = 0xFFFF;
                                } else {
                                    m50 = 0x12;
                                }
                                m55 = m50;
                            } else {
                                u32 v58 = (u32)At<u8>((void*)v56, 0x98);
                                u32 m53;
                                if ((u32)(v58 & 0x78u) != 0) {
                                    u32 v59 = (u32)self->mUnk3D4;
                                    u32 m51;
                                    if (v59 != 0x2u) {
                                        m51 = 0xFFFF;
                                    } else {
                                        m51 = 0xE;
                                    }
                                    m53 = m51;
                                } else {
                                    u32 v60 = (u32)self->mUnk3D4;
                                    u32 m52;
                                    if (v60 != 0x2u) {
                                        m52 = 0xFFFF;
                                    } else {
                                        m52 = 0x12;
                                    }
                                    m53 = m52;
                                }
                                m55 = m53;
                            }
                            m214 = m55;
                        } else {
                            u64 v61 = At<u64>((void*)v24, 0x0);
                            u64 v62 = At<u64>((void*)v61, 0x10);
                            u32 r1 = ((u32 (*)(u64))v62)(v24);
                            u32 m207;
                            if ((u32)r1 != 0x7BC4824Bu) {
                                u64 v63 = At<u64>(a1, 0x10);
                                u64 v64 = At<u64>((void*)v63, 0x8);
                                u64 t18 = (u64)((u8*)v64) + 0x7F5D0ull;
                                u64 v65 = At<u64>((void*)t18, 0x0);
                                u64 v66 = At<u64>((void*)v65, 0x1A0);
                                u32 m62;
                                if (v66 == 0) {
                                    u32 v67 = (u32)self->mUnk3D4;
                                    u32 m57;
                                    if (v67 != 0x2u) {
                                        m57 = 0xFFFF;
                                    } else {
                                        m57 = 0x12;
                                    }
                                    m62 = m57;
                                } else {
                                    u32 v68 = (u32)At<u8>((void*)v66, 0x98);
                                    u32 m60;
                                    if ((u32)(v68 & 0x78u) != 0) {
                                        u32 v69 = (u32)self->mUnk3D4;
                                        u32 m58;
                                        if (v69 != 0x2u) {
                                            m58 = 0xFFFF;
                                        } else {
                                            m58 = 0xE;
                                        }
                                        m60 = m58;
                                    } else {
                                        u32 v70 = (u32)self->mUnk3D4;
                                        u32 m59;
                                        if (v70 != 0x2u) {
                                            m59 = 0xFFFF;
                                        } else {
                                            m59 = 0x12;
                                        }
                                        m60 = m59;
                                    }
                                    m62 = m60;
                                }
                                m207 = m62;
                            } else {
                                u32 v71 = (u32)At<u8>((void*)v24, 0x664);
                                u32 v72 = (u32)At<u8>((void*)v24, 0x666);
                                u32 t19 = (u32)(v71 | v72);
                                u32 m200;
                                if (t19 != 0) {
                                    u64 v73 = At<u64>(a1, 0x6F0268);
                                    u64 v74 = At<u64>((void*)v73, 0x20);
                                    u32 m120;
                                    if (v74 == 0) {
                                        m120 = 0xFFFF;
                                    } else {
                                        u64 v75 = At<u64>((void*)v74, 0xF0);
                                        u64 v76 = (u64)(s32)At<u32>((void*)v74, 0xE8);
                                        u64 m75;
                                        if ((u32)v76 == 0) {
                                            u64 t20 = (u64)(v75 + (v76 << 2));
                                            u64 m64;
                                            if (v75 == t20) {
                                                m64 = (u64)(u64)G_71013CE3C0;  // cold
                                            } else {
                                                u64 v77 = At<u64>((void*)v74, 0xB0);
                                                u64 t21 = (u64)(v75 - v75);
                                                u64 t22 = (u64)(v77 + t21);
                                                m64 = t22;
                                            }
                                            m75 = m64;
                                        } else {
                                            u64 t23 = (u64)(v76 << 2);
                                            u64 m68;
                                            u64 l2 = v75;
                                            u64 l3 = t23;
                                            for (;;) {
                                                u32 v78 = At<u32>((void*)l2, 0x0);
                                                if (v78 == 0x7BC4824Bu) {
                                                    u64 t24 = (u64)(v75 + (v76 << 2));
                                                    if (l2 == t24) {
                                                        m68 = (u64)(u64)G_71013CE3C0;  // cold
                                                        break;
                                                    } else {
                                                        u64 v79 = At<u64>((void*)v74, 0xB0);
                                                        u64 t25 = (u64)(l2 - v75);
                                                        u64 t26 = (u64)(v79 + t25);
                                                        m68 = t26;
                                                        break;
                                                    }
                                                } else {
                                                    u64 t27 = (u64)(l3 - 0x4ull);
                                                    if (l3 != 0x4ull) {
                                                        u64 nl2 = (u64)((u64)l2 + 0x4);
                                                        u64 nl3 = t27;
                                                        l2 = nl2;
                                                        l3 = nl3;
                                                        continue;
                                                    } else {
                                                        m68 = (u64)(u64)G_71013CE3C0;
                                                        break;
                                                    }
                                                }
                                            }
                                            m75 = m68;
                                        }
                                        u32 v80 = At<u32>((void*)m75, 0x0);
                                        u32 m113;
                                        u32 m107;
                                        EntityBase* ent0 = FindTypedEntity((EntityWorld*)a1, v80, 0x7BC4824Bu);
                                        if (!ent0) {
                                            m107 = 0xFFFF;
                                        } else {
                                            u32 m101;
                                            u32 m95;
                                            u32 m89;
                                            u32 m84;
                                            u64 v81 = (u64)ent0;
                                            u32 v88 = (u32)At<u8>((void*)v81, 0x665);
                                            u32 m82;
                                            if (v88 != 0) {
                                                m82 = 0xFFFF;
                                            } else {
                                                u32 v89 = (u32)At<u8>((void*)v81, 0x666);
                                                u32 m80;
                                                if (v89 != 0) {
                                                    m80 = 0xFFFF;
                                                } else {
                                                    u32 v90 = (u32)At<u8>((void*)v81, 0x667);
                                                    u32 m79;
                                                    if (v90 == 0) {
                                                        m79 = 0x12;
                                                    } else {
                                                        m79 = 0xFFFF;
                                                    }
                                                    m80 = m79;
                                                }
                                                m82 = m80;
                                            }
                                            m84 = m82;
                                            m89 = m84;
                                            m95 = m89;
                                            m101 = m95;
                                            m107 = m101;
                                        }
                                        m113 = m107;
                                        m120 = m113;
                                    }
                                    m200 = m120;
                                } else {
                                    u32 v91 = (u32)At<u8>((void*)v24, 0x667);
                                    u32 m193;
                                    if (v91 == 0) {
                                        u64 v92 = At<u64>(a1, 0x10);
                                        u64 v93 = At<u64>((void*)v92, 0x8);
                                        u64 t32 = (u64)((u8*)v93) + 0x7F5D0ull;
                                        u64 v94 = At<u64>((void*)t32, 0x0);
                                        u64 v95 = At<u64>((void*)v94, 0x1A0);
                                        u32 m128;
                                        if (v95 == 0) {
                                            u32 v96 = (u32)self->mUnk3D4;
                                            u32 m123;
                                            if (v96 != 0x2u) {
                                                m123 = 0xFFFF;
                                            } else {
                                                m123 = 0x12;
                                            }
                                            m128 = m123;
                                        } else {
                                            u32 v97 = (u32)At<u8>((void*)v95, 0x98);
                                            u32 m126;
                                            if ((u32)(v97 & 0x78u) != 0) {
                                                u32 v98 = (u32)self->mUnk3D4;
                                                u32 m124;
                                                if (v98 != 0x2u) {
                                                    m124 = 0xFFFF;
                                                } else {
                                                    m124 = 0xE;
                                                }
                                                m126 = m124;
                                            } else {
                                                u32 v99 = (u32)self->mUnk3D4;
                                                u32 m125;
                                                if (v99 != 0x2u) {
                                                    m125 = 0xFFFF;
                                                } else {
                                                    m125 = 0x12;
                                                }
                                                m126 = m125;
                                            }
                                            m128 = m126;
                                        }
                                        m193 = m128;
                                    } else {
                                        u64 v100 = At<u64>(a1, 0x6F0268);
                                        u64 v101 = At<u64>((void*)v100, 0x20);
                                        u32 m186;
                                        if (v101 == 0) {
                                            m186 = 0xFFFF;
                                        } else {
                                            u64 v102 = At<u64>((void*)v101, 0xF0);
                                            u64 v103 = (u64)(s32)At<u32>((void*)v101, 0xE8);
                                            u64 m141;
                                            if ((u32)v103 == 0) {
                                                u64 t33 = (u64)(v102 + (v103 << 2));
                                                u64 m130;
                                                if (v102 == t33) {
                                                    m130 = (u64)(u64)G_71013CE3C0;  // cold
                                                } else {
                                                    u64 v104 = At<u64>((void*)v101, 0xB0);
                                                    u64 t34 = (u64)(v102 - v102);
                                                    u64 t35 = (u64)(v104 + t34);
                                                    m130 = t35;
                                                }
                                                m141 = m130;
                                            } else {
                                                u64 t36 = (u64)(v103 << 2);
                                                u64 m134;
                                                u64 l4 = v102;
                                                u64 l5 = t36;
                                                for (;;) {
                                                    u32 v105 = At<u32>((void*)l4, 0x0);
                                                    if (v105 == 0x7BC4824Bu) {
                                                        u64 t37 = (u64)(v102 + (v103 << 2));
                                                        if (l4 == t37) {
                                                            m134 = (u64)(u64)G_71013CE3C0;  // cold
                                                            break;
                                                        } else {
                                                            u64 v106 = At<u64>((void*)v101, 0xB0);
                                                            u64 t38 = (u64)(l4 - v102);
                                                            u64 t39 = (u64)(v106 + t38);
                                                            m134 = t39;
                                                            break;
                                                        }
                                                    } else {
                                                        u64 t40 = (u64)(l5 - 0x4ull);
                                                        if (l5 != 0x4ull) {
                                                            u64 nl4 = (u64)((u64)l4 + 0x4);
                                                            u64 nl5 = t40;
                                                            l4 = nl4;
                                                            l5 = nl5;
                                                            continue;
                                                        } else {
                                                            m134 = (u64)(u64)G_71013CE3C0;
                                                            break;
                                                        }
                                                    }
                                                }
                                                m141 = m134;
                                            }
                                            u32 v107 = At<u32>((void*)m141, 0x0);
                                            u32 m179;
                                            u32 m173;
                                            EntityBase* ent1 = FindTypedEntity((EntityWorld*)a1, v107, 0x7BC4824Bu);
                                            if (!ent1) {
                                                m173 = 0xFFFF;
                                            } else {
                                                u32 m167;
                                                u32 m161;
                                                u32 m155;
                                                u32 m150;
                                                u64 v108 = (u64)ent1;
                                                u32 v115 = (u32)At<u8>((void*)v108, 0x665);
                                                u32 m148;
                                                if (v115 != 0) {
                                                    m148 = 0xFFFF;
                                                } else {
                                                    u32 v116 = (u32)At<u8>((void*)v108, 0x666);
                                                    u32 m146;
                                                    if (v116 != 0) {
                                                        m146 = 0xFFFF;
                                                    } else {
                                                        u32 v117 = (u32)At<u8>((void*)v108, 0x667);
                                                        u32 m145;
                                                        if (v117 == 0) {
                                                            m145 = 0x12;
                                                        } else {
                                                            m145 = 0xFFFF;
                                                        }
                                                        m146 = m145;
                                                    }
                                                    m148 = m146;
                                                }
                                                m150 = m148;
                                                m155 = m150;
                                                m161 = m155;
                                                m167 = m161;
                                                m173 = m167;
                                            }
                                            m179 = m173;
                                            m186 = m179;
                                        }
                                        m193 = m186;
                                    }
                                    m200 = m193;
                                }
                                m207 = m200;
                            }
                            m214 = m207;
                        }
                        m221 = m214;
                    }
                    m228 = m221;
                }
                m235 = m228;
            }
            m242 = m235;
        }
        m249 = m242;
    }
    return m249;
}
