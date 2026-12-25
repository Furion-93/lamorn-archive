// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100D283F0(void*, u64, void*, f32) __asm__("Fn_7100D283F0");
void Fn_memcpy(void*, u64, u32) __asm__("memcpy");

struct Obj135C864 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x88];
    u64 mUnkC0;  // 0xC0
    u8 mPadC8[0x4C];
    u32 mUnk114;  // 0x114
};

u64 Init135C864(Obj135C864* self, u64 a1);

// 0x710135C864
u64 Init135C864(Obj135C864* self, u64 a1) {
    alignas(8) u8 loc8[0x38];
    u64 v0 = self->mUnk30;
    u32 v1 = self->mUnk114;
    u64 rt0 = v0 + 0x8;
    u64 t0 = (u64)((v1 != 0x2u) ? rt0 : (u64)(u64)((u8*)v0 + 0x68));
    u64 v2 = At<u64>((void*)t0, 0x0);
    u64 m17;
    if (v2 == 0) {
        u64 v3 = At<u64>((void*)t0, 0x8);
        u64 m7;
        if (v3 != 0) {
            u64 v4 = self->mUnk20;
            f32 v5 = At<f32>((void*)t0, 0x40);
            u64 v6 = At<u64>((void*)v4, 0x90);
            Fn_7100D283F0((loc8 + 0x0), t0, (u8*)v6 + 0x10, v5);
            u64 v7 = At<u64>(loc8, 0x0);
            u64 v8 = self->mUnkC0;
            u64 m2;
            if (v8 != v7) {
                self->mUnkC0 = v7;
                u64 m0;
                if (v8 == 0) {
                    m0 = v7;
                } else {
                    u64 v9 = At<u64>((void*)v8, 0x0);
                    u64 v10 = At<u64>((void*)v9, 0x8);
                    ((void (*)(u64))v10)(v8);
                    u64 v11 = self->mUnkC0;
                    m0 = v11;
                }
                m2 = m0;
            } else {
                m2 = v7;
            }
            u64 m4;
            if (m2 == 0) {
                m4 = m2;
            } else {
                u64 v12 = self->mUnk20;
                u64 v13 = At<u64>((void*)v12, 0x38);
                u64 v14 = At<u64>((void*)m2, 0x0);
                u64 v15 = At<u64>((void*)v14, 0x48);
                ((void (*)(u64, u64, u64))v15)(m2, a1, v13);
                u64 v16 = self->mUnk20;
                u64 v17 = self->mUnkC0;
                At<u8>(loc8, 0x30) = 0x1;
                u64 v18 = At<u64>((void*)v16, 0x38);
                Fn_memcpy((loc8 + 0x0), v18, 0x30);
                u64 v19 = At<u64>((void*)v17, 0x0);
                u64 v20 = At<u64>((void*)v19, 0x28);
                u64 r4 = ((u64 (*)(u64, u64, u64, u32, void*, u32, u32, void*))v20)(v17, v16, a1, 0x0, (u8*)self + 0x190, 0x1, 0x0, (loc8 + 0x0));
                m4 = r4;
            }
            m7 = m4;
        } else {
            m7 = (u64)(u64)self;
        }
        m17 = m7;
    } else {
        u64 v21 = self->mUnk20;
        f32 v22 = At<f32>((void*)t0, 0x40);
        u64 v23 = At<u64>((void*)v21, 0x90);
        Fn_7100D283F0((loc8 + 0x0), t0, (u8*)v23 + 0x10, v22);
        u64 v24 = At<u64>(loc8, 0x0);
        u64 v25 = self->mUnkC0;
        u64 m12;
        if (v25 != v24) {
            self->mUnkC0 = v24;
            u64 m10;
            if (v25 == 0) {
                m10 = v24;
            } else {
                u64 v26 = At<u64>((void*)v25, 0x0);
                u64 v27 = At<u64>((void*)v26, 0x8);
                ((void (*)(u64))v27)(v25);
                u64 v28 = self->mUnkC0;
                m10 = v28;
            }
            m12 = m10;
        } else {
            m12 = v24;
        }
        u64 m14;
        if (m12 == 0) {
            m14 = m12;
        } else {
            u64 v29 = self->mUnk20;
            u64 v30 = At<u64>((void*)v29, 0x38);
            u64 v31 = At<u64>((void*)m12, 0x0);
            u64 v32 = At<u64>((void*)v31, 0x48);
            ((void (*)(u64, u64, u64))v32)(m12, a1, v30);
            u64 v33 = self->mUnk20;
            u64 v34 = self->mUnkC0;
            At<u8>(loc8, 0x30) = 0x1;
            u64 v35 = At<u64>((void*)v33, 0x38);
            Fn_memcpy((loc8 + 0x0), v35, 0x30);
            u64 v36 = At<u64>((void*)v34, 0x0);
            u64 v37 = At<u64>((void*)v36, 0x28);
            u64 r9 = ((u64 (*)(u64, u64, u64, u32, void*, u32, u32, void*))v37)(v34, v33, a1, 0x0, (u8*)self + 0x190, 0x1, 0x0, (loc8 + 0x0));
            m14 = r9;
        }
        m17 = m14;
    }
    return m17;
}
