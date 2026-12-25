// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Result Fn_7100F16CBC(void*, u64) __asm__("Fn_7100F16CBC");

struct Obj12529D0 {
    u8 mPad0[0xB0];
    u32 mUnkB0;  // 0xB0
};

struct Ret12529D0 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u8 mPad8[0x10];
};

Ret12529D0 Init12529D0(Obj12529D0* self, u64 a1, u32 a2, u8* a3);

// 0x71012529D0
Ret12529D0 Init12529D0(Obj12529D0* self, u64 a1, u32 a2, u8* a3) {
    alignas(16) u8 frame[0x50];
    Ret12529D0 ret;
    u64 v0 = (u64)(s32)At<u32>(a3, 0x4);
    At<u32>(frame, 0xC) = (u32)v0;
    if (!((u32)v0 == 0)) {
        u64 l0 = (u64)(u64)(u8*)a3 + 0x8;
        u64 l1 = v0;
        u64 l2 = (u64)(u64)(frame + 0x10);
        for (;;) {
            u32 v1 = At<u32>((void*)l0, 0x0);
            u32 v2 = At<u32>((void*)l0, 0x4);
            u64 t0 = (u64)(l1 - 0x1ull);
            At<u32>((void*)l2, 0x0) = v1;
            At<u32>((void*)l2, 0x4) = v2;
            if (l1 != 0x1ull) {
                u64 nl0 = (u64)(u64)(u8*)l0 + 0x8;
                u64 nl1 = t0;
                u64 nl2 = (u64)(u64)(u8*)l2 + 0x8;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                break;
            }
        }
    }
    u32 v3 = self->mUnkB0;
    u64 m19;
    u64 m15;
    EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v3, 0x986AD9EAu);
    if (!ent0) {
        m15 = 0x0;
    } else {
        u64 m11;
        u64 m7;
        u64 m4;
        u64 v4 = (u64)ent0;
        m4 = v4;
        m7 = m4;
        m11 = m7;
        m15 = m11;
    }
    m19 = m15;
    new ((frame + 0x0)) Result(Fn_7100F16CBC((u8*)m19 + 0x280, a1));
    u64 v9 = At<u64>(frame, 0x0);
    At<u64>(frame, 0x10) = v9;
    u64 v10 = (u64)(s32)At<u32>(frame, 0xC);
    ret.mUnk00 = (u32)a2;
    ret.mUnk04 = (u32)v10;
    if (!((u32)v10 == 0)) {
        u64 l3 = (u64)(u64)(u8*)&ret + 0x8;
        u64 l4 = v10;
        u64 l5 = (u64)(u64)(frame + 0x10);
        for (;;) {
            u32 v11 = At<u32>((void*)l5, 0x0);
            u32 v12 = At<u32>((void*)l5, 0x4);
            u64 t5 = (u64)(l4 - 0x1ull);
            At<u32>((void*)l3, 0x0) = v11;
            At<u32>((void*)l3, 0x4) = v12;
            if (l4 != 0x1ull) {
                u64 nl3 = (u64)(u64)(u8*)l3 + 0x8;
                u64 nl4 = t5;
                u64 nl5 = (u64)(u64)(u8*)l5 + 0x8;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                continue;
            } else {
                break;
            }
        }
    }
    return ret;
}
