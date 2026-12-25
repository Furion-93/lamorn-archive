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

extern u8 G_71017F0810[] __asm__("g_71017F0810");
Result Fn_71005965A0(void*) __asm__("Fn_71005965A0");
u64 Fn_71005965C4(void*, u64) __asm__("Fn_71005965C4");
void Fn_71005EA4AC(void*, u64) __asm__("Fn_71005EA4AC");

struct Obj10F7C1C {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

u64 Fn_71010F7C1C(Obj10F7C1C* self, u64 a1) __asm__("Fn_71010F7C1C");

// 0x71010F7C1C
u64 Fn_71010F7C1C(Obj10F7C1C* self, u64 a1) {
    alignas(16) u8 frame[0x10];
    Fn_71005EA4AC(self, a1);
    u8* early0 = (u8*)self + 0x18;
    self->mUnk00 = G_71017F0810;
    u64 v0 = self->mUnk08;
    new ((frame + 0x0)) Result(Fn_71005965A0((u8*)v0 + 0x38));
    u32 v1 = (u32)At<u8>(frame, 0x0);
    u64 m0;
    if (v1 == 0) {
        m0 = 0x0;  // cold
    } else {
        u64 v2 = At<u64>(frame, 0x8);
        At<u8>(frame, 0x0) = 0x0;
        m0 = v2;
    }
    u64 r2 = Fn_71005965C4(early0, m0);
    u32 v3 = (u32)At<u8>(frame, 0x0);
    u64 m11;
    if (v3 != 0) {
        u64 v4 = At<u64>(frame, 0x8);  // cold
        u64 m5;  // cold
        if (v4 == 0) {  // cold
            m5 = v4;  // cold
        } else {
            u64 v5 = At<u64>((void*)v4, 0x0);  // cold
            u64 v6 = At<u64>((void*)v5, 0x8);  // cold
            u64 r3 = ((u64 (*)(u64))v6)(v4);  // cold
            m5 = r3;  // cold
        }
        m11 = m5;  // cold
    } else {
        m11 = r2;
    }
    return m11;
}
