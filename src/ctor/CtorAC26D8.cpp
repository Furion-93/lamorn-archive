// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

void Fn_7100AC27C0(u64, u64) __asm__("Fn_7100AC27C0");
u64 Fn_7100AC28D0(void*) __asm__("Fn_7100AC28D0");
u64 DestroyDtor6D5B40(u64) __asm__("_ZN2b510Dtor6D5B40D1Ev");

struct ObjAC26D8 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_7100AC26D8(ObjAC26D8* self, u64 a1, u64 a2) __asm__("Fn_7100AC26D8");

// 0x7100AC26D8
u64 Fn_7100AC26D8(ObjAC26D8* self, u64 a1, u64 a2) {
    u64 v0 = self->mUnk08;
    u64 t1 = (u64)(((__int128)(s64)((u64)a1 - v0) * (__int128)(s64)0xEA0EA0EA0EA0EA1ull) >> 64);
    u64 t3 = ((s64)t1 >> 4) + (t1 >> 63);
    u32 v2 = self->mUnk04;
    u64 t4 = (u64)(s32)self->mUnk00;
    u64 m4;
    if (((u32)t4 + 1) > v2) {
        u64 r0 = Fn_7100AC28D0(self);  // warm 10
        m4 = r0;  // warm 10
    } else {
        m4 = (u64)self;
    }
    if ((s64)(u64)((~t3) + t4) >= 0) {
        u64 t7 = t3 - t4;  // warm 10
        u64 t8 = (u64)(s64)(s32)(u32)t4 * (u64)(s64)(s32)0x118u;  // warm 10
        u64 l0 = m4;  // warm 10
        u64 l1 = t7;  // warm 10
        u64 l2 = t8 - 0x118ull;  // warm 10
        for (;;) {  // warm 10
            u64 v3 = self->mUnk08;
            u64 t10 = v3 + l2;
            Fn_7100AC27C0(t10 + 0x118ull, t10);
            u64 v4 = self->mUnk08;
            u64 r2 = DestroyDtor6D5B40(v4 + l2);
            u64 t13 = l1 + 1;
            if ((u64)(l1 + 1) < l1) {
                break;
            }
            l0 = r2;
            l1 = t13;
            l2 = (u64)l2 - 0x118;
        }
    }
    u64 v5 = self->mUnk08;
    u64 t14 = t3 * 0x118ull;
    Fn_7100AC27C0(v5 + t14, a2);
    u32 v6 = self->mUnk00;
    self->mUnk00 = v6 + 1;
    u64 v7 = self->mUnk08;
    return v7 + t14;
}
