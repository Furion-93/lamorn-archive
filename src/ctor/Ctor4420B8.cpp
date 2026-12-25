// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// void (the only caller ignores x0; the tail calls keep their results to themselves). M: equiv REAL-EQUAL,
// 70 % / 73 % covered by tools/synth/Msg4420B8.py (all message ids of the switch); breaks of the active check
// and of a flag store come out DIFFERENT.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
void Fn_7100067A8C(void*, u64, u32, f32) __asm__("Fn_7100067A8C");
u64 Fn_71000BC8FC(void*, u64, f32) __asm__("Fn_71000BC8FC");
u64 Fn_710042FD18(void*, u64) __asm__("Fn_710042FD18");
u64 Fn_71004433F4(void*, u64) __asm__("Fn_71004433F4");
u64 Fn_71004436BC(void*, u64, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_71004436BC");
u64 Fn_7100444198(void*, u64) __asm__("Fn_7100444198");
u64 Fn_7100444FCC(void*, u64, u64) __asm__("Fn_7100444FCC");
u64 Fn_7100445014(void*, u64, u64) __asm__("Fn_7100445014");
u64 Fn_71004450C0(void*, u64) __asm__("Fn_71004450C0");
u64 Fn_7100445170(void*, u64) __asm__("Fn_7100445170");
u64 Fn_7100445220(void*, u64) __asm__("Fn_7100445220");
u64 Fn_71004453A8(void*, u64) __asm__("Fn_71004453A8");
u64 Fn_710044557C(void*, u64) __asm__("Fn_710044557C");
u64 Fn_7100445650(void*, u64) __asm__("Fn_7100445650");
u64 Fn_71005072C4(void*, u64) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*, u64) __asm__("Fn_7100507A34");
u64 Fn_ActivateObject3C29A0(void*, u64) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_FireConnection(void*, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo") NOCAPTURE;
u64 Fn_Get445730(void*, u64, void*) __asm__("_Z9Get445730P9Obj445730PhS1_");
Pair2 Fn_List10164B0_Erase(void*, u64, u64) __asm__("_ZN11List10164B05EraseEP11Node10164B0");
u64 Fn_Node55868C_ClearPending(void*, u64) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");
u64 Fn_SwitchStateComponent_SetOn(void*, u64, u32) __asm__("_ZN20SwitchStateComponent5SetOnEP12StateContextb");
Floats4f Fn_fmodf(f32, f32) __asm__("fmodf");
u64 Fn_memcpy(void*, u64, u64) __asm__("memcpy") NOCAPTURE;

struct Obj4420B8 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x38];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x38];
    u64 mUnkC8;  // 0xC8
    u8 mPadD0[0x30];
    u64 mUnk100;  // 0x100
    u8 mPad108[0x40];
    u32 mUnk148;  // 0x148
    u8 mPad14C[0x4];
    u64 mUnk150;  // 0x150
    u8 mPad158[0x18];
    f32 mUnk170;  // 0x170
    u8 mPad174[0x4];
    f32 mUnk178;  // 0x178
    u8 mPad17C[0x8];
    u8 mUnk184;  // 0x184
    u8 mUnk185;  // 0x185
    u8 mUnk186;  // 0x186
    u8 mPad187[0x1];
    u8 mUnk188;  // 0x188
    u8 mPad189[0x2];
    u8 mUnk18B;  // 0x18B
    u8 mPad18C[0x64];
    u64 mUnk1F0;  // 0x1F0
    u64 mUnk1F8;  // 0x1F8
    u32 mUnk200;  // 0x200
    u8 mPad204[0x4];
    u64 mUnk208;  // 0x208
};

