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
Floats4f Fn_CopyRecords43C4D0(u64, u64, u64) __asm__("_Z17CopyRecords43C4D0PK12Record43C4D0S1_PS_");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj43C264 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Fn_710043C264(Obj43C264* self, u64 a1) __asm__("Fn_710043C264");

// 0x710043C264
void Fn_710043C264(Obj43C264* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk04;
    if (!(v0 >= (u64)a1)) {
        u64 t0 = (u64)((u64)a1 + ((u64)a1 << 2));  // cold
        u64 t1 = (u64)(t0 << 3);  // cold
        u64 m2;  // cold
        if (t1 == 0) {  // cold
            m2 = 0x0;  // cold
        } else {  // cold
            u64 r0 = Fn__ZnamPKcPv(t1, G_71013B3A56, 0x0);  // cold
            m2 = r0;  // cold
        }
        u64 v1 = self->mUnk08;  // cold
        u64 v2 = (u64)(s32)self->mUnk00;  // cold
        u64 t2 = (u64)(v1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x28u);  // cold
        Floats4f r1 = Fn_CopyRecords43C4D0(v1, t2, m2);  // cold
        u64 v3 = self->mUnk08;  // cold
        u64 v4 = (u64)(s32)self->mUnk00;  // cold
        u64 m26;  // cold
        if ((u32)v4 == 0) {  // cold
            m26 = v3;
        } else {  // cold
            u64 t3 = (u64)(v4 + (v4 << 2));
            u64 t4 = (u64)(t3 << 3);
            u8* l5 = (u8*)v3 + 0x20;
            u8* e6 = (u8*)((u64)(l5 + (t4)));
            for (;;) {
                u8* nl5 = l5 + 0x28;
                u64 v5 = At<u64>(l5, 0x0);
                if (v5 != 0) {
                    HeapFreeSel((void*)v5);  // inline HeapFreeSel
                }
                if (nl5 != e6) {
                    l5 = nl5;
                    continue;
                } else {
                    break;
                }
            }
            u64 v12 = self->mUnk08;
            m26 = v12;
        }
        Fn_Free(m26);  // cold
        self->mUnk08 = m2;  // cold
        self->mUnk04 = (u32)a1;  // cold
    }
}
