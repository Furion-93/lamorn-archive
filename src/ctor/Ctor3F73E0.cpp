// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj3F73E0;

u64 Init3F73E0(Obj3F73E0* self, u64 a1, u8* a2);

// 0x71003F73E0
u64 Init3F73E0(Obj3F73E0* self, u64 a1, u8* a2) {
    u64 m3;
    if ((u64)self == (u64)a1) {
        m3 = a1;
    } else {
        u32 v0 = At<u32>(a2, 0x8C858);
        u64 m1;
        u64 l0 = (u64)self;
        for (;;) {
            if (At<u32>(At<u64>(l0, 0), 0) == v0) {
                if (l0 == (u64)a1) {
                    m1 = a1;
                    break;
                } else {
                    u64 l1 = l0;  // warm 1
                    u64 l2 = (u64)l0 + 0x8;  // warm 1
                    for (;;) {  // warm 1
                        if (l2 == (u64)a1) {  // warm 1
                            break;  // warm 1
                        } else {  // warm 1
                            u64 v3 = At<u64>(l2, 0);  // warm 1
                            u32 v4 = At<u32>(a2, 0x8C858);  // warm 1
                            u32 v5 = At<u32>(v3, 0);  // warm 1
                            u64 m0;  // warm 1
                            if (v5 == v4) {  // warm 1
                                m0 = l1;  // warm 1
                            } else {  // warm 1
                                At<u64>(l1, 0) = v3;  // warm 1
                                m0 = (u64)l1 + 0x8;  // warm 1
                            }
                            l1 = m0;  // warm 1
                            l2 = (u64)l2 + 0x8;  // warm 1
                            continue;  // warm 1
                        }
                    }
                    m1 = l1;  // warm 1
                    break;  // warm 1
                }
            } else {
                if ((u64)((u8*)l0 + 0x8) != (u64)a1) {
                    l0 = (u64)l0 + 0x8;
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
