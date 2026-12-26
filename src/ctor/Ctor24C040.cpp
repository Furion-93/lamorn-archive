// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71013CF1C6[] __asm__("g_71013CF1C6");
void Fn_710024C14C(u64, void*, void*) __asm__("Fn_710024C14C");
u64 AllocGameMemory(u64, u32, u32, u64) __asm__("_Z15AllocGameMemoryijiPi");

struct Obj24C040;

struct Arg1_24C040 {
    u8 mPad00[0x24];
    u16 mUnk24;  // 0x24
    u8 mPad26[0x2];
    u64 mUnk28;  // 0x28
    u8 mPad30[0x20];
    u32 mUnk50;  // 0x50
};

u64 Fn_710024C040(Obj24C040* self, Arg1_24C040* a1) __asm__("Fn_710024C040");

// 0x710024C040
u64 Fn_710024C040(Obj24C040* self, Arg1_24C040* a1) {
    u32 v0 = (u32)a1->mUnk24;
    u32 v1 = a1->mUnk50;
    u32 t1 = (v1 + (v0 << 5)) + 0x18u;
    u32 m20;
    if (v0 == 0) {
        m20 = t1;
    } else {
        u8* v2 = (u8*)a1->mUnk28;
        u32 m18;
        u64 l0 = (u64)self;
        u64 l1 = 0;
        u64 l2 = (u64)t1;
        for (;;) {  // warm
            u8* t2 = (u8*)((u64)(v2) + (l1 << 3));  // warm 10
            u8* v3 = At<u8*>(t2, 0);  // warm 10
            u32 v4 = At<u8>(v3, 0);  // warm 10
            u32 m11;  // warm 10
            u32 m10;  // warm 10
            u64 m9;  // warm 10
            if ((u64)v4 == 0) {  // warm 10
                m11 = 0;  // warm 10
                m10 = 0;  // warm 10
                m9 = l0;  // warm 10
            } else {
                u32 m5;  // warm
                u32 m4;  // warm
                u64 m2;  // warm
                u64 l3 = l0;  // warm
                u64 l4 = 0;  // warm
                u64 l5 = 0;  // warm
                u64 l6 = (u64)v4;  // warm
                u64 l7 = (u64)v3 + 0x1A;  // warm
                for (;;) {  // warm
                    u64 nl7 = (u64)l7 + 0x6;  // warm 10
                    u32 v5 = At<u16>(l7, -2);  // warm 10
                    u64 t3 = (u64)(((u64)v5 >> 10) & 7);  // warm 10
                    u32 t4 = v5 & 0x3FFu;  // warm 10
                    u8* t6 = (u8*)G_71013CF1C6 + (t3 + (t3 << 1));  // warm 10
                    u32 v6 = At<u8>(t6, 0x1);  // warm 10
                    u32 v7 = At<u8>(t6, 0x2);  // warm 10
                    u32 t8 = ((u32)l5 + v6) + v7 * t4;  // warm 10
                    u64 m0;  // warm 10
                    u32 m1;  // warm 10
                    if ((u32)t3 == 3) {  // warm 10
                        u32 v8 = At<u16>(l7, 0);  // warm 10
                        u32 t10 = (v8 >> 7) & 0x1F8u;  // warm 10
                        u32 t11 = t8 + t10;  // warm 10
                        m0 = (u64)t10;  // warm 10
                        m1 = t11;  // warm 10
                    } else {
                        m0 = t3;  // warm 10
                        m1 = t8;  // warm 10
                    }
                    u32 t12 = (u32)l4 + t4;  // warm 10
                    u64 t13 = l6 - 1;  // warm 10
                    if (l6 == 1) {  // warm 10
                        m5 = m1;  // warm 10
                        m4 = t12;  // warm 10
                        m2 = m0;  // warm 10
                        break;  // warm 10
                    }
                    u64 nl3 = m0;  // warm 10
                    l3 = nl3;  // warm 10
                    l4 = (u64)t12;  // warm 10
                    l5 = (u64)m1;  // warm 10
                    l6 = t13;  // warm 10
                    l7 = nl7;  // warm 10
                }
                m11 = m5;  // warm 10
                m10 = m4;  // warm 10
                m9 = m2;  // warm 10
            }
            u32 t14 = (u32)l2 + 0x5Cu;  // warm 10
            u32 t15 = m11 + (m10 << 3);  // warm 10
            u32 t16 = (u32)(((u32)(At<u8>(v3, 0x1) & 2) == 0) ? (u32)l2 : t14);  // warm 10
            u32 t17 = t15 + t16;  // warm 10
            if ((u64)((u8*)l1 + 0x1) != (u64)v0) {  // warm 10
                u64 nl2 = (u64)t17;  // warm 10
                l0 = m9;  // warm 10
                l1 = (u64)l1 + 0x1;  // warm 10
                l2 = nl2;  // warm 10
                continue;  // warm 10
            }
            m18 = t17;  // warm 10
            break;  // warm 10
        }
        m20 = m18;
    }
    u64 t18 = (u64)(s32)m20;
    u64 r0 = AllocGameMemory(t18, 0, 8, 0);
    Fn_710024C14C(r0, self, a1);
    return r0;
}
