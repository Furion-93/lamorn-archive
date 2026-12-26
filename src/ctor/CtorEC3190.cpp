// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjEC3190;

struct Arg2_EC3190 {
    u32 mUnk00;  // 0x00
};

u64 Fn_7100EC3190(ObjEC3190* self, u64 a1, Arg2_EC3190* a2) __asm__("Fn_7100EC3190");

// 0x7100EC3190
u64 Fn_7100EC3190(ObjEC3190* self, u64 a1, Arg2_EC3190* a2) {
    u64 m5;
    if ((u64)self == (u64)a1) {
        m5 = a1;
    } else {
        u32 v0 = a2->mUnk00;
        u64 m3;
        u8* l0 = (u8*)self;
        for (;;) {
            if (At<u32>(l0, 0) == v0) {
                if (l0 == (u8*)a1) {  // warm 1
                    m3 = (u64)l0;  // warm 1
                    break;  // warm 1
                } else {  // warm 1
                    u8* l1 = l0;  // warm 1
                    u8* l2 = l0 + 0x8;  // warm 1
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
                                u32 v4 = At<u32>(l2, 0);  // warm 1
                                At<u8>(l1, 0x4) = (u8)At<u8>(l2, 0x4);  // warm 1
                                At<u32>(l1, 0) = v4;  // warm 1
                                m0 = (u64)(l1 + 0x8);  // warm 1
                            }
                            l1 = (u8*)(m0);  // warm 1
                            l2 = l2 + 0x8;  // warm 1
                            continue;  // warm 1
                        }
                    }
                    m3 = (u64)l1;  // warm 1
                    break;  // warm 1
                }
            } else {
                if ((l0 + 0x8) != (u8*)a1) {
                    l0 = l0 + 0x8;
                    continue;
                } else {
                    m3 = a1;
                    break;
                }
            }
        }
        m5 = m3;
    }
    return m5;
}
