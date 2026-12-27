// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

u64 FilteredIterator_Next(void*, u64, u64) __asm__("_ZN16FilteredIterator4NextEv");
Pair2 FindEntry50B01C(void*) __asm__("_Z15FindEntry50B01CP11Query50B01C");
void FireConnection(void*, u64, u64, u64,
                    u64) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");

struct ObjA61D9C {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
};

struct Arg3_A61D9C {
    u32 mUnk00;  // 0x00
};

u64 Fn_7100A61D9C(ObjA61D9C* self, u64 a1, u64 a2, Arg3_A61D9C* a3, u64 a4, u64 a5) __asm__("Fn_7100A61D9C");

// 0x7100A61D9C
u64 Fn_7100A61D9C(ObjA61D9C* self, u64 a1, u64 a2, Arg3_A61D9C* a3, u64 a4, u64 a5) {
    alignas(16) u8 loc10[0x10];
    alignas(16) u8 loc0[0x10];
    u8* v0 = (u8*)self->mUnk10;
    u64 t0 = (u64)((0xFD9F4E5C00000000ull & ~(u64)0xFFFFFFFF) | (((u64)a2 >> 0) & 0xFFFFFFFF));
    At<void*>(loc10, 0x0) = v0 + 0x20;
    At<u64>(loc10, 0x8) = t0;
    Pair2 p0 = FindEntry50B01C(loc10);
    u64 r0 = p0.x;
    u64 y0 = p0.y;
    u64 v1 = At<u64>(loc10, 0x0);
    At<u64>(loc0, 0x0) = r0;
    At<u64>(loc0, 0x8) = y0;
    u64 v2 = At<u64>(v1, 0x18);
    u64 v3 = (u64)(s32)At<u32>(v1, 0x10);
    u64 t1 = v2 + (v3 << 6);
    u64 m11;
    if (t1 != y0) {
        u64 m4;  // count 100
        u64 l0 = y0;  // count 100
        for (;;) {  // count 100
            u64 v4 = At<u64>(l0, 0x20);  // count 100
            u32 v5 = a3->mUnk00;  // count 100
            if (At<u32>(v4, 0x8) == v5) {  // count 100
                asm("");  // count 1000
                FireConnection(self, a1, l0, a4, a5);  // count 1000
            }
            u64 r2 = FilteredIterator_Next(loc0, JUNK_X(1), JUNK_X(2));  // count 100
            u64 v7 = At<u64>(loc0, 0x8);  // count 100
            if (v7 == t1) {  // count 100
                m4 = r2;  // cold
                break;  // cold
            } else {
                asm("");  // count 1000
                l0 = v7;  // count 1000
                continue;  // count 1000
            }
        }
        m11 = m4;  // count 100
    } else {
        m11 = r0;
    }
    return m11;
}
