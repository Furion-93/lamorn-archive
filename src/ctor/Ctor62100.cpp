// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710006221C(u64, void*, u64, void*) __asm__("Fn_710006221C") NOCAPTURE;
void Fn_7100062AC0(void*, u64, u32, u64) __asm__("Fn_7100062AC0");

struct Obj62100 {
    u8 mData[1];
};

u64 Fn_7100062100(Obj62100* self, u8* a1, u32 a2, u64 a3) __asm__("Fn_7100062100");

// 0x7100062100
u64 Fn_7100062100(Obj62100* self, u8* a1, u32 a2, u64 a3) {
    alignas(8) u8 loc8[0xA8];
    u64 v0 = At<u64>(a1, 0x8);
    At<u8>(loc8, 0x30) = 0x0;
    At<u64>(loc8, 0x40) = 0x0;
    At<u64>(loc8, 0x48) = 0x0;
    At<u32>(loc8, 0x38) = 0xFFFFFFFF;
    u64 v1 = At<u64>((void*)v0, 0x18);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0x10);
    At<u64>(loc8, 0x50) = 0x0;
    At<u64>(loc8, 0x58) = 0x0;
    u64 t0 = (u64)(v1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x30u);
    At<u64>(loc8, 0x0) = v1;
    At<u32>(loc8, 0x60) = 0xFFFFFFFF;
    At<u64>(loc8, 0x8) = t0;
    At<void*>(loc8, 0x10) = a1;
    u64 m20;
    u64 m14;
    u64 m8;
    if ((u32)v2 == 0) {
        m20 = v1;  // cold
        m14 = t0;  // cold
        m8 = (u64)(u64)self;  // cold
    } else {
        u64 r0 = Fn_710006221C((u64)(u64)a1, (loc8 + 0x0), t0, (loc8 + 0x18));
        u64 v3 = At<u64>(loc8, 0x0);
        u64 v4 = At<u64>(loc8, 0x8);
        m20 = v3;
        m14 = v4;
        m8 = r0;
    }
    u64 m82;
    if (m20 == m14) {
        m82 = m8;
    } else {
        u64 m70;
        u64 l0 = m8;
        u64 l1 = m14;
        for (;;) {
            u32 v5 = At<u32>(loc8, 0x60);
            EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)self, v5);
            if (ent0) {
                u64 v6 = (u64)ent0;
                u64 v9 = At<u64>((void*)v6, 0x20);
                if (!(v9 == 0)) {
                    Fn_7100062AC0(self, v9, (u64)(u32)a2, a3);
                }
            }
            u64 v10 = At<u64>(loc8, 0x10);
            u64 r2 = Fn_710006221C(v10, (loc8 + 0x0), l1, (loc8 + 0x18));
            u64 v11 = At<u64>(loc8, 0x0);
            u64 v12 = At<u64>(loc8, 0x8);
            if (v11 != v12) {
                u64 nl0 = r2;
                u64 nl1 = v12;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m70 = r2;
                break;
            }
        }
        m82 = m70;
    }
    return m82;
}
