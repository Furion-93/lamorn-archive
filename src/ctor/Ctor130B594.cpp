// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "util/Opaque.h"
#include "types.h"
#include "util/RawMemory.h"

NOCAPTURE void Fn_7100461E8C(void*, u64) __asm__("Fn_7100461E8C");
u64 Fn_7100461E94(void*, s64, f32) __asm__("Fn_7100461E94");
u64 CastEnumRef(u64) __asm__("Fn_7100461EA8");
u64 LinkedHandle71B91C(void*, u64) __asm__("_Z18LinkedHandle71B91CP10Link71B91CP11EntityWorld");

struct Obj130B594 {
    u8 mPad00[0x70];
    u64 mUnk70;  // 0x70
};

u64 Fn_710130B594(Obj130B594* self, u64 a1, u64 a2) __asm__("Fn_710130B594");

// 0x710130B594
u64 Fn_710130B594(Obj130B594* self, u64 a1, u64 a2) {  // hot 100000
    alignas(4) u8 loc4b[0x8];
    alignas(4) u8 loc4[0x4];
    u64 r0 = CastEnumRef(a2);
    s64 m0;
    if (r0 == 0) {  // warm 100
        m0 = r0;  // warm 1
    } else {
        u64 r1 = LinkedHandle71B91C(self, a1);
        u32 t0 = (s32)r1 + 1;
        s64 v1 = self->mUnk70;
        Fn_7100461E8C(Opaque(loc4), (u64)At<u32>(r0, 0xC));
        f32 t1 = (f32)(s32)t0;  // warm 100
        u32 v2 = At<u32>(v1, 0);
        u32 v3 = At<u32>(loc4, 0);
        At<u32>(loc4b, 0x0) = v2;
        At<u32>(loc4b, 0x4) = Opaque(v3);
        s64 r3 = Fn_7100461E94(loc4b, a1, t1);
        m0 = r3;
    }
    return m0;
}
