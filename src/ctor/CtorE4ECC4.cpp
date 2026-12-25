// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BEF18 __asm__("g_71013BEF18");
extern u64 G_7101823D28 __asm__("g_7101823D28");

struct ObjE4ECC4 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    f32 mUnk30;  // 0x30
    u32 mUnk34;  // 0x34
};

u64 InitE4ECC4(ObjE4ECC4* self, u8* a1, u64 a2, u8* a3);

// 0x7100E4ECC4
u64 InitE4ECC4(ObjE4ECC4* self, u8* a1, u64 a2, u8* a3) {
    alignas(4) u8 locC[0x4];
    u64 v0 = self->mUnk20;
    At<u8>(locC, 0x0) = 0x0;
    u64 v1 = At<u64>((void*)v0, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x48);
    u64 r0 = ((u64 (*)(u64, void*, u64, void*))v2)(v0, a1, 0x0, (locC + 0x0));
    if (r0 != 0) {
        u32 v3 = At<u32>((void*)r0, 0x8);
        u32 t0 = (u32)(v3 + 0x1u);
        At<u32>((void*)r0, 0x8) = t0;
        u64 v4 = self->mUnk20;
        if (!(v4 == r0)) {
            if (!(v4 == 0)) {
                u32 v5 = At<u32>((void*)v4, 0x8);
                u32 t1 = (u32)(v5 - 0x1u);
                At<u32>((void*)v4, 0x8) = t1;
                if ((s32)v5 <= (s32)0x1u) {
                    u64 v6 = At<u64>((void*)v4, 0x0);
                    u64 v7 = At<u64>((void*)v6, 0x8);
                    ((void (*)(u64))v7)(v4);
                }
            }
            self->mUnk20 = r0;
            u32 v8 = At<u32>((void*)r0, 0x8);
            u32 t2 = (u32)(v8 + 0x1u);
            At<u32>((void*)r0, 0x8) = t2;
        }
        u32 v9 = (u32)At<u16>(a1, 0x16);
        u64 t3 = (u64)((u64)(u64)a1 + (u64)v9);
        u32 v10 = At<u32>((void*)t3, 0x4);
        u32 v11 = At<u32>((void*)t3, 0x8);
        u32 t4 = (u32)(v11 & 0x3Eu);
        u32 t5 = (u32)(v10 | t4);
        At<u32>((void*)t3, 0x4) = t5;
        u32 v12 = At<u32>((void*)r0, 0x8);
        u32 t6 = (u32)(v12 - 0x1u);
        At<u32>((void*)r0, 0x8) = t6;
        if (!((s32)v12 > (s32)0x1u)) {
            u64 v13 = At<u64>((void*)r0, 0x0);
            u64 v14 = At<u64>((void*)v13, 0x8);
            ((void (*)(u64))v14)(r0);
        }
    }
    f32 v15 = At<f32>(self, 0x2C);
    f32 v16 = self->mUnk30;
    f32 t7 = __builtin_fabsf(v15 - v16);
    f32 v17 = G_71013BEF18;
    u64 m65;
    if (!(t7 < v17)) {
        m65 = 0x0;
    } else {
        u32 v18 = self->mUnk34;
        u64 m57;
        if (v18 != 0x2u) {
            u64 v19 = self->mUnk20;
            u32 v20 = At<u32>((void*)v19, 0x18);
            u64 v21 = G_7101823D28;
            u64 t8 = (u64)((u64)v20 & 0xFull);
            u64 t9 = (u64)&((u64*)(v21))[t8];
            u64 v22 = At<u64>((void*)t9, 0x0);
            u64 v23 = At<u64>((void*)v22, 0x0);
            u64 v24 = At<u64>((void*)v23, 0x8);
            u64 r3 = ((u64 (*)(u64, u64, u64, f32, f32))v24)(v22, v19, 0x1, t7, v17);
            u32 v25 = (u32)At<u8>((void*)r3, 0x19);
            u64 m50;
            if (((v25 >> 4) & 1) != 0) {
                u64 v26 = At<u64>((void*)r3, 0x20);
                u64 v27 = At<u64>((void*)v26, 0x0);
                u64 v28 = At<u64>((void*)v27, 0x38);
                u64 r4 = ((u64 (*)(u64))v28)(v26);
                u64 m43;
                if (r4 == 0) {
                    u64 v29 = self->mUnk20;
                    u32 v30 = At<u32>((void*)v29, 0x18);
                    u64 t10 = (u64)((u64)v30 & 0xFull);
                    u64 t11 = (u64)&((u64*)(v21))[t10];
                    u64 v31 = At<u64>((void*)t11, 0x0);
                    u64 v32 = At<u64>((void*)v31, 0x0);
                    u64 v33 = At<u64>((void*)v32, 0x8);
                    u64 r5 = ((u64 (*)(u64, u64, u64))v33)(v31, v29, 0x1);
                    u32 v34 = At<u32>((void*)r5, 0x18);
                    u32 t12 = (u32)(v34 & 0xFFFFEFFFu);
                    At<u32>((void*)r5, 0x18) = t12;
                    u64 v35 = self->mUnk20;
                    m43 = v35;
                } else {
                    f32 v36 = At<f32>((void*)r4, 0x4);
                    u64 m36;
                    if (!(v36 >= 0.0f)) {
                        u64 v37 = self->mUnk20;
                        u32 v38 = At<u32>((void*)v37, 0x18);
                        u64 t13 = (u64)((u64)v38 & 0xFull);
                        u64 t14 = (u64)&((u64*)(v21))[t13];
                        u64 v39 = At<u64>((void*)t14, 0x0);
                        u64 v40 = At<u64>((void*)v39, 0x0);
                        u64 v41 = At<u64>((void*)v40, 0x8);
                        u64 r6 = ((u64 (*)(u64, u64, u64, f32))v41)(v39, v37, 0x1, v36);
                        u32 v42 = At<u32>((void*)r6, 0x18);
                        u32 t15 = (u32)(v42 & 0xFFFFEFFFu);
                        At<u32>((void*)r6, 0x18) = t15;
                        u64 v43 = self->mUnk20;
                        m36 = v43;
                    } else {
                        self->mUnk34 = 0x2;
                        f32 v44 = At<f32>((void*)r4, 0x4);
                        At<u32>(self, 0x2C) = 0x0;
                        self->mUnk30 = v44;
                        m36 = 0x0;
                    }
                    m43 = m36;
                }
                m50 = m43;
            } else {
                u64 v45 = self->mUnk20;
                u32 v46 = At<u32>((void*)v45, 0x18);
                u64 t16 = (u64)((u64)v46 & 0xFull);
                u64 t17 = (u64)&((u64*)(v21))[t16];
                u64 v47 = At<u64>((void*)t17, 0x0);
                u64 v48 = At<u64>((void*)v47, 0x0);
                u64 v49 = At<u64>((void*)v48, 0x8);
                u64 r7 = ((u64 (*)(u64, u64, u64))v49)(v47, v45, 0x1);
                u32 v50 = At<u32>((void*)r7, 0x18);
                u32 t18 = (u32)(v50 & 0xFFFFEFFFu);
                At<u32>((void*)r7, 0x18) = t18;
                u64 v51 = self->mUnk20;
                m50 = v51;
            }
            m57 = m50;
        } else {
            At<u8>(a3, 0x0) = 0x1;
            m57 = 0x0;
        }
        m65 = m57;
    }
    return m65;
}
