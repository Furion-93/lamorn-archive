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

extern ENGINE_API u8 Got_71018231E8[];  // GOT entry 0x71018231E8
Result Fn_71001392A0(void*, u64, u64, u64) __asm__("Fn_71001392A0");
void Fn_7100185F04(void*) __asm__("Fn_7100185F04");
void Fn_7100185F34(void*, u64, void*) __asm__("Fn_7100185F34");
void Fn_71002D6D70(u64, u64) __asm__("Fn_71002D6D70");
u32 Fn_71009B18D0() __asm__("Fn_71009B18D0");
u64 Fn_NodePool_Clear(void*) __asm__("_ZN8NodePool5ClearEv");

struct Obj9B182C {
    u8 mPad0[0x40];
    u64 mUnk40;  // 0x40
};

void Init9B182C(Obj9B182C* self);

// 0x71009B182C
void Init9B182C(Obj9B182C* self) {
    alignas(16) u8 frame[0x470];
    u64 v0 = self->mUnk40;
    u64 m1;
    if (v0 == 0) {
        m1 = (u64)(u64)self;
    } else {
        Fn_7100185F04((frame + 0x0));
        u32 r1 = Fn_71009B18D0();
        Fn_7100185F34((frame + 0x0), (u64)r1, (u8*)self + 0x40);
        u64 v1 = (u64)Got_71018231E8;
        new ((frame + 0x458)) Result(Fn_71001392A0((frame + 0x0), v1, 0x0, 0x0));
        u64 v2 = At<u64>(frame, 0x458);
        At<u64>(frame, 0x458) = 0x0;
        u64 t0 = (u64)((u64)(u64)self + 0x14E0ull);
        Fn_71002D6D70(t0, v2);
        u64 v3 = At<u64>(frame, 0x458);
        if (!(v3 == 0)) {
            At<u64>(frame, 0x458) = 0x0;
            u64 v4 = At<u64>((void*)v3, 0x0);
            u64 v5 = At<u64>((void*)v4, 0x8);
            ((void (*)(u64))v5)(v3);
        }
        u64 r6 = Fn_NodePool_Clear((frame + 0x0));
        m1 = r6;
    }

}
