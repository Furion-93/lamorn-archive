// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "game/EntityLookup.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

struct Pair2 {
    u64 x, y;
};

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

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 Fn_71008219D0(void*, void*) __asm__("Fn_71008219D0");
Pair2 Fn_OwnerB49CE8_OnMsg(u64, void*, void*, f32, f32, f32, f32) __asm__("_ZN11OwnerB49CE85OnMsgEP11EntityWorldP9MsgB49CE8");
Result Fn_ResourceRegistry_FindB(u64, void*, f32, f32, f32, f32) __asm__("_ZN16ResourceRegistry5FindBERK10ResourceId");

struct Obj135FF10 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x9C];
    u32 mUnkD4;  // 0xD4
    u8 mPadD8[0x20];
    u32 mUnkF8;  // 0xF8
    u8 mPadFC[0x194];
    u32 mUnk290;  // 0x290
    u8 mPad294[0xC];
    u8 mUnk2A0;  // 0x2A0
    u8 mUnk2A1;  // 0x2A1
};

void Fn_710135FF10(Obj135FF10* self, u8* a1) __asm__("Fn_710135FF10");

// 0x710135FF10
void Fn_710135FF10(Obj135FF10* self, u8* a1) {
    alignas(16) u8 frame[0x10];
    u32 v0 = (u32)(s8)self->mUnk2A1;
    if ((s32)v0 < (s32)0x8u) {
        goto tail0;
    } else {
        u64 v1 = self->mUnk30;
        u32 v2 = self->mUnk290;
        u32 v3 = At<u32>((void*)v1, 0xD4);
        u32 t0 = (u32)(v3 + 0x1u);
        if (v2 != t0) {
            goto tail0;
        } else {
            u32 v4 = self->mUnkF8;
            self->mUnk2A0 = 0x0;
            EntityBase* ent0 = FindLiveEntity((EntityWorld*)a1, v4);
            if (!ent0) {
                goto tail0;
            } else {
                u64 v5 = (u64)ent0;
                u64 v8 = At<u64>((void*)v5, 0x0);
                u64 v9 = At<u64>((void*)v8, 0x10);
                Pair2 p0 = ((Pair2 (*)(u64, void*))v9)(v5, a1);
                u64 r0 = p0.x;
                u64 y0 = p0.y;
                if ((u32)r0 != 0x83CC17AAu) {
                    goto tail0;
                } else {
                    u32 v10 = At<u32>((void*)v5, 0x38);
                    if ((s32)v10 > (s32)0x0u) {
                        goto tail6;
                    } else {
                        u32 v11 = At<u32>((void*)v5, 0x3C);
                        if ((s32)v11 < (s32)0x1u) {
                            goto tail7;
                        } else {
                            goto tail6;
                        }
                        tail7:;
                        {
                            u32 v12 = self->mUnkD4;
                            u64 m20;
                            u64 m22;
                            if ((u32)(v12 + 0x1u) == 0) {
                                m20 = y0;  // warm 10
                                m22 = JUNK_X(2);  // warm 10
                                goto tail9;  // warm 10
                            } else {
                                u64 t5 = (u64)((u64)v12 & 0x1FFFFull);
                                u64 t7 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t5];
                                u64 v13 = At<u64>((void*)t7, 0x0);
                                if (v13 == 0) {
                                    m20 = y0;
                                    m22 = JUNK_X(2);
                                    goto tail9;
                                } else {
                                    u32 v14 = At<u32>((void*)v13, 0x18);
                                    if (v14 != v12) {
                                        m20 = y0;
                                        m22 = JUNK_X(2);
                                        goto tail9;
                                    } else {
                                        u32 v15 = (u32)At<u8>((void*)v13, 0x1C);
                                        u32 t8 = (u32)(v15 & 0x6u);
                                        if (t8 != 0x2u) {
                                            m20 = y0;
                                            m22 = JUNK_X(2);
                                            goto tail9;
                                        } else {
                                            u64 v16 = At<u64>((void*)v13, 0x0);
                                            u64 v17 = At<u64>((void*)v16, 0x10);
                                            Pair2 p1 = ((Pair2 (*)(u64))v17)(v13);
                                            u64 r1 = p1.x;
                                            u64 y1 = p1.y;
                                            if ((u32)r1 != 0xA17D5F1Fu) {
                                                m20 = y1;
                                                m22 = JUNK_X(2);
                                                goto tail9;
                                            } else {
                                                u32 v18 = At<u32>((void*)v13, 0xCC);
                                                u32 v19 = (u32)At<u8>((void*)v13, 0x115);
                                                u32 m17;
                                                u64 m14;
                                                u64 m16;
                                                if (v19 != 0) {
                                                    m17 = v18;
                                                    m14 = y1;
                                                    m16 = (u64)((u64)v13 + 0xCC);
                                                } else {
                                                    u32 t9 = (u32)(v18 - 0x1u);
                                                    At<u8>((void*)v13, 0x115) = 0x1;
                                                    u32 m11;
                                                    u64 m8;
                                                    u64 m10;
                                                    if (t9 >= 0x3u) {
                                                        u32 m4;
                                                        u64 m1;
                                                        u64 m3;
                                                        if (v18 != 0x4u) {
                                                            m4 = v18;
                                                            m1 = y1;
                                                            m3 = (u64)((u64)v13 + 0xCC);
                                                        } else {
                                                            At<u8>((void*)v13, 0x12C) = 0x1;
                                                            At<u32>((void*)v13, 0x11C) = 0x40A00000;
                                                            Pair2 p2 = Fn_OwnerB49CE8_OnMsg(v13, a1, (u8*)v13 + 0xCC, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
                                                            u64 r2 = p2.x;
                                                            u64 y2 = p2.y;
                                                            u32 v20 = At<u32>((void*)v13, 0xCC);
                                                            m4 = v20;
                                                            m1 = y2;
                                                            m3 = JUNK_X(2);
                                                        }
                                                        m11 = m4;
                                                        m8 = m1;
                                                        m10 = m3;
                                                    } else {
                                                        At<u8>((void*)v13, 0x114) = 0x1;
                                                        u64 v21 = At<u64>((void*)v13, 0x30);
                                                        f32 v22 = At<f32>((void*)v21, 0x88);
                                                        At<u32>((void*)v13, 0x11C) = 0x40A00000;
                                                        At<f32>((void*)v13, 0x118) = v22;
                                                        m11 = v18;
                                                        m8 = y1;
                                                        m10 = (u64)((u64)v13 + 0xCC);
                                                    }
                                                    m17 = m11;
                                                    m14 = m8;
                                                    m16 = m10;
                                                }
                                                u32 t10 = (u32)(m17 - 0x6u);
                                                if ((((u32)(t10 + 0x6u) < t10) && (u32)(t10 + 0x6u) != 0)) {
                                                    goto tail0;
                                                } else {
                                                    m20 = m14;
                                                    m22 = m16;
                                                    goto tail9;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            tail9:;
                            {
                                u64 t11 = (u64)(a1) + 0x6F0260ull;
                                u64 v23 = At<u64>((void*)t11, 0x0);
                                u64 v24 = At<u64>((void*)v23, 0x30);
                                u64 v25 = At<u64>((void*)v23, 0x38);
                                u64 v26 = (u64)Got_7101822E08;
                                u64 m38;
                                u64 m43;
                                if (v24 == v25) {
                                    goto tail15;
                                }
                                {
                                    u64 v27 = At<u64>((void*)v5, 0x30);
                                    u64 v28 = At<u64>((void*)v27, 0x8);
                                    u64 m28;
                                    u64 m31;
                                    u64 l0 = v24;
                                    for (;;) {
                                        u64 v29 = At<u64>((void*)l0, 0x10);
                                        u64 v30 = At<u64>((void*)v29, 0x10);
                                        if (v30 == v28) {
                                            u64 v31 = At<u64>((void*)v29, 0x18);
                                            u64 v32 = At<u64>((void*)v27, 0x10);
                                            if (v31 != v32) {
                                                goto tail16;
                                            } else {
                                                u64 v33 = At<u64>((void*)l0, 0x18);
                                                m28 = v33;
                                                m31 = v29;
                                                break;
                                            }
                                        } else {
                                            goto tail16;
                                        }
                                        tail16:;
                                        {
                                            u64 v34 = At<u64>((void*)l0, 0x8);
                                            if (v34 != v25) {
                                                l0 = v34;
                                                continue;
                                            } else {
                                                goto tail15;
                                            }
                                        }
                                    }
                                    m38 = m28;
                                    m43 = m31;
                                    goto tail18;
                                }
                                tail15:;
                                {
                                    m38 = v26;
                                    m43 = 0x0;
                                }
                                tail18:;
                                __atomic_add_fetch((u32*)((u8*)m38 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                u32 m48;
                                u32 t17 = __atomic_sub_fetch((u32*)((u8*)m38 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m48 = t17;
                                u64 m59;
                                if ((s32)m48 <= (s32)0x0u) {
                                    u64 v35 = At<u64>((void*)m38, 0x0);  // cold
                                    u64 v36 = At<u64>((void*)v35, 0x8);  // cold
                                    ((void (*)(u64))v36)(m38);  // cold
                                    if (m43 != 0) {  // cold
                                        goto tail0;  // cold
                                    } else {
                                        m59 = JUNK_X(2);  // cold
                                        goto tail19;  // cold
                                    }
                                } else {
                                    if (m43 == 0) {
                                        m59 = m22;  // cold
                                        goto tail19;  // cold
                                    } else {
                                        goto tail0;
                                    }
                                }
                                tail19:;
                                {
                                    return (void)Fn_71008219D0(self, a1);
                                    return;
                                }
                            }
                        }
                    }
                    tail6:;
                    {
                        u64 v37 = At<u64>((void*)v5, 0x30);
                        u64 v38 = At<u64>(a1, 0x6F0260);
                        new ((frame + 0x0)) Result(Fn_ResourceRegistry_FindB(v38, (u8*)v37 + 0x8, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3)));
                        u64 v39 = At<u64>(frame, 0x0);
                        if (v39 == 0) {
                            goto tail22;
                        } else {
                            u64 v40 = At<u64>(a1, 0x6F0260);
                            u32 v41 = At<u32>((void*)v39, 0xC);
                            u64 v42 = At<u64>((void*)v40, 0x0);
                            u32 v43 = At<u32>((void*)v42, 0xC);
                            if (v43 != v41) {
                                u32 v44 = At<u32>((void*)v39, 0x3DB4);
                                if (v44 > 0x3u) {
                                    goto tail22;
                                } else {
                                    if (v44 == 0x1u) {
                                        goto tail22;
                                    } else {
                                        ReleaseRefAt((u8*)frame + 0x8);
                                        goto tail0;
                                    }
                                }
                            } else {
                                goto tail22;
                            }
                        }
                        tail22:;
                        {
                            u64 v49 = At<u64>(frame, 0x8);
                            u32 m77;
                            u32 t25 = __atomic_sub_fetch((u32*)((u8*)v49 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m77 = t25;
                            u64 m82;
                            if ((s32)m77 <= (s32)0x0u) {
                                u64 v50 = At<u64>(frame, 0x8);  // cold
                                u64 v51 = At<u64>((void*)v50, 0x0);  // cold
                                u64 v52 = At<u64>((void*)v51, 0x8);  // cold
                                Pair2 p7 = ((Pair2 (*)(u64))v52)(v50);  // cold
                                u64 r7 = p7.x;  // cold
                                u64 y7 = p7.y;  // cold
                                m82 = y7;  // cold
                            } else {
                                m82 = JUNK_X(1);
                            }
                            u32 v53 = self->mUnkD4;
                            u64 m105;
                            u64 m107;
                            if ((u32)(v53 + 0x1u) == 0) {
                                m105 = m82;
                                m107 = JUNK_X(2);
                                goto tail26;
                            } else {
                                u64 t28 = (u64)((u64)v53 & 0x1FFFFull);
                                u64 t30 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t28];
                                u64 v54 = At<u64>((void*)t30, 0x0);
                                if (v54 == 0) {
                                    m105 = m82;
                                    m107 = JUNK_X(2);
                                    goto tail26;
                                } else {
                                    u32 v55 = At<u32>((void*)v54, 0x18);
                                    if (v55 != v53) {
                                        m105 = m82;
                                        m107 = JUNK_X(2);
                                        goto tail26;
                                    } else {
                                        u32 v56 = (u32)At<u8>((void*)v54, 0x1C);
                                        u32 t31 = (u32)(v56 & 0x6u);
                                        if (t31 != 0x2u) {
                                            m105 = m82;
                                            m107 = JUNK_X(2);
                                            goto tail26;
                                        } else {
                                            u64 v57 = At<u64>((void*)v54, 0x0);
                                            u64 v58 = At<u64>((void*)v57, 0x10);
                                            Pair2 p8 = ((Pair2 (*)(u64))v58)(v54);
                                            u64 r8 = p8.x;
                                            u64 y8 = p8.y;
                                            if ((u32)r8 != 0xA17D5F1Fu) {
                                                m105 = y8;
                                                m107 = JUNK_X(2);
                                                goto tail26;
                                            } else {
                                                u32 v59 = At<u32>((void*)v54, 0xCC);
                                                u32 v60 = (u32)At<u8>((void*)v54, 0x115);
                                                u32 m103;
                                                u64 m100;
                                                u64 m102;
                                                if (v60 != 0) {
                                                    m103 = v59;
                                                    m100 = y8;
                                                    m102 = (u64)((u64)v54 + 0xCC);
                                                } else {
                                                    u32 t32 = (u32)(v59 - 0x1u);
                                                    At<u8>((void*)v54, 0x115) = 0x1;
                                                    u32 m97;
                                                    u64 m94;
                                                    u64 m96;
                                                    if (t32 >= 0x3u) {
                                                        u32 m90;
                                                        u64 m87;
                                                        u64 m89;
                                                        if (v59 != 0x4u) {
                                                            m90 = v59;
                                                            m87 = y8;
                                                            m89 = (u64)((u64)v54 + 0xCC);
                                                        } else {
                                                            At<u8>((void*)v54, 0x12C) = 0x1;
                                                            At<u32>((void*)v54, 0x11C) = 0x40A00000;
                                                            Pair2 p9 = Fn_OwnerB49CE8_OnMsg(v54, a1, (u8*)v54 + 0xCC, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
                                                            u64 r9 = p9.x;
                                                            u64 y9 = p9.y;
                                                            u32 v61 = At<u32>((void*)v54, 0xCC);
                                                            m90 = v61;
                                                            m87 = y9;
                                                            m89 = JUNK_X(2);
                                                        }
                                                        m97 = m90;
                                                        m94 = m87;
                                                        m96 = m89;
                                                    } else {
                                                        At<u8>((void*)v54, 0x114) = 0x1;
                                                        u64 v62 = At<u64>((void*)v54, 0x30);
                                                        f32 v63 = At<f32>((void*)v62, 0x88);
                                                        At<u32>((void*)v54, 0x11C) = 0x40A00000;
                                                        At<f32>((void*)v54, 0x118) = v63;
                                                        m97 = v59;
                                                        m94 = y8;
                                                        m96 = (u64)((u64)v54 + 0xCC);
                                                    }
                                                    m103 = m97;
                                                    m100 = m94;
                                                    m102 = m96;
                                                }
                                                u32 t33 = (u32)(m103 - 0x6u);
                                                if ((((u32)(t33 + 0x6u) < t33) && (u32)(t33 + 0x6u) != 0)) {
                                                    goto tail0;
                                                } else {
                                                    m105 = m100;
                                                    m107 = m102;
                                                    goto tail26;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            tail26:;
                            {
                                u64 t34 = (u64)(a1) + 0x6F0260ull;
                                u64 v64 = At<u64>((void*)t34, 0x0);
                                u64 v65 = At<u64>((void*)v64, 0x30);
                                u64 v66 = At<u64>((void*)v64, 0x38);
                                u64 v67 = (u64)Got_7101822E08;
                                u64 m123;
                                u64 m128;
                                if (v65 == v66) {
                                    goto tail32;
                                }
                                {
                                    u64 v68 = At<u64>((void*)v5, 0x30);
                                    u64 v69 = At<u64>((void*)v68, 0x8);
                                    u64 m113;
                                    u64 m116;
                                    u64 l1 = v65;
                                    for (;;) {
                                        u64 v70 = At<u64>((void*)l1, 0x10);
                                        u64 v71 = At<u64>((void*)v70, 0x10);
                                        if (v71 == v69) {
                                            u64 v72 = At<u64>((void*)v70, 0x18);
                                            u64 v73 = At<u64>((void*)v68, 0x10);
                                            if (v72 != v73) {
                                                goto tail33;
                                            } else {
                                                u64 v74 = At<u64>((void*)l1, 0x18);
                                                m113 = v74;
                                                m116 = v70;
                                                break;
                                            }
                                        } else {
                                            goto tail33;
                                        }
                                        tail33:;
                                        {
                                            u64 v75 = At<u64>((void*)l1, 0x8);
                                            if (v75 != v66) {
                                                l1 = v75;
                                                continue;
                                            } else {
                                                goto tail32;
                                            }
                                        }
                                    }
                                    m123 = m113;
                                    m128 = m116;
                                    goto tail35;
                                }
                                tail32:;
                                {
                                    m123 = v67;
                                    m128 = 0x0;
                                }
                                tail35:;
                                __atomic_add_fetch((u32*)((u8*)m123 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                u32 m133;
                                u32 t40 = __atomic_sub_fetch((u32*)((u8*)m123 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m133 = t40;
                                u64 m144;
                                if ((s32)m133 <= (s32)0x0u) {
                                    u64 v76 = At<u64>((void*)m123, 0x0);  // cold
                                    u64 v77 = At<u64>((void*)v76, 0x8);  // cold
                                    ((void (*)(u64))v77)(m123);  // cold
                                    if (m128 != 0) {  // cold
                                        goto tail0;  // cold
                                    } else {
                                        m144 = JUNK_X(2);  // cold
                                        goto tail36;  // cold
                                    }
                                } else {
                                    if (m128 == 0) {
                                        m144 = m107;  // cold
                                        goto tail36;  // cold
                                    } else {
                                        goto tail0;
                                    }
                                }
                                tail36:;
                                {
                                    return (void)Fn_71008219D0(self, a1);
                                    return;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    tail0:;
    {
        return;
    }
}
