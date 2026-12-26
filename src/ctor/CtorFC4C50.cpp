// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjFC4C50;

struct Arg2_FC4C50 {
    u8 mPad00[0x40];
    u64 mUnk40;  // 0x40
};

u64 Fn_7100FC4C50(ObjFC4C50* self, u64 a1, Arg2_FC4C50* a2) __asm__("Fn_7100FC4C50");

// 0x7100FC4C50
u64 Fn_7100FC4C50(ObjFC4C50* self, u64 a1, Arg2_FC4C50* a2) {
    u64 m8;
    if ((u64)self == (u64)a1) {
        goto tail0;
    }
    {
        u64 v0 = a2->mUnk40;
        u64 m3;
        u8* l0 = (u8*)self;
        for (;;) {  // warm
            u64 v1 = (u64)(s32)At<u32>(l0, 0);  // cold
            u8* t0 = (u8*)((u64)(v0 + (v1 << 5)));  // cold
            if (((u32)At<u8>(At<u8*>(t0, 0x8), 0x39)) != 0) {  // cold
                if (l0 == (u8*)a1) {  // cold
                    goto tail0;  // cold
                } else {
                    u8* l1 = l0;  // cold
                    u8* l2 = l0 + 0xC;  // cold
                    for (;;) {  // cold
                        u8* nl2 = l2 + 0xC;
                        if (l2 == (u8*)a1) {  // cold
                            break;  // cold
                        } else {
                            u64 v4 = (u64)(s32)At<u32>(l2, 0);  // cold
                            u64 v5 = a2->mUnk40;  // cold
                            u8* t1 = (u8*)((u64)(v5 + (v4 << 5)));  // cold
                            u32 v7 = At<u8>(At<u8*>(t1, 0x8), 0x39);  // cold
                            u64 m0;  // cold
                            if (v7 != 0) {  // cold
                                m0 = (u64)l1;  // cold
                            } else {
                                u64 v8 = At<u64>(l2, 0);  // cold
                                At<u8>(l1, 0x8) = At<u8>(l2, 0x8);  // cold
                                At<u64>(l1, 0) = v8;  // cold
                                m0 = (u64)(l1 + 0xC);  // cold
                            }
                            l1 = (u8*)(m0);  // cold
                            l2 = nl2;  // cold
                            continue;  // cold
                        }
                    }
                    m3 = (u64)l1;  // cold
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
        m8 = m3;
        goto tail1;
    }
    tail0:;
    {
        m8 = a1;
    }
    tail1:;
    return m8;
}
