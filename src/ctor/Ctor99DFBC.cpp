// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

u64 Fn_71001F3B80(u64) __asm__("Fn_71001F3B80");
Pair2 Fn_710099F378(void*, u64, u64) __asm__("Fn_710099F378");

struct Obj99DFBC {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x10];
    u64 mUnk18;  // 0x18
};

u64 Fn_710099DFBC(Obj99DFBC* self) __asm__("Fn_710099DFBC");

// 0x710099DFBC
u64 Fn_710099DFBC(Obj99DFBC* self) {
    u64 v0 = self->mUnk18;
    u64 m10;
    if (v0 == 0) {
        m10 = v0;
    } else {
        self->mUnk18 = 0x0;
        Fn_71001F3B80(v0);
        u64 v1 = self->mUnk18;
        u64 m4;
        if (v1 == 0) {
            m4 = v1;
        } else {
            self->mUnk18 = 0x0;
            u64 r1 = Fn_71001F3B80(v1);
            m4 = r1;
        }
        m10 = m4;
    }
    u64 v2 = self->mUnk00;
    u64 m24;
    if (v2 != 0) {
        u64 m16;
        u64 l0 = m10;
        u64 l1 = v2;
        for (;;) {
            Pair2 p2 = Fn_710099F378(self, l1, 0x0);
            u64 r2 = p2.x;
            u64 y2 = p2.y;
            if (r2 == 0) {
                m16 = r2;
                break;
            } else {
                u64 nl0 = r2;
                u64 nl1 = r2;
                l0 = nl0;
                l1 = nl1;
                continue;
            }
        }
        m24 = m16;
    } else {
        m24 = m10;
    }
    return m24;
}
