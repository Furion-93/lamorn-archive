// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100366808(u64, u64, void*, u64, void*, u32, void*) __asm__("Fn_7100366808");

struct ObjC0A86C {
    u8 mPad0[0xA4];
    u32 mUnkA4;  // 0xA4
    u8 mPadA8[0x50];
    u64 mUnkF8;  // 0xF8
};

void Fn_7100C0A86C(ObjC0A86C* self, u64 a1) __asm__("Fn_7100C0A86C");

// 0x7100C0A86C
void Fn_7100C0A86C(ObjC0A86C* self, u64 a1) {
    alignas(16) u8 frame[0x50];
    u32 v0 = self->mUnkA4;
    u64 m31;
    u64 m23;
    EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v0, 0x949E5BBEu);
    if (!ent0) {
        m23 = 0x0;  // cold
    } else {
        u64 m15;
        u64 m7;
        u64 m0;
        u64 v1 = (u64)ent0;
        m0 = v1;
        m7 = m0;
        m15 = m7;
        m23 = m15;
    }
    m31 = m23;
    u64 v6 = self->mUnkF8;
    if (v6 == 0) {
    } else {
        u32 v7 = (u32)At<u8>((void*)m31, 0x5CD);
        if (v7 != 0) {
        } else {
            At<u8>(frame, 0x48) = 0x0;
            Fn_7100366808(m31, a1, (u8*)self + 0x108, JUNK_X(3), (u8*)self + 0xF8, 0x0, (frame + 0x0));
        }
    }
}
