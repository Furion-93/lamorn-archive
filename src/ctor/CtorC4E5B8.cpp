// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71013BE578[] __asm__("g_71013BE578");
extern ENGINE_API u8 G_71013BEDE0[] __asm__("g_71013BEDE0");
u64 SetCurved(void*, u64, f32) __asm__("Fn_7100067730");
void CEntityComponent_SendState(void*, u64, u64) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");

struct ObjC4E5B8 {
    u8 mPad00[0x30];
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
    u32 v2 = At<u32>(v0, 0x68);
    u64 t0 = (u64)((v2 == 1) ? (u64)((u64)v0 + 0x38) : (u64)((u64)v0 + 0x8));
    u64 t1 = (u64)((v2 == 0) ? (u64)((u64)v0 + 0x8) : t0);
    u32 v3 = self->mUnk90;
    f32 m51;
    if (v3 != 0) {
        f32 t2 = v1 - f0;  // cold
        self->mUnk94 = t2;  // cold
        f32 m14;  // cold
        if (!(t2 <= 0.0f)) {  // cold
            m14 = t2;  // cold
        } else {
            u32 v4 = At<u8>(v0, 0x76);  // cold
            f32 m4;  // cold
            if (v4 != 0) {  // cold
                u32 v5 = At<u32>(t1, 0x10);  // cold
                f32 m0;  // cold
                if (v5 == 0) {  // cold
                    m0 = 0.0f;  // cold
                } else {
                    u32 t3 = v5 - 1;  // cold
                    u64 v6 = At<u64>(t1, 0x18);  // cold
                    u64 t4 = (u64)(s64)(s32)t3 * (u64)(s64)(s32)0x1Cu;  // cold
                    u64 t5 = (u64)((u8*)v6) + t4;  // cold
                    m0 = At<f32>(t5, 0);  // cold
                }
                m4 = t2 + m0;  // cold
            } else {
                m4 = 0.0f;  // cold
            }
            self->mUnk94 = m4;  // cold
            f32 m8;  // cold
            if (!(v1 > 0.0f)) {  // cold
                m8 = m4;  // cold
            } else {
                CEntityComponent_SendState(self, (u64)At<u32>(G_71013BE578, 0), a1);  // cold
                m8 = self->mUnk94;  // cold
            }
            m14 = m8;  // cold
        }
        m51 = m14;  // cold
    } else {
        f32 t7 = v1 + f0;
        self->mUnk94 = t7;
        u32 v10 = At<u32>(t1, 0x10);
        f32 m20;
        if (v10 == 0) {
            m20 = 0.0f;  // cold
        } else {
            u32 t8 = v10 - 1;
            u64 v11 = At<u64>(t1, 0x18);
            u64 t9 = (u64)(s64)(s32)t8 * (u64)(s64)(s32)0x1Cu;
            u64 t10 = (u64)((u8*)v11) + t9;
            m20 = At<f32>(t10, 0);
        }
        f32 m45;
        if (!(t7 >= m20)) {
            m45 = t7;
        } else {
            u32 v13 = At<u8>(v0, 0x76);
            f32 m30;
            if (v13 != 0) {
                f32 m22;  // cold
                if (v10 == 0) {  // cold
                    m22 = 0.0f;  // cold
                } else {
                    u32 t11 = v10 - 1;  // cold
                    u64 v14 = At<u64>(t1, 0x18);  // cold
                    u64 t12 = (u64)(s64)(s32)t11 * (u64)(s64)(s32)0x1Cu;  // cold
                    u64 t13 = (u64)((u8*)v14) + t12;  // cold
                    m22 = At<f32>(t13, 0);  // cold
                }
                m30 = t7 - m22;  // cold
            } else {
                f32 m26;
                if (v10 == 0) {
                    m26 = 0.0f;  // cold
                } else {
                    u32 t15 = v10 - 1;
                    u64 v16 = At<u64>(t1, 0x18);
                    u64 t16 = (u64)(s64)(s32)t15 * (u64)(s64)(s32)0x1Cu;
                    u64 t17 = (u64)((u8*)v16) + t16;
                    m26 = At<f32>(t17, 0);
                }
                m30 = m26;
            }
            self->mUnk94 = m30;
            u32 v18 = At<u32>(t1, 0x10);
            f32 m35;
            if (v18 == 0) {
                m35 = 0.0f;  // cold
            } else {
                u32 t18 = v18 - 1;
                u64 v19 = At<u64>(t1, 0x18);
                u64 t19 = (u64)(s64)(s32)t18 * (u64)(s64)(s32)0x1Cu;
                u64 t20 = (u64)((u8*)v19) + t19;
                m35 = At<f32>(t20, 0);
            }
            f32 m39;
            if (v1 < m35) {
                CEntityComponent_SendState(self, (u64)At<u32>(G_71013BEDE0, 0), a1);  // warm 1
                m39 = self->mUnk94;  // warm 1
            } else {
                m39 = m30;
            }
            m45 = m39;
        }
        m51 = m45;
    }
    return SetCurved(self, a1, m51);
}
