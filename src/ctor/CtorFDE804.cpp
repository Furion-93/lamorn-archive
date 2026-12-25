// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100FDEAF0(void*, void*, u32) __asm__("Fn_7100FDEAF0");

struct ObjFDE804 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    f32 mUnk80;  // 0x80
    f32 mUnk84;  // 0x84
    f32 mUnk88;  // 0x88
    u8 mUnk8C;  // 0x8C
};

void InitFDE804(ObjFDE804* self, u8* a1, f32 f0);

// 0x7100FDE804
void InitFDE804(ObjFDE804* self, u8* a1, f32 f0) {
    u32 v0 = (u32)self->mUnk8C;
    u64 m55;
    if (v0 == 0) {
        f32 v1 = self->mUnk84;  // cold
        f32 v2 = self->mUnk88;  // cold
        u64 m26;  // cold
        if (v2 == v1) {  // cold
            m26 = (u64)(u64)self;  // cold
        } else {
            u64 r0 = Fn_7100FDEAF0(self, a1, 0x1);  // cold
            self->mUnk8C = 0x1;  // cold
            f32 v3 = self->mUnk84;  // cold
            f32 v4 = self->mUnk88;  // cold
            f32 m2;  // cold
            if (!(v4 > v3)) {  // cold
                f32 m0;  // cold
                if (!(v4 < v3)) {  // cold
                    m0 = v3;  // cold
                } else {
                    f32 v5 = self->mUnk80;  // cold
                    f32 t0 = __builtin_elementwise_fma(-(f0), v5, v3);  // cold
                    f32 t1 = (t0 < v4) ? v4 : t0;  // cold
                    self->mUnk84 = t1;  // cold
                    m0 = t1;  // cold
                }
                m2 = m0;  // cold
            } else {
                f32 v6 = self->mUnk80;  // cold
                f32 t2 = __builtin_elementwise_fma(f0, v6, v3);  // cold
                f32 t3 = (v4 < t2) ? v4 : t2;  // cold
                self->mUnk84 = t3;  // cold
                m2 = t3;  // cold
            }
            u64 v7 = self->mUnk30;  // cold
            f32 v8 = At<f32>((void*)v7, 0x10);  // cold
            f32 v9 = At<f32>((void*)v7, 0x14);  // cold
            u64 v10 = At<u64>((void*)v7, 0x8);  // cold
            u64 t4 = (u64)(a1) + 0x6F0280ull;  // cold
            u64 v11 = At<u64>((void*)t4, 0x0);  // cold
            f32 t5 = m2 * v9;  // cold
            u32 v12 = (u32)At<u8>((void*)v11, 0x28);  // cold
            At<u64>((void*)v11, 0x18) = v10;  // cold
            u32 t6 = (u32)(v12 & 0xFEu);  // cold
            At<f32>((void*)v11, 0x20) = v8;  // cold
            At<f32>((void*)v11, 0x24) = t5;  // cold
            u32 t7 = (u32)((t5 > 0.0f) ? 1 : 0);  // cold
            u32 t8 = (u32)(t6 | t7);  // cold
            At<u8>((void*)v11, 0x28) = (u8)t8;  // cold
            u32 v13 = (u32)self->mUnk8C;  // cold
            u64 m20;  // cold
            if (v13 == 0) {  // cold
                m20 = r0;  // cold
            } else {
                f32 v14 = self->mUnk84;  // cold
                f32 v15 = self->mUnk88;  // cold
                u64 m14;  // cold
                if (!(v14 == v15)) {  // cold
                    m14 = r0;  // cold
                } else {
                    u64 m8;  // cold
                    if (!(v14 == 0.0f)) {  // cold
                        m8 = r0;  // cold
                    } else {
                        u64 r1 = Fn_7100FDEAF0(self, a1, 0x0);  // cold
                        m8 = r1;  // cold
                    }
                    self->mUnk8C = 0x0;  // cold
                    m14 = m8;  // cold
                }
                m20 = m14;  // cold
            }
            m26 = m20;  // cold
        }
        m55 = m26;  // cold
    } else {
        f32 v16 = self->mUnk84;
        f32 v17 = self->mUnk88;
        f32 m31;
        if (!(v17 > v16)) {
            f32 m29;  // cold
            if (!(v17 < v16)) {  // cold
                m29 = v16;  // cold
            } else {
                f32 v18 = self->mUnk80;  // cold
                f32 t9 = __builtin_elementwise_fma(-(f0), v18, v16);  // cold
                f32 t10 = (t9 < v17) ? v17 : t9;  // cold
                self->mUnk84 = t10;  // cold
                m29 = t10;  // cold
            }
            m31 = m29;  // cold
        } else {
            f32 v19 = self->mUnk80;
            f32 t11 = __builtin_elementwise_fma(f0, v19, v16);
            f32 t12 = (v17 < t11) ? v17 : t11;
            self->mUnk84 = t12;
            m31 = t12;
        }
        u64 v20 = self->mUnk30;
        f32 v21 = At<f32>((void*)v20, 0x10);
        f32 v22 = At<f32>((void*)v20, 0x14);
        u64 v23 = At<u64>((void*)v20, 0x8);
        u64 t13 = (u64)(a1) + 0x6F0280ull;
        u64 v24 = At<u64>((void*)t13, 0x0);
        f32 t14 = m31 * v22;
        u32 v25 = (u32)At<u8>((void*)v24, 0x28);
        At<u64>((void*)v24, 0x18) = v23;
        u32 t15 = (u32)(v25 & 0xFEu);
        At<f32>((void*)v24, 0x20) = v21;
        At<f32>((void*)v24, 0x24) = t14;
        u32 t16 = (u32)((t14 > 0.0f) ? 1 : 0);
        u32 t17 = (u32)(t15 | t16);
        At<u8>((void*)v24, 0x28) = (u8)t17;
        u32 v26 = (u32)self->mUnk8C;
        u64 m49;
        if (v26 == 0) {
            m49 = (u64)(u64)self;
        } else {
            f32 v27 = self->mUnk84;
            f32 v28 = self->mUnk88;
            u64 m43;
            if (!(v27 == v28)) {
                m43 = (u64)(u64)self;
            } else {
                u64 m37;
                if (!(v27 == 0.0f)) {
                    m37 = (u64)(u64)self;
                } else {
                    u64 r2 = Fn_7100FDEAF0(self, a1, 0x0);
                    m37 = r2;
                }
                self->mUnk8C = 0x0;
                m43 = m37;
            }
            m49 = m43;
        }
        m55 = m49;
    }

}
