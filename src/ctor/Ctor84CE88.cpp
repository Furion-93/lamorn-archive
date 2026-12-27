// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

u64 Fn_7100721180(void*) __asm__("Fn_7100721180");
u64 RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct Obj84CE88 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Init84CE88(Obj84CE88* self, u64 a1, u64 a2);

// 0x710084CE88
[[gnu::cold]] u64 Init84CE88(Obj84CE88* self, u64 a1, u64 a2) {  // hot
    u64 v0 = self->mUnk08;
    u64 t1 = (u64)(((__int128)(s64)((u64)a1 - v0) * (__int128)(s64)0x6666666666666667ull) >> 64);
    u64 t3 = ((s64)t1 >> 4) + (t1 >> 63);
    u32 v2 = self->mUnk04;
    u64 t4 = (u64)(s32)self->mUnk00;
    u64 m4;
    if (((u32)t4 + 1) > v2) {
        u64 r0 = Fn_7100721180(self);  // count 10
        m4 = r0;  // count 10
    } else {
        m4 = (u64)self;  // count 100
    }
    if ((s64)(u64)((~t3) + t4) >= 0) {  // count 100
        u64 l0 = m4;  // count 100
        u64 l1 = t3 - t4;  // count 100
        u64 l2 = (t4 + (t4 << 2)) << 3;  // count 100
        for (;;) {  // count 100
            u8* v3 = (u8*)self->mUnk08;  // count 100
            u8* t10 = v3 + l2;  // count 100
            u64 r1 = RawMemcpy(t10, t10 - 0x28, 0x28);  // count 100
            u64 t12 = l1 + 1;  // count 100
            if ((u64)(l1 + 1) < l1) {  // count 100
                break;  // count 100
            }
            l0 = r1;  // count 100
            l1 = t12;  // count 100
            l2 = (u64)l2 - 0x28;  // count 100
        }
    }
    u64 v4 = self->mUnk08;
    u64 t13 = t3 + (t3 << 2);
    RawMemcpy((void*)(v4 + (t13 << 3)), (void*)a2, 0x28);
    u32 v5 = self->mUnk00;
    self->mUnk00 = v5 + 1;
    u64 v6 = self->mUnk08;
    return v6 + (t13 << 3);
}
