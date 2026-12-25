// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BF994[] __asm__("g_71013BF994");
extern u8 G_71017B00C0[] __asm__("g_71017B00C0");  // " \\o"
void Fn_710018B4E0(void*, u64, u64, u64) __asm__("Fn_710018B4E0");
u64 Fn_Free(u64, u64, u64, u64) __asm__("_Z4FreePv");
Result Fn_Init18B9B4(void*, u64) __asm__("_Z10Init18B9B4P9Obj18B9B4Ph");
u64 Fn_NotifyActive18B3F4(void*, u64) __asm__("_Z18NotifyActive18B3F4P11Owner18B3F4b");
void Fn_fn_71003070E4(void*, void*) __asm__("fn_71003070E4");

struct Obj18AE34 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0xA3];
    u64 mUnkC0;  // 0xC0
    u8 mPadC8[0x10];
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    u32 mUnkE8;  // 0xE8
    u8 mPadEC[0x20F];
    u8 mUnk2FB;  // 0x2FB
    u8 mPad2FC[0x18];
    u8 mUnk314;  // 0x314
    u8 mPad315[0x23];
    u64 mUnk338;  // 0x338
    u8 mUnk340;  // 0x340
};

void Fn_710018AE34(Obj18AE34* self, u64 a1, u8* a2, u8* a3, f32 f0) __asm__("Fn_710018AE34");

