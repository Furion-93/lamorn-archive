// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

u64 Fn_71004A21AC(void*, u64, u32) __asm__("Fn_71004A21AC");
u64 Fn_71004A2338(void*, u64, u32) __asm__("Fn_71004A2338");
void Fn_71004A34AC(void*, u64) __asm__("Fn_71004A34AC");
void Fn_71004A3598(void*, u64) __asm__("Fn_71004A3598");

struct Obj4A1ED8 {
    u8 mPad0[0xD8];
    u32 mUnkD8;  // 0xD8
    u32 mUnkDC;  // 0xDC
};

void Fn_71004A1ED8(Obj4A1ED8* self, u64 a1, u64 a2) __asm__("Fn_71004A1ED8");

// 0x71004A1ED8
void Fn_71004A1ED8(Obj4A1ED8* self, u64 a1, u64 a2) {
    if ((u32)a2 > 0x4u) {
        return;  // cold
    } else {
        switch ((u32)a2) {
        case 2:
            {
                Fn_71004A2338(self, a1, 0x6);
                u32 v0 = self->mUnkD8;
                if (v0 != 0) {
                    Fn_71004A34AC(self, a1);  // cold
                } else {
                    u32 v1 = self->mUnkDC;
                    if (v1 != 0) {
                        Fn_71004A3598(self, a1);  // cold
                    }
                }
                Fn_71004A21AC(self, a1, 0x1);
                return;
            }
        case 4:
            {
                Fn_71004A2338(self, a1, 0xD);
                Fn_71004A21AC(self, a1, 0x0);
                return;
            }
        case 3:
            {
                Fn_71004A2338(self, a1, 0xA);
                return;
            }
        case 1:
            {
                Fn_71004A2338(self, a1, 0x3);
                return;
            }
        case 0:
            {
                Fn_71004A2338(self, a1, 0x0);
                return;
            }
        }
    }
}