void Fn_71004420B8(Obj4420B8* self, u64 a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71004420B8");

// 0x71004420B8
void Fn_71004420B8(Obj4420B8* self, u64 a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x50];
    u32 v0 = At<u32>(a2, 0x40);
    f32 m949;
    f32 m950;
    f32 m951;
    f32 m952;
    f32 m953;
    f32 m954;
    f32 m955;
    f32 m956;
    if ((s32)v0 <= (s32)0x318CDE1Du) {
        u32 m312;
        f32 m300;
        f32 m301;
        f32 m302;
        f32 m303;
        if ((s32)v0 > (s32)0xC4C3FD26u) {
            u64 m211;
            if ((s32)v0 > (s32)0xFCC350E9u) {
                if (v0 != 0xFA0FCF6u) {
                    if (v0 != 0x2F831C10u) {
                        if (v0 != 0xFCC350EAu) {
                            { (void)(Fn_710042FD18(self, a1)); return; }
                        } else {
                            { (void)(Fn_710044557C(self, a1)); return; }
                        }
                    } else {
                        u32 v1 = (u32)self->mUnk1C;
                        u32 t0 = (u32)(v1 & 0xF8u);
                        if (t0 != 0xD8u) {
                            m211 = (u64)(u64)self;
                            goto tail2;
                        } else {
                            { (void)(Fn_71004436BC(self, a1, 0x1, 0x0, f0, f1, f2, f3, f4, f5, f6, f7)); return; }
                        }
                    }
                } else {
                    u32 v2 = (u32)self->mUnk1C;
                    u32 t1 = (u32)(v2 & 0xF8u);
                    u64 m110;
                    if (t1 != 0xD8u) {
                        m110 = (u64)(u64)self;
                    } else {
                        u32 v3 = (u32)self->mUnk186;
                        u64 m87;
                        if (v3 == 0) {
                            m87 = (u64)(u64)self;
                        } else {
                            u64 v4 = self->mUnk20;
                            self->mUnk186 = 0x0;
                            u32 v5 = self->mUnk18;
                            At<u32>(frame, 0x8) = v5;
                            u64 v6 = At<u64>((void*)v4, 0x38);
                            At<u8>(frame, 0x3C) = 0x1;
                            Fn_memcpy((frame + 0xC), v6, 0x30);
                            At<u64>(frame, 0x40) = 0x0;
                            At<void*>(frame, 0x48) = G_7101825338;
                            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            u64 v7 = self->mUnk10;
                            u64 v8 = (u64)(s32)At<u32>((void*)v7, 0x30);
                            if (!((u32)v8 == 0)) {
                                u64 v9 = At<u64>((void*)v7, 0x38);
                                u64 t6 = (u64)(v8 << 6);
                                u64 l0 = v9;
                                u64 l1 = t6;
                                for (;;) {
                                    u32 v10 = At<u32>((void*)l0, 0x0);
                                    if (v10 == 0xA5E1E779u) {
                                        Fn_FireConnection(self, a1, l0, (frame + 0x40), (frame + 0x8));
                                    }
                                    u64 t7 = (u64)(l1 - 0x40ull);
                                    if (l1 != 0x40ull) {
                                        u64 nl0 = (u64)((u64)l0 + 0x40);
                                        u64 nl1 = t7;
                                        l0 = nl0;
                                        l1 = nl1;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            u64 v11 = At<u64>(frame, 0x48);
                            u32 m30;
                            u32 t9 = __atomic_sub_fetch((u32*)((u8*)v11 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m30 = t9;
                            if ((s32)m30 <= (s32)0x0u) {
                                u64 v12 = At<u64>(frame, 0x48);
                                u64 v13 = At<u64>((void*)v12, 0x0);
                                u64 v14 = At<u64>((void*)v13, 0x8);
                                ((void (*)(u64))v14)(v12);
                            }
                            u32 v15 = (u32)self->mUnk186;
                            u32 t12 = (u32)((v15 == 0x0u) ? 0xCF170E3Du : 0xCB61BC41u);
                            u64 v16 = self->mUnk20;
                            u32 v17 = self->mUnk18;
                            u64 v18 = At<u64>((void*)v16, 0x38);
                            At<u32>(frame, 0x8) = v17;
                            At<u8>(frame, 0x3C) = 0x1;
                            u64 r6 = Fn_memcpy((frame + 0xC), v18, 0x30);
                            At<u64>(frame, 0x40) = 0x0;
                            At<void*>(frame, 0x48) = G_7101825338;
                            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            u64 v19 = self->mUnk10;
                            u64 v20 = (u64)(s32)At<u32>((void*)v19, 0x30);
                            u64 m61;
                            if ((u32)v20 == 0) {
                                m61 = r6;
                            } else {
                                u64 v21 = At<u64>((void*)v19, 0x38);
                                u64 t17 = (u64)(v20 << 6);
                                u64 m53;
                                u64 l2 = v21;
                                u64 l3 = t17;
                                for (;;) {
                                    u32 v22 = At<u32>((void*)l2, 0x0);
                                    u64 m46;
                                    if (v22 == t12) {
                                        u64 r7 = Fn_FireConnection(self, a1, l2, (frame + 0x40), (frame + 0x8));
                                        m46 = r7;
                                    } else {
                                        m46 = 0x0;
                                    }
                                    u64 t18 = (u64)(l3 - 0x40ull);
                                    if (l3 != 0x40ull) {
                                        u64 nl2 = (u64)((u64)l2 + 0x40);
                                        u64 nl3 = t18;
                                        l2 = nl2;
                                        l3 = nl3;
                                        continue;
                                    } else {
                                        m53 = m46;
                                        break;
                                    }
                                }
                                m61 = m53;
                            }
                            u64 v23 = At<u64>(frame, 0x48);
                            u32 m69;
                            u32 t20 = __atomic_sub_fetch((u32*)((u8*)v23 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m69 = t20;
                            u64 m74;
                            if ((s32)m69 > (s32)0x0u) {
                                m74 = m61;
                            } else {
                                u64 v24 = At<u64>(frame, 0x48);
                                u64 v25 = At<u64>((void*)v24, 0x0);
                                u64 v26 = At<u64>((void*)v25, 0x8);
                                u64 r8 = ((u64 (*)(u64))v26)(v24);
                                m74 = r8;
                            }
                            m87 = m74;
                        }
                        m110 = m87;
                    }
                    m211 = m110;
                    goto tail2;
                }
            } else {
                if ((s32)v0 <= (s32)0xF89058B4u) {
                    if ((s32)v0 > (s32)0xF75F889Cu) {
                        if (v0 != 0xF7F521CBu) {
                            if (v0 != 0xF75F889Du) {
                                goto tail5;
                            } else {
                                { (void)(Fn_71004453A8(self, a1)); return; }
                            }
                        } else {
                            { (void)(Fn_71004450C0(self, a1)); return; }
                        }
                    } else {
                        if (v0 != 0xC4C3FD27u) {
                            if (v0 == 0xCB5AAAF0u) {
                                { (void)(Fn_Get445730(self, a1, a2)); return; }
                            } else {
                                if (v0 != 0xE8AD1B6Du) {
                                    goto tail5;
                                } else {
                                    u32 v27 = self->mUnk148;
                                    if (!(v27 == 0)) {
                                        u64 v28 = self->mUnk150;
                                        u64 l4 = v28;
                                        for (;;) {
                                            At<u8>((void*)l4, 0x4D) = 0x1;
                                            u64 v29 = self->mUnk150;
                                            u64 v30 = (u64)(s32)self->mUnk148;
                                            u64 t23 = (u64)(v29 + (u64)(s64)(s32)(u32)v30 * (u64)(s64)(s32)0x50u);
                                            if ((u64)((u64)l4 + 0x50) != t23) {
                                                l4 = (u64)((u64)l4 + 0x50);
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                    }
                                    m211 = (u64)(u64)self;
                                    goto tail2;
                                }
                            }
                        } else {
                            u64 v31 = At<u64>(a2, 0x48);
                            { (void)(Fn_7100444FCC(self, a1, v31)); return; }
                        }
                    }
                    tail5:;
                    {
                        { (void)(Fn_710042FD18(self, a1)); return; }
                    }
                } else {
                    if (v0 != 0xFA78A041u) {
                        if (v0 != 0xF89058B5u) {
                            { (void)(Fn_710042FD18(self, a1)); return; }
                        } else {
                            { (void)(Fn_7100445170(self, a1)); return; }
                        }
                    } else {
                        u32 v32 = (u32)self->mUnk1C;
                        u32 t24 = (u32)(v32 & 0xF8u);
                        if (t24 != 0xD8u) {
                            m211 = (u64)(u64)self;
                            goto tail2;
                        } else {
                            u32 v33 = (u32)self->mUnk186;
                            if (!(v33 != 0)) {
                                u64 v34 = self->mUnk20;
                                u32 v35 = self->mUnk18;
                                self->mUnk186 = 0x1;
                                At<u8>(frame, 0x3C) = 0x1;
                                u64 v36 = At<u64>((void*)v34, 0x38);
                                At<u32>(frame, 0x8) = v35;
                                Fn_memcpy((frame + 0xC), v36, 0x30);
                                At<u64>(frame, 0x40) = 0x0;
                                At<void*>(frame, 0x48) = G_7101825338;
                                __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                u64 v37 = self->mUnk10;
                                u64 v38 = (u64)(s32)At<u32>((void*)v37, 0x30);
                                if (!((u32)v38 == 0)) {
                                    u64 v39 = At<u64>((void*)v37, 0x38);
                                    u64 t29 = (u64)(v38 << 6);
                                    u64 l5 = v39;
                                    u64 l6 = t29;
                                    for (;;) {
                                        u32 v40 = At<u32>((void*)l5, 0x0);
                                        if (v40 == 0xA5E1E779u) {
                                            Fn_FireConnection(self, a1, l5, (frame + 0x40), (frame + 0x8));
                                        }
                                        u64 t30 = (u64)(l6 - 0x40ull);
                                        if (l6 != 0x40ull) {
                                            u64 nl5 = (u64)((u64)l5 + 0x40);
                                            u64 nl6 = t30;
                                            l5 = nl5;
                                            l6 = nl6;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                                u64 v41 = At<u64>(frame, 0x48);
                                u32 m163;
                                u32 t32 = __atomic_sub_fetch((u32*)((u8*)v41 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m163 = t32;
                                if ((s32)m163 <= (s32)0x0u) {
                                    u64 v42 = At<u64>(frame, 0x48);
                                    u64 v43 = At<u64>((void*)v42, 0x0);
                                    u64 v44 = At<u64>((void*)v43, 0x8);
                                    ((void (*)(u64))v44)(v42);
                                }
                                u32 v45 = (u32)self->mUnk186;
                                u32 t35 = (u32)((v45 == 0x0u) ? 0xCF170E3Du : 0xCB61BC41u);
                                u64 v46 = self->mUnk20;
                                u32 v47 = self->mUnk18;
                                u64 v48 = At<u64>((void*)v46, 0x38);
                                At<u32>(frame, 0x8) = v47;
                                At<u8>(frame, 0x3C) = 0x1;
                                Floats4f r19 = ((Floats4f (*)(void*, u64, u32))Fn_memcpy)((frame + 0xC), v48, 0x30);
                                At<u64>(frame, 0x40) = 0x0;
                                At<void*>(frame, 0x48) = G_7101825338;
                                __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                u64 v49 = self->mUnk10;
                                u64 v50 = (u64)(s32)At<u32>((void*)v49, 0x30);
                                f32 m190;
                                f32 m191;
                                f32 m192;
                                f32 m193;
                                if ((u32)v50 == 0) {
                                    m190 = r19.f0;
                                    m191 = r19.f1;
                                    m192 = r19.f2;
                                    m193 = r19.f3;
                                } else {
                                    u64 v51 = At<u64>((void*)v49, 0x38);
                                    u64 t40 = (u64)(v50 << 6);
                                    f32 m182;
                                    f32 m183;
                                    f32 m184;
                                    f32 m185;
                                    u64 l7 = v51;
                                    u64 l8 = t40;
                                    for (;;) {
                                        u32 v52 = At<u32>((void*)l7, 0x0);
                                        f32 m175;
                                        f32 m176;
                                        f32 m177;
                                        f32 m178;
                                        if (v52 == t35) {
                                            Floats4f r20 = ((Floats4f (*)(void*, u64, u64, void*, void*))Fn_FireConnection)(self, a1, l7, (frame + 0x40), (frame + 0x8));
                                            m175 = r20.f0;
                                            m176 = r20.f1;
                                            m177 = r20.f2;
                                            m178 = r20.f3;
                                        } else {
                                            m175 = 0.0f;
                                            m176 = 0.0f;
                                            m177 = 0.0f;
                                            m178 = 0.0f;
                                        }
                                        u64 t41 = (u64)(l8 - 0x40ull);
                                        if (l8 != 0x40ull) {
                                            u64 nl7 = (u64)((u64)l7 + 0x40);
                                            u64 nl8 = t41;
                                            l7 = nl7;
                                            l8 = nl8;
                                            continue;
                                        } else {
                                            m182 = m175;
                                            m183 = m176;
                                            m184 = m177;
                                            m185 = m178;
                                            break;
                                        }
                                    }
                                    m190 = m182;
                                    m191 = m183;
                                    m192 = m184;
                                    m193 = m185;
                                }
                                u64 v53 = At<u64>(frame, 0x48);
                                u32 m202;
                                u32 t43 = __atomic_sub_fetch((u32*)((u8*)v53 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m202 = t43;
                                m312 = m202;
                                m300 = m190;
                                m301 = m191;
                                m302 = m192;
                                m303 = m193;
                                goto tail1;
                            }
                            m949 = f0;
                            m950 = f1;
                            m951 = f2;
                            m952 = f3;
                            m953 = f4;
                            m954 = f5;
                            m955 = f6;
                            m956 = f7;
                            goto tail0;
                        }
                    }
                }
            }
            tail2:;
            {
                { (void)(m211); return; }
            }
        } else {
            if ((s32)v0 <= (s32)0xBE5307E1u) {
                if (v0 != 0xB773531Au) {
                    if (v0 != 0xBDA67E0Fu) {
                        if (v0 != 0xB61A71A3u) {
                            { (void)(Fn_710042FD18(self, a1)); return; }
                        } else {
                            { (void)(Fn_7100445650(self, a1)); return; }
                        }
                    } else {
                        { (void)(Fn_7100445220(self, a1)); return; }
                    }
                } else {
                    u32 v54 = (u32)self->mUnk1C;
                    u32 t46 = (u32)(v54 & 0xF8u);
                    if (t46 != 0xD8u) {
                        goto tail8;
                    } else {
                        u32 v55 = (u32)self->mUnk186;
                        u32 t47 = (u32)((v55 == 0x0u) ? 1 : 0);
                        { (void)(Fn_SwitchStateComponent_SetOn(self, a1, (u64)t47)); return; }
                    }
                }
            } else {
                if (v0 != 0xBE5307E2u) {
                    { (void)(Fn_710042FD18(self, a1)); return; }
                } else {
                    u32 v56 = (u32)self->mUnk1C;
                    u32 t48 = (u32)(v56 & 0xF8u);
                    if (t48 != 0xD8u) {
                        goto tail8;
                    } else {
                        u32 v57 = (u32)self->mUnk186;
                        if (v57 != 0) {
                            u64 v58 = self->mUnk20;
                            self->mUnk186 = 0x0;
                            u32 v59 = self->mUnk18;
                            At<u32>(frame, 0x8) = v59;
                            u64 v60 = At<u64>((void*)v58, 0x38);
                            At<u8>(frame, 0x3C) = 0x1;
                            Fn_memcpy((frame + 0xC), v60, 0x30);
                            At<u64>(frame, 0x40) = 0x0;
                            At<void*>(frame, 0x48) = G_7101825338;
                            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            u64 v61 = self->mUnk10;
                            u64 v62 = (u64)(s32)At<u32>((void*)v61, 0x30);
                            if (!((u32)v62 == 0)) {
                                u64 v63 = At<u64>((void*)v61, 0x38);
                                u64 t53 = (u64)(v62 << 6);
                                u64 l9 = v63;
                                u64 l10 = t53;
                                for (;;) {
                                    u32 v64 = At<u32>((void*)l9, 0x0);
                                    if (v64 == 0xA5E1E779u) {
                                        Fn_FireConnection(self, a1, l9, (frame + 0x40), (frame + 0x8));
                                    }
                                    u64 t54 = (u64)(l10 - 0x40ull);
                                    if (l10 != 0x40ull) {
                                        u64 nl9 = (u64)((u64)l9 + 0x40);
                                        u64 nl10 = t54;
                                        l9 = nl9;
                                        l10 = nl10;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            u64 v65 = At<u64>(frame, 0x48);
                            u32 m258;
                            u32 t56 = __atomic_sub_fetch((u32*)((u8*)v65 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m258 = t56;
                            if ((s32)m258 <= (s32)0x0u) {
                                u64 v66 = At<u64>(frame, 0x48);
                                u64 v67 = At<u64>((void*)v66, 0x0);
                                u64 v68 = At<u64>((void*)v67, 0x8);
                                ((void (*)(u64))v68)(v66);
                            }
                            u32 v69 = (u32)self->mUnk186;
                            u32 t59 = (u32)((v69 == 0x0u) ? 0xCF170E3Du : 0xCB61BC41u);
                            u64 v70 = self->mUnk20;
                            u32 v71 = self->mUnk18;
                            u64 v72 = At<u64>((void*)v70, 0x38);
                            At<u32>(frame, 0x8) = v71;
                            At<u8>(frame, 0x3C) = 0x1;
                            Floats4f r29 = ((Floats4f (*)(void*, u64, u32))Fn_memcpy)((frame + 0xC), v72, 0x30);
                            At<u64>(frame, 0x40) = 0x0;
                            At<void*>(frame, 0x48) = G_7101825338;
                            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            u64 v73 = self->mUnk10;
                            u64 v74 = (u64)(s32)At<u32>((void*)v73, 0x30);
                            f32 m285;
                            f32 m286;
                            f32 m287;
                            f32 m288;
                            if ((u32)v74 == 0) {
                                m285 = r29.f0;
                                m286 = r29.f1;
                                m287 = r29.f2;
                                m288 = r29.f3;
                            } else {
                                u64 v75 = At<u64>((void*)v73, 0x38);
                                u64 t64 = (u64)(v74 << 6);
                                f32 m277;
                                f32 m278;
                                f32 m279;
                                f32 m280;
                                u64 l11 = v75;
                                u64 l12 = t64;
                                for (;;) {
                                    u32 v76 = At<u32>((void*)l11, 0x0);
                                    f32 m270;
                                    f32 m271;
                                    f32 m272;
                                    f32 m273;
                                    if (v76 == t59) {
                                        Floats4f r30 = ((Floats4f (*)(void*, u64, u64, void*, void*))Fn_FireConnection)(self, a1, l11, (frame + 0x40), (frame + 0x8));
                                        m270 = r30.f0;
                                        m271 = r30.f1;
                                        m272 = r30.f2;
                                        m273 = r30.f3;
                                    } else {
                                        m270 = 0.0f;
                                        m271 = 0.0f;
                                        m272 = 0.0f;
                                        m273 = 0.0f;
                                    }
                                    u64 t65 = (u64)(l12 - 0x40ull);
                                    if (l12 != 0x40ull) {
                                        u64 nl11 = (u64)((u64)l11 + 0x40);
                                        u64 nl12 = t65;
                                        l11 = nl11;
                                        l12 = nl12;
                                        continue;
                                    } else {
                                        m277 = m270;
                                        m278 = m271;
                                        m279 = m272;
                                        m280 = m273;
                                        break;
                                    }
                                }
                                m285 = m277;
                                m286 = m278;
                                m287 = m279;
                                m288 = m280;
                            }
                            u64 v77 = At<u64>(frame, 0x48);
                            u32 m297;
                            u32 t67 = __atomic_sub_fetch((u32*)((u8*)v77 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m297 = t67;
                            m312 = m297;
                            m300 = m285;
                            m301 = m286;
                            m302 = m287;
                            m303 = m288;
                            goto tail1;
                        }
                        m949 = f0;
                        m950 = f1;
                        m951 = f2;
                        m952 = f3;
                        m953 = f4;
                        m954 = f5;
                        m955 = f6;
                        m956 = f7;
                        goto tail0;
                    }
                }
            }
            tail8:;
            {
                { (void)((u64)(u64)self); return; }
            }
        }
        tail1:;
        {
            f32 m313;
            f32 m314;
            f32 m315;
            f32 m316;
            if ((s32)m312 > (s32)0x0u) {
                m313 = m300;
                m314 = m301;
                m315 = m302;
                m316 = m303;
            } else {
                u64 v78 = At<u64>(frame, 0x48);
                u64 v79 = At<u64>((void*)v78, 0x0);
                u64 v80 = At<u64>((void*)v79, 0x8);
                Floats4f r31 = ((Floats4f (*)(u64))v80)(v78);
                m313 = r31.f0;
                m314 = r31.f1;
                m315 = r31.f2;
                m316 = r31.f3;
            }
            m949 = m313;
            m950 = m314;
            m951 = m315;
            m952 = m316;
            m953 = 0.0f;
            m954 = 0.0f;
            m955 = 0.0f;
            m956 = 0.0f;
            goto tail0;
        }
    } else {
        f32 m925;
        f32 m926;
        f32 m927;
        f32 m928;
        f32 m929;
        f32 m930;
        f32 m931;
        f32 m932;
        if ((s32)v0 <= (s32)0x47321E8Au) {
            u64 m538;
            if ((s32)v0 <= (s32)0x40C30601u) {
                if (v0 != 0x318CDE1Eu) {
                    if (v0 != 0x40C2A001u) {
                        if (v0 != 0x3396C0DBu) {
                            { (void)(Fn_710042FD18(self, a1)); return; }
                        } else {
                            u32 v81 = (u32)self->mUnk1C;
                            u32 t70 = (u32)(v81 & 0xF8u);
                            if (t70 == 0xD8u) {
                                { (void)(Fn_71004436BC(self, a1, 0x0, 0x0, f0, f1, f2, f3, f4, f5, f6, f7)); return; }
                            } else {
                                m538 = (u64)(u64)self;
                                goto tail12;
                            }
                        }
                    } else {
                        u32 v82 = (u32)self->mUnk1C;
                        u32 t71 = (u32)(v82 & 0xF8u);
                        if (t71 == 0xD8u) {
                            m949 = f0;
                            m950 = f1;
                            m951 = f2;
                            m952 = f3;
                            m953 = f4;
                            m954 = f5;
                            m955 = f6;
                            m956 = f7;
                            goto tail0;
                        } else {
                            m538 = (u64)(u64)self;
                            goto tail12;
                        }
                    }
                } else {
                    u32 v83 = (u32)self->mUnk1C;
                    u32 t72 = (u32)(v83 & 0xF8u);
                    u64 m432;
                    if (t72 != 0xD8u) {
                        m432 = (u64)(u64)self;
                    } else {
                        u32 v84 = (u32)self->mUnk186;
                        u64 m409;
                        if (v84 != 0) {
                            m409 = (u64)(u64)self;
                        } else {
                            u64 v85 = self->mUnk20;
                            u32 v86 = self->mUnk18;
                            self->mUnk186 = 0x1;
                            At<u8>(frame, 0x3C) = 0x1;
                            u64 v87 = At<u64>((void*)v85, 0x38);
                            At<u32>(frame, 0x8) = v86;
                            Fn_memcpy((frame + 0xC), v87, 0x30);
                            At<u64>(frame, 0x40) = 0x0;
                            At<void*>(frame, 0x48) = G_7101825338;
                            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            u64 v88 = self->mUnk10;
                            u64 v89 = (u64)(s32)At<u32>((void*)v88, 0x30);
                            if (!((u32)v89 == 0)) {
                                u64 v90 = At<u64>((void*)v88, 0x38);
                                u64 t77 = (u64)(v89 << 6);
                                u64 l13 = v90;
                                u64 l14 = t77;
                                for (;;) {
                                    u32 v91 = At<u32>((void*)l13, 0x0);
                                    if (v91 == 0xA5E1E779u) {
                                        Fn_FireConnection(self, a1, l13, (frame + 0x40), (frame + 0x8));
                                    }
                                    u64 t78 = (u64)(l14 - 0x40ull);
                                    if (l14 != 0x40ull) {
                                        u64 nl13 = (u64)((u64)l13 + 0x40);
                                        u64 nl14 = t78;
                                        l13 = nl13;
                                        l14 = nl14;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            u64 v92 = At<u64>(frame, 0x48);
                            u32 m352;
                            u32 t80 = __atomic_sub_fetch((u32*)((u8*)v92 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m352 = t80;
                            if ((s32)m352 <= (s32)0x0u) {
                                u64 v93 = At<u64>(frame, 0x48);
                                u64 v94 = At<u64>((void*)v93, 0x0);
                                u64 v95 = At<u64>((void*)v94, 0x8);
                                ((void (*)(u64))v95)(v93);
                            }
                            u32 v96 = (u32)self->mUnk186;
                            u32 t83 = (u32)((v96 == 0x0u) ? 0xCF170E3Du : 0xCB61BC41u);
                            u64 v97 = self->mUnk20;
                            u32 v98 = self->mUnk18;
                            u64 v99 = At<u64>((void*)v97, 0x38);
                            At<u32>(frame, 0x8) = v98;
                            At<u8>(frame, 0x3C) = 0x1;
                            u64 r37 = Fn_memcpy((frame + 0xC), v99, 0x30);
                            At<u64>(frame, 0x40) = 0x0;
                            At<void*>(frame, 0x48) = G_7101825338;
                            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            u64 v100 = self->mUnk10;
                            u64 v101 = (u64)(s32)At<u32>((void*)v100, 0x30);
                            u64 m383;
                            if ((u32)v101 == 0) {
                                m383 = r37;
                            } else {
                                u64 v102 = At<u64>((void*)v100, 0x38);
                                u64 t88 = (u64)(v101 << 6);
                                u64 m375;
                                u64 l15 = v102;
                                u64 l16 = t88;
                                for (;;) {
                                    u32 v103 = At<u32>((void*)l15, 0x0);
                                    u64 m368;
                                    if (v103 == t83) {
                                        u64 r38 = Fn_FireConnection(self, a1, l15, (frame + 0x40), (frame + 0x8));
                                        m368 = r38;
                                    } else {
                                        m368 = 0x0;
                                    }
                                    u64 t89 = (u64)(l16 - 0x40ull);
                                    if (l16 != 0x40ull) {
                                        u64 nl15 = (u64)((u64)l15 + 0x40);
                                        u64 nl16 = t89;
                                        l15 = nl15;
                                        l16 = nl16;
                                        continue;
                                    } else {
                                        m375 = m368;
                                        break;
                                    }
                                }
                                m383 = m375;
                            }
                            u64 v104 = At<u64>(frame, 0x48);
                            u32 m391;
                            u32 t91 = __atomic_sub_fetch((u32*)((u8*)v104 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m391 = t91;
                            u64 m396;
                            if ((s32)m391 > (s32)0x0u) {
                                m396 = m383;
                            } else {
                                u64 v105 = At<u64>(frame, 0x48);
                                u64 v106 = At<u64>((void*)v105, 0x0);
                                u64 v107 = At<u64>((void*)v106, 0x8);
                                u64 r39 = ((u64 (*)(u64))v107)(v105);
                                m396 = r39;
                            }
                            m409 = m396;
                        }
                        m432 = m409;
                    }
                    m538 = m432;
                    goto tail12;
                }
            } else {
                if (v0 != 0x40C30602u) {
                    if (v0 != 0x41434D50u) {
                        if (v0 != 0x41435456u) {
                            { (void)(Fn_710042FD18(self, a1)); return; }
                        } else {
                            { (void)(Fn_7100507A34(self, a1)); return; }
                        }
                    } else {
                        { (void)(Fn_ActivateObject3C29A0(self, a1)); return; }
                    }
                } else {
                    u64 v108 = At<u64>(a2, 0x48);
                    f32 v109 = self->mUnk178;
                    f32 v110 = At<f32>((void*)v108, 0x8);
                    if ((!(v110 < 0.0f)) ? v110 > v109 : 1) {
                        m538 = (u64)(u64)self;
                        goto tail12;
                    } else {
                        u32 v111 = (u32)self->mUnk1C;
                        u32 t94 = (u32)(v111 & 0xF8u);
                        if (t94 == 0xD8u) {
                            u32 v112 = (u32)self->mUnk185;
                            f32 m508;
                            f32 m509;
                            f32 m510;
                            f32 m511;
                            f32 m512;
                            f32 m513;
                            f32 m514;
                            if (v112 == 0) {
                                m508 = v109;
                                m509 = f2;
                                m510 = f3;
                                m511 = f4;
                                m512 = f5;
                                m513 = f6;
                                m514 = f7;
                            } else {
                                u64 v113 = self->mUnk20;
                                self->mUnk185 = 0x0;
                                u32 v114 = self->mUnk18;
                                At<u32>(frame, 0x8) = v114;
                                u64 v115 = At<u64>((void*)v113, 0x38);
                                At<u8>(frame, 0x3C) = 0x1;
                                Floats4f r43 = ((Floats4f (*)(void*, u64, u32))Fn_memcpy)((frame + 0xC), v115, 0x30);
                                At<u64>(frame, 0x40) = 0x0;
                                At<void*>(frame, 0x48) = G_7101825338;
                                __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                u64 v116 = self->mUnk10;
                                u64 v117 = (u64)(s32)At<u32>((void*)v116, 0x30);
                                f32 m465;
                                f32 m466;
                                f32 m467;
                                if ((u32)v117 == 0) {
                                    m465 = r43.f1;
                                    m466 = r43.f2;
                                    m467 = r43.f3;
                                } else {
                                    u64 v118 = At<u64>((void*)v116, 0x38);
                                    u64 t99 = (u64)(v117 << 6);
                                    f32 m457;
                                    f32 m458;
                                    f32 m459;
                                    u64 l17 = v118;
                                    u64 l18 = t99;
                                    for (;;) {
                                        u32 v119 = At<u32>((void*)l17, 0x0);
                                        f32 m450;
                                        f32 m451;
                                        f32 m452;
                                        if (v119 == 0xB67A74A2u) {
                                            Floats4f r44 = ((Floats4f (*)(void*, u64, u64, void*, void*))Fn_FireConnection)(self, a1, l17, (frame + 0x40), (frame + 0x8));
                                            m450 = r44.f1;
                                            m451 = r44.f2;
                                            m452 = r44.f3;
                                        } else {
                                            m450 = 0.0f;
                                            m451 = 0.0f;
                                            m452 = 0.0f;
                                        }
                                        u64 t100 = (u64)(l18 - 0x40ull);
                                        if (l18 != 0x40ull) {
                                            u64 nl17 = (u64)((u64)l17 + 0x40);
                                            u64 nl18 = t100;
                                            l17 = nl17;
                                            l18 = nl18;
                                            continue;
                                        } else {
                                            m457 = m450;
                                            m458 = m451;
                                            m459 = m452;
                                            break;
                                        }
                                    }
                                    m465 = m457;
                                    m466 = m458;
                                    m467 = m459;
                                }
                                u64 v120 = At<u64>(frame, 0x48);
                                u32 m478;
                                u32 t102 = __atomic_sub_fetch((u32*)((u8*)v120 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m478 = t102;
                                f32 m480;
                                f32 m481;
                                f32 m482;
                                if ((s32)m478 <= (s32)0x0u) {
                                    u64 v121 = At<u64>(frame, 0x48);
                                    u64 v122 = At<u64>((void*)v121, 0x0);
                                    u64 v123 = At<u64>((void*)v122, 0x8);
                                    Floats4f r45 = ((Floats4f (*)(u64))v123)(v121);
                                    m480 = r45.f1;
                                    m481 = r45.f2;
                                    m482 = r45.f3;
                                } else {
                                    m480 = m465;
                                    m481 = m466;
                                    m482 = m467;
                                }
                                u32 v124 = (u32)self->mUnk1C;
                                u32 v125 = (u32)self->mUnk185;
                                u32 m493;
                                if (v125 != 0) {
                                    goto tail16;
                                }
                                {
                                    u32 v126 = (u32)self->mUnk188;
                                    if (v126 != 0) {
                                        goto tail16;
                                    }
                                    u32 v127 = (u32)self->mUnk184;
                                    if (!(v127 == 0)) {
                                        goto tail16;
                                    }
                                    u64 v128 = self->mUnk30;
                                    u32 v129 = (u32)At<u8>((void*)v128, 0x70);
                                    u32 m489;
                                    if (v129 != 0) {
                                        u32 v130 = (u32)At<u8>((void*)v128, 0x71);
                                        if (!(v130 == 0)) {
                                            goto tail16;
                                        }
                                        m489 = v130;
                                    } else {
                                        m489 = 0x0;
                                    }
                                    m493 = m489;
                                    goto tail19;
                                }
                                tail16:;
                                {
                                    u32 v131 = self->mUnk148;
                                    u32 t105 = (u32)((v131 != 0x0u) ? 1 : 0);
                                    m493 = t105;
                                }
                                tail19:;
                                u64 v132 = self->mUnk48;
                                u32 t106 = (u32)(v124 & 0xF8u);
                                u64 m494;
                                u32 m496;
                                void* m495;
                                f32 m498;
                                f32 m499;
                                f32 m500;
                                if (!(v132 == 0)) {
                                    m494 = v132;
                                    m496 = (u32)(t106 != 0xD8u);
                                    m495 = (u8*)self + 0x40;
                                    goto tail20;
                                }
                                {
                                    u64 v133 = self->mUnk88;
                                    if (!(v133 == 0)) {
                                        m494 = v133;
                                        m496 = (u32)(t106 != 0xD8u);
                                        m495 = (u8*)self + 0x80;
                                        goto tail20;
                                    }
                                    m498 = m480;
                                    m499 = m481;
                                    m500 = m482;
                                    goto tail21;
                                }
                                tail20:;
                                {
                                    u64 v134 = At<u64>((void*)m494, 0x0);
                                    u32 t107 = (u32)((m496 != 0) ? 0x0u : m493);
                                    u64 v135 = At<u64>((void*)v134, 0x10);
                                    Floats4f r46 = ((Floats4f (*)(u64, void*, u32))v135)(m494, m495, (u64)t107);
                                    m498 = r46.f1;
                                    m499 = r46.f2;
                                    m500 = r46.f3;
                                }
                                tail21:;
                                m508 = m498;
                                m509 = m499;
                                m510 = m500;
                                m511 = 0.0f;
                                m512 = 0.0f;
                                m513 = 0.0f;
                                m514 = 0.0f;
                            }
                            f32 v136 = At<f32>((void*)v108, 0x8);
                            m925 = v136;
                            m926 = m508;
                            m927 = m509;
                            m928 = m510;
                            m929 = m511;
                            m930 = m512;
                            m931 = m513;
                            m932 = m514;
                            goto tail11;
                        } else {
                            m538 = (u64)(u64)self;
                            goto tail12;
                        }
                    }
                }
            }
            tail12:;
            {
                { (void)(m538); return; }
            }
        } else {
            u64 m908;
            if ((s32)v0 <= (s32)0x5844454Bu) {
                if ((s32)v0 > (s32)0x49434D4Fu) {
                    if (v0 != 0x562FA036u) {
                        if (v0 == 0x49434D50u) {
                            { (void)(Fn_Node55868C_ClearPending(self, a1)); return; }
                        } else {
                            if (v0 != 0x49435456u) {
                                { (void)(Fn_710042FD18(self, a1)); return; }
                            } else {
                                { (void)(Fn_71005072C4(self, a1)); return; }
                            }
                        }
                    } else {
                        u32 v137 = (u32)self->mUnk1C;
                        u32 t108 = (u32)(v137 & 0xF8u);
                        if (t108 != 0xD8u) {
                            m908 = (u64)(u64)self;
                            goto tail23;
                        } else {
                            u32 v138 = (u32)self->mUnk185;
                            if (v138 == 0) {
                                m908 = (u64)(u64)self;
                                goto tail23;
                            } else {
                                u64 v139 = self->mUnk20;
                                self->mUnk185 = 0x0;
                                u32 v140 = self->mUnk18;
                                At<u32>(frame, 0x8) = v140;
                                u64 v141 = At<u64>((void*)v139, 0x38);
                                At<u8>(frame, 0x3C) = 0x1;
                                Fn_memcpy((frame + 0xC), v141, 0x30);
                                At<u64>(frame, 0x40) = 0x0;
                                At<void*>(frame, 0x48) = G_7101825338;
                                __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                u64 v142 = self->mUnk10;
                                u64 v143 = (u64)(s32)At<u32>((void*)v142, 0x30);
                                if (!((u32)v143 == 0)) {
                                    u64 v144 = At<u64>((void*)v142, 0x38);
                                    u64 t113 = (u64)(v143 << 6);
                                    u64 l19 = v144;
                                    u64 l20 = t113;
                                    for (;;) {
                                        u32 v145 = At<u32>((void*)l19, 0x0);
                                        if (v145 == 0xB67A74A2u) {
                                            Fn_FireConnection(self, a1, l19, (frame + 0x40), (frame + 0x8));
                                        }
                                        u64 t114 = (u64)(l20 - 0x40ull);
                                        if (l20 != 0x40ull) {
                                            u64 nl19 = (u64)((u64)l19 + 0x40);
                                            u64 nl20 = t114;
                                            l19 = nl19;
                                            l20 = nl20;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                                u64 v146 = At<u64>(frame, 0x48);
                                u32 m584;
                                u32 t116 = __atomic_sub_fetch((u32*)((u8*)v146 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m584 = t116;
                                if ((s32)m584 <= (s32)0x0u) {
                                    u64 v147 = At<u64>(frame, 0x48);
                                    u64 v148 = At<u64>((void*)v147, 0x0);
                                    u64 v149 = At<u64>((void*)v148, 0x8);
                                    ((void (*)(u64))v149)(v147);
                                }
                                u32 v150 = (u32)self->mUnk1C;
                                u32 v151 = (u32)self->mUnk185;
                                u32 m599;
                                if (v151 != 0) {
                                    goto tail27;
                                }
                                {
                                    u32 v152 = (u32)self->mUnk188;
                                    if (v152 != 0) {
                                        goto tail27;
                                    }
                                    u32 v153 = (u32)self->mUnk184;
                                    if (!(v153 == 0)) {
                                        goto tail27;
                                    }
                                    u64 v154 = self->mUnk30;
                                    u32 v155 = (u32)At<u8>((void*)v154, 0x70);
                                    u32 m595;
                                    if (v155 != 0) {
                                        u32 v156 = (u32)At<u8>((void*)v154, 0x71);
                                        if (!(v156 == 0)) {
                                            goto tail27;
                                        }
                                        m595 = v156;
                                    } else {
                                        m595 = 0x0;
                                    }
                                    m599 = m595;
                                    goto tail30;
                                }
                                tail27:;
                                {
                                    u32 v157 = self->mUnk148;
                                    u32 t119 = (u32)((v157 != 0x0u) ? 1 : 0);
                                    m599 = t119;
                                }
                                tail30:;
                                u64 v158 = self->mUnk48;
                                u32 t120 = (u32)(v150 & 0xF8u);
                                u64 m600;
                                u32 m602;
                                void* m601;
                                if (v158 == 0) {
                                    u64 v159 = self->mUnk88;
                                    if (v159 == 0) {
                                        m908 = v159;
                                        goto tail23;
                                    } else {
                                        m600 = v159;
                                        m602 = (u32)(t120 != 0xD8u);
                                        m601 = (u8*)self + 0x80;
                                        goto tail31;
                                    }
                                } else {
                                    m600 = v158;
                                    m602 = (u32)(t120 != 0xD8u);
                                    m601 = (u8*)self + 0x40;
                                    goto tail31;
                                }
                                tail31:;
                                {
                                    u64 v160 = At<u64>((void*)m600, 0x0);
                                    u32 t121 = (u32)((m602 != 0) ? 0x0u : m599);
                                    u64 v161 = At<u64>((void*)v160, 0x10);
                                    { (void)(((u64 (*)(u64, void*, u32, u64))v161)(m600, m601, (u64)t121, v161)); return; }
                                }
                            }
                        }
                    }
                } else {
                    if (v0 != 0x47321E8Bu) {
                        { (void)(Fn_710042FD18(self, a1)); return; }
                    } else {
                        u32 v162 = (u32)self->mUnk1C;
                        u32 t122 = (u32)(v162 & 0xF8u);
                        if (t122 != 0xD8u) {
                            m908 = (u64)(u64)self;
                            goto tail23;
                        } else {
                            Floats4f r55 = ((Floats4f (*)(void*, u64, u32, u32))Fn_71004436BC)(self, a1, 0x0, 0x0);
                            m949 = r55.f0;
                            m950 = r55.f1;
                            m951 = r55.f2;
                            m952 = r55.f3;
                            m953 = 0.0f;
                            m954 = 0.0f;
                            m955 = 0.0f;
                            m956 = 0.0f;
                            goto tail0;
                        }
                    }
                }
            } else {
                if ((s32)v0 <= (s32)0x5F1EEBAAu) {
                    if (v0 != 0x58D427E6u) {
                        if (v0 != 0x5844454Cu) {
                            { (void)(Fn_710042FD18(self, a1)); return; }
                        } else {
                            u64 v163 = self->mUnk48;
                            if (!(v163 == 0)) {
                                u64 v164 = At<u64>((void*)v163, 0x0);
                                u64 v165 = At<u64>((void*)v164, 0x8);
                                ((void (*)(u64, void*))v165)(v163, (u8*)self + 0x40);
                            }
                            u64 v166 = self->mUnk88;
                            self->mUnk48 = 0x0;
                            if (!(v166 == 0)) {
                                u64 v167 = At<u64>((void*)v166, 0x0);
                                u64 v168 = At<u64>((void*)v167, 0x8);
                                ((void (*)(u64, void*))v168)(v166, (u8*)self + 0x80);
                            }
                            u64 v169 = self->mUnkC8;
                            self->mUnk88 = 0x0;
                            if (!(v169 == 0)) {
                                u64 v170 = At<u64>((void*)v169, 0x0);
                                u64 v171 = At<u64>((void*)v170, 0x8);
                                ((void (*)(u64, void*))v171)(v169, (u8*)self + 0xC0);
                            }
                            u64 v172 = self->mUnk1F0;
                            self->mUnkC8 = 0x0;
                            if (v172 != 0) {
                                self->mUnk1F0 = 0x0;
                                u64 v173 = At<u64>((void*)v172, 0x0);
                                u64 v174 = At<u64>((void*)v173, 0x8);
                                ((void (*)(u64))v174)(v172);
                            }
                            u64 v175 = self->mUnk1F8;
                            u64 m683;
                            if (v175 != 0) {
                                self->mUnk1F8 = 0x0;
                                u64 v176 = At<u64>((void*)v175, 0x0);
                                u64 v177 = At<u64>((void*)v176, 0x8);
                                u64 r61 = ((u64 (*)(u64))v177)(v175);
                                m683 = r61;
                            } else {
                                m683 = v175;
                            }
                            u64 v178 = (u64)(s32)self->mUnk200;
                            u64 m714;
                            if ((u32)v178 != 0) {
                                u64 v179 = self->mUnk208;
                                u64 t123 = (u64)(v178 << 4);
                                u64 m703;
                                u64 l21 = m683;
                                u64 l22 = t123;
                                u64 l23 = (u64)((u64)v179 + 0x8);
                                for (;;) {
                                    u64 v180 = At<u64>((void*)l23, 0x0);
                                    u64 m697;
                                    if (v180 != 0) {
                                        At<u64>((void*)l23, 0x0) = 0x0;
                                        u64 v181 = At<u64>((void*)v180, 0x0);
                                        u64 v182 = At<u64>((void*)v181, 0x8);
                                        u64 r62 = ((u64 (*)(u64))v182)(v180);
                                        m697 = r62;
                                    } else {
                                        m697 = v180;
                                    }
                                    u64 t124 = (u64)(l22 - 0x10ull);
                                    if (l22 == 0x10ull) {
                                        m703 = m697;
                                        break;
                                    } else {
                                        u64 nl21 = m697;
                                        u64 nl22 = t124;
                                        u64 nl23 = (u64)((u64)l23 + 0x10);
                                        l21 = nl21;
                                        l22 = nl22;
                                        l23 = nl23;
                                        continue;
                                    }
                                }
                                m714 = m703;
                            } else {
                                m714 = m683;
                            }
                            u64 v183 = self->mUnk100;
                            self->mUnk200 = 0x0;
                            u64 m761;
                            if (v183 == 0) {
                                m761 = m714;
                            } else {
                                u64 l24 = v183;
                                for (;;) {
                                    At<u64>((void*)l24, 0x38) = 0x0;
                                    u64 v184 = At<u64>((void*)l24, 0x10);
                                    if (v184 != 0) {
                                        l24 = v184;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                u64 v185 = self->mUnk100;
                                u64 m743;
                                if (v185 == 0) {
                                    m743 = m714;
                                } else {
                                    u64 m731;
                                    u64 l25 = m714;
                                    u64 l26 = v185;
                                    for (;;) {
                                        Pair2 p63 = Fn_List10164B0_Erase((u8*)self + 0x100, l26, (JUNK_X(2)));
                                        u64 r63 = p63.x;
                                        u64 y63 = p63.y;
                                        if (r63 == 0) {
                                            m731 = r63;
                                            break;
                                        } else {
                                            u64 nl25 = r63;
                                            u64 nl26 = r63;
                                            l25 = nl25;
                                            l26 = nl26;
                                            continue;
                                        }
                                    }
                                    m743 = m731;
                                }
                                m761 = m743;
                            }
                            m908 = m761;
                            goto tail23;
                        }
                    } else {
                        u32 v186 = (u32)self->mUnk1C;
                        u32 t125 = (u32)(v186 & 0xF8u);
                        if (t125 != 0xD8u) {
                            m908 = (u64)(u64)self;
                            goto tail23;
                        } else {
                            u32 v187 = (u32)self->mUnk185;
                            f32 m832;
                            f32 m833;
                            f32 m834;
                            f32 m835;
                            f32 m836;
                            f32 m837;
                            f32 m838;
                            f32 m839;
                            if (v187 == 0) {
                                m832 = f0;
                                m833 = f1;
                                m834 = f2;
                                m835 = f3;
                                m836 = f4;
                                m837 = f5;
                                m838 = f6;
                                m839 = f7;
                            } else {
                                u64 v188 = self->mUnk20;
                                self->mUnk185 = 0x0;
                                u32 v189 = self->mUnk18;
                                At<u32>(frame, 0x8) = v189;
                                u64 v190 = At<u64>((void*)v188, 0x38);
                                At<u8>(frame, 0x3C) = 0x1;
                                Floats4f r64 = ((Floats4f (*)(void*, u64, u32))Fn_memcpy)((frame + 0xC), v190, 0x30);
                                At<u64>(frame, 0x40) = 0x0;
                                At<void*>(frame, 0x48) = G_7101825338;
                                __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                u64 v191 = self->mUnk10;
                                u64 v192 = (u64)(s32)At<u32>((void*)v191, 0x30);
                                f32 m789;
                                f32 m790;
                                f32 m791;
                                f32 m792;
                                if ((u32)v192 == 0) {
                                    m789 = r64.f0;
                                    m790 = r64.f1;
                                    m791 = r64.f2;
                                    m792 = r64.f3;
                                } else {
                                    u64 v193 = At<u64>((void*)v191, 0x38);
                                    u64 t130 = (u64)(v192 << 6);
                                    f32 m781;
                                    f32 m782;
                                    f32 m783;
                                    f32 m784;
                                    u64 l27 = v193;
                                    u64 l28 = t130;
                                    for (;;) {
                                        u32 v194 = At<u32>((void*)l27, 0x0);
                                        f32 m774;
                                        f32 m775;
                                        f32 m776;
                                        f32 m777;
                                        if (v194 == 0xB67A74A2u) {
                                            Floats4f r65 = ((Floats4f (*)(void*, u64, u64, void*, void*))Fn_FireConnection)(self, a1, l27, (frame + 0x40), (frame + 0x8));
                                            m774 = r65.f0;
                                            m775 = r65.f1;
                                            m776 = r65.f2;
                                            m777 = r65.f3;
                                        } else {
                                            m774 = 0.0f;
                                            m775 = 0.0f;
                                            m776 = 0.0f;
                                            m777 = 0.0f;
                                        }
                                        u64 t131 = (u64)(l28 - 0x40ull);
                                        if (l28 != 0x40ull) {
                                            u64 nl27 = (u64)((u64)l27 + 0x40);
                                            u64 nl28 = t131;
                                            l27 = nl27;
                                            l28 = nl28;
                                            continue;
                                        } else {
                                            m781 = m774;
                                            m782 = m775;
                                            m783 = m776;
                                            m784 = m777;
                                            break;
                                        }
                                    }
                                    m789 = m781;
                                    m790 = m782;
                                    m791 = m783;
                                    m792 = m784;
                                }
                                u64 v195 = At<u64>(frame, 0x48);
                                u32 m803;
                                u32 t133 = __atomic_sub_fetch((u32*)((u8*)v195 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m803 = t133;
                                f32 m804;
                                f32 m805;
                                f32 m806;
                                f32 m807;
                                if ((s32)m803 <= (s32)0x0u) {
                                    u64 v196 = At<u64>(frame, 0x48);
                                    u64 v197 = At<u64>((void*)v196, 0x0);
                                    u64 v198 = At<u64>((void*)v197, 0x8);
                                    Floats4f r66 = ((Floats4f (*)(u64))v198)(v196);
                                    m804 = r66.f0;
                                    m805 = r66.f1;
                                    m806 = r66.f2;
                                    m807 = r66.f3;
                                } else {
                                    m804 = m789;
                                    m805 = m790;
                                    m806 = m791;
                                    m807 = m792;
                                }
                                u32 v199 = (u32)self->mUnk1C;
                                u32 v200 = (u32)self->mUnk185;
                                u32 m818;
                                if (v200 != 0) {
                                    goto tail35;
                                }
                                {
                                    u32 v201 = (u32)self->mUnk188;
                                    if (v201 != 0) {
                                        goto tail35;
                                    }
                                    u32 v202 = (u32)self->mUnk184;
                                    if (!(v202 == 0)) {
                                        goto tail35;
                                    }
                                    u64 v203 = self->mUnk30;
                                    u32 v204 = (u32)At<u8>((void*)v203, 0x70);
                                    u32 m814;
                                    if (v204 != 0) {
                                        u32 v205 = (u32)At<u8>((void*)v203, 0x71);
                                        if (!(v205 == 0)) {
                                            goto tail35;
                                        }
                                        m814 = v205;
                                    } else {
                                        m814 = 0x0;
                                    }
                                    m818 = m814;
                                    goto tail38;
                                }
                                tail35:;
                                {
                                    u32 v206 = self->mUnk148;
                                    u32 t136 = (u32)((v206 != 0x0u) ? 1 : 0);
                                    m818 = t136;
                                }
                                tail38:;
                                u64 v207 = self->mUnk48;
                                u32 t137 = (u32)(v199 & 0xF8u);
                                u64 m819;
                                u32 m821;
                                void* m820;
                                f32 m822;
                                f32 m823;
                                f32 m824;
                                f32 m825;
                                if (!(v207 == 0)) {
                                    m819 = v207;
                                    m821 = (u32)(t137 != 0xD8u);
                                    m820 = (u8*)self + 0x40;
                                    goto tail39;
                                }
                                {
                                    u64 v208 = self->mUnk88;
                                    if (!(v208 == 0)) {
                                        m819 = v208;
                                        m821 = (u32)(t137 != 0xD8u);
                                        m820 = (u8*)self + 0x80;
                                        goto tail39;
                                    }
                                    m822 = m804;
                                    m823 = m805;
                                    m824 = m806;
                                    m825 = m807;
                                    goto tail40;
                                }
                                tail39:;
                                {
                                    u64 v209 = At<u64>((void*)m819, 0x0);
                                    u32 t138 = (u32)((m821 != 0) ? 0x0u : m818);
                                    u64 v210 = At<u64>((void*)v209, 0x10);
                                    Floats4f r67 = ((Floats4f (*)(u64, void*, u32))v210)(m819, m820, (u64)t138);
                                    m822 = r67.f0;
                                    m823 = r67.f1;
                                    m824 = r67.f2;
                                    m825 = r67.f3;
                                }
                                tail40:;
                                m832 = m822;
                                m833 = m823;
                                m834 = m824;
                                m835 = m825;
                                m836 = 0.0f;
                                m837 = 0.0f;
                                m838 = 0.0f;
                                m839 = 0.0f;
                            }
                            { (void)(Fn_71004436BC(self, a1, 0x0, 0x0, m832, m833, m834, m835, m836, m837, m838, m839)); return; }
                        }
                    }
                } else {
                    if (v0 != 0x770837BEu) {
                        if (v0 != 0x5F1EEBABu) {
                            if (v0 != 0x74EDF869u) {
                                { (void)(Fn_710042FD18(self, a1)); return; }
                            } else {
                                u64 v211 = At<u64>(a2, 0x48);
                                { (void)(Fn_7100445014(self, a1, v211)); return; }
                            }
                        } else {
                            { (void)(Fn_7100444198(self, a1)); return; }
                        }
                    } else {
                        u32 v212 = (u32)self->mUnk1C;
                        u32 t139 = (u32)(v212 & 0xF8u);
                        if (t139 != 0xD8u) {
                            m908 = (u64)(u64)self;
                            goto tail23;
                        } else {
                            u64 v213 = self->mUnk30;
                            u64 v214 = At<u64>(a2, 0x48);
                            u32 v215 = (u32)At<u8>((void*)v213, 0x66);
                            f32 m856;
                            f32 m857;
                            if (v215 != 0) {
                                f32 v216 = self->mUnk178;
                                f32 v217 = At<f32>((void*)v213, 0x50);
                                f32 t140 = v216 * v217;
                                m856 = v216;
                                m857 = t140;
                            } else {
                                f32 v218 = At<f32>((void*)v213, 0x4C);
                                f32 v219 = self->mUnk178;
                                m856 = v219;
                                m857 = v218;
                            }
                            u32 v220 = At<u32>((void*)v214, 0x8);
                            f32 m860;
                            if (v220 != 0x2u) {
                                f32 m859;
                                if (v220 == 0) {
                                    m859 = m857;
                                } else {
                                    f32 m858;
                                    if (v220 != 0x3u) {
                                        m858 = 0.0f;
                                    } else {
                                        f32 v221 = self->mUnk170;
                                        m858 = v221;
                                    }
                                    m859 = m858;
                                }
                                m860 = m859;
                            } else {
                                m860 = m856;
                            }
                            f32 m881;
                            f32 m882;
                            f32 m883;
                            f32 m884;
                            f32 m885;
                            f32 m886;
                            f32 m887;
                            f32 m888;
                            if (m856 <= 0.0f) {
                                m881 = 0.0f;
                                m882 = m856;
                                m883 = m857;
                                m884 = m860;
                                m885 = f4;
                                m886 = f5;
                                m887 = f6;
                                m888 = f7;
                            } else {
                                f32 v222 = At<f32>((void*)v214, 0xC);
                                f32 t141 = m860 + v222;
                                u32 v223 = (u32)At<u8>((void*)v214, 0x10);
                                f32 m862;
                                f32 m863;
                                f32 m864;
                                f32 m865;
                                f32 m866;
                                f32 m867;
                                f32 m868;
                                f32 m869;
                                if (v223 != 0) {
                                    At<f32>(frame, 0x4) = m856;
                                    f32 v224 = At<f32>(frame, 0x4);
                                    Floats4f r72 = Fn_fmodf(t141, v224);
                                    f32 v225 = At<f32>(frame, 0x4);
                                    f32 m861;
                                    if (!(r72.f0 < 0.0f)) {
                                        m861 = r72.f0;
                                    } else {
                                        f32 t142 = v225 + r72.f0;
                                        m861 = t142;
                                    }
                                    m862 = m861;
                                    m863 = v225;
                                    m864 = r72.f2;
                                    m865 = r72.f3;
                                    m866 = 0.0f;
                                    m867 = 0.0f;
                                    m868 = 0.0f;
                                    m869 = 0.0f;
                                } else {
                                    f32 t143 = 0.0f - t141;
                                    f32 t144 = (t143 >= 0.0f) ? 0.0f : t141;
                                    f32 t145 = t144 - m856;
                                    f32 t146 = (t145 >= 0.0f) ? m856 : t144;
                                    m862 = t146;
                                    m863 = m856;
                                    m864 = t145;
                                    m865 = t143;
                                    m866 = f4;
                                    m867 = f5;
                                    m868 = f6;
                                    m869 = f7;
                                }
                                m881 = m862;
                                m882 = m863;
                                m883 = m864;
                                m884 = m865;
                                m885 = m866;
                                m886 = m867;
                                m887 = m868;
                                m888 = m869;
                            }
                            m925 = m881;
                            m926 = m882;
                            m927 = m883;
                            m928 = m884;
                            m929 = m885;
                            m930 = m886;
                            m931 = m887;
                            m932 = m888;
                            goto tail11;
                        }
                    }
                }
            }
            tail23:;
            {
                { (void)(m908); return; }
            }
        }
        tail11:;
        {
            Fn_7100067A8C(self, a1, 0x1, m925);
            self->mUnk18B = 0x1;
            { (void)(Fn_71000BC8FC(self, a1, 0.0f)); return; }
        }
    }
    tail0:;
    {
        { (void)(Fn_71004433F4(self, a1)); return; }
    }
}
