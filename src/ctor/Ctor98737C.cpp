// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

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

extern u8 G_7100878FB8[] __asm__("g_7100878FB8");
extern u8 G_71008812C4[] __asm__("g_71008812C4");
Result Fn_7100987440(void*, void*) __asm__("Fn_7100987440") NOCAPTURE;
u64 Fn_FindEntity67D918(u64, u64) __asm__("_Z16FindEntity67D918RK8ParamSetP11EntityWorld");

struct Obj98737C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x58];
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
};

u64 Fn_710098737C(Obj98737C* self, u64 a1) __asm__("Fn_710098737C");

// 0x710098737C
u64 Fn_710098737C(Obj98737C* self, u64 a1) {
    alignas(8) u8 loc8[0x28];
    u64 v0 = self->mUnk20;
    u64 r0 = Fn_FindEntity67D918(v0, a1);
    u64 m4;
    if (r0 == 0) {
        m4 = r0;
    } else {
        At<void*>(loc8, 0x0) = self;
        At<void*>(loc8, 0x8) = G_7100878FB8;
        At<u64>(loc8, 0x10) = 0x0;
        At<u64>(loc8, 0x18) = 0x0;
        new ((loc8 + 0x20)) Result(Fn_7100987440((u8*)r0 + 0x910, (loc8 + 0x0)));
        u64 v1 = At<u64>(loc8, 0x20);
        u64 v2 = self->mUnk80;
        if ((u8*)v2 != (u8*)v1) {
            self->mUnk80 = v1;
            if (!(v2 == 0)) {
                u64 v3 = At<u64>((void*)v2, 0x0);
                u64 v4 = At<u64>((void*)v3, 0x8);
                ((void (*)(u64))v4)(v2);
            }
        }
        At<void*>(loc8, 0x0) = self;
        At<void*>(loc8, 0x8) = G_71008812C4;
        At<u64>(loc8, 0x10) = 0x0;
        At<u64>(loc8, 0x18) = 0x0;
        new ((loc8 + 0x20)) Result(Fn_7100987440((u8*)r0 + 0x928, (loc8 + 0x0)));
        u64 v5 = At<u64>(loc8, 0x20);
        u64 v6 = self->mUnk88;
        u64 m3;
        if ((u8*)v6 != (u8*)v5) {
            self->mUnk88 = v5;
            u64 m2;
            if (v6 == 0) {
                m2 = v6;
            } else {
                u64 v7 = At<u64>((void*)v6, 0x0);
                u64 v8 = At<u64>((void*)v7, 0x8);
                u64 r4 = ((u64 (*)(u64))v8)(v6);
                m2 = r4;
            }
            m3 = m2;
        } else {
            m3 = v6;
        }
        m4 = m3;
    }
    return m4;
}
