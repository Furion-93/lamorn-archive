// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 ConstructAssetRef(u64, u64) __asm__("_ZN8AssetRefC1EOS_");

struct Obj8AA900;

u64 Fn_71008AA900(Obj8AA900* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_71008AA900");

// 0x71008AA900
u64 Fn_71008AA900(Obj8AA900* self, u64 a1, u64 a2, f32 f0) {
    u64 m8;
    if ((u64)(u64)self != (u64)a1) {
        f32 l0 = f0;  // cold
        u64 l1 = (u64)(u64)self;  // cold
        u64 l2 = a2;  // cold
        u64 l3 = (u64)(u64)self;  // cold
        for (;;) {  // cold
            At<u8>((void*)l2, 0x18) = (u8)((u32)At<u8>((void*)l3, 0x18));
            u32 v1 = (u32)At<u8>((void*)l3, 0x18);
            u64 m1;
            if (v1 == 0) {
                m1 = l1;
            } else {
                u64 r0 = ConstructAssetRef(l2, l3);
                u64 v2 = At<u64>((void*)l3, 0x10);
                At<u64>((void*)l3, 0x10) = 0;
                At<u64>((void*)l2, 0x10) = v2;
                m1 = r0;
            }
            if ((u8*)l3 + 0x20 == (u8*)a1) {
                break;
            }
            l1 = m1;  // cold
            l2 = (u64)((u64)l2 + 0x20);  // cold
            l3 = (u64)((u64)l3 + 0x20);  // cold
        }
        m8 = (u64)((u64)l2 + 0x20);  // cold
    } else {
        m8 = a2;
    }
    return m8;
}
