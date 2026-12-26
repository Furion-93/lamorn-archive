// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats2f {
    f32 f0, f1;
};

Floats2f Fn_7100F9B0B0(void*, f32, f32) __asm__("Fn_7100F9B0B0");
u64 GetF9B130(u64, u64, u64, f32) __asm__("_Z9GetF9B130P9ObjF9B130mmfff");
u64 GetF9B1A0(u64, u64, u64, f32) __asm__("_Z9GetF9B1A0P9ObjF9B1A0mmfff");
u64 GetF9B210(u64, u64, u64, f32) __asm__("_Z9GetF9B210P9ObjF9B210jmf");

struct ObjF9AF14 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    u8 mUnk80;  // 0x80
    u8 mPad81[0x7];
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x4];
    u64 mUnk90;  // 0x90
    u32 mUnk98;  // 0x98
    u8 mPad9C[0x4];
    u64 mUnkA0;  // 0xA0
};

void Fn_7100F9AF14(ObjF9AF14* self, u64 a1, f32 f0, f32 f1, f32 f2) __asm__("Fn_7100F9AF14");

// 0x7100F9AF14
void Fn_7100F9AF14(ObjF9AF14* self, u64 a1, f32 f0, f32 f1, f32 f2) {
    u32 v0 = self->mUnk1C;
    u32 v1 = self->mUnk80;
    if ((v0 & 0xF8u) == 0xD8u && v1 != 0) {
        u64 v2 = self->mUnk30;  // cold
        u32 v3 = At<u8>(v2, 0xB0);  // cold
        u64 m6;  // cold
        if (v3 == 0) {  // cold
            m6 = v2;
        } else {  // cold
            Floats2f r0 = Fn_7100F9B0B0((u8*)v2 + 0x8, f0, f1);
            u32 v4 = self->mUnk88;
            u64 v5 = self->mUnk90;
            GetF9B130(a1, (u64)v4, v5, r0.f0);
            u32 v6 = self->mUnk98;
            GetF9B130(a1, (u64)v6, self->mUnkA0, r0.f1);
            u64 v8 = self->mUnk30;
            m6 = v8;
        }
        u32 v9 = At<u8>(m6, 0xB1);  // cold
        u64 m13;  // cold
        if (v9 == 0) {  // cold
            m13 = m6;
        } else {  // cold
            Floats2f r3 = Fn_7100F9B0B0((u8*)m6 + 0x40, f0, JUNK_S(1));
            u32 v10 = self->mUnk88;
            GetF9B1A0(a1, (u64)v10, self->mUnk90, r3.f0);
            u32 v12 = self->mUnk98;
            u64 v13 = self->mUnkA0;
            GetF9B1A0(a1, (u64)v12, v13, r3.f1);
            u64 v14 = self->mUnk30;
            m13 = v14;
        }
        if (At<u8>(m13, 0xB2) == 0) {  // cold
            return;
        }  // cold
        Floats2f r6 = Fn_7100F9B0B0((u8*)m13 + 0x78, f0, JUNK_S(1));
        u32 v16 = self->mUnk88;
        u64 v17 = self->mUnk90;
        GetF9B210(a1, (u64)v16, v17, r6.f0);
        u32 v18 = self->mUnk98;
        GetF9B210(a1, (u64)v18, self->mUnkA0, r6.f1);
        return;
    }
}
