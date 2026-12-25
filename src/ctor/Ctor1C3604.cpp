// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
Floats4f Fn_71001C3710(u64, u64, u64) __asm__("Fn_71001C3710");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj1C3604 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Init1C3604(Obj1C3604* self, u64 a1);

// 0x71001C3604
void Init1C3604(Obj1C3604* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk04;
    if (!(v0 >= (u64)a1)) {
        u64 t0 = (u64)((u64)a1 << 6);  // warm 1
        u64 t1 = (u64)(t0 - ((u64)a1 << 3));  // warm 1
        u64 m2;  // warm 1
        if (t0 == ((u64)a1 << 3)) {  // warm 1
            m2 = 0x0;  // warm 1
        } else {  // warm 1
            u64 r0 = Fn__ZnamPKcPv(t1, G_71013B3A56, 0x0);  // warm 1
            m2 = r0;  // warm 1
        }
        u64 v1 = self->mUnk08;  // warm 1
        u64 v2 = (u64)(s32)self->mUnk00;  // warm 1
        u64 t2 = (u64)(v1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x38u);  // warm 1
        Floats4f r1 = Fn_71001C3710(v1, t2, m2);  // warm 1
        u64 v3 = self->mUnk08;  // warm 1
        u64 v4 = (u64)(s32)self->mUnk00;  // warm 1
        u64 m26;  // warm 1
        if ((u32)v4 == 0) {  // warm 1
            m26 = v3;  // warm 1
        } else {  // warm 1
            u64 t3 = (u64)(v4 << 6);  // warm 1
            u64 t4 = (u64)(t3 - (v4 << 3));  // warm 1
            u8* l6 = (u8*)(v3);  // warm 1
            u8* e5 = (u8*)((u64)(l6 + (t4)));  // warm 1
            for (;;) {  // warm 1
                u64 v5 = At<u64>(l6, 0x28);  // warm 1
                if (v5 != 0) {  // warm 1
                    HeapFreeSel((void*)v5);  // inline HeapFreeSel
                }
                u8* nl6 = l6 + 0x38;  // warm 1
                if (nl6 != e5) {  // warm 1
                    l6 = nl6;  // warm 1
                    continue;  // warm 1
                } else {  // warm 1
                    break;  // warm 1
                }
            }
            u64 v12 = self->mUnk08;  // warm 1
            m26 = v12;  // warm 1
        }
        Fn_Free(m26);  // warm 1
        self->mUnk08 = m2;  // warm 1
        self->mUnk04 = (u32)a1;  // warm 1
    }
}
