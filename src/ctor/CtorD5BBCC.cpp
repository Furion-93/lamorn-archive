// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

extern u8 G_71013C2F14[] __asm__("g_71013C2F14");
void Fn_Mat44D5BCB4_SetFrom34(void*, void*) __asm__("_ZN11Mat44D5BCB49SetFrom34EPKf");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct ObjD5BBCC {
    u8 mData[1];
};

struct RetD5BBCC {
    u8 mPad0[0x18];
};

RetD5BBCC Fn_7100D5BBCC(ObjD5BBCC* self, u64 a1) __asm__("Fn_7100D5BBCC");

// 0x7100D5BBCC
RetD5BBCC Fn_7100D5BBCC(ObjD5BBCC* self, u64 a1) {
    RetD5BBCC ret;
    if ((u32)a1 > 0x8u) {
        Fn_memcpy(&ret, G_71013C2F14, 0x40);
        return ret;
    } else {
        switch ((u32)a1) {
        case 0:
            {
                Fn_Mat44D5BCB4_SetFrom34(&ret, (u8*)self + 0xA0);
                return ret;
            }
        case 1:
            {
                Fn_Mat44D5BCB4_SetFrom34(&ret, (u8*)self + 0xD0);
                return ret;
            }
        case 2:
            {
                Fn_Mat44D5BCB4_SetFrom34(&ret, (u8*)self + 0x100);
                return ret;
            }
        case 3:
            {
                Fn_memcpy(&ret, (u8*)self + 0x160, 0x40);
                return ret;
            }
        case 4:
            {
                Fn_Mat44D5BCB4_SetFrom34(&ret, (u8*)self + 0x70);
                return ret;
            }
        case 5:
            {
                Fn_memcpy(&ret, self, 0x40);
                return ret;
            }
        case 6:
            {
                Fn_memcpy(&ret, (u8*)self + 0x1A0, 0x40);
                return ret;
            }
        case 7:
            {
                Fn_Mat44D5BCB4_SetFrom34(&ret, (u8*)self + 0x40);
                return ret;
            }
        case 8:
            {
                Fn_memcpy(&ret, (u8*)self + 0x1E0, 0x40);
                return ret;
            }
        }
    }
}
