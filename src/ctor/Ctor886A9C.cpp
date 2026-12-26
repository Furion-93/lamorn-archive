// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "util/Opaque.h"
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u32 Fn_7100886C28() __asm__("Fn_7100886C28");
u32 Fn_7100886C34() __asm__("Fn_7100886C34");
void Fn_7100886C40(void*, u64, void*) __asm__("Fn_7100886C40");
f32 Fn_7100886DB8(void*, u64, u64) __asm__("Fn_7100886DB8");
u64 Fn_FireTypedConnections886C5C(u64, u64, u64, u64) __asm__("_Z26FireTypedConnections886C5CP16CEntityComponentP12StateContextPKj7StateId");
u32 Fn_Init6B4DA0(void*, void*, u64, u64) __asm__("_Z10Init6B4DA0P9Obj6B4DA0mPhm");

struct Obj886A9C {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x258];
    u32 mUnk278;  // 0x278
    u8 mPad27C[0x20];
    u32 mUnk29C;  // 0x29C
};

u64 Get886A9C(Obj886A9C* self, u64 a1, u8* a2, f32 f0);

// 0x7100886A9C
u64 Get886A9C(Obj886A9C* self, u64 a1, u8* a2, f32 f0) {
    u64 v0 = (u64)(s32)At<u32>(a2, 0x0);
    u64 m15;
    if ((u32)v0 == 0) {
        m15 = (u64)(u64)self;
    } else {
        u64 v1 = At<u64>(a2, 0x60);
        u64 t0 = Opaque((u64)(v0 << 2));
        u32 m4;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = v1;
        u64 l3 = t0;
        for (;;) {  // warm
            u32 v2 = At<u32>((void*)l2, 0x0);  // warm 10
            f32 r0 = Fn_7100886DB8(self, a1, (u64)v2);  // warm 10
            u64 t1 = (u64)(l3 - 0x4ull);  // warm 10
            if (l3 != 0x4ull) {  // warm 10
                f32 nl0 = r0;  // warm 10
                u64 nl1 = 0x0;  // warm 10
                u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;  // warm 10
                u64 nl3 = t1;  // warm 10
                l0 = nl0;  // warm 10
                l1 = nl1;  // warm 10
                l2 = nl2;  // warm 10
                l3 = nl3;  // warm 10
                continue;  // warm 10
            } else {
                m4 = 0x0;  // warm 10
                break;  // warm 10
            }
        }
        m15 = m4;
    }
    u64 l4 = m15;
    for (;;) {
        u32 v3 = self->mUnk29C;
        if (v3 != 0) {
            u32 r1 = Fn_Init6B4DA0((u8*)self + 0x280, (u8*)self + 0x280, 0x0, 0x1);  // cold
            l4 = r1;  // cold
            continue;  // cold
        } else {
            break;
        }
    }
    Fn_7100886C40((u8*)self + 0x18, a1, a2);
    u32 v4 = self->mUnk278;
    u64 m65;
    u64 m55;
    EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v4, 0xA2BFA246u);
    if (!ent0) {
        m55 = 0x0;
    } else {
        u64 m45;
        u64 m35;
        u64 m27;
        u64 v5 = (u64)ent0;
        m27 = v5;
        m35 = m27;
        m45 = m35;
        m55 = m45;
    }
    m65 = m55;
    u64 v10 = self->mUnk18;
    u32 r4 = Fn_7100886C34();
    Fn_FireTypedConnections886C5C(m65, a1, v10, (u64)(u32)r4);
    u32 v11 = self->mUnk278;
    u64 m106;
    u64 m96;
    EntityBase* ent1 = FindTypedEntityOnce((EntityWorld*)a1, v11, 0xA2BFA246u);
    if (!ent1) {
        m96 = 0x0;
    } else {
        u64 m86;
        u64 m76;
        u64 m68;
        u64 v12 = (u64)ent1;
        m68 = v12;
        m76 = m68;
        m86 = m76;
        m96 = m86;
    }
    m106 = m96;
    u64 v17 = self->mUnk18;
    u32 r7 = Fn_7100886C28();
    return Fn_FireTypedConnections886C5C(m106, a1, v17, (u64)(u32)r7);
}
