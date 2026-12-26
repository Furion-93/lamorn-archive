// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u32 G_71018BC1B4 __asm__("g_71018BC1B4");
u64 FilteredIterator_Next(void*) __asm__("_ZN16FilteredIterator4NextEv");
Pair2 FindEntry50B01C(void*) __asm__("_Z15FindEntry50B01CP11Query50B01C");
void FireConnection(void*, u64, u64, void*,
                    void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");

struct Obj8CCE5C {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
};

struct Arg2_8CCE5C {
    u32 mUnk00;  // 0x00
};

u64 Fn_71008CCE5C(Obj8CCE5C* self, u64 a1, Arg2_8CCE5C* a2) __asm__("Fn_71008CCE5C");

// 0x71008CCE5C
u64 Fn_71008CCE5C(Obj8CCE5C* self, u64 a1, Arg2_8CCE5C* a2) {
    alignas(8) u8 loc8[0x68];
    u64 v0 = self->mUnk20;
    u32 v1 = G_71018BC1B4;
    u8* v2 = (u8*)self->mUnk10;
    u32 v3 = At<u32>(v0, 0x18);
    At<u8>(loc8, 0x64) = 0;
    At<u32>(loc8, 0x30) = v3;
    u64 t0 = (u64)v1 | 0xA62A133D00000000ull;
    At<void*>(loc8, 0x20) = v2 + 0x20;
    At<u64>(loc8, 0x28) = t0;
    Pair2 p0 = FindEntry50B01C(loc8 + 0x20);
    u64 r0 = p0.x;
    u64 y0 = p0.y;
    u64 v4 = At<u64>(loc8, 0x20);
    At<u64>(loc8, 0x10) = r0;
    At<u64>(loc8, 0x18) = y0;
    u64 v5 = At<u64>(v4, 0x18);
    u64 v6 = (u64)(s32)At<u32>(v4, 0x10);
    u64 t1 = v5 + (v6 << 6);
    u64 m21;
    if (t1 == y0) {
        m21 = r0;  // cold
    } else {
        u64 v7 = (u64)Got_7101822E08;
        u64 m14;
        u64 l0 = y0;
        for (;;) {
            u64 v8 = At<u64>(l0, 0x20);
            u32 v9 = a2->mUnk00;
            if (At<u32>(v8, 0x8) == v9) {
                At<u64>(loc8, 0) = 0;
                At<u64>(loc8, 0x8) = v7;
                ADD_REF_COUNT(v7);
                FireConnection(self, a1, l0, loc8, loc8 + 0x30);
                if ((s32)DROP_REF_COUNT(At<u64>(loc8, 0x8)) <= 0) {
                    u64 v12 = At<u64>(loc8, 0x8);
                    ((void (*)(u64))VtableEntry(v12, 0x8))(v12);
                }
            }
            u64 r3 = FilteredIterator_Next(loc8 + 0x10);
            u64 v15 = At<u64>(loc8, 0x18);
            if (v15 == t1) {
                m14 = r3;
                break;
            }
            l0 = v15;
        }
        m21 = m14;
    }
    return m21;
}
