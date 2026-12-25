// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "util/HeapOwner.h"
#include "game/EntityLookup.h"
#include "util/HeapFreeSel.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_71002D9590(void*, u64, u64, u64, void*, void*) __asm__("Fn_71002D9590");
void Fn_71002D9CB0(u64, u64, void*) __asm__("Fn_71002D9CB0");
u64 Fn_71002DA2F4(void*, void*, u64) __asm__("Fn_71002DA2F4");
u64 Fn_71002DA530(void*, void*) __asm__("Fn_71002DA530");
Pair2 Fn_71002DB8F4(void*, u64) __asm__("Fn_71002DB8F4");
u64 Fn_71002DB984(void*) __asm__("Fn_71002DB984");
u64 Fn_71002DBB00(void*) __asm__("Fn_71002DBB00");
u64 Fn_FindLinkedPart2DBCD0(void*, u64) __asm__("_Z20FindLinkedPart2DBCD0P11ObjectTablePK8ParamSet");

struct Obj2D9144 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    u32 mUnk80;  // 0x80
    u8 mPad84[0x4];
    u64 mUnk88;  // 0x88
    u8 mPad90[0xB4];
    u32 mUnk144;  // 0x144
};

u32 Fn_71002D9144(Obj2D9144* self, u8* a1, u64 a2, f32 f0) __asm__("Fn_71002D9144");

