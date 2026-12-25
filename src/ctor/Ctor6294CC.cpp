// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};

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

extern u64 G_7101822E08 __asm__("g_7101822E08");
u32 Fn_7100628768(u64) __asm__("Fn_7100628768");
Result Fn_71006295F0(u64, u64, u64, u64) __asm__("Fn_71006295F0");

struct Obj6294CC {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u64 mUnk18;  // 0x18
};

u32 Fn_71006294CC(Obj6294CC* self, u64 a1, u64 a2) __asm__("Fn_71006294CC");

// 0x71006294CC
u32 Fn_71006294CC(Obj6294CC* self, u64 a1, u64 a2) {
    alignas(16) u8 frame[0x10];
    u32 r0 = Fn_7100628768(a2);
    u32 t0 = (u32)(r0 & 0xFFu);
    if (!(t0 != 0x1u)) {
        u64 v0 = self->mUnk08;
        u64 v1 = self->mUnk18;
        u64 v2 = At<u64>((void*)v0, 0xB8);
        new ((frame + 0x0)) Result(Fn_71006295F0(v2, v2, a1, a2));
        u64 v3 = At<u64>((void*)v1, 0x18);
        u64 v4 = At<u64>(frame, 0x0);
        if (!(v3 == v4)) {
            u64 v5 = At<u64>((void*)v1, 0x20);
            u32 m1;
            u32 t2 = __atomic_sub_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m1 = t2;
            if ((s32)m1 <= (s32)0x0u) {
                u64 v6 = At<u64>((void*)v1, 0x20);  // cold
                u64 v7 = At<u64>((void*)v6, 0x0);  // cold
                u64 v8 = At<u64>((void*)v7, 0x8);  // cold
                ((void (*)(u64))v8)(v6);  // cold
            }
            u64 v11 = G_7101822E08;
            At<Copy8<16>>((void*)v1, 0x18) = At<Copy8<16>>(frame, 0x0);
            At<u64>(frame, 0x0) = 0x0;
            At<u64>(frame, 0x8) = v11;
            __atomic_add_fetch((u32*)((u8*)v11 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        }
        u64 v12 = At<u64>(frame, 0x8);
        u32 m7;
        u32 t10 = __atomic_sub_fetch((u32*)((u8*)v12 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m7 = t10;
        if ((s32)m7 <= (s32)0x0u) {
            u64 v13 = At<u64>(frame, 0x8);  // warm 1
            u64 v14 = At<u64>((void*)v13, 0x0);  // warm 1
            u64 v15 = At<u64>((void*)v14, 0x8);  // warm 1
            ((void (*)(u64))v15)(v13);  // warm 1
        }
    }
    u32 t13 = (u32)((t0 == 0x1u) ? 1 : 0);
    return t13;
}
