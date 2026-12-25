// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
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

extern u8 G_71017E3790[] __asm__("g_71017E3790");
extern u8 G_71017EFBE0[] __asm__("g_71017EFBE0");  // "$Pe"
Result Fn_71005965A0(void*) __asm__("Fn_71005965A0");
u64 Fn_71005965C4(void*, u64) __asm__("Fn_71005965C4");

struct Obj10EB42C {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

u64 Fn_71010EB42C(Obj10EB42C* self, u8* a1) __asm__("Fn_71010EB42C");

// 0x71010EB42C
u64 Fn_71010EB42C(Obj10EB42C* self, u8* a1) {
    alignas(16) u8 frame[0x10];
    self->mUnk00 = G_71017E3790;
    u64 v0 = At<u64>(a1, 0x0);
    self->mUnk08 = v0;
    u64 v1 = At<u64>(a1, 0x8);
    self->mUnk10 = v1;
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    self->mUnk00 = G_71017EFBE0;
    u64 v2 = self->mUnk08;
    u8* early0 = (u8*)self + 0x18;
    new ((frame + 0x0)) Result(Fn_71005965A0((u8*)v2 + 0x8));
    u32 v3 = (u32)At<u8>(frame, 0x0);
    u64 m2;
    if (v3 == 0) {
        m2 = 0x0;  // cold
    } else {
        u64 v4 = At<u64>(frame, 0x8);
        At<u8>(frame, 0x0) = 0x0;
        m2 = v4;
    }
    Fn_71005965C4(early0, m2);
    u32 v5 = (u32)At<u8>(frame, 0x0);
    if (v5 != 0) {
        u64 v6 = At<u64>(frame, 0x8);  // warm 1
        if (!(v6 == 0)) {  // warm 1
            u64 v7 = At<u64>((void*)v6, 0x0);  // warm 1
            u64 v8 = At<u64>((void*)v7, 0x8);  // warm 1
            ((void (*)(u64))v8)(v6);  // warm 1
        }
    }
    u8* early1 = (u8*)self + 0x28;
    u64 v9 = self->mUnk08;
    new ((frame + 0x0)) Result(Fn_71005965A0((u8*)v9 + 0x18));
    u32 v10 = (u32)At<u8>(frame, 0x0);
    u64 m15;
    if (v10 == 0) {
        m15 = 0x0;  // warm 1
    } else {
        u64 v11 = At<u64>(frame, 0x8);
        At<u8>(frame, 0x0) = 0x0;
        m15 = v11;
    }
    u64 r4 = Fn_71005965C4(early1, m15);
    u32 v12 = (u32)At<u8>(frame, 0x0);
    u64 m26;
    if (v12 != 0) {
        u64 v13 = At<u64>(frame, 0x8);  // warm 1
        u64 m20;  // warm 1
        if (v13 == 0) {  // warm 1
            m20 = v13;  // warm 1
        } else {
            u64 v14 = At<u64>((void*)v13, 0x0);  // warm 1
            u64 v15 = At<u64>((void*)v14, 0x8);  // warm 1
            u64 r5 = ((u64 (*)(u64))v15)(v13);  // warm 1
            m20 = r5;  // warm 1
        }
        m26 = m20;  // warm 1
    } else {
        m26 = r4;
    }
    return m26;
}
