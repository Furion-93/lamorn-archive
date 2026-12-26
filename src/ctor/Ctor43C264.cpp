// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "util/RawMemory.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
Floats4f CopyRecords43C4D0(u64, u64, u64) __asm__("_Z17CopyRecords43C4D0PK12Record43C4D0S1_PS_");
u64 Free(u64) __asm__("_Z4FreePv");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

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
        u64 t1 = t0 << 3;  // cold
        u64 m2;  // cold
        if (t1 == 0) {  // cold
            m2 = 0;  // cold
        } else {  // cold
            u64 r0 = AllocArrayTagged(t1, kAllocTag, 0);  // cold
            m2 = r0;  // cold
        }
        u64 v1 = self->mUnk08;  // cold
        u64 v2 = (u64)(s32)self->mUnk00;  // cold
        u64 t2 = v1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x28u;  // cold
        Floats4f r1 = CopyRecords43C4D0(v1, t2, m2);  // cold
        u64 v3 = self->mUnk08;  // cold
        u64 v4 = (u64)(s32)self->mUnk00;  // cold
        u64 m26;  // cold
        if ((u32)v4 == 0) {  // cold
            m26 = v3;
        } else {  // cold
            u8* l5 = (u8*)v3 + 0x20;
            u8* e6 = (u8*)((u64)(l5 + ((v4 + (v4 << 2)) << 3)));
            do {
                u8* nl5 = l5 + 0x28;
                u8* v5 = At<u8*>(l5, 0);
                if (v5 != 0) {
                    HeapFreeSel(v5);  // inline HeapFreeSel
                }
                l5 = nl5;
            } while (l5 != e6);
            m26 = self->mUnk08;
        }
        Free(m26);  // cold
        self->mUnk08 = m2;  // cold
        self->mUnk04 = (u32)a1;  // cold
    }
}
