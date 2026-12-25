// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101831E84[] __asm__("g_7101831E84");
u64 Fn_RenderDrawContext_ApplyStates(void*, void*) __asm__("_ZN17RenderDrawContext11ApplyStatesEPK16RenderStateBlock");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct ObjBA30F0 {
    u8 mPad0[0x7C];
    u16 mUnk7C;  // 0x7C
    u8 mUnk7E;  // 0x7E
    u8 mUnk7F;  // 0x7F
};

void InitBA30F0(ObjBA30F0* self, u8* a1);

// 0x7100BA30F0
void InitBA30F0(ObjBA30F0* self, u8* a1) {
    alignas(4) u8 locC[0x114];
    u32 v0 = (u32)At<u8>(G_7101831E84, 0);
    void* m2;
    if (v0 == 0) {
        m2 = a1;
    } else {
        u32 v1 = (u32)At<u8>(a1, 0xC);
        if (!(v1 == 0x1u)) {
            At<u8>(a1, 0xC) = 0x1;
            At<u8>(a1, 0x5A4) = 0x1;
        }
        m2 = a1;
    }
    u32 v2 = (u32)self->mUnk7F;
    u64 m11;
    if (v2 != 0) {
        u32 v3 = (u32)At<u8>((void*)m2, 0xA50);  // cold
        u64 m8;  // cold
        if (v3 == 0) {  // cold
            m8 = (u64)(u64)self;
        } else {  // cold
            Fn_memcpy((locC + 0x0), (u8*)m2 + 0x9B0, 0x38);
            u32 v4 = At<u32>((void*)m2, 0x9E8);
            u64 v5 = (u64)(s32)At<u32>((void*)m2, 0x9EC);
            At<u32>(locC, 0x38) = v4;
            At<u32>(locC, 0x3C) = (u32)v5;
            if (!((u32)v5 == 0)) {
                u64 t0 = (u64)(v5 + (v5 << 1));
                u64 t1 = (u64)(t0 << 4);
                Fn_memcpy((locC + 0x40), (u8*)m2 + 0x9F0, t1);
            }
            u32 v6 = (u32)At<u16>((void*)m2, 0xA50);
            At<u16>(locC, 0xA0) = (u16)v6;
            u64 v7 = (u64)(s32)At<u32>((void*)m2, 0xA54);
            At<u32>(locC, 0xA4) = (u32)v7;
            if ((u32)v7 != 0) {
                u64 t2 = (u64)(v7 << 4);  // cold
                Fn_memcpy((locC + 0xA8), (u8*)m2 + 0xA58, t2);  // cold
            }
            Fn_memcpy((locC + 0xE8), (u8*)m2 + 0xA98, 0x2C);
            u32 v8 = (u32)self->mUnk7C;
            u32 v9 = (u32)self->mUnk7E;
            At<u32>(locC, 0x30) = 0x0;
            At<u16>(locC, 0x34) = (u16)v8;
            u32 v10 = At<u32>(locC, 0x0);
            At<u8>(locC, 0x36) = (u8)v9;
            u32 t3 = (u32)(v10 | 0x810u);
            At<u32>(locC, 0x0) = t3;
            At<u64>(locC, 0x28) = 0x2;
            At<u64>(locC, 0x20) = 0x100000001;
            u64 r4 = Fn_RenderDrawContext_ApplyStates(m2, (locC + 0x0));
            m8 = r4;
        }
        m11 = m8;  // cold
    } else {
        m11 = (u64)(u64)self;
    }

}
