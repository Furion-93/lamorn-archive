// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC");
void Fn_71011825F0(void*, void*) __asm__("Fn_71011825F0");

struct Obj11822E4 {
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
    u8 mUnk20;  // 0x20
    u8 mUnk21;  // 0x21
    u8 mUnk22;  // 0x22
};

u32 Get11822E4(Obj11822E4* self, u8* a1, u32 a2);

// 0x71011822E4
u32 Get11822E4(Obj11822E4* self, u8* a1, u32 a2) {
    alignas(8) u8 loc8[0x8];
    u64 v0 = self->mUnk00;
    u64 v1 = At<u64>((void*)v0, 0xB8);
    u64 r0 = ((u64 (*)(void*))v1)(self);
    u32 m88;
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
                    if ((u32)a2 == 0x3u) {
                        goto tail0;
                    } else {
                        goto tail4;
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
                if (!((((u32)r2 >> 0) & 1) == 0)) {
                    goto tail0;
                }
            }
            tail6:;
        } else {
            u32 v8 = (u32)self->mUnk10;
            if (v8 == 0) {
                u32 t0 = (u32)((u32)a2 & 0xFFFFFFFEu);
                if (t0 == 0x2u) {
                    goto tail0;
                } else {
                    goto tail7;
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
                if ((u32)a2 == 0x2u) {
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
                if (!((((u32)r3 >> 0) & 1) == 0)) {
                    goto tail0;
                }
            }
            tail14:;
        }
        tail9:;
        m88 = 0x0;
        goto tail15;
    }
    tail0:;
    {
        u32 v11 = (u32)self->mUnk21;
        u32 v12 = (u32)self->mUnk22;
        u32 t1 = (u32)(v11 | v12);
        if (!(t1 != 0)) {
            u64 v13 = self->mUnk08;
            u64 v14 = At<u64>((void*)v13, 0x0);
            u64 v15 = At<u64>((void*)v14, 0x60);
            f32 r4 = ((f32 (*)(u64))v15)(v13);
            u64 v16 = self->mUnk08;
            f32 v17 = self->mUnk14;
            u64 v18 = At<u64>((void*)v16, 0x0);
            u64 v19 = At<u64>((void*)v18, 0x38);
            u64 r5 = ((u64 (*)(u64))v19)(v16);
            u64 v20 = self->mUnk00;
            f32 v21 = self->mUnk1C;
            u64 v22 = At<u64>((void*)v20, 0xA8);
            u64 r6 = ((u64 (*)(void*))v22)(self);
            u64 m42;
            u64 m41;
            if ((((u32)r6 >> 0) & 1) == 0) {
                goto tail16;
            }
            {
                u64 v23 = self->mUnk00;
                u64 v24 = At<u64>((void*)v23, 0xB0);
                u64 r7 = ((u64 (*)(void*))v24)(self);
                if (!((((u32)r7 >> 0) & 1) == 0)) {
                    goto tail16;
                }
                u32 v25 = (u32)self->mUnk18;
                u32 t2 = (u32)((v25 == 0x0u) ? 1 : 0);
                m42 = (u64)t2;
                m41 = 0x100000000;
                goto tail17;
            }
            tail16:;
            {
                m42 = 0x0;
                m41 = 0x0;
            }
            tail17:;
            u64 t3 = (u64)(m42 | m41);
            At<u64>(loc8, 0x0) = t3;
            u64 v26 = At<u64>(a1, 0x0);
            u64 v27 = At<u64>((void*)v26, 0x90);
            ((void (*)(void*, u64, void*, f32, f32, f32))v27)(a1, r5, (loc8 + 0x0), v21, v17, r4);
            u32 v28 = (u32)self->mUnk19;
            if (v28 != 0) {
                f32 t4 = __builtin_fabsf(v17 - r4);
                f32 v29 = At<f32>(G_71013BEEAC, 0);
                if (!(t4 < v29)) {
                    goto tail19;
                }
                {
                    f32 v30 = self->mUnk1C;
                    f32 t5 = __builtin_fabsf(v30 - r4);
                    if (!(t5 < v29)) {
                        goto tail20;
                    } else {
                        goto tail19;
                    }
                    tail20:;
                    {
                        Fn_71011825F0(self, a1);
                    }
                    goto tail22;
                }
                tail19:;
                {
                    f32 t6 = __builtin_fabsf(v17);
                    if (!(!(t6 < v29))) {
                        f32 v31 = self->mUnk1C;
                        f32 t7 = __builtin_fabsf(v31);
                        if (!(t7 < v29)) {
                            Fn_71011825F0(self, a1);
                        }
                    }
                }
                tail22:;
                u32 v32 = (u32)self->mUnk1A;
                if (v32 != 0) {
                    goto tail18;
                }
                self->mUnk14 = v17;
            } else {
                u32 v33 = (u32)self->mUnk1A;
                if (v33 != 0) {
                    goto tail18;
                }
                u32 v34 = (u32)self->mUnk18;
                self->mUnk14 = v17;
                f32 m52;
                if (v34 == 0) {
                    f32 t8 = __builtin_fabsf(v17);
                    m52 = t8;
                } else {
                    f32 t9 = __builtin_fabsf(v17 - r4);
                    m52 = t9;
                }
                f32 v35 = At<f32>(G_71013BEEAC, 0);
                if (!(!(m52 < v35))) {
                    u32 v36 = (u32)self->mUnk20;
                    if (!(v36 == 0)) {
                        u64 v37 = self->mUnk00;
                        self->mUnk20 = 0x0;
                        u64 v38 = At<u64>((void*)v37, 0xA8);
                        u64 r11 = ((u64 (*)(void*, f32, f32))v38)(self, m52, v35);
                        if (!((((u32)r11 >> 0) & 1) != 0)) {
                            u64 v39 = self->mUnk00;
                            u64 v40 = At<u64>((void*)v39, 0xB0);
                            u64 r12 = ((u64 (*)(void*))v40)(self);
                            if (!((((u32)r12 >> 0) & 1) != 0)) {
                                u64 v41 = self->mUnk08;
                                u64 v42 = At<u64>((void*)v41, 0x0);
                                u64 v43 = At<u64>((void*)v42, 0x38);
                                u64 r13 = ((u64 (*)(u64))v43)(v41);
                                u64 v44 = At<u64>(a1, 0x0);
                                u64 v45 = At<u64>((void*)v44, 0x60);
                                ((void (*)(void*, u64))v45)(a1, r13);
                            }
                        }
                    }
                }
            }
            goto tail23;
            tail18:;
            {
                u32 v46 = (u32)self->mUnk18;
                f32 t10 = (v46 == 0x0u) ? 0.0f : r4;
                f32 v47 = At<f32>(G_71013BEEAC, 0);
                f32 t11 = (v46 == 0x0u) ? r4 : 0.0f;
                f32 t12 = __builtin_fabsf(v17 - t10);
                f32 t13 = (t12 < v47) ? t11 : v17;
                self->mUnk14 = t13;
            }
            tail23:;
        }
        m88 = 0x1;
    }
    tail15:;
    return m88;
}
