// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/HeapOwner.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017C6048[] __asm__("g_71017C6048");
Pair2 Fn_b5_Object301C94(u64) __asm__("_ZN2b512Object301C94D1Ev");

struct ObjF41B54 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x8];
    u32 mUnk10;  // 0x10
    u8 mPad14[0x6104];
    u64 mUnk6118;  // 0x6118
    u64 mUnk6120;  // 0x6120
    u8 mPad6128[0x8];
    u64 mUnk6130;  // 0x6130
};

void InitF41B54(ObjF41B54* self);

// 0x7100F41B54
void InitF41B54(ObjF41B54* self) {
    u64 v0 = self->mUnk6130;
    self->mUnk00 = G_71017C6048;
    u64 m11;
    if (v0 != 0) {
        u64 t4 = (u64)HeapOwner((void*)v0);  // cold
        u64 m5;  // cold
        if (t4 == 0) {  // cold
            m5 = v0;  // cold
        } else {
            u64 v5 = At<u64>((void*)t4, 0x0);  // cold
            u64 v6 = At<u64>((void*)v5, 0x30);  // cold
            Pair2 p0 = ((Pair2 (*)(u64, u64))v6)(t4, v0);  // cold
            u64 y0 = p0.y;  // cold
            m5 = y0;  // cold
        }
        m11 = m5;  // cold
    } else {
        m11 = v0;
    }
    u32 v7 = self->mUnk10;
    if (!(v7 == 0)) {
        u64 v8 = self->mUnk6118;
        if (!(v8 == 0)) {
            u64 t5 = (u64)((u64)(u64)self + 0x6114ull);
            u64 l1 = m11;
            u8* l2 = (u8*)(v8);
            for (;;) {
                ReleaseRefAt(l2 + 0x5F8);
                u64 v13 = At<u64>(l2, 0x5C8);
                if (v13 != 0) {
                    u64 t14 = (u64)HeapOwner((void*)v13);  // count 400
                    if (!(t14 == 0)) {  // count 400
                        u64 v18 = At<u64>((void*)t14, 0x0);
                        u64 v19 = At<u64>((void*)v18, 0x30);
                        ((void (*)(u64, u64))v19)(t14, v13);
                    }
                }
                u64 v20 = At<u64>(l2, 0x580);
                u64 m23;
                if (v20 != 0) {
                    u64 t19 = (u64)HeapOwner((void*)v20);
                    u64 m21;
                    if (t19 == 0) {
                        m21 = v20;
                    } else {
                        u64 v25 = At<u64>((void*)t19, 0x0);
                        u64 v26 = At<u64>((void*)v25, 0x30);
                        Pair2 p3 = ((Pair2 (*)(u64, u64))v26)(t19, v20);
                        u64 y3 = p3.y;
                        m21 = y3;
                    }
                    m23 = m21;
                } else {
                    m23 = v20;
                }
                Pair2 p4 = Fn_b5_Object301C94((u64)l2);
                u64 y4 = p4.y;
                u64 t20 = (u64)(((u64)(l2 + 0x610) == t5) ? (u64)((u64)self + 0x14) : (u64)(l2 + 0x610));
                u64 v27 = self->mUnk6120;
                if (t20 != v27) {
                    u64 nl1 = y4;
                    u8* nl2 = (u8*)(t20);
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
    u64 t25 = (u64)HeapOwner(self);
    if (t25 == 0) {
        return;  // cold
    } else {
        u64 v32 = At<u64>((void*)t25, 0x0);
        u64 v33 = At<u64>((void*)v32, 0x30);
        ((u64 (*)(u64, void*, u64))v33)(t25, self, v33);
        return;
    }
}
