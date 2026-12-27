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

void Fn_71004A1ED8(Obj4A1ED8* self, u64 a1, u32 a2) __asm__("Fn_71004A1ED8");

// 0x71004A1ED8
[[gnu::cold]] void Fn_71004A1ED8(Obj4A1ED8* self, u64 a1, u32 a2) {
    if (a2 > 4) {  // count 1001
        return;
    }
    switch (a2) {
        case 2:
        {
            Fn_71004A2338(self, a1, 6);  // count 641
            if (self->mUnkD8 != 0) {  // count 641
                Fn_71004A34AC(self, a1);  // count 86
            } else {
                if (self->mUnkDC != 0) {  // count 513
                    Fn_71004A3598(self, a1);  // cold
                }
            }
            Fn_71004A21AC(self, a1, 1);  // count 410
            return;  // count 410
        }
        case 4:
        {
            Fn_71004A2338(self, a1, 0xD);  // count 263
            Fn_71004A21AC(self, a1, 0);  // count 263
            return;  // count 263
        }
        case 3:
        {
            Fn_71004A2338(self, a1, 0xA);  // count 210
            return;  // count 210
        }
        case 1:
        {
            Fn_71004A2338(self, a1, 3);  // count 135
            return;  // count 135
        }
        case 0:
        {
            Fn_71004A2338(self, a1, 0);  // count 108
            return;  // count 108
        }
        default:
        __builtin_unreachable();
    }
}
