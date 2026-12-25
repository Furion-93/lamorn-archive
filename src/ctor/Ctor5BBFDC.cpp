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
void Fn_71005BC104(void*, u64) __asm__("Fn_71005BC104");
u64 Fn_Obj5BC0CC_IsActive(u64, u64) __asm__("_ZN9Obj5BC0CC8IsActiveEPv");

struct Obj5BBFDC {
    u8 mPad0[0x30];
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
        m23 = (u8*)(0x0);
    } else {
        u64 m15;  // cold
        u64 m7;  // cold
        u64 m0;  // cold
        u64 v1 = (u64)ent0;  // cold
        m0 = v1;  // cold
        m7 = m0;  // cold
        m15 = m7;  // cold
        m23 = (u8*)(m15);  // cold
    }
    m31 = m23;
    u32 v6 = (u32)At<u8>(m31, 0x5CD);
    if (v6 != 0) {
    } else {
        u64 v7 = self->mUnk30;
        u32 v8 = (u32)At<u8>((void*)v7, 0xC2);
        if (!(v8 == 0)) {
            Fn_71005BC104(self, a1);
        }
        u64 r2 = Fn_Obj5BC0CC_IsActive((u64)m31, a1);
        if ((((u32)r2 >> 0) & 1) != 0) {
        } else {
            u64 v9 = self->mUnkB8;
            if (v9 == 0) {
            } else {
                At<u8>(frame, 0x48) = 0x0;
                Fn_7100366808((u64)m31, a1, (u8*)self + 0xC8, JUNK_X(3), (u8*)self + 0xB8, 0x0, (frame + 0x0));
            }
        }
    }
}
