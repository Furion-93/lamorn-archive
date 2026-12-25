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

extern u8 G_71012361A0[] __asm__("g_71012361A0");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_710036306C(u64) __asm__("Fn_710036306C");
void Fn_710046C530(void*, void*, void*, u64) __asm__("Fn_710046C530");
void Fn_710046C630(void*, void*) __asm__("_ZN9HitDamageaSEOS_");
u64 Fn_71009C7B5C(u64) __asm__("Fn_71009C7B5C");
Result Fn_71009C7B74(u64, u64, void*) __asm__("Fn_71009C7B74");
void Fn_b5_Object349F3C(void*) __asm__("_ZN2b512Object349F3CD2Ev");

struct ObjCC6074 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xC48];
    u64 mUnkC80;  // 0xC80
};

u64 InitCC6074(ObjCC6074* self, u64 a1);

// 0x7100CC6074
u64 InitCC6074(ObjCC6074* self, u64 a1) {
    alignas(8) u8 loc8[0xBB8];
    alignas(8) u8 loc0[0x8];
    u64 v0 = self->mUnk30;
    u64 r0 = Fn_710036306C(a1);
    Fn_710046C530((loc8 + 0x0), (u8*)v0 + 0x300, self, r0);
    Fn_710046C630((u8*)self + 0x80, (loc8 + 0x0));
    Fn_b5_Object349F3C((loc8 + 0x0));
    u64 r4 = Fn_71009C7B5C(a1);
    u64 v1 = self->mUnk20;
    u64 t0 = (u64)((v1 == 0x0ull) ? (u64)(u64)G_71013CE3C0 : (u64)(u64)((u8*)v1 + 0x18));
    At<void*>(loc8, 0x0) = self;
    At<void*>(loc8, 0x8) = G_71012361A0;
    u32 v2 = At<u32>((void*)t0, 0x0);
    At<u64>(loc8, 0x10) = 0x0;
    At<u64>(loc8, 0x18) = 0x0;
    new ((loc0 + 0x0)) Result(Fn_71009C7B74(r4, (u64)v2, (loc8 + 0x0)));
    u64 v3 = At<u64>(loc0, 0x0);
    At<u64>(loc0, 0x0) = 0x0;
    u64 v4 = self->mUnkC80;
    u64 m7;
    if ((u8*)v4 != (u8*)v3) {
        self->mUnkC80 = v3;
        u64 m6;
        if (v4 == 0) {
            m6 = v4;
        } else {
            u64 v5 = At<u64>((void*)v4, 0x0);
            u64 v6 = At<u64>((void*)v5, 0x8);
            ((void (*)(u64))v6)(v4);
            u64 v7 = At<u64>(loc0, 0x0);
            u64 m4;
            if (v7 == 0) {
                m4 = v7;
            } else {
                At<u64>(loc0, 0x0) = 0x0;
                u64 v8 = At<u64>((void*)v7, 0x0);
                u64 v9 = At<u64>((void*)v8, 0x8);
                u64 r7 = ((u64 (*)(u64))v9)(v7);
                m4 = r7;
            }
            m6 = m4;
        }
        m7 = m6;
    } else {
        m7 = v4;
    }
    return m7;
}
