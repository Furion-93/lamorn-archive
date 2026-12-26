// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_7100FDEAF0(void*, void*, u32) __asm__("Fn_7100FDEAF0");

struct ObjFDE804 {
    u8 mPad00[0x30];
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
    u32 v0 = self->mUnk8C;
    if (v0 == 0) {
        f32 v1 = self->mUnk84;  // cold
        f32 v2 = self->mUnk88;  // cold
        u64 m26;  // cold
        if (v2 == v1) {  // cold
            m26 = (u64)self;  // cold
        } else {
            u64 r0 = Fn_7100FDEAF0(self, a1, 1);  // cold
            self->mUnk8C = 1;  // cold
            f32 v3 = self->mUnk84;  // cold
            f32 v4 = self->mUnk88;  // cold
            f32 m2;  // cold
            if (!(v4 > v3)) {  // cold
                f32 m0;  // cold
                if (!(v4 < v3)) {  // cold
                    m0 = v3;  // cold
                } else {
                    f32 t0 = __builtin_elementwise_fma(-f0, self->mUnk80, v3);  // cold
                    f32 t1 = (t0 < v4) ? v4 : t0;  // cold
                    self->mUnk84 = t1;  // cold
                    m0 = t1;  // cold
                }
                m2 = m0;  // cold
            } else {
                f32 t2 = __builtin_elementwise_fma(f0, self->mUnk80, v3);  // cold
                f32 t3 = (v4 < t2) ? v4 : t2;  // cold
                self->mUnk84 = t3;  // cold
                m2 = t3;  // cold
            }
            u8* v7 = (u8*)self->mUnk30;  // cold
            f32 v8 = At<f32>(v7, 0x10);  // cold
            f32 v9 = At<f32>(v7, 0x14);  // cold
            u64 v10 = At<u64>(v7, 0x8);  // cold
            u8* t4 = (u8*)((u64)(a1) + 0x6F0280ull);  // cold
            u8* v11 = At<u8*>(t4, 0);  // cold
            f32 t5 = m2 * v9;  // cold
            u32 v12 = At<u8>(v11, 0x28);  // cold
            At<u64>(v11, 0x18) = v10;  // cold
            At<f32>(v11, 0x20) = v8;  // cold
            At<f32>(v11, 0x24) = t5;  // cold
            At<u8>(v11, 0x28) = (u8)((v12 & 0xFEu) | (t5 > 0.0f));  // cold
            u32 v13 = self->mUnk8C;  // cold
            u64 m20;  // cold
            if (v13 == 0) {  // cold
                m20 = r0;  // cold
            } else {
                f32 v14 = self->mUnk84;  // cold
                f32 v15 = self->mUnk88;  // cold
                u64 m14;  // cold
                if (v14 != v15) {  // cold
                    m14 = r0;  // cold
                } else {
                    u64 m8;  // cold
                    if (!(v14 == 0.0f)) {  // cold
                        m8 = r0;  // cold
                    } else {
                        u64 r1 = Fn_7100FDEAF0(self, a1, 0);  // cold
                        m8 = r1;  // cold
                    }
                    self->mUnk8C = 0;  // cold
                    m14 = m8;  // cold
                }
                m20 = m14;  // cold
            }
            m26 = m20;  // cold
        }
    } else {
        f32 v16 = self->mUnk84;
        f32 v17 = self->mUnk88;
        f32 m31;
        if (!(v17 > v16)) {
            f32 m29;  // cold
            if (!(v17 < v16)) {  // cold
                m29 = v16;  // cold
            } else {
                f32 t9 = __builtin_elementwise_fma(-f0, self->mUnk80, v16);  // cold
                f32 t10 = (t9 < v17) ? v17 : t9;  // cold
                self->mUnk84 = t10;  // cold
                m29 = t10;  // cold
            }
            m31 = m29;  // cold
        } else {
            f32 t11 = __builtin_elementwise_fma(f0, self->mUnk80, v16);
            f32 t12 = (v17 < t11) ? v17 : t11;
            self->mUnk84 = t12;
            m31 = t12;
        }
        u8* v20 = (u8*)self->mUnk30;
        f32 v21 = At<f32>(v20, 0x10);
        f32 v22 = At<f32>(v20, 0x14);
        u64 v23 = At<u64>(v20, 0x8);
        u8* t13 = (u8*)((u64)(a1) + 0x6F0280ull);
        u8* v24 = At<u8*>(t13, 0);
        f32 t14 = m31 * v22;
        u32 v25 = At<u8>(v24, 0x28);
        At<u64>(v24, 0x18) = v23;
        At<f32>(v24, 0x20) = v21;
        At<f32>(v24, 0x24) = t14;
        At<u8>(v24, 0x28) = (u8)((v25 & 0xFEu) | (t14 > 0.0f));
        u32 v26 = self->mUnk8C;
        u64 m49;
        if (v26 == 0) {
            m49 = (u64)self;
        } else {
            f32 v27 = self->mUnk84;
            f32 v28 = self->mUnk88;
            u64 m43;
            if (v27 != v28) {
                m43 = (u64)self;
            } else {
                u64 m37;
                if (!(v27 == 0.0f)) {
                    m37 = (u64)self;
                } else {
                    u64 r2 = Fn_7100FDEAF0(self, a1, 0);
                    m37 = r2;
                }
                self->mUnk8C = 0;
                m43 = m37;
            }
            m49 = m43;
        }
    }

}
