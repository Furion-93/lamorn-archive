// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
void Fn_7101185254(void*, void*) __asm__("Fn_7101185254");
void Fn_Init11852F8(void*, void*, void*) __asm__("_Z11Init11852F8P10Obj11852F8PhS1_");

struct Obj1184F18 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mUnk10;  // 0x10
    u8 mPad11[0x3];
    f32 mUnk14;  // 0x14
    u8 mUnk18;  // 0x18
    u8 mUnk19;  // 0x19
    u8 mUnk1A;  // 0x1A
    u8 mPad1B[0x1];
    f32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
};

u32 Get1184F18(Obj1184F18* self, u8* a1, u32 a2);

// 0x7101184F18
u32 Get1184F18(Obj1184F18* self, u8* a1, u32 a2) {
    alignas(8) u8 loc8[0x8];
    u64 v0 = self->mUnk00;
    u64 v1 = At<u64>((void*)v0, 0xB8);
    u64 r0 = ((u64 (*)(void*))v1)(self);
    u32 m72;
    if ((((u32)r0 >> 0) & 1) != 0) {
        goto tail0;
    }
    {
        u64 v2 = self->mUnk08;
        u64 v3 = At<u64>((void*)v2, 0x0);
        u64 v4 = At<u64>((void*)v3, 0x40);
        u64 r1 = ((u64 (*)(u64))v4)(v2);
        if (r1 != 0) {
            u32 v5 = At<u32>((void*)r1, 0x0);
            if (v5 == 0x2u) {
                goto tail0;
            }
            if (v5 == 0) {
                goto tail3;
            }
            {
                if (v5 != 0x1u) {
                    goto tail1;
                } else {
                    if ((u32)a2 != 0x3u) {
                        goto tail4;
                    } else {
                        goto tail0;
                    }
                }
                tail4:;
                {
                }
                goto tail6;
            }
            tail3:;
            {
                u64 v6 = self->mUnk00;
                u64 v7 = At<u64>((void*)v6, 0xB8);
                u64 r2 = ((u64 (*)(void*))v7)(self);
                if ((((u32)r2 >> 0) & 1) != 0) {
                    goto tail0;
                }
            }
            tail6:;
        } else {
            u32 v8 = (u32)self->mUnk10;
            if (v8 == 0) {
                u32 t0 = (u32)((u32)a2 & 0xFFFFFFFEu);
                if (t0 != 0x2u) {
                    goto tail7;
                } else {
                    goto tail0;
                }
            } else {
                goto tail1;
            }
            tail7:;
            {
            }
        }
        goto tail9;
        tail1:;
        {
            if (!((u32)a2 != 0)) {
                goto tail10;
            }
            {
                if (!((u32)a2 != 0x2u)) {
                    goto tail0;
                }
                if ((u32)a2 == 0x4u) {
                    goto tail10;
                } else {
                    goto tail12;
                }
                tail12:;
                {
                }
                goto tail14;
            }
            tail10:;
            {
                u64 v9 = self->mUnk00;
                u64 v10 = At<u64>((void*)v9, 0xB8);
                u64 r3 = ((u64 (*)(void*))v10)(self);
                if ((((u32)r3 >> 0) & 1) != 0) {
                    goto tail0;
                }
            }
            tail14:;
        }
        tail9:;
        m72 = 0x0;
        goto tail15;
    }
    tail0:;
    {
        u64 v11 = self->mUnk00;
        u64 v12 = At<u64>((void*)v11, 0xA8);
        u64 r4 = ((u64 (*)(void*))v12)(self);
        if ((((u32)r4 >> 0) & 1) == 0) {
            goto tail16;
        }
        {
            u64 v13 = self->mUnk00;
            u64 v14 = At<u64>((void*)v13, 0xB0);
            u64 r5 = ((u64 (*)(void*))v14)(self);
            if (!((((u32)r5 >> 0) & 1) == 0)) {
                goto tail16;
            }
            u64 v15 = self->mUnk08;
            u64 v16 = At<u64>((void*)v15, 0x0);
            u64 v17 = At<u64>((void*)v16, 0xA0);
            f32 r6 = ((f32 (*)(u64))v17)(v15);
            u64 v18 = self->mUnk08;
            f32 v19 = self->mUnk14;
            u64 v20 = At<u64>((void*)v18, 0x0);
            u64 v21 = At<u64>((void*)v20, 0x38);
            u64 r7 = ((u64 (*)(u64))v21)(v18);
            u64 v22 = self->mUnk00;
            f32 v23 = self->mUnk1C;
            u64 v24 = At<u64>((void*)v22, 0xA8);
            u64 r8 = ((u64 (*)(void*))v24)(self);
            u64 m42;
            u64 m41;
            if ((((u32)r8 >> 0) & 1) == 0) {
                goto tail17;
            }
            {
                u64 v25 = self->mUnk00;
                u64 v26 = At<u64>((void*)v25, 0xB0);
                u64 r9 = ((u64 (*)(void*))v26)(self);
                if (!((((u32)r9 >> 0) & 1) == 0)) {
                    goto tail17;
                }
                u32 v27 = (u32)self->mUnk18;
                u32 t1 = (u32)((v27 == 0x0u) ? 1 : 0);
                m42 = (u64)t1;
                m41 = 0x100000000;
                goto tail18;
            }
            tail17:;
            {
                m42 = 0x0;
                m41 = 0x0;
            }
            tail18:;
            u64 t2 = (u64)(m42 | m41);
            At<u64>(loc8, 0x0) = t2;
            u64 v28 = At<u64>(a1, 0x0);
            u64 v29 = At<u64>((void*)v28, 0x90);
            ((void (*)(void*, u64, void*, f32, f32, f32))v29)(a1, r7, (loc8 + 0x0), v23, v19, r6);
            f32 v30 = self->mUnk1C;
            f32 t3 = __builtin_fabsf(v19);
            f32 v31 = G_71013BEEAC;
            f32 t4 = __builtin_fabsf(v19 - r6);
            f32 t5 = __builtin_fabsf(v30);
            f32 t6 = __builtin_fabsf(v30 - r6);
            u32 v32 = (u32)self->mUnk19;
            u32 t8 = (u32)(0x0u);
            if (!((t5 < v31)))
                t8 = (u32)((u32)((u32)((t3 < v31) ? 1 : 0)));
            u32 t10 = (u32)(0x0u);
            if (!((t6 < v31)))
                t10 = (u32)((u32)((u32)((t4 < v31) ? 1 : 0)));
            if (v32 == 0) {
                u32 v33 = (u32)self->mUnk18;
                u32 t11 = (u32)((v33 == 0x0u) ? 0x0u : t10);
                u32 t12 = (u32)(t8 | t11);
                if (!(t12 != 0x1u)) {
                    u64 v34 = self->mUnk08;
                    u64 v35 = At<u64>((void*)v34, 0x0);
                    u64 v36 = At<u64>((void*)v35, 0x98);
                    ((void (*)(u64, void*, f32, f32))v36)(v34, a1, t6, t5);
                }
            } else {
                u32 t13 = (u32)(t8 | t10);
                if (!(t13 != 0x1u)) {
                    Fn_7101185254(self, a1);
                }
            }
            u32 v37 = (u32)self->mUnk1A;
            if (v37 == 0) {
                self->mUnk14 = v19;
            } else {
                u32 v38 = (u32)self->mUnk18;
                f32 m53;
                u32 m54;
                if (v38 == 0) {
                    f32 t14 = (t3 < v31) ? r6 : v19;
                    m53 = t14;
                    m54 = (u32)(!(t3 < v31));
                } else {
                    f32 t15 = (t4 < v31) ? 0.0f : v19;
                    m53 = t15;
                    m54 = (u32)(!(t4 < v31));
                }
                self->mUnk14 = m53;
                if (!(m54 != 0)) {
                    u64 v39 = self->mUnk08;
                    u64 v40 = At<u64>((void*)v39, 0x0);
                    u64 v41 = At<u64>((void*)v40, 0x90);
                    ((void (*)(u64, void*, f32, f32))v41)(v39, a1, m53, JUNK_S(1));
                }
            }
            u64 v42 = self->mUnk08;
            u64 v43 = At<u64>((void*)v42, 0x0);
            u64 v44 = At<u64>((void*)v43, 0xA8);
            u64 r14 = ((u64 (*)(u64, f32, f32))v44)(v42, JUNK_S(0), JUNK_S(1));
            u32 v45 = (u32)At<u8>((void*)r14, 0x37);
            if (!(v45 == 0)) {
                u32 v46 = (u32)At<u8>((void*)r14, 0x38);
                if (!(v46 == 0)) {
                    f32 v47 = self->mUnk20;
                    f32 v48 = At<f32>((void*)r14, 0x30);
                    if (!(!(v47 >= v48))) {
                        At<u64>(loc8, 0x0) = 0x0;
                        Fn_Init11852F8(self, a1, (loc8 + 0x0));
                        goto tail16;
                    }
                }
            }
            goto tail19;
        }
        tail16:;
        {
        }
        tail19:;
        m72 = 0x1;
    }
    tail15:;
    return m72;
}