// 0x710018AE34
void Fn_710018AE34(Obj18AE34* self, u64 a1, u8* a2, u8* a3, f32 f0) {
    alignas(16) u8 frame[0x30];
    u64 v0 = self->mUnkE0;
    u64 v1 = At<u64>(a2, 0x10);
    u32 m11;
    if (v0 == v1) {
        u32 m9;
        if (v0 == 0) {
            m9 = 0x1;
        } else {
            u64 v2 = At<u64>(self, 0xD0);
            u64 v3 = At<u64>(a2, 0x0);
            u32 m6;
            if (v2 == v3) {
                m6 = 0x1;
            } else {
                u32 m3;
                u64 l0 = v3;
                u64 l1 = (u64)((u64)v0 - 0x1);
                u64 l2 = v2;
                for (;;) {
                    u32 v4 = (u32)At<u8>((void*)l2, 0x0);
                    u64 t0 = (u64)(l1 - 0x1ull);
                    u32 v5 = (u32)At<u8>((void*)l0, 0x0);
                    u32 t1 = (u32)((l1 >= 0x1ull) ? 1 : 0);
                    u32 t2 = (u32)((v4 == v5) ? 1 : 0);
                    if (v4 != v5) {
                        m3 = t2;
                        break;
                    } else {
                        if (((t1 >> 0) & 1) != 0) {
                            u64 nl0 = (u64)((u64)l0 + 0x1);
                            u64 nl1 = t0;
                            u64 nl2 = (u64)((u64)l2 + 0x1);
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            continue;
                        } else {
                            m3 = t2;
                            break;
                        }
                    }
                }
                m6 = m3;
            }
            m9 = m6;
        }
        m11 = m9;
    } else {
        m11 = 0x0;
    }
    u32 v6 = At<u32>(a3, 0x0);
    u64 v7 = (u64)(s32)self->mUnkE8;
    u32 m30;
    f32 m29;
    if ((u32)v7 != v6) {
        m30 = 0x0;
        m29 = f0;
    } else {
        u64 t3 = (u64)((u64)((u64)self + 0xF0) + (v7 << 6));
        u64 m28;
        f32 m26;
        if ((u32)v7 != 0) {
            f32 v8 = At<f32>(G_71013BEEAC, 0);
            u64 m25;
            u64 l3 = (u64)((u64)a3 + 0x8);
            u64 l4 = (u64)((u64)self + 0xF0);
            for (;;) {
                u32 v9 = (u32)At<u8>((void*)l4, 0x8);
                u32 v10 = (u32)At<u8>((void*)l3, 0x8);
                if ((v9 != 0x0u) ? v10 == 0x0u : 1) {
                    u32 t4 = (u32)((v10 != 0x0u) ? 1 : 0);
                    u32 t5 = (u32)((v9 != 0x0u) ? 1 : 0);
                    u32 t6 = (u32)(t5 ^ t4);
                    if (((t6 >> 0) & 1) == 0) {
                        goto tail0;
                    } else {
                        m25 = l4;
                        break;
                    }
                } else {
                    u32 v11 = At<u32>((void*)l4, 0x0);
                    u32 v12 = At<u32>((void*)l3, 0x0);
                    if (v11 != v12) {
                        m25 = l4;
                        break;
                    } else {
                        u32 v13 = At<u32>((void*)l4, 0x4);
                        u32 v14 = At<u32>((void*)l3, 0x4);
                        if (v13 != v14) {
                            m25 = l4;
                            break;
                        } else {
                            goto tail0;
                        }
                    }
                }
                tail0:;
                {
                    u32 v15 = (u32)At<u8>((void*)l4, 0x1C);
                    u32 v16 = (u32)At<u8>((void*)l3, 0x1C);
                    if (v15 == 0) {
                        goto tail2;
                    } else {
                        if (v16 != 0) {
                            f32 v17 = At<f32>((void*)l4, 0xC);
                            f32 v18 = At<f32>((void*)l3, 0xC);
                            f32 t7 = __builtin_fabsf(v17 - v18);
                            if (!(t7 < v8)) {
                                m25 = l4;
                                break;
                            } else {
                                u32 v19 = At<u32>((void*)l4, 0x10);
                                u32 v20 = At<u32>((void*)l3, 0x10);
                                if (v19 != v20) {
                                    m25 = l4;
                                    break;
                                } else {
                                    u32 v21 = At<u32>((void*)l4, 0x14);
                                    u32 v22 = At<u32>((void*)l3, 0x14);
                                    if (v21 != v22) {
                                        m25 = l4;
                                        break;
                                    } else {
                                        u32 v23 = At<u32>((void*)l4, 0x18);
                                        u32 v24 = At<u32>((void*)l3, 0x18);
                                        if (v23 == v24) {
                                            goto tail3;
                                        } else {
                                            m25 = l4;
                                            break;
                                        }
                                    }
                                }
                            }
                        } else {
                            goto tail2;
                        }
                        tail3:;
                        {
                            u32 v25 = (u32)At<u8>((void*)l4, 0x38);
                            u32 v26 = (u32)At<u8>((void*)l3, 0x38);
                            if (v25 == 0) {
                                goto tail5;
                            } else {
                                if (v26 != 0) {
                                    u64 v27 = At<u64>((void*)l4, 0x30);
                                    u64 v28 = At<u64>((void*)l3, 0x30);
                                    if (v27 != v28) {
                                        m25 = l4;
                                        break;
                                    } else {
                                        u64 v29 = At<u64>((void*)l4, 0x20);
                                        u8* e5 = (u8*)((u64)((u8*)v29 + (v27)));
                                        if ((u8*)v29 == e5) {
                                            goto tail6;
                                        } else {
                                            u64 v30 = At<u64>((void*)l3, 0x20);
                                            if (v29 == v30) {
                                                goto tail6;
                                            } else {
                                                u8* l6 = (u8*)(v29);
                                                u64 l7 = v30;
                                                for (;;) {
                                                    u32 v31 = (u32)At<u8>(l6, 0x0);
                                                    u32 v32 = (u32)At<u8>((void*)l7, 0x0);
                                                    if (v31 != v32) {
                                                        m25 = l4;
                                                        goto brk1;
                                                    } else {
                                                        u8* nl6 = l6 + 0x1;
                                                        if (nl6 != e5) {
                                                            u64 nl7 = (u64)((u64)l7 + 0x1);
                                                            l6 = nl6;
                                                            l7 = nl7;
                                                            continue;
                                                        } else {
                                                            goto tail6;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    goto tail5;
                                }
                                tail6:;
                                {
                                    if ((u64)((u64)l4 + 0x40) != t3) {
                                        u64 nl3 = (u64)((u64)l3 + 0x40);
                                        u64 nl4 = (u64)((u64)l4 + 0x40);
                                        l3 = nl3;
                                        l4 = nl4;
                                        continue;
                                    } else {
                                        m25 = t3;
                                        break;
                                    }
                                }
                            }
                            tail5:;
                            {
                                u32 t9 = (u32)((v26 != 0x0u) ? 1 : 0);
                                u32 t10 = (u32)((v25 != 0x0u) ? 1 : 0);
                                u32 t11 = (u32)(t10 ^ t9);
                                if (((t11 >> 0) & 1) != 0) {
                                    m25 = l4;
                                    break;
                                } else {
                                    if ((u64)((u64)l4 + 0x40) != t3) {
                                        u64 nl3 = (u64)((u64)l3 + 0x40);
                                        u64 nl4 = (u64)((u64)l4 + 0x40);
                                        l3 = nl3;
                                        l4 = nl4;
                                        continue;
                                    } else {
                                        m25 = t3;
                                        break;
                                    }
                                }
                            }
                        }
                    }
                    tail2:;
                    {
                        u32 t12 = (u32)((v16 != 0x0u) ? 1 : 0);
                        u32 t13 = (u32)((v15 != 0x0u) ? 1 : 0);
                        u32 t14 = (u32)(t13 ^ t12);
                        if (((t14 >> 0) & 1) != 0) {
                            m25 = l4;
                            break;
                        } else {
                            u32 v33 = (u32)At<u8>((void*)l4, 0x38);
                            u32 v34 = (u32)At<u8>((void*)l3, 0x38);
                            if (v33 == 0) {
                                goto tail12;
                            } else {
                                if (v34 != 0) {
                                    u64 v35 = At<u64>((void*)l4, 0x30);
                                    u64 v36 = At<u64>((void*)l3, 0x30);
                                    if (v35 != v36) {
                                        m25 = l4;
                                        break;
                                    } else {
                                        u64 v37 = At<u64>((void*)l4, 0x20);
                                        u8* e8 = (u8*)((u64)((u8*)v37 + (v35)));
                                        if ((u8*)v37 == e8) {
                                            goto tail13;
                                        } else {
                                            u64 v38 = At<u64>((void*)l3, 0x20);
                                            if (v37 == v38) {
                                                goto tail13;
                                            } else {
                                                u8* l9 = (u8*)(v37);
                                                u64 l10 = v38;
                                                for (;;) {
                                                    u32 v39 = (u32)At<u8>(l9, 0x0);
                                                    u32 v40 = (u32)At<u8>((void*)l10, 0x0);
                                                    if (v39 != v40) {
                                                        m25 = l4;
                                                        goto brk1;
                                                    } else {
                                                        u8* nl9 = l9 + 0x1;
                                                        if (nl9 != e8) {
                                                            u64 nl10 = (u64)((u64)l10 + 0x1);
                                                            l9 = nl9;
                                                            l10 = nl10;
                                                            continue;
                                                        } else {
                                                            goto tail13;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    goto tail12;
                                }
                                tail13:;
                                {
                                    if ((u64)((u64)l4 + 0x40) != t3) {
                                        u64 nl3 = (u64)((u64)l3 + 0x40);
                                        u64 nl4 = (u64)((u64)l4 + 0x40);
                                        l3 = nl3;
                                        l4 = nl4;
                                        continue;
                                    } else {
                                        m25 = t3;
                                        break;
                                    }
                                }
                            }
                            tail12:;
                            {
                                u32 t16 = (u32)((v34 != 0x0u) ? 1 : 0);
                                u32 t17 = (u32)((v33 != 0x0u) ? 1 : 0);
                                u32 t18 = (u32)(t17 ^ t16);
                                if (((t18 >> 0) & 1) != 0) {
                                    m25 = l4;
                                    break;
                                } else {
                                    if ((u64)((u64)l4 + 0x40) != t3) {
                                        u64 nl3 = (u64)((u64)l3 + 0x40);
                                        u64 nl4 = (u64)((u64)l4 + 0x40);
                                        l3 = nl3;
                                        l4 = nl4;
                                        continue;
                                    } else {
                                        m25 = t3;
                                        break;
                                    }
                                }
                            }
                        }
                    }
                }
            }
            brk1:;
            m28 = m25;
            m26 = v8;
        } else {
            m28 = (u64)((u64)self + 0xF0);
            m26 = f0;
        }
        u32 t19 = (u32)((m28 == t3) ? 1 : 0);
        m30 = t19;
        m29 = m26;
    }
    u64 v41 = self->mUnkC0;
    u64 m34;
    if (v41 == 0) {
        m34 = v41;
        goto tail18;
    }
    {
        u64 v42 = At<u64>((void*)v41, 0x0);
        u32 t20 = (u32)(m11 & m30);
        u32 t21 = (u32)((v42 != 0x0ull) ? 1 : 0);
        if (t20 != 0x1u) {
            m34 = (u64)t21;
            goto tail18;
        }
        if (!(v42 != 0)) {
            m34 = (u64)t21;
            goto tail18;
        }
        goto tail20;
    }
    tail18:;
    {
        u32 m58;
        u64 m57;
        u64 m61;
        if (((m11 >> 0) & 1) == 0) {
            u64 v43 = self->mUnkD8;
            u32 m48;
            u64 m47;
            u64 m49;
            if (v43 != 0) {
                u32 m37;
                u32 t22 = __atomic_fetch_sub((u32*)((u8*)v43 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m37 = (u32)(t22 != 0x1u);
                u32 m42;
                u64 m41;
                u64 m43;
                if (m37 != 0) {
                    m42 = m30;
                    m41 = a1;
                    m43 = m34;
                } else {
                    u64 v44 = self->mUnkD8;
                    At<u64>(frame, 0x8) = a1;
                    Fn_Free(v44, 0x0, 0x0, 0x0);
                    u64 v45 = At<u64>(frame, 0x8);
                    m42 = m30;
                    m41 = v45;
                    m43 = (u64)(u32)m34;
                }
                m48 = m42;
                m47 = m41;
                m49 = m43;
            } else {
                m48 = m30;
                m47 = a1;
                m49 = m34;
            }
            At<void*>(self, 0xD0) = G_71013BF994;
            self->mUnkD8 = 0x0;
            self->mUnkE0 = 0x0;
            u64 v46 = At<u64>(a2, 0x8);
            self->mUnkD8 = v46;
            u64 v47 = At<u64>(a2, 0x0);
            At<u64>(self, 0xD0) = v47;
            u64 v48 = At<u64>(a2, 0x10);
            self->mUnkE0 = v48;
            if (!(v46 == 0)) {
                __atomic_add_fetch((u32*)((u8*)v46 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            }
            m58 = m48;
            m57 = m47;
            m61 = m49;
        } else {
            m58 = m30;
            m57 = a1;
            m61 = m34;
        }
        u32 t30 = (u32)(((u64)((u64)self + 0xE8) != (u64)(u64)a3) ? m58 : 0x0u + 1);
        u64 m97;
        u64 m92;
        u64 m95;
        if (((t30 >> 0) & 1) == 0) {
            u32 v49 = self->mUnkE8;
            u64 m77;
            u64 m78;
            u64 m79;
            u64 m75;
            if ((s32)v49 >= (s32)0x1u) {
                u64 m73;
                u64 l12 = m57;
                u64 l13 = 0x0;
                u64 l14 = (u64)(u64)a3;
                u64 l15 = (u64)((u64)self + 0xF0);
                u64 l16 = m61;
                for (;;) {
                    u64 t31 = (u64)(l15 + (l13 << 6));
                    u32 v50 = (u32)At<u8>((void*)t31, 0x38);
                    u64 m70;
                    if (v50 != 0) {
                        u64 v51 = At<u64>((void*)t31, 0x28);
                        u64 m68;
                        if (v51 == 0) {
                            m68 = l16;
                        } else {
                            At<u32>(frame, 0x8) = (u32)l16;
                            u32 m64;
                            u32 t32 = __atomic_fetch_sub((u32*)((u8*)v51 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m64 = (u32)(t32 != 0x1u);
                            u32 v52 = At<u32>(frame, 0x8);
                            u32 m66;
                            if (m64 != 0) {
                                m66 = v52;
                            } else {
                                u64 v53 = At<u64>((void*)t31, 0x28);
                                Fn_Free(v53, l12, JUNK_X(2), l14);
                                u32 v54 = At<u32>(frame, 0x8);
                                m66 = v54;
                            }
                            m68 = (u64)m66;
                        }
                        m70 = m68;
                    } else {
                        m70 = l16;
                    }
                    u64 v55 = (u64)(s32)self->mUnkE8;
                    if ((s64)(u64)((u64)l13 + 0x1) >= (s64)v55) {
                        m73 = m70;
                        break;
                    } else {
                        u64 nl13 = (u64)((u64)l13 + 0x1);
                        u64 nl16 = m70;
                        l13 = nl13;
                        l16 = nl16;
                        continue;
                    }
                }
                m77 = l14;
                m78 = l15;
                m79 = m73;
                m75 = l12;
            } else {
                m77 = (u64)(u64)a3;
                m78 = (u64)((u64)self + 0xF0);
                m79 = m61;
                m75 = m57;
            }
            u64 v56 = (u64)(s32)At<u32>((void*)m77, 0x0);
            u32 m90;
            if ((u32)v56 == 0) {
                m90 = 0x0;
            } else {
                u64 t36 = (u64)((u64)((u64)m77 + 0x8) + (v56 << 6));
                u64 l17 = (u64)((u64)m77 + 0x8);
                u64 l18 = m78;
                for (;;) {
                    u32 v57 = (u32)At<u8>((void*)l17, 0x8);
                    At<u8>((void*)l18, 0x8) = (u8)v57;
                    u32 v58 = (u32)At<u8>((void*)l17, 0x8);
                    if (!(v58 == 0)) {
                        u64 v59 = At<u64>((void*)l17, 0x0);
                        At<u64>((void*)l18, 0x0) = v59;
                    }
                    u32 v60 = (u32)At<u8>((void*)l17, 0x1C);
                    At<u8>((void*)l18, 0x1C) = (u8)v60;
                    u32 v61 = (u32)At<u8>((void*)l17, 0x1C);
                    if (v61 != 0) {
                        u64 v62 = At<u64>((void*)l17, 0xC);
                        u64 v63 = At<u64>((void*)l17, 0x14);
                        At<u64>((void*)l18, 0x14) = v63;
                        At<u64>((void*)l18, 0xC) = v62;
                    }
                    u32 v64 = (u32)At<u8>((void*)l17, 0x38);
                    At<u8>((void*)l18, 0x38) = (u8)v64;
                    u32 v65 = (u32)At<u8>((void*)l17, 0x38);
                    if (v65 != 0) {
                        u64 v66 = At<u64>((void*)l17, 0x20);
                        At<u64>((void*)l18, 0x20) = v66;
                        u64 v67 = At<u64>((void*)l17, 0x28);
                        At<u64>((void*)l18, 0x28) = v67;
                        u64 v68 = At<u64>((void*)l17, 0x30);
                        At<u64>((void*)l18, 0x30) = v68;
                        if (!(v67 == 0)) {
                            __atomic_add_fetch((u32*)((u8*)v67 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        }
                    }
                    if ((u64)((u64)l17 + 0x40) != t36) {
                        u64 nl17 = (u64)((u64)l17 + 0x40);
                        u64 nl18 = (u64)((u64)l18 + 0x40);
                        l17 = nl17;
                        l18 = nl18;
                        continue;
                    } else {
                        break;
                    }
                }
                u32 v69 = At<u32>((void*)m77, 0x0);
                m90 = v69;
            }
            self->mUnkE8 = m90;
            m97 = m79;
            m92 = m75;
            m95 = m77;
        } else {
            m97 = m61;
            m92 = m57;
            m95 = (u64)(u64)a3;
        }
        u32 v70 = (u32)self->mUnk2FB;
        if (((v70 >> 3) & 1) != 0) {
            self->mUnk340 = 0x0;
            self->mUnk338 = 0x0;
        }
        if ((((u32)m97 >> 0) & 1) != 0) {
            u64 v71 = self->mUnkC0;
            u64 v72 = At<u64>((void*)v71, 0x0);
            new ((frame + 0x10)) Result(Fn_Init18B9B4(self, m92));
            u32 v73 = At<u32>(frame, 0x18);
            u32 v74 = At<u32>((void*)v72, 0xA8);
            u32 m106;
            if (v74 != v73) {
                goto tail21;
            }
            {
                u32 m105;
                if ((s32)v74 < (s32)0x1u) {
                    m105 = v73;
                } else {
                    u64 l19 = 0x0;
                    u64 l20 = 0x0;
                    for (;;) {
                        u64 v75 = At<u64>((void*)v72, 0xB0);
                        u64 t41 = (u64)((u8*)v75) + l19;
                        u64 v76 = At<u64>((void*)t41, 0x0);
                        if (v76 == 0) {
                            goto tail21;
                        } else {
                            u64 v77 = At<u64>(frame, 0x20);
                            u64 t42 = (u64)((u8*)v77) + l19;
                            u64 v78 = At<u64>((void*)t42, 0x0);
                            if (v78 == 0) {
                                goto tail21;
                            } else {
                                u64 v79 = At<u64>((void*)v76, 0x0);
                                u64 v80 = At<u64>((void*)v79, 0x28);
                                u64 r3 = ((u64 (*)(u64, u64))v80)(v76, v78);
                                if ((((u32)r3 >> 0) & 1) == 0) {
                                    goto tail21;
                                } else {
                                    u64 v81 = (u64)(s32)At<u32>((void*)v72, 0xA8);
                                    if ((s64)(u64)((u64)l20 + 0x1) < (s64)v81) {
                                        u64 nl19 = (u64)((u64)l19 + 0x10);
                                        u64 nl20 = (u64)((u64)l20 + 0x1);
                                        l19 = nl19;
                                        l20 = nl20;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                        }
                    }
                    u32 v82 = At<u32>(frame, 0x18);
                    m105 = v82;
                }
                m106 = m105;
                goto tail22;
            }
            tail21:;
            {
                Fn_fn_71003070E4((u8*)v72 + 0xA8, (frame + 0x18));
                u64 v83 = At<u64>(frame, 0x28);
                At<u64>((void*)v72, 0xB8) = v83;
                u32 v84 = (u32)At<u16>((void*)v72, 0x9A);
                u32 t43 = (u32)(v84 | 0x1u);
                At<u16>((void*)v72, 0x9A) = (u16)t43;
                u32 v85 = At<u32>(frame, 0x18);
                m106 = v85;
            }
            tail22:;
            u64 v86 = At<u64>(frame, 0x20);
            At<void*>(frame, 0x10) = G_71017B00C0;
            u64 m109;
            if (m106 != 0) {
                u64 t44 = (u64)(v86 + ((u64)(s32)m106 << 4));
                u64 l21 = v86;
                for (;;) {
                    u64 v87 = At<u64>((void*)l21, 0x8);
                    u32 m108;
                    u32 t46 = __atomic_sub_fetch((u32*)((u8*)v87 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m108 = t46;
                    if ((s32)m108 <= (s32)0x0u) {
                        u64 v88 = At<u64>((void*)l21, 0x8);
                        u64 v89 = At<u64>((void*)v88, 0x0);
                        u64 v90 = At<u64>((void*)v89, 0x8);
                        ((void (*)(u64))v90)(v88);
                    }
                    if ((u64)((u64)l21 + 0x10) == t44) {
                        break;
                    } else {
                        l21 = (u64)((u64)l21 + 0x10);
                        continue;
                    }
                }
                u64 v91 = At<u64>(frame, 0x20);
                m109 = v91;
            } else {
                m109 = v86;
            }
            if (m109 != 0) {
                HeapFree((void*)m109);
            }
            u32 v98 = (u32)self->mUnk314;
            u32 m112;
            if (v98 == 0) {
                m112 = v98;
            } else {
                u64 v99 = self->mUnkC0;
                u64 v100 = At<u64>((void*)v99, 0x0);
                u32 v101 = (u32)At<u16>((void*)v100, 0x9A);
                u32 t54 = (u32)(((u32)(v101 & 0x1u) == 0) ? 1 : 0);
                m112 = t54;
            }
            self->mUnk314 = (u8)m112;
        } else {
            Fn_710018B4E0(self, m92, JUNK_X(2), m95);
        }
        u32 v102 = (u32)self->mUnk1C;
        u32 t55 = (u32)(v102 & 0xF8u);
        u32 t56 = (u32)((t55 == 0xD8u) ? 1 : 0);
        Fn_NotifyActive18B3F4(self, (u64)t56);
    }
    tail20:;
}
