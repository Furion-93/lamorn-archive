// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710192BC9C[] __asm__("g_710192BC9C") __attribute__((aligned(4)));
u64 Fn_710045AD40(u64, u64, u32) __asm__("Fn_710045AD40");
u64 Fn_CEntityComponent_SendState(void*, u32, u64) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");

struct Obj45AC20 {
    u8 mPad0[0x38];
    u32 mUnk38;  // 0x38
    u32 mUnk3C;  // 0x3C
};

u64 Fn_710045AC20(Obj45AC20* self, u64 a1, u32 a2) __asm__("Fn_710045AC20");

// 0x710045AC20
u64 Fn_710045AC20(Obj45AC20* self, u64 a1, u32 a2) {
    u32 v0 = self->mUnk38;
    u64 m31;
    u64 m23;
    EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)a1, v0, 0x7240E1B9u);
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
    u32 v6 = At<u32>((void*)m31, 0x190);
    u32 m33;
    if ((s32)v6 <= (s32)(u32)(u16)(u32)a2) {
        m33 = 0xFFFFFFFF;  // cold
    } else {
        u64 v7 = At<u64>((void*)m31, 0x1A8);
        u64 t4 = (u64)((u64)(u32)a2 & 0xFFFFull);
        u64 t5 = (u64)((u8*)v7) + (t4 << 2);
        u32 v8 = At<u32>((void*)t5, 0x0);
        m33 = v8;
    }
    u32 v9 = self->mUnk3C;
    u64 t6 = (u64)((u64)v9 & 0x1FFFFull);
    u64 t7 = (u64)((Stride<16>*)(u64)a1 + t6);
    u64 t8 = (u64)((u8*)t7) + 0x570160ull;
    u64 v10 = At<u64>((void*)t8, 0x0);
    u64 v11 = At<u64>((void*)v10, 0x0);
    u64 v12 = At<u64>((void*)v11, 0x10);
    ((void (*)(u64))v12)(v10);
    u64 r2 = Fn_710045AD40(v10, a1, (u64)m33);
    u32 v13 = At<u32>((void*)m31, 0x1C0);
    if (v13 == 0) {
        u32 v14 = At<u32>(G_710192BC9C, 0);  // warm 10
        return Fn_CEntityComponent_SendState(self, (u64)v14, a1);  // warm 10
    } else {
        return r2;
    }
}
