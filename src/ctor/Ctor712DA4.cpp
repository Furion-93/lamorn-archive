// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern u8 G_71017BDB50[] __asm__("g_71017BDB50");
extern u8 G_710182C348[] __asm__("g_710182C348");
u64 Fn_71004C71D4(void*, void*, u32, u32, void*, void*) __asm__("Fn_71004C71D4");
u64 Fn_71006B5FE4(void*) __asm__("Fn_71006B5FE4");
bool Fn_7100713150(void*, void*) __asm__("Fn_7100713150");
u64 Fn_71007131A8(void*, void*) __asm__("Fn_71007131A8");
u64 Fn_71007132B4(void*, void*) __asm__("Fn_71007132B4");
void Fn_71007133CC(void*, void*) __asm__("Fn_71007133CC");
void Fn_71007137AC(u64, void*, u32) __asm__("Fn_71007137AC");
u64 Fn_CEntityComponent_SendState(void*, u32, void*) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
bool Fn_Init713538(void*, void*, void*) __asm__("_Z10Init713538P9Obj713538mPh");

struct Obj712DA4 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x14];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x60];
    f32 mUnkB0;  // 0xB0
    u32 mUnkB4;  // 0xB4
    u32 mUnkB8;  // 0xB8
    u8 mPadBC[0x4];
    u32 mUnkC0;  // 0xC0
    u32 mUnkC4;  // 0xC4
    u32 mUnkC8;  // 0xC8
    u32 mUnkCC;  // 0xCC
    u32 mUnkD0;  // 0xD0
    u8 mPadD4[0x4];
    u32 mUnkD8;  // 0xD8
    u8 mUnkDC;  // 0xDC
    u8 mUnkDD;  // 0xDD
    u8 mUnkDE;  // 0xDE
};

void Fn_7100712DA4(Obj712DA4* self, u8* a1, u64 a2) __asm__("Fn_7100712DA4");

