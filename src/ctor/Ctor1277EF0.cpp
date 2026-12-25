// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj1277EF0 {
    u8 mData[1];
};

u64 Get1277EF0(Obj1277EF0* self, u64 a1, u8* a2, f32 f0);

// 0x7101277EF0
u64 Get1277EF0(Obj1277EF0* self, u64 a1, u8* a2, f32 f0) {
    u64 m107;
    if ((u64)(u64)self == (u64)a1) {
        u64 m47;
        if ((u64)(u64)self == (u64)a1) {
            m47 = a1;
        } else {
            u64 m26;
            if ((u64)(u64)((u8*)self + 0x74) == (u64)a1) {
                m26 = (u64)(u64)self;
            } else {
                u64 m13;
                f32 l0 = f0;
                u64 l1 = (u64)(u64)self;
                u64 l2 = (u64)(u64)(u8*)self + 0x74;
                for (;;) {
                    u32 v0 = At<u32>((void*)l2, 0x70);
                    u32 v1 = At<u32>(a2, 0x10CC);
                    u64 m4;
                    if (v1 == v0) {
                        m4 = l1;
                    } else {
                        Fn_memcpy(l1, l2, 0x74);
                        m4 = (u64)(u64)(u8*)l1 + 0x74;
                    }
                    if ((u64)(u64)((u8*)l2 + 0x74) != (u64)a1) {
                        u64 nl1 = m4;
                        u64 nl2 = (u64)(u64)(u8*)l2 + 0x74;
                        l1 = nl1;
                        l2 = nl2;
                        continue;
                    } else {
                        m13 = m4;
                        break;
                    }
                }
                m26 = m13;
            }
            m47 = m26;
        }
        m107 = m47;
    } else {
        u32 v2 = At<u32>(a2, 0x10CC);
        u64 m86;
        u64 l3 = (u64)(u64)self;
        for (;;) {  // warm
            u32 v3 = At<u32>((void*)l3, 0x70);  // cold
            if (v2 == v3) {  // cold
                if (l3 == (u64)a1) {  // cold
                    m86 = a1;  // cold
                    break;  // cold
                } else {
                    if ((u64)(u64)((u8*)l3 + 0x74) == (u64)a1) {  // cold
                        m86 = l3;  // cold
                        break;  // cold
                    } else {
                        u64 m73;  // cold
                        f32 l4 = f0;  // cold
                        u64 l5 = l3;  // cold
                        u64 l6 = (u64)(u64)(u8*)l3 + 0x74;  // cold
                        for (;;) {  // warm
                            u32 v4 = At<u32>((void*)l6, 0x70);  // warm 10
                            u32 v5 = At<u32>(a2, 0x10CC);  // warm 10
                            u64 m64;  // warm 10
                            if (v5 == v4) {  // warm 10
                                m64 = l5;  // warm 10
                            } else {
                                Fn_memcpy(l5, l6, 0x74);  // warm 10
                                m64 = (u64)(u64)(u8*)l5 + 0x74;  // warm 10
                            }
                            if ((u64)(u64)((u8*)l6 + 0x74) != (u64)a1) {  // warm 10
                                u64 nl5 = m64;  // warm 10
                                u64 nl6 = (u64)(u64)(u8*)l6 + 0x74;  // warm 10
                                l5 = nl5;  // warm 10
                                l6 = nl6;  // warm 10
                                continue;  // warm 10
                            } else {
                                m73 = m64;  // warm 10
                                break;  // warm 10
                            }
                        }
                        m86 = m73;  // cold
                        break;  // cold
                    }
                }
            } else {
                if ((u64)(u64)((u8*)l3 + 0x74) != (u64)a1) {  // cold
                    l3 = (u64)(u64)(u8*)l3 + 0x74;  // cold
                    continue;  // cold
                } else {
                    m86 = a1;  // cold
                    break;  // cold
                }
            }
        }
        m107 = m86;
    }
    return m107;
}
