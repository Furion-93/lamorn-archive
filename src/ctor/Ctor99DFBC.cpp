// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Release(u64) __asm__("Fn_71001F3B80");
Pair2 Fn_710099F378(void*, u64, u64) __asm__("Fn_710099F378");

struct Obj99DFBC {
    u64 mUnk00;  // 0x00
    u8 mPad08[0x10];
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
        self->mUnk18 = 0;
        Release(v0);
        u64 v1 = self->mUnk18;
        u64 m4;
        if (v1 == 0) {
            m4 = v1;
        } else {
            self->mUnk18 = 0;
            u64 r1 = Release(v1);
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
            Pair2 p2 = Fn_710099F378(self, l1, 0);
            u64 r2 = p2.x;
            u64 y2 = p2.y;
            if (r2 == 0) {
                m16 = r2;
                break;
            } else {
                l0 = r2;
                l1 = r2;
                continue;
            }
        }
        m24 = m16;
    } else {
        m24 = m10;
    }
    return m24;
}
