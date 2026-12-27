// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

u64 Fn_71000699D4(void*, u64, u64, u64, f32, f32) __asm__("Fn_71000699D4") NOCAPTURE;
void Fn_71002C7F78(void*, u64, u64) __asm__("Fn_71002C7F78") NOCAPTURE;
void Fn_71002C813C(void*, u64, void*) __asm__("Fn_71002C813C") NOCAPTURE;
void Fn_7100368D94(void*, u64) __asm__("Fn_7100368D94") NOCAPTURE;

struct Obj4361E4 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x293];
    u32 mUnk2B0;  // 0x2B0
    u8 mPad2B4[0x24];
    u16 mUnk2D8;  // 0x2D8
};

void Fn_71004361E4(Obj4361E4* self, u64 a1) __asm__("Fn_71004361E4");

// 0x71004361E4
void Fn_71004361E4(Obj4361E4* self, u64 a1) {
    alignas(8) u8 loc8[8];
    if ((self->mUnk1C & 0xF8u) != 0xD8u) {
        asm volatile("" ::: "memory");
        return;
    }
    u32 v1 = self->mUnk2B0;
    u32 m6;
    if (v1 != 2) {
        m6 = v1;
    } else {
        Fn_7100368D94(self, a1);
        m6 = self->mUnk2B0;
    }
    if (m6 != 0) {
        self->mUnk2B0 = 0;
        if (m6 == 2) {
            At<u32>(loc8, 0x4) = 0;  // warm 10
            At<u16>(loc8, 0) = 1;  // warm 10
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {  // warm 10
                Fn_71002C7F78(self, a1, 1);
            } else {  // warm 10
                u32 v4 = self->mUnk2D8;
                if ((v4 & 0x30u) == 0x20u) {
                    self->mUnk2D8 = (u16)(v4 & 0xFFFFFBFFu);  // cold
                    Fn_71002C813C(self, a1, loc8);  // cold
                } else {
                    Fn_71002C7F78(self, a1, 1);
                }
            }
        }
    }
    Fn_71000699D4(self, a1, JUNK_X(2), JUNK_X(3), 0.0f, JUNK_S(1));
}
