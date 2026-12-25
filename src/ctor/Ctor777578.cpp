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

extern u8 G_71017FA9E0[] __asm__("g_71017FA9E0");
Result Fn_71006576A8(u64) __asm__("Fn_71006576A8");
void Fn_7100777640(void*, u64) __asm__("Fn_7100777640");
void Fn_7100777680(void*, void*) __asm__("Fn_7100777680");
void Fn_71007776F4(void*, u64) __asm__("Fn_71007776F4");

struct Obj777578 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
};

void Fn_7100777578(Obj777578* self, u64 a1) __asm__("Fn_7100777578");

// 0x7100777578
void Fn_7100777578(Obj777578* self, u64 a1) {
    alignas(16) u8 frame[0x10];
    Fn_7100777640(self, a1);
    self->mUnk20 = 0x0;
    self->mUnk00 = G_71017FA9E0;
    u64 v0 = self->mUnk08;
    self->mUnk18 = 0x0;
    u64 v1 = (u64)(s32)At<u32>((void*)v0, 0x18);
    Fn_71007776F4((u8*)self + 0x18, v1);
    u64 v2 = self->mUnk08;
    u32 v3 = At<u32>((void*)v2, 0x18);
    if (!((s32)v3 < (s32)0x1u)) {
        u64 l0 = 0x0;
        u64 l1 = 0x0;
        u64 l2 = v2;
        for (;;) {
            u64 v4 = At<u64>((void*)l2, 0x20);
            u64 t0 = (u64)(v4 + l0);
            new ((frame + 0x0)) Result(Fn_71006576A8(t0));
            u64 v5 = At<u64>(frame, 0x8);
            if (!(v5 == 0)) {
                Fn_7100777680((u8*)self + 0x18, (frame + 0x0));
            }
            u32 v6 = (u32)At<u8>(frame, 0x0);
            if (!(v6 == 0)) {
                u64 v7 = At<u64>(frame, 0x8);
                if (!(v7 == 0)) {
                    u64 v8 = At<u64>((void*)v7, 0x0);
                    u64 v9 = At<u64>((void*)v8, 0x8);
                    ((void (*)(u64))v9)(v7);
                }
            }
            u64 v10 = self->mUnk08;
            u64 v11 = (u64)(s32)At<u32>((void*)v10, 0x18);
            if ((s64)(u64)(u64)((u8*)l1 + 0x1) < (s64)v11) {
                u64 nl0 = (u64)(u64)(u8*)l0 + 0x10;
                u64 nl1 = (u64)(u64)(u8*)l1 + 0x1;
                u64 nl2 = v10;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                break;
            }
        }
    }
}
