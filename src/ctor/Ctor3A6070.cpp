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
u64 Fn_71003A6480(void*, void*, u32, u64) __asm__("Fn_71003A6480");
u64 Fn_710057828C(u64) __asm__("Fn_710057828C");
u64 Fn_7100860700(u64) __asm__("Fn_7100860700");

struct Obj3A6070 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x50];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x2C];
    u8 mUnkBC;  // 0xBC
    u8 mPadBD[0x1];
    u8 mUnkBE;  // 0xBE
};

u32 Get3A6070(Obj3A6070* self, u8* a1, u8* a2, u8* a3, u64 a4);

// 0x71003A6070
u32 Get3A6070(Obj3A6070* self, u8* a1, u8* a2, u8* a3, u64 a4) {
    u64 v0 = At<u64>(a2, 0x20);
    u32 v1 = (u32)self->mUnkBE;
    void* m18;
    if (v1 != 0) {
        u64 r0 = Fn_71003A6480(a1, self, 0x15C8258F, v0);
        if ((((u32)r0 >> 0) & 1) == 0) {
            u64 r1 = Fn_71003A6480(a1, self, 0xF0F8BB56, v0);
            if ((((u32)r1 >> 0) & 1) == 0) {
                m18 = a1;  // cold
                goto tail0;  // cold
            } else {
                u64 v2 = self->mUnk20;
                u32 v3 = At<u32>((void*)v2, 0x1B8);
                if ((u32)(v3 + 0x1u) == 0) {
                    goto tail1;
                } else {
                    u32 v4 = At<u32>((void*)v0, 0x18);
                    EntityBase* ent0 = FindLiveEntity((EntityWorld*)a1, v4);
                    if (!ent0) {
                        m18 = a1;
                        goto tail0;
                    } else {
                        u64 v5 = (u64)ent0;
                        u64 v8 = At<u64>((void*)v5, 0x20);
                        if (v8 == 0) {
                            m18 = a1;
                            goto tail0;
                        } else {
                            u32 v9 = At<u32>((void*)v8, 0x1B8);
                            if ((u32)(v9 + 0x1u) == 0) {
                                goto tail1;
                            } else {
                                u64 l0 = v2;
                                for (;;) {
                                    cont0:;
                                    u32 v10 = At<u32>((void*)l0, 0x1B8);
                                    if ((u32)(v10 + 0x1u) == 0) {
                                        goto tail3;
                                    } else {
                                        u64 l1 = v8;
                                        for (;;) {
                                            u32 v11 = At<u32>((void*)l1, 0x1B8);
                                            if ((u32)(v11 + 0x1u) == 0) {
                                                u64 t4 = (u64)((u64)v10 & 0x1FFFFull);
                                                u64 t6 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t4];
                                                u64 v12 = At<u64>((void*)t6, 0x0);
                                                if (v12 == 0) {
                                                    goto tail3;
                                                } else {
                                                    u32 v13 = At<u32>((void*)v12, 0x18);
                                                    if (v13 != v10) {
                                                        goto tail3;
                                                    } else {
                                                        u32 v14 = (u32)At<u8>((void*)v12, 0x1C);
                                                        u32 t7 = (u32)(v14 & 0x6u);
                                                        if (t7 != 0x2u) {
                                                            goto tail3;
                                                        } else {
                                                            u64 v15 = At<u64>((void*)v12, 0x20);
                                                            if (v15 != 0) {
                                                                l0 = v15;
                                                                goto cont0;
                                                            } else {
                                                                goto tail3;
                                                            }
                                                        }
                                                    }
                                                }
                                            } else {
                                                u64 v16 = At<u64>((void*)l0, 0x1A8);
                                                u64 v17 = At<u64>((void*)l1, 0x1A8);
                                                if (v16 == v17) {
                                                    u64 v18 = At<u64>((void*)l0, 0x1B0);
                                                    u64 v19 = At<u64>((void*)l1, 0x1B0);
                                                    if (v18 == v19) {
                                                        if (v10 != v11) {
                                                            m18 = a1;
                                                            goto tail0;
                                                        } else {
                                                            u32 v20 = (u32)At<u16>((void*)l0, 0x1BC);
                                                            u32 v21 = (u32)At<u16>((void*)l1, 0x1BC);
                                                            if (v20 == v21) {
                                                                goto tail1;
                                                            } else {
                                                                m18 = a1;
                                                                goto tail0;
                                                            }
                                                        }
                                                    } else {
                                                        goto tail10;
                                                    }
                                                } else {
                                                    goto tail10;
                                                }
                                                tail10:;
                                                {
                                                    u64 t8 = (u64)((u64)v11 & 0x1FFFFull);
                                                    u64 t10 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t8];
                                                    u64 v22 = At<u64>((void*)t10, 0x0);
                                                    if (v22 == 0) {
                                                        u64 t11 = (u64)((u64)v10 & 0x1FFFFull);
                                                        u64 t13 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t11];
                                                        u64 v23 = At<u64>((void*)t13, 0x0);
                                                        if (v23 == 0) {
                                                            goto tail3;
                                                        } else {
                                                            u32 v24 = At<u32>((void*)v23, 0x18);
                                                            if (v24 != v10) {
                                                                goto tail3;
                                                            } else {
                                                                u32 v25 = (u32)At<u8>((void*)v23, 0x1C);
                                                                u32 t14 = (u32)(v25 & 0x6u);
                                                                if (t14 != 0x2u) {
                                                                    goto tail3;
                                                                } else {
                                                                    u64 v26 = At<u64>((void*)v23, 0x20);
                                                                    if (v26 != 0) {
                                                                        l0 = v26;
                                                                        goto cont0;
                                                                    } else {
                                                                        goto tail3;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    } else {
                                                        u32 v27 = At<u32>((void*)v22, 0x18);
                                                        if (v27 != v11) {
                                                            u64 t15 = (u64)((u64)v10 & 0x1FFFFull);
                                                            u64 t17 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t15];
                                                            u64 v28 = At<u64>((void*)t17, 0x0);
                                                            if (v28 == 0) {
                                                                goto tail3;
                                                            } else {
                                                                u32 v29 = At<u32>((void*)v28, 0x18);
                                                                if (v29 != v10) {
                                                                    goto tail3;
                                                                } else {
                                                                    u32 v30 = (u32)At<u8>((void*)v28, 0x1C);
                                                                    u32 t18 = (u32)(v30 & 0x6u);
                                                                    if (t18 != 0x2u) {
                                                                        goto tail3;
                                                                    } else {
                                                                        u64 v31 = At<u64>((void*)v28, 0x20);
                                                                        if (v31 != 0) {
                                                                            l0 = v31;
                                                                            goto cont0;
                                                                        } else {
                                                                            goto tail3;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        } else {
                                                            u32 v32 = (u32)At<u8>((void*)v22, 0x1C);
                                                            u32 t19 = (u32)(v32 & 0x6u);
                                                            if (t19 != 0x2u) {
                                                                u64 t20 = (u64)((u64)v10 & 0x1FFFFull);
                                                                u64 t22 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t20];
                                                                u64 v33 = At<u64>((void*)t22, 0x0);
                                                                if (v33 == 0) {
                                                                    goto tail3;
                                                                } else {
                                                                    u32 v34 = At<u32>((void*)v33, 0x18);
                                                                    if (v34 != v10) {
                                                                        goto tail3;
                                                                    } else {
                                                                        u32 v35 = (u32)At<u8>((void*)v33, 0x1C);
                                                                        u32 t23 = (u32)(v35 & 0x6u);
                                                                        if (t23 != 0x2u) {
                                                                            goto tail3;
                                                                        } else {
                                                                            u64 v36 = At<u64>((void*)v33, 0x20);
                                                                            if (v36 != 0) {
                                                                                l0 = v36;
                                                                                goto cont0;
                                                                            } else {
                                                                                goto tail3;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            } else {
                                                                u64 v37 = At<u64>((void*)v22, 0x20);
                                                                if (v37 != 0) {
                                                                    l1 = v37;
                                                                    continue;
                                                                } else {
                                                                    u64 t24 = (u64)((u64)v10 & 0x1FFFFull);
                                                                    u64 t26 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t24];
                                                                    u64 v38 = At<u64>((void*)t26, 0x0);
                                                                    if (v38 == 0) {
                                                                        goto tail3;
                                                                    } else {
                                                                        u32 v39 = At<u32>((void*)v38, 0x18);
                                                                        if (v39 != v10) {
                                                                            goto tail3;
                                                                        } else {
                                                                            u32 v40 = (u32)At<u8>((void*)v38, 0x1C);
                                                                            u32 t27 = (u32)(v40 & 0x6u);
                                                                            if (t27 != 0x2u) {
                                                                                goto tail3;
                                                                            } else {
                                                                                u64 v41 = At<u64>((void*)v38, 0x20);
                                                                                if (v41 != 0) {
                                                                                    l0 = v41;
                                                                                    goto cont0;
                                                                                } else {
                                                                                    goto tail3;
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                tail3:;
                {
                    return 0xFFFFFFFF;
                }
            }
        } else {
            goto tail1;
        }
        tail1:;
        {
            return 0xFFFFFFFF;
        }
    } else {
        m18 = a1;
        goto tail0;
    }
    tail0:;
    {
        u64 v42 = self->mUnk30;
        u32 v43 = (u32)At<u8>((void*)v42, 0x1A);
        u64 m25;
        if (v43 != 0) {
            u64 v44 = At<u64>((void*)m18, 0x6F0260);
            u64 r2 = Fn_7100860700(v44);
            u64 v45 = self->mUnk20;
            u64 r3 = Fn_710057828C(v45);
            if ((u32)r2 != (u32)r3) {
                goto tail18;
            } else {
                u64 v46 = self->mUnk30;
                m25 = v46;
                goto tail17;
            }
            tail18:;
            {
                return 0xFFFFFFFF;
            }
        } else {
            m25 = v42;
            goto tail17;
        }
        tail17:;
        {
            u32 v47 = (u32)At<u8>((void*)m25, 0x1C);
            void* m38;
            if (v47 != 0) {
                u32 v48 = At<u32>(a3, 0x0);
                if (v48 != 0x1344B4AAu) {
                    u64 v49 = At<u64>(a2, 0x0);
                    u64 v50 = At<u64>((void*)v49, 0xD0);
                    u64 r4 = ((u64 (*)(void*, void*))v50)(a2, a3);
                    if ((((u32)r4 >> 0) & 1) == 0) {
                        goto tail22;
                    } else {
                        m38 = a3;
                        goto tail21;
                    }
                } else {
                    goto tail22;
                }
                tail22:;
                {
                    u64 r5 = Fn_71003A6480(m18, self, 0xE8DBCCC3, v0);
                    if ((((u32)r5 >> 0) & 1) == 0) {
                        goto tail25;
                    } else {
                        m38 = a3;
                        goto tail21;
                    }
                    tail25:;
                    {
                        return 0xFFFFFFFF;
                    }
                }
            } else {
                m38 = a3;
                goto tail21;
            }
            tail21:;
            {
                u32 v51 = At<u32>((void*)m38, 0x0);
                if (v51 != 0x1344B4AAu) {
                    u64 v52 = At<u64>(a2, 0x0);
                    u64 v53 = At<u64>((void*)v52, 0xD0);
                    u64 r6 = ((u64 (*)(void*, void*))v53)(a2, m38);
                    u32 m60;
                    if ((((u32)r6 >> 0) & 1) == 0) {
                        m60 = 0xFFFFFFFF;
                        goto tail29;
                    } else {
                        u64 v54 = self->mUnk30;
                        u32 v55 = (u32)At<u8>((void*)v54, 0x1B);
                        if (v55 != 0) {
                            goto tail28;
                        } else {
                            u64 v56 = At<u64>((void*)m18, 0x6F0298);
                            u64 v57 = At<u64>((void*)v56, 0x8);
                            u32 v58 = At<u32>((void*)v57, 0x8);
                            u64 t28 = (u64)((u64)v58 & 0x1FFFFull);
                            u64 t30 = (u64)&((Elem10*)((u8*)m18 + 0x570160))[t28];
                            u64 v59 = At<u64>((void*)t30, 0x0);
                            u32 v60 = At<u32>((void*)v0, 0x18);
                            u32 v61 = At<u32>((void*)v59, 0x31C);
                            u32 m54;
                            if (v61 == v60) {
                                goto tail31;
                            }
                            {
                                u32 m46;
                                if ((u32)(v61 + 0x1u) == 0) {
                                    goto tail32;
                                } else {
                                    u64 t31 = (u64)((u64)v61 & 0x1FFFFull);
                                    u64 t33 = (u64)&((Elem10*)((u8*)m18 + 0x570160))[t31];
                                    u64 v62 = At<u64>((void*)t33, 0x0);
                                    if (v62 == 0) {
                                        goto tail32;
                                    } else {
                                        u32 v63 = At<u32>((void*)v62, 0x18);
                                        if (v63 != v61) {
                                            goto tail32;
                                        } else {
                                            u32 v64 = (u32)At<u8>((void*)v62, 0x1C);
                                            u32 t34 = (u32)(v64 & 0x6u);
                                            if (t34 != 0x2u) {
                                                goto tail32;
                                            } else {
                                                u64 v65 = At<u64>((void*)v62, 0x20);
                                                void* m39;
                                                if (v65 != 0) {
                                                    m39 = (u8*)v65 + 0x18;
                                                } else {
                                                    m39 = G_71013CE3C0;
                                                }
                                                if ((u32)(v60 + 0x1u) == 0) {
                                                    goto tail32;
                                                } else {
                                                    u32 v66 = At<u32>((void*)m39, 0x0);
                                                    if ((u32)(v66 + 0x1u) == 0) {
                                                        goto tail32;
                                                    } else {
                                                        u64 t35 = (u64)((u64)v60 & 0x1FFFFull);
                                                        u64 t37 = (u64)&((Elem10*)((u8*)m18 + 0x570160))[t35];
                                                        u64 v67 = At<u64>((void*)t37, 0x0);
                                                        if (v67 == 0) {
                                                            goto tail32;
                                                        } else {
                                                            u32 v68 = At<u32>((void*)v67, 0x18);
                                                            if (v68 != v60) {
                                                                goto tail32;
                                                            } else {
                                                                u32 v69 = (u32)At<u8>((void*)v67, 0x1C);
                                                                u32 t38 = (u32)(v69 & 0x6u);
                                                                if (t38 != 0x2u) {
                                                                    goto tail32;
                                                                } else {
                                                                    u64 v70 = At<u64>((void*)v67, 0x20);
                                                                    void* m40;
                                                                    if (v70 != 0) {
                                                                        m40 = (u8*)v70 + 0x18;
                                                                    } else {
                                                                        m40 = G_71013CE3C0;
                                                                    }
                                                                    u32 v71 = At<u32>((void*)m40, 0x0);
                                                                    if (v66 == v71) {
                                                                        goto tail31;
                                                                    } else {
                                                                        goto tail32;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                tail32:;
                                {
                                    u64 v72 = At<u64>((void*)v57, 0x188);
                                    u64 m45;
                                    if (v72 != 0) {
                                        m45 = (u64)(u64)(u8*)v72 + 0x18;
                                    } else {
                                        u64 v73 = At<u64>((void*)v57, 0x190);
                                        u64 t39 = (u64)((v73 == 0x0ull) ? (u64)(u64)((u8*)v57 + 0x8) : (u64)(u64)((u8*)v73 + 0x18));
                                        m45 = t39;
                                    }
                                    u32 v74 = At<u32>((void*)m45, 0x0);
                                    u32 t40 = (u32)((v60 == v74) ? 1 : 0);
                                    u32 t41 = (u32)(t40 << 1);
                                    m46 = t41;
                                }
                                m54 = m46;
                                goto tail42;
                            }
                            tail31:;
                            {
                                m54 = 0x1;
                            }
                            tail42:;
                            m60 = m54;
                            goto tail29;
                        }
                    }
                    tail29:;
                    {
                        return (u64)m60;
                    }
                } else {
                    goto tail28;
                }
                tail28:;
                {
                    u32 v75 = (u32)self->mUnkBC;
                    if (v75 != 0) {
                        u64 r7 = Fn_71003A6480(m18, self, 0xE8DBCCC3, v0);
                        if ((((u32)r7 >> 0) & 1) == 0) {
                            goto tail45;
                        } else {
                            goto tail46;
                        }
                        tail46:;
                        {
                            return 0x0;
                        }
                    } else {
                        goto tail45;
                    }
                    tail45:;
                    {
                        u64 v76 = self->mUnk88;
                        if (v76 == 0) {
                            return v76;
                        } else {
                            u64 v77 = At<u64>((void*)v76, 0x0);
                            u64 v78 = At<u64>((void*)v77, 0x28);
                            return ((u32 (*)(u64, void*, void*, u64, u64))v78)(v76, m18, a2, (u64)(u32)a4, v78);
                        }
                    }
                }
            }
        }
    }
}
