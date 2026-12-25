// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CF1C6[] __asm__("g_71013CF1C6");
void Fn_710024C14C(u64, void*, void*) __asm__("Fn_710024C14C");
u64 Fn_AllocGameMemory(u64, u32, u32, u64) __asm__("_Z15AllocGameMemoryijiPi");

struct Obj24C040 {
    u8 mData[1];
};

u64 Fn_710024C040(Obj24C040* self, u8* a1) __asm__("Fn_710024C040");

// 0x710024C040
u64 Fn_710024C040(Obj24C040* self, u8* a1) {
    u32 v0 = (u32)At<u16>(a1, 0x24);
    u32 v1 = At<u32>(a1, 0x50);
    u32 t0 = (u32)(v1 + (v0 << 5));
    u32 t1 = (u32)(t0 + 0x18u);
    u32 m20;
    if (v0 == 0) {
        m20 = t1;
    } else {
        u64 v2 = At<u64>(a1, 0x28);
        u32 m18;
        u64 l0 = (u64)(u64)self;
        u64 l1 = 0x0;
        u64 l2 = (u64)t1;
        for (;;) {  // warm
            u64 t2 = (u64)((u8*)v2) + (l1 << 3);  // warm 10
            u64 v3 = At<u64>((void*)t2, 0x0);  // warm 10
            u32 v4 = (u32)At<u8>((void*)v3, 0x0);  // warm 10
            u32 m11;  // warm 10
            u32 m10;  // warm 10
            u64 m9;  // warm 10
            if ((u64)v4 == 0) {  // warm 10
                m11 = 0x0;  // warm 10
                m10 = 0x0;  // warm 10
                m9 = l0;  // warm 10
            } else {
                u32 m5;  // warm
                u32 m4;  // warm
                u64 m2;  // warm
                u64 l3 = l0;  // warm
                u64 l4 = 0x0;  // warm
                u64 l5 = 0x0;  // warm
                u64 l6 = (u64)v4;  // warm
                u64 l7 = (u64)(u64)(u8*)v3 + 0x1A;  // warm
                for (;;) {  // warm
                    u64 nl7 = (u64)(u64)(u8*)l7 + 0x6;  // warm 10
                    u32 v5 = (u32)At<u16>((void*)l7, -0x2);  // warm 10
                    u64 t3 = (u64)(((u64)v5 >> 10) & 0x7);  // warm 10
                    u32 t4 = (u32)(v5 & 0x3FFu);  // warm 10
                    u64 t5 = (u64)(t3 + (t3 << 1));  // warm 10
                    u8* t6 = (u8*)G_71013CF1C6 + t5;  // warm 10
                    u32 v6 = (u32)At<u8>((void*)t6, 0x1);  // warm 10
                    u32 v7 = (u32)At<u8>((void*)t6, 0x2);  // warm 10
                    u32 t7 = (u32)((u32)l5 + v6);  // warm 10
                    u32 t8 = (u32)(t7 + v7 * t4);  // warm 10
                    u64 m0;  // warm 10
                    u32 m1;  // warm 10
                    if ((u32)t3 == 0x3u) {  // warm 10
                        u32 v8 = (u32)At<u16>((void*)l7, 0x0);  // warm 10
                        u32 t9 = (u32)(v8 >> 7);  // warm 10
                        u32 t10 = (u32)(t9 & 0x1F8u);  // warm 10
                        u32 t11 = (u32)(t8 + t10);  // warm 10
                        m0 = (u64)t10;  // warm 10
                        m1 = t11;  // warm 10
                    } else {
                        m0 = t3;  // warm 10
                        m1 = t8;  // warm 10
                    }
                    u32 t12 = (u32)((u32)l4 + t4);  // warm 10
                    u64 t13 = (u64)(l6 - 0x1ull);  // warm 10
                    if (l6 != 0x1ull) {  // warm 10
                        u64 nl3 = m0;  // warm 10
                        u64 nl4 = (u64)t12;  // warm 10
                        u64 nl5 = (u64)m1;  // warm 10
                        u64 nl6 = t13;  // warm 10
                        l3 = nl3;  // warm 10
                        l4 = nl4;  // warm 10
                        l5 = nl5;  // warm 10
                        l6 = nl6;  // warm 10
                        l7 = nl7;  // warm 10
                        continue;  // warm 10
                    } else {
                        m5 = m1;  // warm 10
                        m4 = t12;  // warm 10
                        m2 = m0;  // warm 10
                        break;  // warm 10
                    }
                }
                m11 = m5;  // warm 10
                m10 = m4;  // warm 10
                m9 = m2;  // warm 10
            }
            u32 v9 = (u32)At<u8>((void*)v3, 0x1);  // warm 10
            u32 t14 = (u32)((u32)l2 + 0x5Cu);  // warm 10
            u32 t15 = (u32)(m11 + (m10 << 3));  // warm 10
            u32 t16 = (u32)(((u32)(v9 & 0x2u) == 0) ? (u32)l2 : t14);  // warm 10
            u32 t17 = (u32)(t15 + t16);  // warm 10
            if ((u64)(u64)((u8*)l1 + 0x1) != (u64)v0) {  // warm 10
                u64 nl0 = m9;  // warm 10
                u64 nl1 = (u64)(u64)(u8*)l1 + 0x1;  // warm 10
                u64 nl2 = (u64)t17;  // warm 10
                l0 = nl0;  // warm 10
                l1 = nl1;  // warm 10
                l2 = nl2;  // warm 10
                continue;  // warm 10
            } else {
                m18 = t17;  // warm 10
                break;  // warm 10
            }
        }
        m20 = m18;
    }
    u64 t18 = (u64)(s32)m20;
    u64 r0 = Fn_AllocGameMemory(t18, 0x0, 0x8, 0x0);
    Fn_710024C14C(r0, self, a1);
    return r0;
}
