// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "util/Opaque.h"
#include "types.h"
#include "util/RawMemory.h"

struct ObjFC4C50;

struct Arg2_FC4C50 {
    u8 mPad00[0x40];
    u64 mUnk40;  // 0x40
};

u64 Fn_7100FC4C50(ObjFC4C50* self, u64 a1, Arg2_FC4C50* a2) __asm__("Fn_7100FC4C50");

// 0x7100FC4C50
u64 Fn_7100FC4C50(ObjFC4C50* self, u64 a1, Arg2_FC4C50* a2) {  // hot
    u8* m8;
    auto lhs = (u64)self;
    auto rhs = (u64)a1;
    if (rhs == lhs) {
        goto tail0;
    }
    {
        u8* v0 = (u8*)(a2->mUnk40);
        u8* m3;
        u8* l0 = (u8*)Opaque(self);
        for (;;) {
            u64 v1 = Opaque((u64)(s32)At<u32>(l0, 0));  // count 100000
            u8* t0 = (u8*)(((u64)&((Words<0x20>*)(u64)v0)[v1]));  // count 100000
            if (0 != ((u32)At<u8>(At<u8*>(t0, 0x8), 0x39))) {  // count 100000
                if (l0 == (u8*)a1) {  // cold
                    goto tail0;  // cold
                } else {
                    u8* l1 = l0;  // cold
                    u8* l2 = l0 + 0xC;  // cold
                    for (;;) {  // cold
                        if (l2 == (u8*)a1) {  // cold
                            break;  // cold
                        } else {
                            u64 v4 = (u64)(s32)At<u32>(l2, 0);  // count 100000
                            u8* v5 = (u8*)(a2->mUnk40);  // count 100000
                            u8* t1 = (u8*)(((u64)&((Words<0x20>*)(u64)v5)[v4]));  // count 100000
                            u32 v7 = At<u8>(At<u8*>(t1, 0x8), 0x39);  // count 100000
                            u8* m0;
                            if (0 != v7) {  // count 100000
                                m0 = (u8*)(l1);  // cold
                            } else {
                                u64 v8 = At<u64>(l2, 0);  // count 100000  // cold
                                At<u8>(l1, 0x8) = At<u8>(l2, 0x8);  // count 100000
                                m0 = l1 + 0xC;  // count 100000
                                At<u64>(l1, 0) = v8;  // count 100000
                            }
                            l1 = m0;  // cold
                            l2 = (u8*)(l2 + 0xC);  // cold
                            continue;  // cold
                        }
                    }
                    m3 = (u8*)((u64)l1);  // cold
                    break;  // cold
                }
            } else {
                if (l0 + 0xC != (u8*)a1) {  // cold
                    l0 = l0 + 0xC;  // cold
                    continue;  // cold
                } else {
                    goto tail0;  // cold
                }
            }
        }
        m8 = m3;  // cold
        goto tail1;  // cold
    }
    tail0:;  // cold
    {
        m8 = (u8*)(a1);  // cold
    }
    tail1:;
    return (u64)m8;  // cold
}
