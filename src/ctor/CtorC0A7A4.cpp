// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

u64 Fn_7100366808(u64, u64, void*, u64, void*, u32, void*) __asm__("Fn_7100366808");

struct ObjC0A7A4 {
    u8 mPad00[0xA4];
    u32 mUnkA4;  // 0xA4
    u8 mPadA8[0x30];
    u64 mUnkD8;  // 0xD8
};

void Fn_7100C0A7A4(ObjC0A7A4* self, u64 a1) __asm__("Fn_7100C0A7A4");

// 0x7100C0A7A4
void Fn_7100C0A7A4(ObjC0A7A4* self, u64 a1) {
    alignas(16) u8 frame[0x50];
    u32 v0 = self->mUnkA4;
    u64 m31;
    u64 m23;
    EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v0, 0x949E5BBEu);
    if (!ent0) {
        m23 = 0;  // cold
    } else {
        u64 m15 = (u64)ent0;
        m23 = m15;
    }
    m31 = m23;
    if (self->mUnkD8 != 0) {
        if (At<u8>(m31, 0x5CD) != 0) {
        } else {
            At<u8>(frame, 0x48) = 0;
            Fn_7100366808(m31, a1, (u8*)self + 0xE8, JUNK_X(3), (u8*)self + 0xD8, 0, frame);
        }
    }
}
