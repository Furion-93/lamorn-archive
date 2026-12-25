// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE578[] __asm__("g_71013BE578");
extern ENGINE_API u8 G_71013BEDE0[] __asm__("g_71013BEDE0");
u64 Fn_7100067730(void*, u64, f32) __asm__("Fn_7100067730");
void Fn_CEntityComponent_SendState(void*, u64, u64) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");

struct ObjC4E5B8 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x58];
    u32 mUnk90;  // 0x90
    f32 mUnk94;  // 0x94
};

u64 InitC4E5B8(ObjC4E5B8* self, u64 a1, f32 f0);

// 0x7100C4E5B8
u64 InitC4E5B8(ObjC4E5B8* self, u64 a1, f32 f0) {
    u64 v0 = self->mUnk30;
    f32 v1 = self->mUnk94;
    u32 v2 = At<u32>((void*)v0, 0x68);
    u64 t0 = (u64)((v2 == 0x1u) ? (u64)((u64)v0 + 0x38) : (u64)((u64)v0 + 0x8));
    u64 t1 = (u64)((v2 == 0x0u) ? (u64)((u64)v0 + 0x8) : t0);
    u32 v3 = self->mUnk90;
    f32 m51;
    if (v3 != 0) {
        f32 t2 = v1 - f0;  // cold
        self->mUnk94 = t2;  // cold
        f32 m14;  // cold
        if (!(t2 <= 0.0f)) {  // cold
            m14 = t2;  // cold
        } else {
            u32 v4 = (u32)At<u8>((void*)v0, 0x76);  // cold
            f32 m4;  // cold
            if (v4 != 0) {  // cold
                u32 v5 = At<u32>((void*)t1, 0x10);  // cold
                f32 m0;  // cold
                if (v5 == 0) {  // cold
                    m0 = 0.0f;  // cold
                } else {
                    u32 t3 = (u32)(v5 - 0x1u);  // cold
                    u64 v6 = At<u64>((void*)t1, 0x18);  // cold
                    u64 t4 = (u64)((u64)(s64)(s32)t3 * (u64)(s64)(s32)0x1Cu);  // cold
                    u64 t5 = (u64)((u8*)v6) + t4;  // cold
                    f32 v7 = At<f32>((void*)t5, 0x0);  // cold
                    m0 = v7;  // cold
                }
                f32 t6 = t2 + m0;  // cold
                m4 = t6;  // cold
            } else {
                m4 = 0.0f;  // cold
            }
            self->mUnk94 = m4;  // cold
            f32 m8;  // cold
            if (!(v1 > 0.0f)) {  // cold
                m8 = m4;  // cold
            } else {
                u32 v8 = At<u32>(G_71013BE578, 0);  // cold
                Fn_CEntityComponent_SendState(self, (u64)v8, a1);  // cold
                f32 v9 = self->mUnk94;  // cold
                m8 = v9;  // cold
            }
            m14 = m8;  // cold
        }
        m51 = m14;  // cold
    } else {
        f32 t7 = v1 + f0;
        self->mUnk94 = t7;
        u32 v10 = At<u32>((void*)t1, 0x10);
        f32 m20;
        if (v10 == 0) {
            m20 = 0.0f;  // cold
        } else {
            u32 t8 = (u32)(v10 - 0x1u);
            u64 v11 = At<u64>((void*)t1, 0x18);
            u64 t9 = (u64)((u64)(s64)(s32)t8 * (u64)(s64)(s32)0x1Cu);
            u64 t10 = (u64)((u8*)v11) + t9;
            f32 v12 = At<f32>((void*)t10, 0x0);
            m20 = v12;
        }
        f32 m45;
        if (!(t7 >= m20)) {
            m45 = t7;
        } else {
            u32 v13 = (u32)At<u8>((void*)v0, 0x76);
            f32 m30;
            if (v13 != 0) {
                f32 m22;  // cold
                if (v10 == 0) {  // cold
                    m22 = 0.0f;  // cold
                } else {
                    u32 t11 = (u32)(v10 - 0x1u);  // cold
                    u64 v14 = At<u64>((void*)t1, 0x18);  // cold
                    u64 t12 = (u64)((u64)(s64)(s32)t11 * (u64)(s64)(s32)0x1Cu);  // cold
                    u64 t13 = (u64)((u8*)v14) + t12;  // cold
                    f32 v15 = At<f32>((void*)t13, 0x0);  // cold
                    m22 = v15;  // cold
                }
                f32 t14 = t7 - m22;  // cold
                m30 = t14;  // cold
            } else {
                f32 m26;
                if (v10 == 0) {
                    m26 = 0.0f;  // cold
                } else {
                    u32 t15 = (u32)(v10 - 0x1u);
                    u64 v16 = At<u64>((void*)t1, 0x18);
                    u64 t16 = (u64)((u64)(s64)(s32)t15 * (u64)(s64)(s32)0x1Cu);
                    u64 t17 = (u64)((u8*)v16) + t16;
                    f32 v17 = At<f32>((void*)t17, 0x0);
                    m26 = v17;
                }
                m30 = m26;
            }
            self->mUnk94 = m30;
            u32 v18 = At<u32>((void*)t1, 0x10);
            f32 m35;
            if (v18 == 0) {
                m35 = 0.0f;  // cold
            } else {
                u32 t18 = (u32)(v18 - 0x1u);
                u64 v19 = At<u64>((void*)t1, 0x18);
                u64 t19 = (u64)((u64)(s64)(s32)t18 * (u64)(s64)(s32)0x1Cu);
                u64 t20 = (u64)((u8*)v19) + t19;
                f32 v20 = At<f32>((void*)t20, 0x0);
                m35 = v20;
            }
            f32 m39;
            if (v1 < m35) {
                u32 v21 = At<u32>(G_71013BEDE0, 0);  // warm 1
                Fn_CEntityComponent_SendState(self, (u64)v21, a1);  // warm 1
                f32 v22 = self->mUnk94;  // warm 1
                m39 = v22;  // warm 1
            } else {
                m39 = m30;
            }
            m45 = m39;
        }
        m51 = m45;
    }
    return Fn_7100067730(self, a1, m51);
}
