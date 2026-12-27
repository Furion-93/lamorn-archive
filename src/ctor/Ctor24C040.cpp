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
[[gnu::cold]] u64 Fn_710024C040(Obj24C040* self, Arg1_24C040* a1) {  // hot
    u32 v0 = (u32)a1->mUnk24;  // count 1001
    u32 v1 = a1->mUnk50;  // count 1001
    u32 t1 = (v1 + (v0 << 5)) + 0x18u;  // count 1001
    u32 m20;  // count 1001
    if (v0 == 0) {  // count 1001
        m20 = t1;
    } else {
        u8* v2 = (u8*)a1->mUnk28;  // count 801
        u32 m18;  // count 801
        u64 l0 = (u64)self;
        u64 l1 = 0;
        u64 l2 = (u64)t1;
        for (;;) {
            u8* t2 = (u8*)((u64)(v2) + (l1 << 3));  // count 641
            u8* v3 = At<u8*>(t2, 0);  // count 641
            u32 v4 = At<u8>(v3, 0);  // count 641
            u32 m11;  // count 641
            u32 m10;
            u64 m9;  // count 641
            if ((u64)v4 == 0) {  // count 641
                m11 = 0;
                m10 = 0;
                m9 = l0;
            } else {
                u32 m5;
                u32 m4;
                u64 m2;
                u64 l3 = l0;
                u64 l4 = 0;
                u64 l5 = 0;
                u64 l6 = (u64)v4;  // count 513
                u64 l7 = (u64)v3 + 0x1A;  // count 513
                for (;;) {  // count 513
                    u64 nl7 = (u64)l7 + 0x6;  // count 328
                    u32 v5 = At<u16>(l7, -2);  // count 410
                    u64 t3 = (u64)(((u64)v5 >> 10) & 7);  // count 410
                    u32 t4 = v5 & 0x3FFu;  // count 410
                    u8* t6 = (u8*)G_71013CF1C6 + (t3 + (t3 << 1));  // count 410
                    u32 v6 = At<u8>(t6, 0x1);  // count 410
                    u32 v7 = At<u8>(t6, 0x2);  // count 410
                    u32 t8 = ((u32)l5 + v6) + v7 * t4;  // count 410
                    u64 m0;  // count 410
                    u32 m1;  // count 410
                    if ((u32)t3 == 3) {  // count 410
                        u32 v8 = At<u16>(l7, 0);  // count 210
                        u32 t10 = (v8 >> 7) & 0x1F8u;  // count 210
                        u32 t11 = t8 + t10;  // count 210
                        m0 = (u64)t10;  // count 210
                        m1 = t11;
                    } else {
                        m0 = t3;
                        m1 = t8;
                    }
                    u32 t12 = (u32)l4 + t4;  // count 328
                    u64 t13 = l6 - 1;  // count 328
                    if (l6 == 1) {  // count 328
                        m5 = m1;
                        m4 = t12;
                        m2 = m0;
                        break;
                    }
                    u64 nl3 = m0;
                    l3 = nl3;
                    l4 = (u64)t12;
                    l5 = (u64)m1;
                    l6 = t13;
                    l7 = nl7;
                }
                m11 = m5;
                m10 = m4;
                m9 = m2;
            }
            u32 t14 = (u32)l2 + 0x5Cu;  // count 135
            u32 t16 = (u32)(((u32)(At<u8>(v3, 0x1) & 2) == 0) ? (u32)l2 : t14);  // count 135
            u32 t15 = m11 + (m10 << 3);  // count 135
            u32 t17 = t15 + t16;  // count 135
            if ((u64)((u8*)l1 + 0x1) != (u64)v0) {  // count 135
                u64 nl2 = (u64)t17;
                l0 = m9;
                l1 = (u64)l1 + 0x1;
                l2 = nl2;
                continue;
            }
            m18 = t17;
            break;
        }
        m20 = m18;
    }
    u64 t18 = (u64)(s32)m20;  // count 108
    u64 r0 = AllocGameMemory(t18, 0, 8, 0);  // count 108
    Fn_710024C14C(r0, self, a1);  // count 108
    return r0;  // count 108
}
