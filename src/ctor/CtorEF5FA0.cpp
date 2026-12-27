// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"


struct ObjEF5FA0;

void* Fn_7100EF5FA0(ObjEF5FA0* self, u64 a1) __asm__("Fn_7100EF5FA0");

// 0x7100EF5FA0
void* Fn_7100EF5FA0(ObjEF5FA0* self, u64 a1) {
    if ((u32)a1 > 0xCu) {
        goto tail0;  // cold
    } else {
        switch ((u32)a1) {
        case 1:
            {
                return (u8*)self + 0x54;
            }
        case 2:
            {
                goto tail0;
            }
        case 0:
            {
                return self;
            }
        case 3:
            {
                return (u8*)self + 0xFC;
            }
        case 4:
            {
                return (u8*)self + 0x150;
            }
        case 5:
            {
                return (u8*)self + 0x1A4;
            }
        case 6:
            {
                return (u8*)self + 0x1F8;
            }
        case 7:
            {
                return (u8*)self + 0x24C;
            }
        case 8:
            {
                return (u8*)self + 0x2A0;
            }
        case 9:
            {
                return (u8*)self + 0x2F4;
            }
        case 10:
            {
                return (u8*)self + 0x348;
            }
        case 11:
            {
                return (u8*)self + 0x39C;
            }
        case 12:
            {
                return (u8*)self + 0x3F0;
            }
        default:
            __builtin_unreachable();
        }
    }
    tail0:;
    {
        return (u8*)self + 0xA8;
    }
}
