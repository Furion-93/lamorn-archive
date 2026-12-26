// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_7100D283F0(void*, u64, void*, f32) __asm__("Fn_7100D283F0");
void RawMemcpy(void*, u64, u32) __asm__("memcpy");

struct Obj135C864 {
    u8 mPad00[0x20];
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
    u64 t0 = (u64)((self->mUnk114 != 2) ? (v0 + 0x8) : (u64)((u8*)v0 + 0x68));
    u64 v2 = At<u64>((void*)t0, 0);
    u64 m17;
    if (v2 == 0) {
        u64 v3 = At<u64>((void*)t0, 0x8);
        u64 m7;
        if (v3 != 0) {
            Fn_7100D283F0((loc8 + 0), t0, At<u8*>((u8*)self->mUnk20, 0x90) + 0x10, At<f32>((void*)t0, 0x40));
            u64 v7 = At<u64>(loc8, 0);
            u64 v8 = self->mUnkC0;
            u64 m2;
            if (v8 != v7) {
                self->mUnkC0 = v7;
                u64 m0;
                if (v8 == 0) {
                    m0 = v7;
                } else {
                    ((void (*)(u64))(At<u64>(At<u8*>((void*)v8, 0), 0x8)))(v8);
                    m0 = self->mUnkC0;
                }
                m2 = m0;
            } else {
                m2 = v7;
            }
            u64 m4;
            if (m2 == 0) {
                m4 = m2;
            } else {
                u64 v13 = At<u64>((u8*)self->mUnk20, 0x38);
                ((void (*)(u64, u64, u64))(At<u64>(At<u8*>((void*)m2, 0), 0x48)))(m2, a1, v13);
                u64 v16 = self->mUnk20;
                u64 v17 = self->mUnkC0;
                At<u8>(loc8, 0x30) = 1;
                RawMemcpy((loc8 + 0), At<u64>((void*)v16, 0x38), 0x30);
                u64 v20 = (u64)VtableEntry(v17, 0x28);
                u64 r4 = ((u64 (*)(u64, u64, u64, u32, void*, u32, u32, void*))v20)(v17, v16, a1, 0, (u8*)self + 0x190, 1, 0, (loc8 + 0));
                m4 = r4;
            }
            m7 = m4;
        } else {
            m7 = (u64)self;
        }
        m17 = m7;
    } else {
        Fn_7100D283F0((loc8 + 0), t0, At<u8*>((u8*)self->mUnk20, 0x90) + 0x10, At<f32>((void*)t0, 0x40));
        u64 v24 = At<u64>(loc8, 0);
        u64 v25 = self->mUnkC0;
        u64 m12;
        if (v25 != v24) {
            self->mUnkC0 = v24;
            u64 m10;
            if (v25 == 0) {
                m10 = v24;
            } else {
                ((void (*)(u64))(At<u64>(At<u8*>((void*)v25, 0), 0x8)))(v25);
                m10 = self->mUnkC0;
            }
            m12 = m10;
        } else {
            m12 = v24;
        }
        u64 m14;
        if (m12 == 0) {
            m14 = m12;
        } else {
            u64 v30 = At<u64>((u8*)self->mUnk20, 0x38);
            ((void (*)(u64, u64, u64))(At<u64>(At<u8*>((void*)m12, 0), 0x48)))(m12, a1, v30);
            u64 v33 = self->mUnk20;
            u64 v34 = self->mUnkC0;
            At<u8>(loc8, 0x30) = 1;
            RawMemcpy((loc8 + 0), At<u64>((void*)v33, 0x38), 0x30);
            u64 v37 = (u64)VtableEntry(v34, 0x28);
            u64 r9 = ((u64 (*)(u64, u64, u64, u32, void*, u32, u32, void*))v37)(v34, v33, a1, 0, (u8*)self + 0x190, 1, 0, (loc8 + 0));
            m14 = r9;
        }
        m17 = m14;
    }
    return m17;
}
