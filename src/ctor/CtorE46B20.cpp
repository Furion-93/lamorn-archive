// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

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

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013A7A9E[] __asm__("g_71013A7A9E");  // "temp:"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BF994[] __asm__("g_71013BF994");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 Fn_71002FCC60(void*) __asm__("Fn_71002FCC60");
void Fn_710030D160(void*, u64) __asm__("Fn_710030D160");
u64 Fn_71008B3290(void*) __asm__("Fn_71008B3290");
void Fn_71008D9B28(void*, u64) __asm__("Fn_71008D9B28");
Result Fn_7100AC2220(void*, void*, u64) __asm__("Fn_7100AC2220");
Pair2 Fn_7100E46078(void*) __asm__("Fn_7100E46078");
u64 Fn_7100E460B0(u64) __asm__("Fn_7100E460B0");
void Fn_7100E460B8(void*, void*) __asm__("Fn_7100E460B8");
void Fn_7100E468F0(void*, u64, u64, u64, u64, void*, u64) __asm__("Fn_7100E468F0");
void Fn_7100E46A08(u64) __asm__("Fn_7100E46A08");
void Fn_7100E472A4(void*, u64) __asm__("Fn_7100E472A4");
void Fn_7100E47360(void*, u64) __asm__("Fn_7100E47360");
Result Fn_7100E47420() __asm__("Fn_7100E47420");
void Fn_7100E47494(u64, void*) __asm__("Fn_7100E47494");
void Fn_7100E474F8(u64, void*) __asm__("Fn_7100E474F8");
u64 Fn_7100E47970(u64, u64, void*) __asm__("Fn_7100E47970");
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
void Fn_AppendString4BA644(void*, void*) __asm__("_Z18AppendString4BA644R6StringRKS_");
void Fn_CopyMemory(u64, void*, u64) __asm__("_Z10CopyMemoryPvPKvm");
void Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_InitE47560(u64, u64, void*) __asm__("_Z10InitE47560P9ObjE47560mmf");
Result Fn_MakeString(void*) __asm__("_Z10MakeStringPKc");
void Fn_String_aSERKS_(void*, u64) __asm__("_ZN6StringaSERKS_");

struct ObjE46B20 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u8 mPad50[0x8];
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u32 mUnk68;  // 0x68
    u32 mUnk6C;  // 0x6C
    u64 mUnk70;  // 0x70
    u32 mUnk78;  // 0x78
    u8 mPad7C[0x4];
    u64 mUnk80;  // 0x80
    u8 mPad88[0x14];
    u8 mUnk9C;  // 0x9C
};

void InitE46B20(ObjE46B20* self, u8* a1);

