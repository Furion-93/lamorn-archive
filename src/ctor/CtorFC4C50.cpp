// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjFC4C50 {
    u8 mData[1];
};

u64 Fn_7100FC4C50(ObjFC4C50* self, u64 a1, u8* a2) __asm__("Fn_7100FC4C50");

// 0x7100FC4C50
u64 Fn_7100FC4C50(ObjFC4C50* self, u64 a1, u8* a2) {
    u64 m8;
    if ((u64)(u64)self == (u64)a1) {
        goto tail0;
    }
    {
        u64 v0 = At<u64>(a2, 0x40);
        u64 m3;
        u8* l0 = (u8*)self;
        for (;;) {  // warm
            u64 v1 = (u64)(s32)At<u32>(l0, 0x0);  // cold
            u64 t0 = (u64)(v0 + (v1 << 5));  // cold
            u64 v2 = At<u64>((void*)t0, 0x8);  // cold
            u32 v3 = (u32)At<u8>((void*)v2, 0x39);  // cold
            if (v3 != 0) {  // cold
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
                            u64 v4 = (u64)(s32)At<u32>(l2, 0x0);  // cold
                            u64 v5 = At<u64>(a2, 0x40);  // cold
                            u64 t1 = (u64)(v5 + (v4 << 5));  // cold
                            u64 v6 = At<u64>((void*)t1, 0x8);  // cold
                            u32 v7 = (u32)At<u8>((void*)v6, 0x39);  // cold
                            u64 m0;  // cold
                            if (v7 != 0) {  // cold
                                m0 = (u64)l1;  // cold
                            } else {
                                u64 v8 = At<u64>(l2, 0x0);  // cold
                                u32 v9 = (u32)At<u8>(l2, 0x8);  // cold
                                At<u8>(l1, 0x8) = (u8)v9;  // cold
                                At<u64>(l1, 0x0) = v8;  // cold
                                m0 = (u64)(l1 + 0xC);  // cold
                            }
                            u8* nl1 = (u8*)(m0);  // cold
                            l1 = nl1;  // cold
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