// 0x7100712DA4
void Fn_7100712DA4(Obj712DA4* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x20];
    u64 v0 = self->mUnk30;
    u32 v1 = (u32)At<u8>((void*)v0, 0x36);
    if (!(v1 != 0)) {
        goto tail0;
    }
    {
        u32 v2 = (u32)At<u8>((void*)v0, 0x38);
        u32 v3 = (u32)self->mUnkDD;
        u32 v4 = self->mUnkB4;
        if (((v2 != 0x0u) ? v3 != 0x0u : 0) ? (s32)v4 < (s32)0x1u : 1) {
            goto tail0;
        }
        u32 v5 = self->mUnkC4;
        u32 v6 = self->mUnkD8;
        if (!((s32)v5 <= (s32)v6)) {
            goto tail0;
        }
        goto tail2;
    }
    tail0:;
    {
        At<void*>(frame, 0x8) = G_71017BDB50;
        At<u64>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = 0x0;
        Fn_71004C71D4(self, (u8*)a1 + 0x38, 0x25028817, 0xDE522669, (frame + 0x8), (frame + 0x10));
        u32 v7 = At<u32>(frame, 0x10);
        if (v7 == 0) {
            u64 v8 = At<u64>(frame, 0x18);
            Fn_Free(v8);
        } else {
            u64 v9 = self->mUnk30;
            u32 v10 = self->mUnkB4;
            u32 v11 = (u32)At<u8>((void*)v9, 0x36);
            u32 m1;
            u32 m2;
            if (v11 != 0) {
                u32 v12 = At<u32>((void*)v9, 0x30);
                u32 t0 = (u32)(v12 - v10);
                u32 v13 = self->mUnkD0;
                m1 = t0;
                m2 = v13;
            } else {
                u32 v14 = self->mUnkD0;
                m1 = v14;
                m2 = v14;
            }
            u32 t1 = (u32)(m2 - v10);
            u32 t2 = (u32)(((s32)(u32)a2 < (s32)m1) ? (u32)a2 : m1);
            u32 t3 = (u32)((v1 != 0x0u) ? t2 : t1);
            if (((s32)t3 >= (s32)0x1u) ? (s32)t1 >= (s32)0x1u : 0) {
                void* m73;
                u32 m72;
                if (v1 == 0) {
                    m73 = (u8*)v9 + 0x1C;
                    m72 = 0x1;
                    goto tail3;
                }
                {
                    u32 v15 = (u32)At<u8>((void*)v9, 0x3A);
                    u32 m3;
                    if (v15 == 0) {
                        u32 v16 = At<u32>((void*)v9, 0x2C);
                        m3 = v16;
                    } else {
                        m3 = v7;
                    }
                    u32 t4 = (u32)(((s32)t2 < (s32)m3) ? t2 : m3);
                    if (!((s32)t4 < (s32)0x1u)) {
                        u32 v17 = self->mUnkC4;
                        u32 m24;
                        u64 m25;
                        if (v17 == 0) {
                            self->mUnkC4 = t4;
                            self->mUnkC8 = t4;
                            u32 v18 = (u32)At<u8>((void*)v9, 0x36);
                            u64 m17;
                            if (v18 == 0) {
                                m17 = v9;
                            } else {
                                u32 v19 = (u32)At<u8>((void*)v9, 0x3A);
                                u64 m10;
                                if (v19 == 0) {
                                    m10 = v9;
                                } else {
                                    Fn_71006B5FE4(self);
                                    u64 v20 = self->mUnk30;
                                    m10 = v20;
                                }
                                m17 = m10;
                            }
                            m24 = t4;
                            m25 = m17;
                        } else {
                            m24 = v17;
                            m25 = v9;
                        }
                        u32 m29;
                        if (!((s32)m24 < (s32)0x2u)) {
                            f32 v22 = At<f32>((void*)m25, 0x1C);
                            f32 t5 = __builtin_fabsf(v22);
                            f32 v23 = G_71013BEEAC;
                            if (t5 < v23) {
                                m73 = (u8*)m25 + 0x24;
                                m72 = m24;
                                goto tail3;
                            }
                            self->mUnkB0 = v22;
                            m29 = 0x1;
                            goto tail4;
                        }
                        {
                            f32 v21 = At<f32>((void*)m25, 0x24);
                            self->mUnkB0 = v21;
                            if (m24 == 0x1u) {
                                m29 = m24;
                                goto tail4;
                            }
                            goto tail5;
                        }
                        tail4:;
                        {
                            u32 t6 = (u32)(m29 + 0x1u);
                            u64 l2 = (u64)t6;
                            for (;;) {
                                bool r3 = Fn_7100713150(self, a1);
                                if (!r3) {
                                    u32 v24 = self->mUnkD8;
                                    u32 t7 = (u32)(v24 + 0x1u);
                                    self->mUnkD8 = t7;
                                    goto tail6;
                                } else {
                                    bool r4 = Fn_Init713538(self, a1, (frame + 0x10));
                                    if (!r4) {
                                        break;
                                    } else {
                                        u32 v25 = self->mUnkD8;
                                        u32 t8 = (u32)(v25 - 0x1u);
                                        if ((s32)v25 >= (s32)0x1u) {
                                            self->mUnkD8 = t8;
                                        }
                                        u32 v26 = self->mUnkB4;
                                        u32 v27 = self->mUnkB8;
                                        u32 t9 = (u32)(v26 + 0x1u);
                                        u32 t10 = (u32)(v27 + 0x1u);
                                        self->mUnkB4 = t9;
                                        self->mUnkB8 = t10;
                                        if (!(v1 == 0)) {
                                            u32 v28 = self->mUnkC4;
                                            u32 t11 = (u32)(v28 - 0x1u);
                                            self->mUnkC4 = t11;
                                        }
                                        u64 r5 = Fn_71007131A8(self, a1);
                                        if (r5 != 0) {
                                            u32 v29 = self->mUnk18;
                                            Fn_71007137AC(r5, a1, (u64)v29);
                                        }
                                        Fn_CEntityComponent_SendState(self, 0x7631F8DF, a1);
                                        Fn_71007133CC(self, a1);
                                        Fn_71007132B4(self, a1);
                                        u32 v30 = (u32)self->mUnkDE;
                                        if (v30 != 0) {
                                            u64 v31 = self->mUnk48;
                                            self->mUnkDE = 0x0;
                                            self->mUnkDC = 0x0;
                                            if (!(v31 == 0)) {
                                                u64 v32 = At<u64>((void*)v31, 0x0);
                                                u64 v33 = At<u64>((void*)v32, 0x10);
                                                ((u64 (*)(u64, void*, u32))v33)(v31, (u8*)self + 0x40, 0x0);
                                            }
                                        }
                                        u32 v34 = self->mUnkB8;
                                        u32 v35 = self->mUnkCC;
                                        if ((s32)v34 >= (s32)v35) {
                                            goto tail7;
                                        }
                                        {
                                            u64 v36 = self->mUnk30;
                                            u32 v37 = (u32)At<u8>((void*)v36, 0x36);
                                            if (!(v37 == 0)) {
                                                u32 v38 = self->mUnkC0;
                                                u32 v39 = At<u32>((void*)v36, 0x20);
                                                if ((s32)v38 >= (s32)v39) {
                                                    goto tail7;
                                                }
                                            }
                                            goto tail8;
                                        }
                                        tail7:;
                                        {
                                            Fn_CEntityComponent_SendState(self, 0xFF54BCB3, a1);
                                        }
                                        tail8:;
                                        goto tail6;
                                    }
                                }
                                tail6:;
                                {
                                    u32 t12 = (u32)((u32)l2 - 0x1u);
                                    if (t12 > 0x1u) {
                                        u64 nl2 = (u64)t12;
                                        l2 = nl2;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                        }
                        tail5:;
                    }
                    goto tail10;
                }
                tail3:;
                {
                    f32 v40 = At<f32>((void*)m73, 0x0);
                    self->mUnkB0 = v40;
                    u32 t13 = (u32)(m72 + 0x1u);
                    u64 l5 = (u64)t13;
                    for (;;) {
                        bool r12 = Fn_7100713150(self, a1);
                        if (!r12) {
                            u32 v41 = self->mUnkD8;
                            u32 t14 = (u32)(v41 + 0x1u);
                            self->mUnkD8 = t14;
                            goto tail11;
                        } else {
                            bool r13 = Fn_Init713538(self, a1, (frame + 0x10));
                            if (!r13) {
                                break;
                            } else {
                                u32 v42 = self->mUnkD8;
                                u32 t15 = (u32)(v42 - 0x1u);
                                if ((s32)v42 >= (s32)0x1u) {
                                    self->mUnkD8 = t15;
                                }
                                u32 v43 = self->mUnkB4;
                                u32 v44 = self->mUnkB8;
                                u32 t16 = (u32)(v43 + 0x1u);
                                u32 t17 = (u32)(v44 + 0x1u);
                                self->mUnkB4 = t16;
                                self->mUnkB8 = t17;
                                if (!(v1 == 0)) {
                                    u32 v45 = self->mUnkC4;
                                    u32 t18 = (u32)(v45 - 0x1u);
                                    self->mUnkC4 = t18;
                                }
                                u64 r14 = Fn_71007131A8(self, a1);
                                if (r14 != 0) {
                                    u32 v46 = self->mUnk18;
                                    Fn_71007137AC(r14, a1, (u64)v46);
                                }
                                Fn_CEntityComponent_SendState(self, 0x7631F8DF, a1);
                                Fn_71007133CC(self, a1);
                                Fn_71007132B4(self, a1);
                                u32 v47 = (u32)self->mUnkDE;
                                if (v47 != 0) {
                                    u64 v48 = self->mUnk48;
                                    self->mUnkDE = 0x0;
                                    self->mUnkDC = 0x0;
                                    if (!(v48 == 0)) {
                                        u64 v49 = At<u64>((void*)v48, 0x0);
                                        u64 v50 = At<u64>((void*)v49, 0x10);
                                        ((u64 (*)(u64, void*, u32))v50)(v48, (u8*)self + 0x40, 0x0);
                                    }
                                }
                                u32 v51 = self->mUnkB8;
                                u32 v52 = self->mUnkCC;
                                if ((s32)v51 >= (s32)v52) {
                                    goto tail12;
                                }
                                {
                                    u64 v53 = self->mUnk30;
                                    u32 v54 = (u32)At<u8>((void*)v53, 0x36);
                                    if (!(v54 == 0)) {
                                        u32 v55 = self->mUnkC0;
                                        u32 v56 = At<u32>((void*)v53, 0x20);
                                        if ((s32)v55 >= (s32)v56) {
                                            goto tail12;
                                        }
                                    }
                                    goto tail13;
                                }
                                tail12:;
                                {
                                    Fn_CEntityComponent_SendState(self, 0xFF54BCB3, a1);
                                }
                                tail13:;
                                goto tail11;
                            }
                        }
                        tail11:;
                        {
                            u32 t19 = (u32)((u32)l5 - 0x1u);
                            if (t19 > 0x1u) {
                                u64 nl5 = (u64)t19;
                                l5 = nl5;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                }
                tail10:;
                if (!(v1 == 0)) {
                    u32 v57 = self->mUnkC4;
                    if (v57 == 0) {
                        self->mUnkDD = 0x1;
                        u32 v58 = self->mUnkC0;
                        u32 t20 = (u32)(v58 + 0x1u);
                        self->mUnkC0 = t20;
                    }
                }
                u32 v59 = self->mUnkB8;
                u32 v60 = self->mUnkCC;
                if ((s32)v59 >= (s32)v60) {
                    goto tail15;
                }
                {
                    u64 v61 = self->mUnk30;
                    u32 v62 = (u32)At<u8>((void*)v61, 0x36);
                    if (!(v62 == 0)) {
                        u32 v63 = self->mUnkC0;
                        u32 v64 = At<u32>((void*)v61, 0x20);
                        if (!((s32)v63 < (s32)v64)) {
                            goto tail15;
                        }
                    }
                    goto tail16;
                }
                tail15:;
                {
                    u64 v65 = self->mUnk48;
                    if (!(v65 == 0)) {
                        u64 v66 = At<u64>((void*)v65, 0x0);
                        u64 v67 = At<u64>((void*)v66, 0x10);
                        ((u64 (*)(u64, void*, u32, f32))v67)(v65, (u8*)self + 0x40, 0x0, JUNK_S(0));
                    }
                }
                tail16:;
            }
            u64 v68 = At<u64>(frame, 0x18);
            if (v68 != 0) {
                u64 v69 = At<u64>(G_710182C348, 0x10);
                u64 v70 = At<u64>(G_710182C348, 0);
                u64 t21 = (u64)(v68 - v70);
                u64 t22 = (u64)(t21 >> 17);
                u64 t23 = (u64)(t22 & 0x7FFFFFFFFFF8ull);
                u64 t24 = (u64)((u8*)v69) + t23;
                u64 v71 = At<u64>((void*)t24, 0x0);
                u64 v72 = At<u64>(G_710182C348, 0x20);
                u64 t25 = (u64)((v71 == 0x0ull) ? v72 : v71);
                if (!(t25 == 0)) {
                    u64 v73 = At<u64>((void*)t25, 0x0);
                    u64 v74 = At<u64>((void*)v73, 0x30);
                    ((u64 (*)(u64, u64, f32))v74)(t25, v68, JUNK_S(0));
                }
            }
        }
    }
    tail2:;
}
