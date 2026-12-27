// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

extern u8 kIdentity44[] __asm__("g_71013C2F14");
void Mat44D5BCB4_SetFrom34(void*, void*) __asm__("_ZN11Mat44D5BCB49SetFrom34EPKf");
void RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct ObjD5BBCC;

struct RetD5BBCC {
    u8 mPad0[0x18];
};

RetD5BBCC Fn_7100D5BBCC(ObjD5BBCC* self, u32 a1) __asm__("Fn_7100D5BBCC");

// 0x7100D5BBCC
[[gnu::cold]] RetD5BBCC Fn_7100D5BBCC(ObjD5BBCC* self, u32 a1) {
    RetD5BBCC ret;
    switch (a1) {
    case 0:
        {
            Mat44D5BCB4_SetFrom34(&ret, (u8*)self + 0xA0);
            return ret;
        }
    case 1:
        {
            Mat44D5BCB4_SetFrom34(&ret, (u8*)self + 0xD0);
            return ret;
        }
    case 2:
        {
            Mat44D5BCB4_SetFrom34(&ret, (u8*)self + 0x100);
            return ret;
        }
    case 3:
        {
            RawMemcpy(&ret, (u8*)self + 0x160, 0x40);
            return ret;
        }
    case 4:
        {
            Mat44D5BCB4_SetFrom34(&ret, (u8*)self + 0x70);
            return ret;
        }
    case 5:
        {
            RawMemcpy(&ret, self, 0x40);
            return ret;
        }
    case 6:
        {
            RawMemcpy(&ret, (u8*)self + 0x1A0, 0x40);
            return ret;
        }
    case 7:
        {
            Mat44D5BCB4_SetFrom34(&ret, (u8*)self + 0x40);
            return ret;
        }
    case 8:
        {
            RawMemcpy(&ret, (u8*)self + 0x1E0, 0x40);
            return ret;
        }
    default:
        {
            RawMemcpy(&ret, kIdentity44, 0x40);
            return ret;
        }
    }
}
