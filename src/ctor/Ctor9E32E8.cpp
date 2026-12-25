// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71007C0AA8(u64) __asm__("Fn_71007C0AA8");
u64 Fn_71008D1810(u64, u64, u64, u64, u32) __asm__("Fn_71008D1810");
u64 Fn_71009E3420(void*, u64) __asm__("Fn_71009E3420");
u64 Fn_CastEntity583324(u64) __asm__("_Z16CastEntity583324P10EntityBase");
u64 Fn_CheckKind8D16F0(u64, u64, u64) __asm__("_Z15CheckKind8D16F0P11EntityWorldP17HandleOwner172AB0j");

struct Obj9E32E8 {
    u8 mPad0[0x58];
    u32 mUnk58;  // 0x58
    u8 mPad5C[0x4];
    u32 mUnk60;  // 0x60
    u8 mPad64[0x84];
    u32 mUnkE8;  // 0xE8
};

u64 Init9E32E8(Obj9E32E8* self, u64 a1);

// 0x71009E32E8
u64 Init9E32E8(Obj9E32E8* self, u64 a1) {
    u32 v0 = self->mUnkE8;
    u64 m19;
    if ((u32)(v0 + 0x1u) == 0) {
        u64 r0 = Fn_71009E3420(self, a1);  // cold
        u64 m17;  // cold
        if (r0 == 0) {  // cold
            u32 v1 = self->mUnkE8;  // cold
            m17 = (u64)v1;  // cold
        } else {  // cold
            u32 v2 = self->mUnk58;
            u64 m6;
            u64 m3;
            EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v2);
            if (!ent0) {
                m3 = 0x0;
            } else {
                u64 m1;
                u64 m0;
                u64 v3 = (u64)ent0;
                m0 = v3;
                m1 = m0;
                m3 = m1;
            }
            m6 = m3;
            u64 r1 = Fn_71007C0AA8(m6);
            u64 r2 = Fn_CheckKind8D16F0(a1, r1, 0x1);
            u32 m8;
            if ((((u32)r2 >> 0) & 1) == 0) {
                u32 v6 = (u32)At<u8>((void*)r0, 0x154);  // warm 1
                u32 t4 = (u32)((v6 != 0x0u) ? 1 : 0);  // warm 1
                m8 = t4;  // warm 1
            } else {
                m8 = 0x1;
            }
            u32 v7 = self->mUnk60;
            u64 m15;
            u64 m12;
            EntityBase* ent1 = FindLiveEntityRare((EntityWorld*)a1, v7);
            if (!ent1) {
                m12 = 0x0;
            } else {
                u64 m10;
                u64 m9;
                u64 v8 = (u64)ent1;
                m9 = v8;
                m10 = m9;
                m12 = m10;
            }
            m15 = m12;
            u64 r3 = Fn_CastEntity583324(m15);
            u64 r4 = Fn_71008D1810(a1, r0, r1, r3, (u64)m8);
            self->mUnkE8 = (u32)r4;
            m17 = r4;
        }
        m19 = m17;  // cold
    } else {
        m19 = (u64)v0;
    }
    return m19;
}
