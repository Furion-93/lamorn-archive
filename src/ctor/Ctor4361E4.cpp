// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71000699D4(void*, u64, u64, u64, f32, f32) __asm__("Fn_71000699D4") NOCAPTURE;
void Fn_71002C7F78(void*, u64, u64) __asm__("Fn_71002C7F78") NOCAPTURE;
void Fn_71002C813C(void*, u64, void*) __asm__("Fn_71002C813C") NOCAPTURE;
void Fn_7100368D94(void*, u64) __asm__("Fn_7100368D94") NOCAPTURE;

struct Obj4361E4 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x293];
    u32 mUnk2B0;  // 0x2B0
    u8 mPad2B4[0x24];
    u16 mUnk2D8;  // 0x2D8
};

void Fn_71004361E4(Obj4361E4* self, u64 a1) __asm__("Fn_71004361E4");

// 0x71004361E4
void Fn_71004361E4(Obj4361E4* self, u64 a1) {
    alignas(8) u8 loc8[0x8];
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    if (t0 != 0xD8u) {
        return;
    } else {
        u32 v1 = self->mUnk2B0;
        u32 m6;
        if (v1 != 0x2u) {
            m6 = v1;
        } else {
            Fn_7100368D94(self, a1);
            u32 v2 = self->mUnk2B0;
            m6 = v2;
        }
        if (!(m6 == 0)) {
            self->mUnk2B0 = 0x0;
            if (m6 == 0x2u) {
                At<u32>(loc8, 0x4) = 0x0;  // warm 10
                At<u16>(loc8, 0x0) = 0x1;  // warm 10
                u32 v3 = (u32)self->mUnk1C;  // warm 10
                u32 t1 = (u32)(v3 & 0xF8u);  // warm 10
                if (t1 != 0xD8u) {  // warm 10
                    Fn_71002C7F78(self, a1, 0x1);
                } else {  // warm 10
                    u32 v4 = (u32)self->mUnk2D8;
                    u32 t2 = (u32)(v4 & 0x30u);
                    if (t2 == 0x20u) {
                        u32 t3 = (u32)(v4 & 0xFFFFFBFFu);  // cold
                        self->mUnk2D8 = (u16)t3;  // cold
                        Fn_71002C813C(self, a1, (loc8 + 0x0));  // cold
                    } else {
                        Fn_71002C7F78(self, a1, 0x1);
                    }
                }
            }
        }
        Fn_71000699D4(self, a1, JUNK_X(2), JUNK_X(3), 0.0f, JUNK_S(1));
        return;
    }
}
