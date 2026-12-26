// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

u64 Fn_7100366808(u64, u64, void*, u64, void*, u32, void*) __asm__("Fn_7100366808");
void Fn_71005BC104(void*, u64) __asm__("Fn_71005BC104");
u64 Obj5BC0CC_IsActive(u64, u64) __asm__("_ZN9Obj5BC0CC8IsActiveEPv");

struct Obj5BBFDC {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x6C];
    u32 mUnkA4;  // 0xA4
    u8 mPadA8[0x10];
    u64 mUnkB8;  // 0xB8
};

void Fn_71005BBFDC(Obj5BBFDC* self, u64 a1) __asm__("Fn_71005BBFDC");

// 0x71005BBFDC
void Fn_71005BBFDC(Obj5BBFDC* self, u64 a1) {
    alignas(16) u8 frame[0x50];
    u32 v0 = self->mUnkA4;
    u8* m31;
    u8* m23;
    EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v0, 0x949E5BBEu);
    if (!ent0) {
        m23 = (u8*)(0);
    } else {
        u64 m15 = (u64)ent0;  // cold
        m23 = (u8*)(m15);  // cold
    }
    m31 = m23;
    if (At<u8>(m31, 0x5CD) != 0) {
    } else {
        if (At<u8>(self->mUnk30, 0xC2) != 0) {
            Fn_71005BC104(self, a1);
        }
        u64 r2 = Obj5BC0CC_IsActive((u64)m31, a1);
        if ((((u32)r2 >> 0) & 1) != 0) {
        } else {
            if (self->mUnkB8 != 0) {
                At<u8>(frame, 0x48) = 0;
                Fn_7100366808((u64)m31, a1, (u8*)self + 0xC8, JUNK_X(3), (u8*)self + 0xB8, 0, frame);
            }
        }
    }
}
