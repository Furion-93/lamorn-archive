// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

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

u64 Fn_7100004BE0(u64, void*) __asm__("Fn_7100004BE0");
u64 Fn_71001F3B80(u64) __asm__("Fn_71001F3B80");
u64 Fn_71006E121C(u64) __asm__("Fn_71006E121C");
void Fn_List6E1268_Remove(u64, void*) __asm__("_ZN10List6E12686RemoveEP10Node6E1268");

struct Obj2DF8 {
    u8 mPad0[0x27B8];
    u64 mUnk27B8;  // 0x27B8
    u64 mUnk27C0;  // 0x27C0
    u32 mUnk27C8;  // 0x27C8
};

u64 Fn_7100002DF8(Obj2DF8* self, u8* a1, f32 f0) __asm__("Fn_7100002DF8");

// 0x7100002DF8
u64 Fn_7100002DF8(Obj2DF8* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x40];
    u64 v0 = self->mUnk27B8;
    u64 m177;
    if (v0 != 0) {
        f32 v1 = At<f32>((void*)v0, 0x0);
        f32 v2 = At<f32>((void*)v0, 0xC);
        f32 m0;
        f32 m1;
        if (v2 < v1) {
            f32 t0 = (v1 < 1.1920928955078125e-07f) ? 1.1920928955078125e-07f : v1;
            f32 v3 = At<f32>((void*)v0, 0x8);
            f32 t1 = v2 / t0;
            f32 t2 = 1.0f - v3;
            f32 t3 = __builtin_elementwise_fma(t2, t1, v3);
            m0 = t3;
            m1 = v3;
        } else {
            f32 v4 = At<f32>((void*)v0, 0x4);
            f32 t4 = v2 - v1;
            f32 t5 = (v4 < 1.1920928955078125e-07f) ? 1.1920928955078125e-07f : v4;
            f32 t6 = t4 / t5;
            f32 t7 = 1.0f - t6;
            m0 = t7;
            m1 = 1.0f;
        }
        u64 v5 = self->mUnk27C0;
        At<f32>((void*)v5, 0x88) = m0;
        u64 v6 = self->mUnk27B8;
        f32 v7 = At<f32>((void*)v6, 0xC);
        f32 t8 = v7 + f0;
        At<f32>((void*)v6, 0xC) = t8;
        u32 v8 = self->mUnk27C8;
        u64 m133;
        u64 m170;
        if ((u32)(v8 + 0x1u) == 0) {
            m133 = (u64)(u64)self;
            goto tail0;
        }
        {
            u64 t9 = (u64)((u64)v8 & 0x1FFFFull);
            u64 t10 = (u64)((u64)(u64)a1 + (t9 << 4));
            u64 t11 = (u64)((u8*)t10) + 0x570160ull;
            u64 v9 = At<u64>((void*)t11, 0x0);
            u64 m127;
            if (v9 == 0) {
                goto tail1;
            }
            {
                u32 v10 = At<u32>((void*)v9, 0x18);
                if (v10 != v8) {
                    m133 = (u64)(u64)self;
                    goto tail0;
                }
                u32 v11 = (u32)At<u8>((void*)v9, 0x1C);
                u32 t12 = (u32)(v11 & 0x6u);
                u64 m44;
                u64 m90;
                if (t12 != 0x2u) {
                    m133 = (u64)(u64)self;
                    goto tail0;
                }
                {
                    u64 v12 = At<u64>((void*)v9, 0x0);
                    u64 v13 = At<u64>((void*)v12, 0x10);
                    u64 r0 = ((u64 (*)(u64, f32, f32, f32, f32))v13)(v9, t8, v7, m1, JUNK_S(3));
                    if ((u32)r0 != 0xE237758Au) {
                        m133 = r0;
                        goto tail0;
                    }
                    u32 v14 = (u32)At<u8>((void*)v9, 0x1C);
                    u32 t13 = (u32)(v14 & 0xF8u);
                    u64 m38;
                    if (t13 != 0xD8u) {
                        goto tail5;
                    } else {
                        u64 v15 = At<u64>((void*)v9, 0x30);
                        u32 v16 = (u32)At<u8>((void*)v15, 0x70);
                        if (v16 == 0) {
                            goto tail6;
                        } else {
                            u64 v17 = At<u64>(a1, 0x6F0298);
                            u64 v18 = At<u64>((void*)v17, 0x8);
                            u32 v19 = (u32)At<u8>((void*)v18, 0x134);
                            if (v19 != 0) {
                                goto tail5;
                            } else {
                                u64 v20 = At<u64>((void*)v18, 0x190);
                                if (v20 != 0) {
                                    goto tail5;
                                } else {
                                    goto tail6;
                                }
                            }
                        }
                        tail6:;
                        {
                            u64 v21 = At<u64>((void*)v9, 0x20);
                            u64 v22 = self->mUnk27C0;
                            u64 v23 = At<u64>((void*)v21, 0x38);
                            u64 v24 = At<u64>((void*)v23, 0x3C);
                            u32 v25 = At<u32>((void*)v23, 0x44);
                            At<u32>((void*)v22, 0x7C) = v25;
                            At<u64>((void*)v22, 0x74) = v24;
                            m44 = r0;
                            goto tail3;
                        }
                    }
                    tail5:;
                    {
                        u64 v26 = self->mUnk27B8;
                        At<u32>(frame, 0xC) = 0x0;
                        u32 v27 = (u32)At<u8>((void*)v26, 0x68);
                        u64 m9;
                        if (!(v27 != 0)) {
                            m9 = v26;
                            goto tail11;
                        }
                        {
                            u64 v28 = At<u64>(a1, 0x6F0268);
                            u64 r1 = Fn_71006E121C(v28);
                            u64 v29 = self->mUnk27B8;
                            Fn_List6E1268_Remove(r1, (u8*)v29 + 0x10);
                            u64 v30 = self->mUnk27B8;
                            if (v30 != 0) {
                                m9 = v30;
                                goto tail11;
                            }
                            goto tail12;
                        }
                        tail11:;
                        {
                            self->mUnk27B8 = 0x0;
                            HeapFree((void*)m9);
                        }
                        tail12:;
                        u64 v37 = self->mUnk27C0;
                        u64 m26;
                        if (v37 == 0) {
                            m26 = v37;
                        } else {
                            self->mUnk27C0 = 0x0;
                            u64 r4 = Fn_71001F3B80(v37);
                            m26 = r4;
                        }
                        u32 v38 = At<u32>(frame, 0xC);
                        u64 m32;
                        if (((v38 >> 0) & 1) != 0) {
                            m32 = m26;
                        } else {
                            u64 r5 = Fn_7100004BE0(v9, a1);
                            m32 = r5;
                        }
                        self->mUnk27C8 = 0xFFFFFFFF;
                        m38 = m32;
                    }
                    m90 = m38;
                    goto tail13;
                }
                tail3:;
                {
                    u64 v39 = self->mUnk27B8;
                    f32 v40 = At<f32>((void*)v39, 0x0);
                    f32 v41 = At<f32>((void*)v39, 0x4);
                    f32 t19 = v40 + v41;
                    u64 m83;
                    if (v2 >= t19) {
                        At<u32>(frame, 0xC) = 0x0;
                        u32 v42 = (u32)At<u8>((void*)v39, 0x68);
                        u64 m54;
                        if (!(v42 != 0)) {
                            m54 = v39;
                            goto tail14;
                        }
                        {
                            u64 v43 = At<u64>(a1, 0x6F0268);
                            u64 r6 = Fn_71006E121C(v43);
                            u64 v44 = self->mUnk27B8;
                            Fn_List6E1268_Remove(r6, (u8*)v44 + 0x10);
                            u64 v45 = self->mUnk27B8;
                            if (v45 != 0) {
                                m54 = v45;
                                goto tail14;
                            }
                            goto tail15;
                        }
                        tail14:;
                        {
                            self->mUnk27B8 = 0x0;
                            HeapFree((void*)m54);
                        }
                        tail15:;
                        u64 v52 = self->mUnk27C0;
                        u64 m71;
                        if (v52 == 0) {
                            m71 = v52;
                        } else {
                            self->mUnk27C0 = 0x0;
                            u64 r9 = Fn_71001F3B80(v52);
                            m71 = r9;
                        }
                        u32 v53 = At<u32>(frame, 0xC);
                        u64 m77;
                        if (((v53 >> 0) & 1) != 0) {
                            m77 = m71;
                        } else {
                            u64 r10 = Fn_7100004BE0(v9, a1);
                            m77 = r10;
                        }
                        self->mUnk27C8 = 0xFFFFFFFF;
                        m83 = m77;
                    } else {
                        m83 = m44;
                    }
                    m90 = m83;
                }
                tail13:;
                m127 = m90;
                goto tail16;
            }
            tail1:;
            {
                u64 v54 = self->mUnk27B8;
                f32 v55 = At<f32>((void*)v54, 0x0);
                f32 v56 = At<f32>((void*)v54, 0x4);
                f32 t25 = v55 + v56;
                u64 m121;
                if (v2 >= t25) {
                    At<u32>(frame, 0xC) = 0x1;
                    u32 v57 = (u32)At<u8>((void*)v54, 0x68);
                    u64 m97;
                    if (!(v57 != 0)) {
                        m97 = v54;
                        goto tail17;
                    }
                    {
                        u64 v58 = At<u64>(a1, 0x6F0268);
                        u64 r11 = Fn_71006E121C(v58);
                        u64 v59 = self->mUnk27B8;
                        Fn_List6E1268_Remove(r11, (u8*)v59 + 0x10);
                        u64 v60 = self->mUnk27B8;
                        if (v60 != 0) {
                            m97 = v60;
                            goto tail17;
                        }
                        goto tail18;
                    }
                    tail17:;
                    {
                        self->mUnk27B8 = 0x0;
                        HeapFree((void*)m97);
                    }
                    tail18:;
                    u64 v67 = self->mUnk27C0;
                    u64 m111;
                    if (v67 == 0) {
                        m111 = v67;
                    } else {
                        self->mUnk27C0 = 0x0;
                        u64 r14 = Fn_71001F3B80(v67);
                        m111 = r14;
                    }
                    u32 v68 = At<u32>(frame, 0xC);
                    u64 m116;
                    if (((v68 >> 0) & 1) != 0) {
                        m116 = m111;
                    } else {
                        u64 r15 = Fn_7100004BE0(v9, a1);
                        m116 = r15;
                    }
                    self->mUnk27C8 = 0xFFFFFFFF;
                    m121 = m116;
                } else {
                    m121 = (u64)(u64)self;
                }
                m127 = m121;
            }
            tail16:;
            m170 = m127;
            goto tail19;
        }
        tail0:;
        {
            u64 v69 = self->mUnk27B8;
            f32 v70 = At<f32>((void*)v69, 0x0);
            f32 v71 = At<f32>((void*)v69, 0x4);
            f32 t31 = v70 + v71;
            u64 m164;
            if (v2 >= t31) {
                At<u32>(frame, 0xC) = 0x1;
                u32 v72 = (u32)At<u8>((void*)v69, 0x68);
                u64 m140;
                if (!(v72 != 0)) {
                    m140 = v69;
                    goto tail20;
                }
                {
                    u64 v73 = At<u64>(a1, 0x6F0268);
                    u64 r16 = Fn_71006E121C(v73);
                    u64 v74 = self->mUnk27B8;
                    Fn_List6E1268_Remove(r16, (u8*)v74 + 0x10);
                    u64 v75 = self->mUnk27B8;
                    if (v75 != 0) {
                        m140 = v75;
                        goto tail20;
                    }
                    goto tail21;
                }
                tail20:;
                {
                    self->mUnk27B8 = 0x0;
                    HeapFree((void*)m140);
                }
                tail21:;
                u64 v82 = self->mUnk27C0;
                u64 m154;
                if (v82 == 0) {
                    m154 = v82;
                } else {
                    self->mUnk27C0 = 0x0;
                    u64 r19 = Fn_71001F3B80(v82);
                    m154 = r19;
                }
                u32 v83 = At<u32>(frame, 0xC);
                u64 m159;
                if (((v83 >> 0) & 1) != 0) {
                    m159 = m154;
                } else {
                    u64 r20 = Fn_7100004BE0(0x0, a1);
                    m159 = r20;
                }
                self->mUnk27C8 = 0xFFFFFFFF;
                m164 = m159;
            } else {
                m164 = m133;
            }
            m170 = m164;
        }
        tail19:;
        m177 = m170;
    } else {
        m177 = (u64)(u64)self;
    }
    return m177;
}
