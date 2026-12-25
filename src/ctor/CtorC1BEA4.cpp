// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100360D4C(void*, u64) __asm__("Fn_7100360D4C");
u64 Fn_710042FD18(void*, u64) __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*, u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*, u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_7100507A34");
u64 Fn_7100B3E84C(void*) __asm__("Fn_7100B3E84C");
u64 Fn_ActivateObject3C29A0(void*, u64, void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_Node55868C_ClearPending(void*, u64, void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjC1BEA4 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x58];
    u64 mUnk80;  // 0x80
    u8 mPad88[0x50];
    u64 mUnkD8;  // 0xD8
    u8 mPadE0[0xA0];
    u64 mUnk180;  // 0x180
    u8 mPad188[0x38];
    u64 mUnk1C0;  // 0x1C0
    u8 mPad1C8[0x10];
    u64 mUnk1D8;  // 0x1D8
    u8 mPad1E0[0x20];
    u8 mUnk200;  // 0x200
    u8 mPad201[0x7];
    u64 mUnk208;  // 0x208
    u64 mUnk210;  // 0x210
    u64 mUnk218;  // 0x218
    u64 mUnk220;  // 0x220
    u8 mPad228[0x18];
    u32 mUnk240;  // 0x240
};

void InitC1BEA4(ObjC1BEA4* self, u64 a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100C1BEA4
void InitC1BEA4(ObjC1BEA4* self, u64 a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x10];
    u32 v0 = At<u32>(a2, 0x40);
    u64 m180;
    if ((s32)v0 <= (s32)0x49434D4Fu) {
        if (v0 != 0x1BC24EACu) {
            if (v0 == 0x41434D50u) {
                Fn_ActivateObject3C29A0(self, a1, a2);
                return;
            } else {
                if (v0 != 0x41435456u) {
                    Fn_710042FD18(self, a1);
                    return;
                } else {
                    Fn_7100507A34(self, a1, f0, f1, f2, f3, f4, f5, f6, f7);
                    return;
                }
            }
        } else {
            u32 v1 = (u32)self->mUnk1C;
            u32 t0 = (u32)(v1 & 0xF8u);
            u64 m125;
            if (t0 != 0xD8u) {
                m125 = (u64)(u64)self;
            } else {
                u64 v2 = self->mUnk1C0;
                u64 v3 = At<u64>(a2, 0x48);
                self->mUnk200 = 0x1;
                u64 m17;
                if (v2 == (u64)((u64)self + 0x1C0)) {
                    m17 = (u64)(u64)self;
                } else {
                    u64 m6;
                    f32 l0 = f0;
                    u64 l1 = (u64)(u64)self;
                    u64 l2 = v2;
                    for (;;) {
                        u64 v4 = At<u64>((void*)l2, 0x28);
                        u64 v5 = At<u64>((void*)l2, 0x30);
                        u64 v6 = At<u64>((void*)l2, 0x38);
                        u64 t1 = (u64)(v4 + (u64)((s64)v6 >> 1));
                        u64 m0;
                        if ((((u32)v6 >> 0) & 1) == 0) {
                            m0 = v5;
                        } else {
                            u64 v7 = At<u64>((void*)t1, 0x0);
                            u64 t2 = (u64)((u8*)v7) + v5;
                            u64 v8 = At<u64>((void*)t2, 0x0);
                            m0 = v8;
                        }
                        f32 r3 = ((f32 (*)(u64, u64, void*, void*))m0)(t1, a1, (u8*)v3 + 0x8, (u8*)a2 + 0x8);
                        u64 xj3_0 = JUNK_X(0);
                        u64 v9 = At<u64>((void*)l2, 0x0);
                        if (v9 != (u64)((u64)self + 0x1C0)) {
                            f32 nl0 = r3;
                            u64 nl1 = xj3_0;
                            u64 nl2 = v9;
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            continue;
                        } else {
                            m6 = xj3_0;
                            break;
                        }
                    }
                    m17 = m6;
                }
                u32 v10 = self->mUnk240;
                self->mUnk200 = 0x0;
                u64 m33;
                u64 m35;
                u64 m34;
                u64 m36;
                if (v10 != 0) {
                    u64 v11 = self->mUnk220;
                    u64 v12 = self->mUnk208;
                    u64 v13 = self->mUnk210;
                    u64 v14 = self->mUnk218;
                    u64 m30;
                    u64 m31;
                    if ((u64)((u64)v11 + 0x1) != 0x20ull) {
                        m30 = v14;
                        m31 = (u64)((u64)v11 + 0x1);
                    } else {
                        u64 v15 = At<u64>((void*)v14, 0x8);
                        m30 = v15;
                        m31 = 0x0;
                    }
                    m33 = v12;
                    m35 = m30;
                    m34 = v13;
                    m36 = m31;
                } else {
                    u64 v16 = self->mUnk218;
                    u64 v17 = self->mUnk220;
                    m33 = v16;
                    m35 = v16;
                    m34 = v17;
                    m36 = v17;
                }
                u32 m77;
                u64 m75;
                if (m33 != m35) {
                    goto tail1;
                }
                {
                    if (m34 != m36) {
                        goto tail1;
                    }
                    m77 = v10;
                    m75 = m17;
                    goto tail2;
                }
                tail1:;
                {
                    u64 m61;
                    u64 l3 = m17;
                    u64 l4 = m33;
                    u64 l5 = m34;
                    u64 l6 = m35;
                    u64 l7 = m36;
                    for (;;) {
                        At<u64>(frame, 0x0) = l6;
                        At<u64>(frame, 0x8) = l7;
                        u64 t3 = (u64)(l4 + (l5 << 4));
                        u64 t4 = (u64)(t3 + 0x10ull);
                        u32 v18 = At<u32>((void*)t3, 0x18);
                        u64 m45;
                        u32 m46;
                        u64 m51;
                        if (v18 == 0) {
                            u64 v19 = At<u64>((void*)t4, 0x0);
                            m45 = v19;
                            m46 = 0x1;
                            goto tail3;
                        }
                        {
                            if (v18 == 0x1u) {
                                u64 v20 = At<u64>((void*)t4, 0x0);
                                m45 = v20;
                                m46 = 0x0;
                                goto tail3;
                            }
                            u64 m41;
                            if (v18 != 0x2u) {
                                m41 = l3;
                            } else {
                                u64 v21 = At<u64>((void*)t4, 0x0);
                                u64 r4 = Fn_7100360D4C((u8*)self + 0x180, v21);
                                m41 = r4;
                            }
                            m51 = m41;
                            goto tail4;
                        }
                        tail3:;
                        {
                            u64 v22 = self->mUnk180;
                            u64 v23 = At<u64>((void*)v22, 0x10);
                            u64 r5 = ((u64 (*)(void*, u64, u64))v23)((u8*)self + 0x180, m45, (u64)m46);
                            m51 = r5;
                        }
                        tail4:;
                        u64 m55;
                        u64 m56;
                        if ((u64)((u64)l5 + 0x1) != 0x20ull) {
                            m55 = l4;
                            m56 = (u64)((u64)l5 + 0x1);
                        } else {
                            u64 v24 = At<u64>((void*)l4, 0x8);
                            m55 = v24;
                            m56 = 0x0;
                        }
                        u64 v25 = At<u64>(frame, 0x0);
                        u64 v26 = At<u64>(frame, 0x8);
                        if (m55 != v25) {
                            u64 nl3 = m51;
                            u64 nl4 = m55;
                            u64 nl5 = m56;
                            u64 nl6 = v25;
                            u64 nl7 = v26;
                            l3 = nl3;
                            l4 = nl4;
                            l5 = nl5;
                            l6 = nl6;
                            l7 = nl7;
                            continue;
                        } else {
                            if (m56 != v26) {
                                u64 nl3 = m51;
                                u64 nl4 = m55;
                                u64 nl5 = m56;
                                u64 nl6 = v25;
                                u64 nl7 = v26;
                                l3 = nl3;
                                l4 = nl4;
                                l5 = nl5;
                                l6 = nl6;
                                l7 = nl7;
                                continue;
                            } else {
                                m61 = m51;
                                break;
                            }
                        }
                    }
                    u32 v27 = self->mUnk240;
                    m77 = v27;
                    m75 = m61;
                }
                tail2:;
                u64 m104;
                if (m77 == 0) {
                    m104 = m75;
                } else {
                    u64 m93;
                    u64 l8 = m75;
                    for (;;) {
                        u64 r6 = Fn_7100B3E84C((u8*)self + 0x208);
                        u32 v28 = self->mUnk240;
                        if (v28 == 0) {
                            m93 = r6;
                            break;
                        } else {
                            l8 = r6;
                            continue;
                        }
                    }
                    m104 = m93;
                }
                m125 = m104;
            }
            m180 = m125;
            goto tail0;
        }
    } else {
        if (v0 != 0x5844454Cu) {
            if (v0 == 0x49434D50u) {
                Fn_Node55868C_ClearPending(self, a1, a2);
                return;
            } else {
                if (v0 != 0x49435456u) {
                    Fn_710042FD18(self, a1);
                    return;
                } else {
                    Fn_71005072C4(self, a1, f0, f1, f2, f3, f4, f5, f6, f7);
                    return;
                }
            }
        } else {
            u64 v29 = self->mUnk20;
            u64 v30 = At<u64>((void*)v29, 0x90);
            u64 v31 = At<u64>((void*)v30, 0x88);
            u64 v32 = At<u64>((void*)v31, 0x38);
            u64 v33 = At<u64>((void*)v32, 0x60);
            u64 v34 = At<u64>((void*)v33, 0x0);
            u64 v35 = At<u64>((void*)v34, 0x38);
            u64 r10 = ((u64 (*)(u64, void*))v35)(v33, self);
            u64 v36 = self->mUnk20;
            u32 v37 = (u32)At<u16>((void*)v36, 0x8C);
            u32 t5 = (u32)(v37 & 0xFFFFFEFFu);
            At<u16>((void*)v36, 0x8C) = (u16)t5;
            u64 v38 = self->mUnkD8;
            u64 m152;
            if (v38 != (u64)((u64)self + 0xC0)) {
                u64 m146;
                u64 n0 = v38;  // the list's last node, x1 of the call
                for (;;) {
                    u64 v39 = self->mUnk80;
                    u64 v40 = At<u64>((void*)v39, 0x8);
                    u64 r11 = ((u64 (*)(void*, u64))v40)((u8*)self + 0x80, n0);
                    u64 v41 = self->mUnkD8;
                    if (v41 == (u64)((u64)self + 0xC0)) {
                        m146 = r11;
                        break;
                    } else {
                        n0 = v41;
                        continue;
                    }
                }
                m152 = m146;
            } else {
                m152 = r10;
            }
            u64 v42 = self->mUnk1D8;
            u64 m167;
            if (v42 != (u64)((u64)self + 0x1C0)) {
                u64 m161;
                u64 l9 = m152;
                u64 n1 = v42;
                for (;;) {
                    u64 v43 = self->mUnk180;
                    u64 v44 = At<u64>((void*)v43, 0x8);
                    u64 r12 = ((u64 (*)(void*, u64))v44)((u8*)self + 0x180, n1);
                    u64 v45 = self->mUnk1D8;
                    if (v45 == (u64)((u64)self + 0x1C0)) {
                        m161 = r12;
                        break;
                    } else {
                        l9 = r12;
                        n1 = v45;
                        continue;
                    }
                }
                m167 = m161;
            } else {
                m167 = m152;
            }
            m180 = m167;
            goto tail0;
        }
    }
    tail0:;
    {
        return;
    }
}