// 0x7100E46B20
void InitE46B20(ObjE46B20* self, u8* a1) {
    alignas(16) u8 frame[0x1C0];
    u32 v0 = (u32)self->mUnk9C;
    u64 m162;
    if (v0 == 0) {
        u64 r0 = Fn_7100E460B0((u64)(u64)a1);
        Fn_710030D160((frame + 0x128), r0);
        u64 r2 = Fn_7100E460B0((u64)(u64)a1);
        Fn_String_aSERKS_((u8*)self + 0x8, r2);
        At<u64>(frame, 0x118) = 0x0;
        At<u64>(frame, 0x120) = 0x0;
        Fn_7100E460B8(a1, (frame + 0x118));
        Pair2 p5 = Fn_7100E46078((u8*)a1 + 0x8);
        u64 r5 = p5.x;
        u64 y5 = p5.y;
        u64 v1 = At<u64>(frame, 0x120);
        u64 v2 = (u64)(s32)At<u32>(frame, 0x118);
        At<u64>(frame, 0x48) = 0x0;
        u64 t0 = (u64)(v1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x3Cu);
        u64 t1 = (u64)(r5 + y5 * 0x14ull);
        u64 m10;
        u64 m9;
        u64 m8;
        u64 l0 = v2;
        u64 l1 = t0;
        u64 l2 = 0x0;
        u64 l3 = 0x0;
        u64 l4 = 0x0;
        for (;;) {
            u64 v3 = At<u64>(frame, 0x120);
            if (l1 == v3) {
                m10 = l4;
                m9 = l3;
                m8 = l2;
                break;
            } else {
                u64 v4 = At<u64>((void*)l1, -0x10);
                u64 t2 = (u64)(v4 >> 20);
                u64 v5 = self->mUnk60;
                u64 t3 = (u64)(v4 + l4);
                u64 m4;
                u64 m5;
                u64 m2;
                u64 m3;
                if ((t2 <= 0x8ull) ? t3 <= v5 : 0) {
                    u64 v6 = At<u64>((void*)l1, -0x20);
                    u64 v7 = At<u64>((void*)l1, -0x38);
                    At<u64>(frame, 0x48) = v6;
                    At<u64>(frame, 0x50) = v7;
                    u64 v8 = At<u64>((void*)l1, -0x30);
                    At<u64>(frame, 0x58) = v8;
                    u64 r6 = Fn_7100E47970(r5, t1, (frame + 0x50));
                    u64 m1;
                    if (r6 == 0) {
                        m1 = 0x0;
                    } else {
                        u64 m0;
                        if (t1 == r6) {
                            m0 = 0x0;
                        } else {
                            u64 v9 = At<u64>(a1, 0x88);
                            u32 v10 = At<u32>((void*)r6, 0x10);
                            u64 t4 = (u64)((u8*)v9) + (u64)v10;
                            u32 v11 = At<u32>((void*)t4, 0x0);
                            m0 = (u64)v11;
                        }
                        m1 = m0;
                    }
                    u64 v12 = self->mUnk60;
                    u64 t5 = (u64)(l2 + m1);
                    m4 = t3;
                    m5 = v12;
                    m2 = t5;
                    m3 = (u64)((u64)l3 + 0x1);
                } else {
                    m4 = l4;
                    m5 = v5;
                    m2 = l2;
                    m3 = l3;
                }
                u64 t6 = (u64)(m4 + v4);
                if (t6 < m5) {
                    u64 nl0 = t6;
                    u64 nl1 = (u64)((u64)l1 - 0x3C);
                    u64 nl2 = m2;
                    u64 nl3 = m3;
                    u64 nl4 = m4;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    l4 = nl4;
                    continue;
                } else {
                    m10 = m4;
                    m9 = m3;
                    m8 = m2;
                    break;
                }
            }
        }
        self->mUnk58 = m10;
        u64 t7 = (u64)(((unsigned __int128)(u64)m10 * (unsigned __int128)(u64)0xE38E38E38E38E38Full) >> 64);
        At<void*>(frame, 0x40) = (u8*)self + 0x68;
        u64 t8 = (u64)(t7 >> 23);
        u64 t9 = (u64)(m10 - t8 * 0x900000ull);
        u64 t10 = (u64)((t9 != 0x0ull) ? t8 + 1 : t8);
        Fn_7100E472A4((u8*)self + 0x68, t10);
        u64 v13 = (u64)(s32)self->mUnk68;
        if (!((u32)v13 == 0)) {
            u64 v14 = self->mUnk70;
            u64 t11 = (u64)(v13 << 7);
            u8* l6 = (u8*)(v14);
            u8* e5 = (u8*)((u64)(l6 + (t11)));
            for (;;) {
                Fn_7100E46A08((u64)l6);
                u8* nl6 = l6 + 0x80;
                if (nl6 != e5) {
                    l6 = nl6;
                    continue;
                } else {
                    break;
                }
            }
        }
        u32 v15 = self->mUnk6C;
        self->mUnk68 = 0x0;
        if (!((s32)v15 < (s32)0x1u)) {
            At<void*>(frame, 0x20) = (u8*)self + 0x78;
            Fn_7100E47360((u8*)self + 0x78, m9);
            At<u64>(frame, 0x110) = 0x0;
            At<void*>(frame, 0x100) = G_71013BF994;
            At<u64>(frame, 0x108) = 0x0;
            u64 v16 = self->mUnk30;
            if (v16 == 0) {
                goto tail0;
            }
            {
                u64 v17 = self->mUnk20;
                u64 t13 = (u64)(-v16);
                u64 t14 = (u64)(v16 + v17);
                u64 t15 = (u64)(t14 - 0x1ull);
                u64 l7 = 0x0;
                for (;;) {
                    u64 t16 = (u64)((u8*)t15) + l7;
                    u32 v18 = (u32)At<u8>((void*)t16, 0x0);
                    if (v18 == 0x2Fu) {
                        if (l7 == 0x1ull) {
                            goto tail0;
                        } else {
                            u64 t17 = (u64)(-v16);
                            u32 m54;
                            if (t17 == l7) {
                                goto tail0;
                            } else {
                                new ((frame + 0xE8)) Result(Fn_MakeString(G_71013A7A9E));
                                u64 v19 = self->mUnk30;
                                u64 m27;
                                if (v19 == 0) {
                                    goto tail3;
                                }
                                {
                                    u64 v20 = self->mUnk20;
                                    u64 t18 = (u64)(v20 + v19);
                                    u64 t19 = (u64)(t18 - 0x1ull);
                                    u64 m26;
                                    u64 l8 = 0x0;
                                    for (;;) {
                                        u64 t20 = (u64)((u8*)t19) + l8;
                                        u32 v21 = (u32)At<u8>((void*)t20, 0x0);
                                        if (v21 == 0x2Fu) {
                                            if (l8 != 0x1ull) {
                                                u64 t21 = (u64)(v19 + l8);
                                                u64 t22 = (u64)(t21 - 0x1ull);
                                                m26 = t22;
                                                break;
                                            } else {
                                                goto tail3;
                                            }
                                        } else {
                                            if ((u64)(v19 + (u64)((u64)l8 - 0x1)) != 0) {
                                                l8 = (u64)((u64)l8 - 0x1);
                                                continue;
                                            } else {
                                                goto tail3;
                                            }
                                        }
                                    }
                                    m27 = m26;
                                    goto tail4;
                                }
                                tail3:;
                                {
                                    m27 = 0xFFFFFFFFFFFFFFFF;
                                }
                                tail4:;
                                new ((frame + 0xD0)) Result(Fn_7100AC2220((u8*)self + 0x20, (u8*)m27 + 0x1, 0xFFFFFFFFFFFFFFFF));
                                u64 v22 = At<u64>(frame, 0xE8);
                                u64 v23 = At<u64>(frame, 0xF0);
                                At<u64>(frame, 0x50) = v22;
                                At<u64>(frame, 0x58) = v23;
                                u64 v24 = At<u64>(frame, 0xF8);
                                At<u64>(frame, 0x60) = v24;
                                if (v23 != 0) {
                                    for (;;) {
                                        u32 t23 = __atomic_load_n((u32*)((u8*)v23 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t24 = (u32)(t23 + 0x1u);
                                        u32 t25 = t23;
                                        u32 t26 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v23 + 0x8), &t25, t24, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t26 != 0) {
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                                Fn_AppendString4BA644((frame + 0x50), (frame + 0xD0));
                                Fn_String_aSERKS_((frame + 0x100), (u64)(u64)(frame + 0x50));
                                u64 v25 = At<u64>(frame, 0x58);
                                if (v25 != 0) {
                                    u32 m34;
                                    for (;;) {
                                        u32 t27 = __atomic_load_n((u32*)((u8*)v25 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t28 = (u32)(t27 - 0x1u);
                                        u32 t29 = t27;
                                        u32 t30 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v25 + 0x8), &t29, t28, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t30 != 0) {
                                            continue;
                                        } else {
                                            m34 = (u32)(t27 != 0x1u);
                                            break;
                                        }
                                    }
                                    if (!(m34 != 0)) {
                                        u64 v26 = At<u64>(frame, 0x58);
                                        Fn_Free(v26);
                                    }
                                }
                                u64 v27 = At<u64>(frame, 0xD8);
                                if (v27 != 0) {
                                    u32 m41;
                                    for (;;) {
                                        u32 t31 = __atomic_load_n((u32*)((u8*)v27 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t32 = (u32)(t31 - 0x1u);
                                        u32 t33 = t31;
                                        u32 t34 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v27 + 0x8), &t33, t32, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t34 != 0) {
                                            continue;
                                        } else {
                                            m41 = (u32)(t31 != 0x1u);
                                            break;
                                        }
                                    }
                                    if (!(m41 != 0)) {
                                        u64 v28 = At<u64>(frame, 0xD8);
                                        Fn_Free(v28);
                                    }
                                }
                                u64 v29 = At<u64>(frame, 0xF0);
                                if (v29 == 0) {
                                    break;
                                } else {
                                    u32 m53;
                                    for (;;) {
                                        u32 t35 = __atomic_load_n((u32*)((u8*)v29 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t36 = (u32)(t35 - 0x1u);
                                        u32 t37 = t35;
                                        u32 t38 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v29 + 0x8), &t37, t36, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t38 != 0) {
                                            continue;
                                        } else {
                                            m53 = (u32)(t35 != 0x1u);
                                            break;
                                        }
                                    }
                                    m54 = (u32)(m53 != 0);
                                    goto tail2;
                                }
                            }
                            tail2:;
                            {
                                if (m54 != 0) {
                                    break;
                                } else {
                                    u64 v30 = At<u64>(frame, 0xF0);
                                    Fn_Free(v30);
                                    break;
                                }
                            }
                        }
                    } else {
                        if (t13 != (u64)((u64)l7 - 0x1)) {
                            l7 = (u64)((u64)l7 - 0x1);
                            continue;
                        } else {
                            goto tail0;
                        }
                    }
                }
                goto tail6;
            }
            tail0:;
            {
                new ((frame + 0xE8)) Result(Fn_MakeString(G_71013A7A9E));
                u64 v31 = At<u64>(frame, 0xE8);
                u64 v32 = At<u64>(frame, 0xF0);
                At<u64>(frame, 0x50) = v31;
                At<u64>(frame, 0x58) = v32;
                u64 v33 = At<u64>(frame, 0xF8);
                At<u64>(frame, 0x60) = v33;
                if (v32 != 0) {
                    for (;;) {
                        u32 t39 = __atomic_load_n((u32*)((u8*)v32 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t40 = (u32)(t39 + 0x1u);
                        u32 t41 = t39;
                        u32 t42 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v32 + 0x8), &t41, t40, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t42 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                Fn_AppendString4BA644((frame + 0x50), (u8*)self + 0x20);
                Fn_String_aSERKS_((frame + 0x100), (u64)(u64)(frame + 0x50));
                u64 v34 = At<u64>(frame, 0x58);
                if (v34 != 0) {
                    u32 m64;
                    for (;;) {
                        u32 t43 = __atomic_load_n((u32*)((u8*)v34 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t44 = (u32)(t43 - 0x1u);
                        u32 t45 = t43;
                        u32 t46 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v34 + 0x8), &t45, t44, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t46 != 0) {
                            continue;
                        } else {
                            m64 = (u32)(t43 != 0x1u);
                            break;
                        }
                    }
                    if (!(m64 != 0)) {
                        u64 v35 = At<u64>(frame, 0x58);
                        Fn_Free(v35);
                    }
                }
                u64 v36 = At<u64>(frame, 0xF0);
                if (v36 != 0) {
                    u32 m71;
                    for (;;) {
                        u32 t47 = __atomic_load_n((u32*)((u8*)v36 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t48 = (u32)(t47 - 0x1u);
                        u32 t49 = t47;
                        u32 t50 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v36 + 0x8), &t49, t48, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t50 != 0) {
                            continue;
                        } else {
                            m71 = (u32)(t47 != 0x1u);
                            break;
                        }
                    }
                    if (!(m71 != 0)) {
                        u64 v37 = At<u64>(frame, 0xF0);
                        Fn_Free(v37);
                    }
                }
            }
            tail6:;
            new ((frame + 0x50)) Result(Fn_7100E47420());
            u64 v38 = At<u64>(frame, 0x50);
            u64 v39 = self->mUnk38;
            if (!(v39 == v38)) {
                u64 v40 = self->mUnk40;
                u32 m79;
                for (;;) {
                    u32 t51 = __atomic_load_n((u32*)((u8*)v40 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t52 = (u32)(t51 - 0x1u);
                    u32 t53 = t51;
                    u32 t54 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v40 + 0x8), &t53, t52, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t54 != 0) {
                        continue;
                    } else {
                        m79 = t52;
                        break;
                    }
                }
                if (!((s32)m79 > (s32)0x0u)) {
                    u64 v41 = self->mUnk40;
                    u64 v42 = At<u64>((void*)v41, 0x0);
                    u64 v43 = At<u64>((void*)v42, 0x8);
                    ((void (*)(u64))v43)(v41);
                }
                u64 v44 = At<u64>(frame, 0x50);
                u64 v45 = At<u64>(frame, 0x58);
                u64 v46 = (u64)Got_7101822E08;
                self->mUnk38 = v44;
                self->mUnk40 = v45;
                At<u64>(frame, 0x50) = 0x0;
                At<u64>(frame, 0x58) = v46;
                for (;;) {
                    u32 t55 = __atomic_load_n((u32*)((u8*)v46 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t56 = (u32)(t55 + 0x1u);
                    u32 t57 = t55;
                    u32 t58 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v46 + 0x8), &t57, t56, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t58 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
            }
            u64 v47 = At<u64>(frame, 0x58);
            u32 m85;
            for (;;) {
                u32 t59 = __atomic_load_n((u32*)((u8*)v47 + 0x8), __ATOMIC_ACQUIRE);
                u32 t60 = (u32)(t59 - 0x1u);
                u32 t61 = t59;
                u32 t62 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v47 + 0x8), &t61, t60, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t62 != 0) {
                    continue;
                } else {
                    m85 = t60;
                    break;
                }
            }
            At<u64>(frame, 0x28) = t1;
            At<u64>(frame, 0x30) = r5;
            if (!((s32)m85 > (s32)0x0u)) {
                u64 v48 = At<u64>(frame, 0x58);
                u64 v49 = At<u64>((void*)v48, 0x0);
                u64 v50 = At<u64>((void*)v49, 0x8);
                ((void (*)(u64))v50)(v48);
            }
            u64 r25 = Fn_AllocTagged(m8, 0x1, 0x1, 0x8, G_71013B3A56, G_710139F555);
            Fn_71008D9B28((u8*)self + 0x48, r25);
            u64 v51 = (u64)(s32)At<u32>(frame, 0x118);
            if (!((u32)v51 == 0)) {
                u64 v52 = At<u64>(frame, 0x120);
                u64 v53 = At<u64>(frame, 0x48);
                u64 t63 = (u64)((u64)(u64)((frame + 0x50)) | 0x4ull);
                u64 v54 = self->mUnk48;
                At<u64>(frame, 0x8) = t63;
                At<void*>(frame, 0x10) = (u8*)self + 0x38;
                u64 t64 = (u64)(v51 << 6);
                u64 t65 = (u64)(t64 - (v51 << 2));
                At<void*>(frame, 0x18) = a1;
                u64 l9 = v53;
                u64 l10 = (u64)((u64)self + 0x38);
                u64 l11 = v54;
                u64 l12 = (u64)((u64)v52 + 0x1C);
                u64 l13 = 0x0;
                u64 l14 = 0x0;
                u64 l15 = t65;
                u64 l16 = v53;
                u64 l17 = (u64)(u64)a1;
                for (;;) {
                    u64 v55 = At<u64>((void*)l12, 0x0);
                    u64 v56 = At<u64>((void*)l12, 0x10);
                    if (v55 >= l9) {
                        u64 t66 = (u64)(v55 - l16);
                        u64 t67 = (u64)(t66 + v56);
                        u64 t68 = (u64)(v56 >> 21);
                        u64 t69 = (u64)(t67 >> 21);
                        if ((t68 <= 0x8ull) ? t69 > 0x8ull : 1) {
                            goto tail8;
                        } else {
                            u64 v57 = self->mUnk58;
                            u64 t70 = (u64)(t67 + l14);
                            u64 m97;
                            u64 m98;
                            u64 m99;
                            u64 m100;
                            u64 m101;
                            if (t70 <= v57) {
                                At<u64>(frame, 0x38) = l14;
                                u64 v58 = At<u64>((void*)l12, -0x18);
                                u64 v59 = At<u64>(frame, 0x28);
                                u64 v60 = At<u64>(frame, 0x30);
                                At<u64>(frame, 0xE8) = v58;
                                u64 v61 = At<u64>((void*)l12, -0x10);
                                At<u64>(frame, 0xF0) = v61;
                                u64 r27 = Fn_7100E47970(v60, v59, (frame + 0xE8));
                                u64 m89;
                                u64 m88;
                                u64 m90;
                                if (r27 == 0) {
                                    goto tail10;
                                }
                                {
                                    if (v59 == r27) {
                                        goto tail10;
                                    }
                                    u64 v62 = At<u64>((void*)l17, 0x88);
                                    u32 v63 = At<u32>((void*)r27, 0x10);
                                    u64 t71 = (u64)(v62 + (u64)v63);
                                    u32 v64 = At<u32>((void*)t71, 0x0);
                                    u64 t72 = (u64)(l11 + (u64)v64);
                                    Fn_CopyMemory(l11, (u8*)t71 + 0x4, (u64)v64);
                                    m89 = (u64)v64;
                                    m88 = l11;
                                    m90 = t72;
                                    goto tail11;
                                }
                                tail10:;
                                {
                                    m89 = 0x0;
                                    m88 = 0x0;
                                    m90 = l11;
                                }
                                tail11:;
                                u32 v65 = At<u32>((void*)l12, -0x1C);
                                At<u32>(frame, 0x50) = v65;
                                u64 v66 = At<u64>(frame, 0x8);
                                u64 v67 = At<u64>(frame, 0x20);
                                u64 v68 = At<u64>(frame, 0x38);
                                u64 v69 = At<u64>((void*)l12, -0x18);
                                At<u64>((void*)v66, 0x0) = v69;
                                u64 v70 = At<u64>((void*)l12, -0x10);
                                At<u64>((void*)v66, 0x8) = v70;
                                u64 v71 = At<u64>((void*)l12, 0x0);
                                At<u64>(frame, 0x68) = v71;
                                u64 v72 = At<u64>((void*)l12, 0x10);
                                At<u64>(frame, 0x70) = v72;
                                u64 v73 = At<u64>((void*)l12, 0x8);
                                At<u64>(frame, 0x78) = v73;
                                u64 v74 = At<u64>((void*)l12, 0x18);
                                At<u64>(frame, 0x90) = m89;
                                At<u64>(frame, 0x80) = v74;
                                At<u64>(frame, 0x88) = m88;
                                Fn_7100E47494(v67, (frame + 0x50));
                                u64 v75 = At<u64>(frame, 0x10);
                                u64 v76 = At<u64>(frame, 0x18);
                                u64 v77 = At<u64>(frame, 0x48);
                                m97 = v77;
                                m98 = v75;
                                m99 = m90;
                                m100 = v68;
                                m101 = v76;
                                goto tail9;
                            } else {
                                goto tail8;
                            }
                            tail9:;
                            {
                                u64 t73 = (u64)(l15 - 0x3Cull);
                                if (l15 != 0x3Cull) {
                                    u64 nl9 = m97;
                                    u64 nl10 = m98;
                                    u64 nl11 = m99;
                                    u64 nl12 = (u64)((u64)l12 + 0x3C);
                                    u64 nl13 = t67;
                                    u64 nl14 = m100;
                                    u64 nl15 = t73;
                                    u64 nl17 = m101;
                                    l9 = nl9;
                                    l10 = nl10;
                                    l11 = nl11;
                                    l12 = nl12;
                                    l13 = nl13;
                                    l14 = nl14;
                                    l15 = nl15;
                                    l17 = nl17;
                                    continue;
                                } else {
                                    if (t67 == 0) {
                                        break;
                                    } else {
                                        u64 r30 = Fn_7100E460B0(m101);
                                        Fn_7100E468F0((frame + 0x50), l16, t67, m98, r30, (frame + 0x100), m100);
                                        u64 v78 = At<u64>(frame, 0x40);
                                        Fn_7100E474F8(v78, (frame + 0x50));
                                        Fn_7100E46A08((u64)(u64)(frame + 0x50));
                                        break;
                                    }
                                }
                            }
                        }
                        tail8:;
                        {
                            u64 m108;
                            u64 m110;
                            u64 m111;
                            u64 m112;
                            if (l13 == 0) {
                                goto tail7;
                            } else {
                                u64 r34 = Fn_7100E460B0(l17);
                                Fn_7100E468F0((frame + 0x50), l16, l13, l10, r34, (frame + 0x100), l14);
                                u64 v79 = At<u64>(frame, 0x40);
                                Fn_7100E474F8(v79, (frame + 0x50));
                                Fn_7100E46A08((u64)(u64)(frame + 0x50));
                                u64 r38 = Fn_71008B3290((frame + 0x128));
                                u64 r39 = Fn_71008B3290((frame + 0x128));
                                u32 v80 = self->mUnk68;
                                u32 v81 = self->mUnk6C;
                                if ((s32)v81 <= (s32)v80) {
                                    break;
                                } else {
                                    u64 t74 = (u64)(l13 + (u64)(s32)(u32)r38);
                                    u32 t75 = (u32)(-(u32)r39);
                                    u64 t76 = (u64)(s32)t75;
                                    u64 t77 = (u64)(t74 - 0x1ull);
                                    u64 t78 = (u64)(t77 & t76);
                                    u64 t79 = (u64)(t78 + l14);
                                    u64 v82 = At<u64>((void*)l12, 0x10);
                                    u64 t80 = (u64)(v82 >> 20);
                                    u64 m103;
                                    u64 m104;
                                    if (t80 > 0x8ull) {
                                        m103 = 0x0;
                                        m104 = l16;
                                    } else {
                                        u64 v83 = self->mUnk58;
                                        u64 t81 = (u64)(v82 + t79);
                                        u64 v84 = At<u64>((void*)l12, 0x0);
                                        u64 t82 = (u64)((t81 > v83) ? 0x0ull : v82);
                                        u64 t83 = (u64)((t81 > v83) ? l16 : v84);
                                        m103 = t82;
                                        m104 = t83;
                                    }
                                    u64 v85 = At<u64>(frame, 0x48);
                                    m108 = v85;
                                    m110 = m103;
                                    m111 = t79;
                                    m112 = m104;
                                    goto tail14;
                                }
                            }
                            tail14:;
                            {
                                u64 t84 = (u64)(l15 - 0x3Cull);
                                if (l15 != 0x3Cull) {
                                    u64 nl9 = m108;
                                    u64 nl12 = (u64)((u64)l12 + 0x3C);
                                    u64 nl13 = m110;
                                    u64 nl14 = m111;
                                    u64 nl15 = t84;
                                    u64 nl16 = m112;
                                    l9 = nl9;
                                    l12 = nl12;
                                    l13 = nl13;
                                    l14 = nl14;
                                    l15 = nl15;
                                    l16 = nl16;
                                    continue;
                                } else {
                                    if (m110 == 0) {
                                        break;
                                    } else {
                                        u64 r40 = Fn_7100E460B0(l17);
                                        Fn_7100E468F0((frame + 0x50), m112, m110, l10, r40, (frame + 0x100), m111);
                                        u64 v86 = At<u64>(frame, 0x40);
                                        Fn_7100E474F8(v86, (frame + 0x50));
                                        Fn_7100E46A08((u64)(u64)(frame + 0x50));
                                        break;
                                    }
                                }
                            }
                        }
                    } else {
                        goto tail7;
                    }
                    tail7:;
                    {
                        u64 t85 = (u64)(v56 + v55);
                        u64 t86 = (u64)(l15 - 0x3Cull);
                        if (l15 != 0x3Cull) {
                            u64 nl12 = (u64)((u64)l12 + 0x3C);
                            u64 nl15 = t86;
                            u64 nl16 = t85;
                            l12 = nl12;
                            l15 = nl15;
                            l16 = nl16;
                            continue;
                        } else {
                            if (l13 == 0) {
                                break;
                            } else {
                                u64 r44 = Fn_7100E460B0(l17);
                                Fn_7100E468F0((frame + 0x50), t85, l13, l10, r44, (frame + 0x100), l14);
                                u64 v87 = At<u64>(frame, 0x40);
                                Fn_7100E474F8(v87, (frame + 0x50));
                                Fn_7100E46A08((u64)(u64)(frame + 0x50));
                                break;
                            }
                        }
                    }
                }
            }
            u64 v88 = self->mUnk80;
            u64 v89 = (u64)(s32)self->mUnk78;
            u64 t87 = (u64)(v88 + (u64)(s64)(s32)(u32)v89 * (u64)(s64)(s32)0x48u);
            Fn_InitE47560(v88, t87, (frame + 0x50));
            u64 v90 = At<u64>(frame, 0x108);
            if (v90 != 0) {
                u32 m133;
                for (;;) {
                    u32 t88 = __atomic_load_n((u32*)((u8*)v90 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t89 = (u32)(t88 - 0x1u);
                    u32 t90 = t88;
                    u32 t91 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v90 + 0x8), &t90, t89, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t91 != 0) {
                        continue;
                    } else {
                        m133 = (u32)(t88 != 0x1u);
                        break;
                    }
                }
                if (!(m133 != 0)) {
                    u64 v91 = At<u64>(frame, 0x108);
                    Fn_Free(v91);
                }
            }
        }
        u64 v92 = At<u64>(frame, 0x120);
        self->mUnk9C = 0x1;
        Fn_Free(v92);
        u64 r51 = Fn_71002FCC60((frame + 0x128));
        m162 = r51;
    } else {
        m162 = (u64)(u64)self;
    }

}
