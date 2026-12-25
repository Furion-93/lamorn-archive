// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
Pair2 Fn_71003FBE28(u64, u64) __asm__("Fn_71003FBE28");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj3FB130 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x8];
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

void Init3FB130(Obj3FB130* self, u64 a1);

// 0x71003FB130
void Init3FB130(Obj3FB130* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk14;
    if (!(v0 >= (u64)a1)) {
        u64 t0 = (u64)((u64)a1 << 7);
        u64 t1 = (u64)(t0 - ((u64)a1 << 4));
        u64 v1 = At<u64>(self, 0x8);
        u64 m8;
        if (v1 != 0) {
            u64 r0 = Fn__ZnamPKcPv(t1, G_71013B3A56, 0x0);
            m8 = r0;
        } else {
            u64 v2 = self->mUnk00;
            u64 m5;
            if (v2 == 0) {
                u64 r1 = Fn__ZnamPKcPv(t1, G_71013B3A56, 0x0);
                m5 = r1;
            } else {
                u64 v3 = At<u64>((void*)v2, 0x10);
                u64 v4 = At<u64>((void*)v2, 0x18);
                u64 t2 = (u64)(v3 - v4);
                u64 m2;
                if (t2 < t1) {
                    u64 r2 = Fn__ZnamPKcPv(t1, G_71013B3A56, 0x0);
                    m2 = r2;
                } else {
                    u64 v5 = At<u64>((void*)v2, 0x8);
                    u64 t3 = (u64)(v5 + v4);
                    u64 t4 = (u64)(t3 + 0x7ull);
                    u64 t5 = (u64)(v4 - t3);
                    u64 t6 = (u64)(t4 & 0xFFFFFFFFFFFFFFF8ull);
                    u64 t7 = (u64)(t5 + t1);
                    u64 t8 = (u64)(t7 + t6);
                    At<u64>((void*)v2, 0x18) = t8;
                    At<u64>(self, 0x8) = t6;
                    m2 = t6;
                }
                m5 = m2;
            }
            m8 = m5;
        }
        u64 v6 = self->mUnk18;
        u64 v7 = (u64)(s32)self->mUnk10;
        u64 m34;
        if ((u32)v7 != 0) {
            u64 t9 = (u64)(v7 << 7);
            u64 t10 = (u64)(t9 - (v7 << 4));
            u8* l1 = (u8*)(v6);
            u64 l2 = m8;
            u8* e3 = (u8*)((u64)(l1 + (t10)));
            for (;;) {
                Pair2 p3 = Fn_71003FBE28(l2, (u64)l1);
                u64 y3 = p3.y;
                u8* nl1 = l1 + 0x70;
                if (nl1 != e3) {
                    u64 nl2 = (u64)((u64)l2 + 0x70);
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    break;
                }
            }
            u64 v8 = self->mUnk18;
            u64 v9 = (u64)(s32)self->mUnk10;
            u64 m29;
            if ((u32)v9 == 0) {
                m29 = v8;
            } else {
                u64 t12 = (u64)(v9 << 7);
                u64 t13 = (u64)(t12 - (v9 << 4));
                u64 l6 = v8;
                u8* l8 = (u8*)(v8);
                u8* e7 = (u8*)((u64)(l8 + (t13)));
                for (;;) {
                    u64 v10 = At<u64>(l8, 0x0);
                    u64 v11 = At<u64>((void*)v10, 0x0);
                    Pair2 p4 = ((Pair2 (*)(u64))v11)(l6);
                    u64 y4 = p4.y;
                    u8* nl8 = l8 + 0x70;
                    if (nl8 != e7) {
                        u64 nl6 = (u64)(l8 + 0x70);
                        l6 = nl6;
                        l8 = nl8;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v12 = self->mUnk18;
                m29 = v12;
            }
            m34 = m29;
        } else {
            m34 = v6;
        }
        u64 v13 = At<u64>(self, 0x8);
        if (v13 != m34) {
            if (!(m34 == 0)) {
                HeapFreeSel((void*)m34);  // inline HeapFreeSel
            }
        } else {
            At<void*>(self, 0x8) = self;
        }
        self->mUnk18 = m8;
        self->mUnk14 = (u32)a1;
    }
}
