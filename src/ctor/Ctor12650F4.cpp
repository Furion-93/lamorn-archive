// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_CastEntity6A07E4(u64) __asm__("_Z16CastEntity6A07E4P10EntityBase");
u64 Fn_CastEntity6CDC50(u64) __asm__("_Z16CastEntity6CDC50P10EntityBase");

struct Obj12650F4 {
    u8 mPad0[0x164];
    u32 mUnk164;  // 0x164
    u32 mUnk168;  // 0x168
    u32 mUnk16C;  // 0x16C
};

u32 Fn_71012650F4(Obj12650F4* self, u64 a1) __asm__("Fn_71012650F4");

// 0x71012650F4
u32 Fn_71012650F4(Obj12650F4* self, u64 a1) {
    u32 v0 = self->mUnk164;
    u64 m6;
    u64 m3;
    EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v0);
    if (!ent0) {
        m3 = 0x0;
    } else {
        u64 m1;
        u64 m0;
        u64 v1 = (u64)ent0;
        m0 = v1;
        m1 = m0;
        m3 = m1;
    }
    m6 = m3;
    u64 r0 = Fn_CastEntity6CDC50(m6);
    u32 v4 = (u32)At<u8>((void*)r0, 0x1A8);
    u32 m20;
    if (v4 == 0) {
        u32 v5 = self->mUnk168;  // warm 10
        u64 m14;  // warm 10
        u64 m11;  // warm 10
        EntityBase* ent1 = FindLiveEntityRare((EntityWorld*)a1, v5);  // warm 10
        if (!ent1) {  // warm 10
            m11 = 0x0;
        } else {  // warm 10
            u64 m9;
            u64 m8;
            u64 v6 = (u64)ent1;
            m8 = v6;
            m9 = m8;
            m11 = m9;
        }
        m14 = m11;  // warm 10
        u64 r1 = Fn_CastEntity6A07E4(m14);  // warm 10
        u32 v9 = (u32)At<u8>((void*)r1, 0x197);  // warm 10
        u32 m16;  // warm 10
        if (v9 != 0) {  // warm 10
            m16 = 0x0;
        } else {  // warm 10
            u32 v10 = self->mUnk16C;
            u64 t8 = (u64)((u64)v10 & 0x1FFFFull);
            u64 t9 = (u64)((Stride<16>*)(u64)a1 + t8);
            u64 t10 = (u64)((u8*)t9) + 0x570160ull;
            u64 v11 = At<u64>((void*)t10, 0x0);
            u64 v12 = At<u64>((void*)v11, 0x0);
            u64 v13 = At<u64>((void*)v12, 0x10);
            ((void (*)(u64))v13)(v11);
            u32 v14 = (u32)At<u8>((void*)v11, 0x2E5);
            u32 t11 = (u32)((v14 == 0x0u) ? 1 : 0);
            m16 = t11;
        }
        m20 = m16;  // warm 10
    } else {
        m20 = 0x0;
    }
    return m20;
}
