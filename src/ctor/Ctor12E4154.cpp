// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

u64 Init12E438C(void*, u64) __asm__("_Z11Init12E438CP10Obj12E438CPh");

struct Obj12E4154 {
    u8 mPad00[0x34];
    u8 mUnk34;  // 0x34
    u8 mPad35[0x1B];
    u32 mUnk50;  // 0x50
};

u64 Fn_71012E4154(Obj12E4154* self, u64 a1) __asm__("Fn_71012E4154");

// 0x71012E4154
u64 Fn_71012E4154(Obj12E4154* self, u64 a1) {  // hot
    switch (self->mUnk50) {
    case 0:
    case 3:
    case 5:
        return Init12E438C(self, a1);
    case 1:
    case 2:
        break;
    case 4:
        self->mUnk34 = 0;
        return Init12E438C(self, a1);
    }
    return (u64)self;
}
