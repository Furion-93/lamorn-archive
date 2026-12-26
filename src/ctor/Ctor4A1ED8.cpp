// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

u64 Fn_71004A21AC(void*, u64, u32) __asm__("Fn_71004A21AC");
u64 Fn_71004A2338(void*, u64, u32) __asm__("Fn_71004A2338");
void Fn_71004A34AC(void*, u64) __asm__("Fn_71004A34AC");
void Fn_71004A3598(void*, u64) __asm__("Fn_71004A3598");

struct Obj4A1ED8 {
    u8 mPad00[0xD8];
    u32 mUnkD8;  // 0xD8
    u32 mUnkDC;  // 0xDC
};

void Fn_71004A1ED8(Obj4A1ED8* self, u64 a1, u64 a2) __asm__("Fn_71004A1ED8");

// 0x71004A1ED8
void Fn_71004A1ED8(Obj4A1ED8* self, u64 a1, u64 a2) {
    if ((u32)a2 > 4) {
        return;  // cold
    }
    switch ((u32)a2) {
    case 2:
        {
            Fn_71004A2338(self, a1, 6);
            if (self->mUnkD8 != 0) {
                Fn_71004A34AC(self, a1);  // cold
            } else {
                if (self->mUnkDC != 0) {
                    Fn_71004A3598(self, a1);  // cold
                }
            }
            Fn_71004A21AC(self, a1, 1);
            return;
        }
    case 4:
        {
            Fn_71004A2338(self, a1, 0xD);
            Fn_71004A21AC(self, a1, 0);
            return;
        }
    case 3:
        {
            Fn_71004A2338(self, a1, 0xA);
            return;
        }
    case 1:
        {
            Fn_71004A2338(self, a1, 3);
            return;
        }
    case 0:
        {
            Fn_71004A2338(self, a1, 0);
            return;
        }
    }
}