// 0x71002D9144
u32 Fn_71002D9144(Obj2D9144* self, u8* a1, u64 a2, f32 f0) {
    alignas(16) u8 frame[0x1D0];
    u32 v0 = self->mUnk144;
    u32 m370;
    if ((u32)(v0 + 0x1u) == 0) {
        goto tail0;
    }
    {
        EntityBase* ent0 = FindAliveEntity((EntityWorld*)a1, v0);
        if (!ent0) {
            goto tail0;
        } else {
            u64 v1 = (u64)ent0;
            u64 v4 = At<u64>((void*)v1, 0x20);
            if (!(v4 != 0)) {
                goto tail0;
            }
            u64 r0 = Fn_71002DA2F4(self, a1, v4);
            if ((((u32)r0 >> 0) & 1) == 0) {
                goto tail0;
            }
            u32 v5 = self->mUnk144;
            m370 = v5;
            goto tail5;
        }
    }
    tail0:;
    {
        u64 v6 = self->mUnk30;
        u32 v7 = (u32)At<u8>((void*)v6, 0x13E);
        u64 m279;
        void* m264;
        u32 m340;
        if (!(v7 != 0)) {
            m279 = v6;
            m264 = a1;
            goto tail6;
        }
        {
            At<u32>(frame, 0x10) = 0x0;
            u64 t4 = (u64)(a1) + 0x6F0178ull;
            u64 v8 = At<u64>((void*)t4, 0x0);
            At<u64>(frame, 0xE0) = 0x0;
            At<u64>(frame, 0xE8) = 0x0;
            At<void*>(frame, 0xF0) = (frame + 0x20);
            u64 v9 = (u64)(s32)At<u32>((void*)v8, 0xA0);
            At<u8>(frame, 0x14) = 0x0;
            At<u32>(frame, 0x18) = 0x0;
            u32 m240;
            if ((u32)v9 == 0) {
                goto tail7;
            }
            {
                u64 v10 = At<u64>((void*)v8, 0xA8);
                u64 t5 = (u64)(v9 << 4);
                u64 t6 = (u64)(v10 + (v9 << 4));
                u32 m152;
                u64 l0 = v10;
                u64 l1 = t5;
                for (;;) {
                    u64 v11 = At<u64>((void*)l0, 0x0);
                    if (v11 == 0) {
                        goto tail8;
                    } else {
                        u64 v12 = At<u64>((void*)v11, 0x10);
                        if (v12 != 0) {
                            void* m124;
                            u64 l4 = l0;
                            u64 l5 = (u64)((u64)v11 + 0x10);
                            u64 l6 = v12;
                            u64 l7 = 0x0;
                            for (;;) {
                                u64 t7 = (u64)((l6 != 0x0ull) ? (u64)((u64)l6 + 0x40) : l5);
                                u64 v13 = At<u64>((void*)t7, 0x0);
                                u64 m26;
                                u32 m27;
                                u64 m24;
                                u64 m25;
                                if (v13 == 0) {
                                    u64 m21;
                                    u32 m22;
                                    u64 m19;
                                    u64 m20;
                                    u64 l8 = l4;
                                    for (;;) {
                                        if ((u8*)((u64)l8 + 0x10) == (u8*)t6) {
                                            m21 = 0x0;
                                            m22 = 0x1;
                                            m19 = t6;
                                            m20 = l5;
                                            break;
                                        } else {
                                            u64 v14 = At<u64>((void*)l8, 0x10);
                                            if (v14 == 0) {
                                                l8 = (u64)((u64)l8 + 0x10);
                                                continue;
                                            } else {
                                                u64 v15 = At<u64>((void*)v14, 0x10);
                                                if (v15 == 0) {
                                                    l8 = (u64)((u64)l8 + 0x10);
                                                    continue;
                                                } else {
                                                    m21 = v15;
                                                    m22 = 0x0;
                                                    m19 = (u64)((u64)l8 + 0x10);
                                                    m20 = (u64)((u64)v14 + 0x10);
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                    m26 = m21;
                                    m27 = m22;
                                    m24 = m19;
                                    m25 = m20;
                                } else {
                                    m26 = v13;
                                    m27 = 0x0;
                                    m24 = l4;
                                    m25 = l5;
                                }
                                u32 v16 = (u32)At<u8>(frame, 0x14);
                                if (v16 != 0) {
                                    Fn_71002DBB00((frame + 0xE0));
                                    u64 v17 = At<u64>(frame, 0xE8);
                                    At<u64>(frame, 0xF0) = v17;
                                } else {
                                    if ((u32)l7 == 0x18u) {
                                        Fn_71002DB984((frame + 0x10));
                                    }
                                }
                                u64 v18 = (u64)(s32)At<u32>(frame, 0x10);
                                At<u64>(frame, 0x130) = l6;
                                u32 v19 = (u32)At<u8>(frame, 0x14);
                                u32 m97;
                                if ((u32)(u64)((u64)v18 + 0x1) < 0x19u) {
                                    m97 = v19;
                                } else {
                                    u32 m86;
                                    if (v19 == 0) {
                                        At<u8>(frame, 0x14) = 0x1;
                                        Pair2 p3 = Fn_71002DB8F4((frame + 0xE0), (u64)((u64)v18 + 0x1));
                                        u64 y3 = p3.y;
                                        u64 v20 = (u64)(s32)At<u32>(frame, 0x18);
                                        if (!((u32)v20 == 0)) {
                                            u64 t8 = (u64)(v20 << 3);
                                            u64 l10 = t8;
                                            u64 l11 = (u64)(u64)(frame + 0x20);
                                            for (;;) {
                                                u32 v21 = At<u32>(frame, 0xE0);
                                                u32 v22 = At<u32>(frame, 0xE4);
                                                u32 m53;
                                                u64 m51;
                                                u64 m52;
                                                if ((s32)v21 >= (s32)v22) {
                                                    u32 t9 = (u32)(v22 << 1);
                                                    u32 t10 = (u32)((v22 == 0x0u) ? 0x4u : t9);
                                                    At<u64>(frame, 0x0) = l11;
                                                    At<u64>(frame, 0x8) = l10;
                                                    u64 t11 = (u64)(s32)t10;
                                                    Pair2 p4 = Fn_71002DB8F4((frame + 0xE0), t11);
                                                    u64 y4 = p4.y;
                                                    u64 v23 = At<u64>(frame, 0x0);
                                                    u64 v24 = At<u64>(frame, 0x8);
                                                    u32 v25 = At<u32>(frame, 0xE0);
                                                    m53 = v25;
                                                    m51 = v24;
                                                    m52 = v23;
                                                } else {
                                                    m53 = v21;
                                                    m51 = l10;
                                                    m52 = l11;
                                                }
                                                u32 t12 = (u32)(m53 + 0x1u);
                                                u64 v26 = At<u64>(frame, 0xE8);
                                                u64 t13 = (u64)(m51 - 0x8ull);
                                                At<u32>(frame, 0xE0) = t12;
                                                u64 v27 = At<u64>((void*)m52, 0x0);
                                                u64 t14 = (u64)((u8*)v26) + ((u64)(s32)m53 << 3);
                                                At<u64>((void*)t14, 0x0) = v27;
                                                if (m51 != 0x8ull) {
                                                    u64 nl10 = t13;
                                                    u64 nl11 = (u64)((u64)m52 + 0x8);
                                                    l10 = nl10;
                                                    l11 = nl11;
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                        }
                                        u64 v28 = At<u64>(frame, 0xE8);
                                        At<u64>(frame, 0xF0) = v28;
                                        u32 v29 = (u32)At<u8>(frame, 0x14);
                                        m86 = v29;
                                    } else {
                                        m86 = v19;
                                    }
                                    m97 = m86;
                                }
                                if (m97 != 0) {
                                    Fn_71002DA530((frame + 0xE0), (frame + 0x130));
                                    u64 v30 = At<u64>(frame, 0xE8);
                                    At<u64>(frame, 0xF0) = v30;
                                } else {
                                    u64 v31 = (u64)(s32)At<u32>(frame, 0x18);
                                    u64 t15 = (u64)((frame + 0x20)) + (v31 << 3);
                                    At<u64>((void*)t15, 0x0) = l6;
                                    u32 v32 = At<u32>(frame, 0x18);
                                    u32 t16 = (u32)(v32 + 0x1u);
                                    At<u32>(frame, 0x18) = t16;
                                }
                                u64 v33 = (u64)(s32)At<u32>(frame, 0x10);
                                At<u32>(frame, 0x10) = (u32)(u64)((u64)v33 + 0x1);
                                if (m27 == 0) {
                                    u64 nl4 = m24;
                                    u64 nl5 = m25;
                                    u64 nl6 = m26;
                                    u64 nl7 = (u64)((u64)v33 + 0x1);
                                    l4 = nl4;
                                    l5 = nl5;
                                    l6 = nl6;
                                    l7 = nl7;
                                    continue;
                                } else {
                                    m124 = (u8*)v33 + 0x1;
                                    break;
                                }
                            }
                            if ((u32)(u64)(u64)m124 == 0) {
                                goto tail7;
                            } else {
                                u64 v34 = self->mUnk20;
                                u64 v35 = At<u64>(frame, 0xF0);
                                u64 t17 = (u64)(v35 + ((u64)(u64)m124 << 3));
                                u64 v36 = At<u64>((void*)v34, 0x38);
                                At<void*>(frame, 0x130) = (u8*)v36 + 0x3C;
                                Fn_71002D9CB0(v35, t17, (frame + 0x130));
                                u64 v37 = (u64)(s32)At<u32>(frame, 0x10);
                                if ((u32)v37 == 0) {
                                    goto tail7;
                                } else {
                                    u64 v38 = At<u64>(frame, 0xF0);
                                    u64 t18 = (u64)(v38 + (v37 << 3));
                                    u32 m138;
                                    u64 l12 = v38;
                                    for (;;) {
                                        cont4:;
                                        u64 v39 = At<u64>((void*)l12, 0x0);
                                        u32 v40 = self->mUnk80;
                                        u64 v41 = At<u64>((void*)v39, 0x20);
                                        if ((s32)v40 < (s32)0x1u) {
                                            u64 v42 = At<u64>((void*)v41, 0x20);
                                            void* m126;
                                            if (v42 != 0) {
                                                m126 = (u8*)v42 + 0x18;
                                            } else {
                                                m126 = G_71013CE3C0;
                                            }
                                            u32 v43 = At<u32>((void*)m126, 0x0);
                                            u64 v44 = At<u64>(frame, 0xE8);
                                            if (v44 == 0) {
                                                m138 = v43;
                                                break;
                                            } else {
                                                u64 t23 = (u64)HeapOwner((void*)v44);
                                                if (t23 == 0) {
                                                    m138 = v43;
                                                    break;
                                                } else {
                                                    u64 v49 = At<u64>((void*)t23, 0x0);
                                                    u64 v50 = At<u64>((void*)v49, 0x30);
                                                    ((void (*)(u64, u64))v50)(t23, v44);
                                                    m138 = v43;
                                                    break;
                                                }
                                            }
                                        } else {
                                            u64 l13 = 0x0;
                                            u64 l14 = 0x8;
                                            u64 l15 = (u64)v40;
                                            for (;;) {
                                                u64 v51 = self->mUnk88;
                                                u64 t24 = (u64)((u8*)v51) + l14;
                                                u64 v52 = At<u64>((void*)t24, 0x0);
                                                u64 m129;
                                                if (v52 == 0) {
                                                    m129 = l15;
                                                    goto tail11;
                                                } else {
                                                    u64 v53 = self->mUnk20;
                                                    At<u8>(frame, 0x160) = 0x0;
                                                    At<u8>(frame, 0x12C) = 0x0;
                                                    u64 r8 = Fn_71002D9590(a1, v52, v53, v41, (frame + 0x130), (frame + 0xFC));
                                                    if ((((u32)r8 >> 0) & 1) == 0) {
                                                        if ((u8*)((u64)l12 + 0x8) != (u8*)t18) {
                                                            l12 = (u64)((u64)l12 + 0x8);
                                                            goto cont4;
                                                        } else {
                                                            goto tail7;
                                                        }
                                                    } else {
                                                        u32 v54 = self->mUnk80;
                                                        m129 = (u64)v54;
                                                        goto tail11;
                                                    }
                                                }
                                                tail11:;
                                                {
                                                    if ((s64)(u64)((u64)l13 + 0x1) < (s64)(u64)(s32)(u32)m129) {
                                                        u64 nl13 = (u64)((u64)l13 + 0x1);
                                                        u64 nl14 = (u64)((u64)l14 + 0x10);
                                                        u64 nl15 = m129;
                                                        l13 = nl13;
                                                        l14 = nl14;
                                                        l15 = nl15;
                                                        continue;
                                                    } else {
                                                        u64 v55 = At<u64>((void*)v39, 0x20);
                                                        u64 v56 = At<u64>((void*)v55, 0x20);
                                                        void* m131;
                                                        if (v56 != 0) {
                                                            m131 = (u8*)v56 + 0x18;
                                                        } else {
                                                            m131 = G_71013CE3C0;
                                                        }
                                                        u32 v57 = At<u32>((void*)m131, 0x0);
                                                        u64 v58 = At<u64>(frame, 0xE8);
                                                        if (v58 == 0) {
                                                            m138 = v57;
                                                            goto brk4;
                                                        } else {
                                                            u64 t29 = (u64)HeapOwner((void*)v58);
                                                            if (t29 == 0) {
                                                                m138 = v57;
                                                                goto brk4;
                                                            } else {
                                                                u64 v63 = At<u64>((void*)t29, 0x0);
                                                                u64 v64 = At<u64>((void*)v63, 0x30);
                                                                ((void (*)(u64, u64))v64)(t29, v58);
                                                                m138 = v57;
                                                                goto brk4;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    brk4:;
                                    m152 = m138;
                                    break;
                                }
                            }
                        } else {
                            goto tail8;
                        }
                    }
                    tail8:;
                    {
                        u64 t30 = (u64)(l1 - 0x10ull);
                        if (l1 != 0x10ull) {
                            u64 nl0 = (u64)((u64)l0 + 0x10);
                            u64 nl1 = t30;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            goto tail7;
                        }
                    }
                }
                m240 = m152;
                goto tail14;
            }
            tail7:;
            {
                u64 v65 = At<u64>(frame, 0xE8);
                if (v65 != 0) {
                    HeapFreeSel((void*)v65);  // inline HeapFreeSel
                }
                u64 v72 = self->mUnk30;
                m279 = v72;
                m264 = a1;
                goto tail6;
            }
            tail14:;
            m340 = m240;
            goto tail15;
        }
        tail6:;
        {
            u32 v73 = (u32)At<u8>((void*)m279, 0x13F);
            u32 m317;
            if (!(v73 != 0)) {
                goto tail16;
            }
            {
                u64 v74 = self->mUnk20;
                u64 r11 = Fn_FindLinkedPart2DBCD0(m264, v74);
                if (r11 == 0) {
                    goto tail16;
                }
                u64 r12 = Fn_71002DA2F4(self, m264, r11);
                if ((((u32)r12 >> 0) & 1) == 0) {
                    goto tail16;
                }
                u64 v75 = At<u64>((void*)r11, 0x20);
                void* m281;
                if (v75 != 0) {
                    m281 = (u8*)v75 + 0x18;
                } else {
                    m281 = G_71013CE3C0;
                }
                u32 v76 = At<u32>((void*)m281, 0x0);
                m317 = v76;
                goto tail17;
            }
            tail16:;
            {
                m317 = 0xFFFFFFFF;
            }
            tail17:;
            m340 = m317;
        }
        tail15:;
        m370 = m340;
    }
    tail5:;
    return m370;
}
