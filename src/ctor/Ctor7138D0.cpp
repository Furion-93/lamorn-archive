// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj7138D0;

struct Arg2_7138D0 {
    u32 mUnk00;  // 0x00
};

u64 Fn_71007138D0(Obj7138D0* self, u64 a1, Arg2_7138D0* a2) __asm__("Fn_71007138D0");

// 0x71007138D0
u64 Fn_71007138D0(Obj7138D0* self, u64 a1, Arg2_7138D0* a2) {
    u64 m3;
    if ((u64)self == (u64)a1) {
        m3 = a1;
    } else {
        u32 v0 = a2->mUnk00;
        u64 m1;
        u8* l0 = (u8*)self;
        for (;;) {
            if (At<u32>(l0, 0) == v0) {
                if (l0 == (u8*)a1) {  // warm 1
                    m1 = (u64)l0;  // warm 1
                    break;  // warm 1
                } else {  // warm 1
                    u8* l1 = l0;  // warm 1
                    u8* l2 = l0 + 0x4;  // warm 1
                    for (;;) {  // warm  // warm 1
                        if (l2 == (u8*)a1) {  // warm 1
                            break;  // warm 1
                        } else {  // warm 1
                            u32 v2 = At<u32>(l2, 0);  // warm 1
                            u32 v3 = a2->mUnk00;  // warm 1
                            u64 m0;  // warm 1
                            if (v2 == v3) {  // warm 1
                                m0 = (u64)l1;  // warm 1
                            } else {  // warm 1
                                At<u32>(l1, 0) = v2;  // warm 1
                                m0 = (u64)(l1 + 0x4);  // warm 1
                            }
                            l1 = (u8*)(m0);  // warm 1
                            l2 = l2 + 0x4;  // warm 1
                            continue;  // warm 1
                        }
                    }
                    m1 = (u64)l1;  // warm 1
                    break;  // warm 1
                }
            } else {
                if ((l0 + 0x4) != (u8*)a1) {
                    l0 = l0 + 0x4;
                    continue;
                } else {
                    m1 = a1;
                    break;
                }
            }
        }
        m3 = m1;
    }
    return m3;
}
