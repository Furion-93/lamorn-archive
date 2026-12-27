// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

void Fn_710052DF80(u64, u64, u32) __asm__("Fn_710052DF80");
void Fn_710052E0A0(u64, u64, u32) __asm__("Fn_710052E0A0");
f32 Fn_71006D2F28(u64) __asm__("Fn_71006D2F28");
void Fn_71006D2F98(u64, u64, u32, u32) __asm__("Fn_71006D2F98");
void Fn_71006D3008(u64, u32, u32) __asm__("Fn_71006D3008");

struct Obj6D2E74 {
    u8 mPad00[0xC0];
    u64 mUnkC0;  // 0xC0
    u32 mUnkC8;  // 0xC8
    u8 mPadCC[0x4];
    u64 mUnkD0;  // 0xD0
};

void Fn_71006D2E74(Obj6D2E74* self, u64 a1, f32 f0) __asm__("Fn_71006D2E74");

// 0x71006D2E74
void Fn_71006D2E74(Obj6D2E74* self, u64 a1, f32 f0) {
    if (self->mUnkC8 != 0) {
        u64 l2 = self->mUnkD0;
        for (;;) {
            u32 v3 = At<u8>(l2, 0x18);
            u32 v4 = At<u8>(At<u64>(l2, 0x28), 0x390);
            u64 v5 = self->mUnkC0;
            if (v4 == 0) {
                Fn_710052E0A0(v5, a1, (u64)v3);
            } else {
                Fn_710052DF80(v5, a1, (u64)v3);  // count 100000
            }
            Fn_71006D2F98(self->mUnkC0, a1, (u64)v3, (u64)At<u8>(At<u64>(l2, 0x28), 0x394));
            Fn_71006D3008(self->mUnkC0, (u64)v3, 0);
            Fn_71006D2F28(l2);
            u64 xj4_0 = JUNK_X(0);
            u64 v10 = self->mUnkD0;
            u64 v11 = (u64)(s32)self->mUnkC8;
            u64 t0 = v10 + (u64)(s64)(s32)(u32)v11 * (u64)(s64)(s32)0x538u;
            if ((u64)((u64)l2 + 0x538) != t0) {
                l2 = (u64)l2 + 0x538;
                continue;
            }
            break;
        }
    }
}
