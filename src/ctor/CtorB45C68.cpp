// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE4D4[] __asm__("g_71013BE4D4") __attribute__((aligned(4)));
u64 Fn_7100A976DC(u64, void*) __asm__("Fn_7100A976DC");
f32 Fn_7100B45DE0(f32, f32, f32, f32) __asm__("Fn_7100B45DE0");
void Fn_7100B45E0C(u64, void*, u32) __asm__("Fn_7100B45E0C");

struct ObjB45C68 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

u64 GetB45C68(ObjB45C68* self, u8* a1, u8* a2);

// 0x7100B45C68
u64 GetB45C68(ObjB45C68* self, u8* a1, u8* a2) {
    u64 v0 = self->mUnk08;
    u32 v1 = (u32)At<u8>((void*)v0, 0x1E);
    u64 m30;
    if (v1 != 0) {
        u64 t0 = (u64)(a1) + 0x6F0268ull;  // cold
        u64 v2 = At<u64>((void*)t0, 0x0);  // cold
        u64 v3 = At<u64>((void*)v2, 0x20);  // cold
        u64 m28;  // cold
        if (v3 == 0) {  // cold
            m28 = 0x0;  // cold
        } else {  // cold
            u64 v4 = At<u64>(a2, 0x20);  // cold
            u64 v5 = At<u64>((void*)v3, 0x38);  // cold
            u64 v6 = At<u64>((void*)v4, 0x38);  // cold
            f32 v7 = At<f32>((void*)v5, 0x3C);  // cold
            f32 v8 = At<f32>((void*)v6, 0x3C);  // cold
            f32 t1 = v8 - v7;  // cold
            f32 v9 = At<f32>((void*)v6, 0x44);  // cold
            f32 v10 = At<f32>((void*)v5, 0x44);  // cold
            f32 t2 = v9 - v10;  // cold
            f32 v11 = At<f32>((void*)v0, 0x18);  // cold
            f32 t3 = __builtin_elementwise_fma(t1, t1, 0.0f);  // cold
            f32 t4 = v11 * v11;  // cold
            f32 t5 = __builtin_elementwise_fma(t2, t2, t3);  // cold
            u64 m26;  // cold
            if (!(t5 >= t4)) {  // cold
                m26 = 0x0;  // cold
            } else {  // cold
                u64 r0 = Fn_7100A976DC(v3, a1);  // cold
                u64 m24;  // cold
                if (r0 == 0) {  // cold
                    m24 = r0;  // cold
                } else {  // cold
                    u64 v12 = At<u64>((void*)v3, 0x38);  // cold
                    f32 v13 = At<f32>((void*)v12, 0x8);  // cold
                    f32 v14 = At<f32>((void*)v12, 0x28);  // cold
                    f32 r1 = Fn_7100B45DE0(v13, v14, t1, t2);  // cold
                    f32 v15 = At<f32>(G_71013BE4D4, 0);  // cold
                    f32 t6 = r1 * v15;  // cold
                    f32 t7 = __builtin_fabsf(t6);  // cold
                    u32 t8 = (u32)((t7 <= 45.0f) ? 0x2u : ~0x0u);  // cold
                    u32 m22;  // cold
                    if (t7 >= 135.0f) {  // cold
                        Fn_7100B45E0C(r0, a1, 0x1);  // cold
                        m22 = 0x1;  // cold
                    } else {  // cold
                        u32 m16;  // cold
                        if ((t6 > 45.0f) ? t6 < 135.0f : 0) {  // cold
                            Fn_7100B45E0C(r0, a1, 0x3);  // cold
                            m16 = 0x1;  // cold
                        } else {  // cold
                            u32 t9 = (u32)((t6 < -45.0f) ? 1 : 0);  // cold
                            u32 t10 = (u32)((t6 > -135.0f) ? 1 : 0);  // cold
                            u32 t11 = (u32)(t9 & t10);  // cold
                            u32 t12 = (u32)(((u32)(t9 & t10) != 0) ? 0x4u : t8);  // cold
                            u32 m10;  // cold
                            if (((t11 >> 0) & 1) != 0) {  // cold
                                Fn_7100B45E0C(r0, a1, (u64)t12);  // cold
                                m10 = 0x1;  // cold
                            } else {  // cold
                                u32 m4;  // cold
                                if (!(t7 <= 45.0f)) {  // cold
                                    m4 = 0x0;  // cold
                                } else {  // cold
                                    Fn_7100B45E0C(r0, a1, (u64)t12);  // cold
                                    m4 = 0x1;  // cold
                                }
                                m10 = m4;  // cold
                            }
                            m16 = m10;  // cold
                        }
                        m22 = m16;  // cold
                    }
                    m24 = (u64)m22;  // cold
                }
                m26 = m24;  // cold
            }
            m28 = m26;  // cold
        }
        m30 = m28;  // cold
    } else {
        m30 = 0x0;
    }
    return m30;
}
