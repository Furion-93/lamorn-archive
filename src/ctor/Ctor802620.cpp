// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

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

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Result Fn_71002EDCB0(void*, u32, u64) __asm__("Fn_71002EDCB0");
u32 Fn_71007323E0(void*, void*, u64, u32) __asm__("Fn_71007323E0");
u64 Fn_7100BCFB20(void*, void*) __asm__("Fn_7100BCFB20");
void Fn_CInputStream_Read(void*, void*, u32, s32) __asm__("_ZN12CInputStream4ReadEPvmi");

struct Obj802620 {
    u8 mPad0[0x10];
    u32 mUnk10;  // 0x10
};

void Fn_7100802620(Obj802620* self, u8* a1, u64 a2) __asm__("Fn_7100802620");

// 0x7100802620
void Fn_7100802620(Obj802620* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x20];
    u32 v0 = self->mUnk10;
    u32 r0 = Fn_71007323E0(self, a1, a2, (u64)v0);
    if (!(r0 == 0)) {
        u64 v1 = (u64)Got_7101822E08;
        u64 l0 = 0x0;
        for (;;) {
            u32 v2 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x10) = 0x0;
            u32 m0;
            if (v2 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x10), 0x4, 0x0);  // cold
                u32 v3 = At<u32>(frame, 0x10);  // cold
                m0 = v3;  // cold
            } else {
                u64 v4 = At<u64>(a1, 0x20);
                u64 v5 = At<u64>(a1, 0x8);
                u64 t0 = (u64)((u8*)v4) + v5;
                u32 v6 = At<u32>((void*)t0, 0x0);
                At<void*>(a1, 0x8) = (u8*)v5 + 0x4;
                u64 v7 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v7 + 0x4;
                m0 = v6;
            }
            u32 v8 = At<u32>(a1, 0x38);
            if (v8 == 0) {
                u32 t1 = (u32)__builtin_bswap32(m0);  // cold
                if (t1 != 0) {  // cold
                    new ((frame + 0x0)) Result(Fn_71002EDCB0(a1, (u64)t1, a2));
                } else {  // cold
                    At<u64>(frame, 0x0) = 0x0;
                    At<u64>(frame, 0x8) = v1;
                    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                }
            } else {
                if (m0 == 0) {
                    At<u64>(frame, 0x0) = 0x0;
                    At<u64>(frame, 0x8) = v1;
                    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                } else {
                    new ((frame + 0x0)) Result(Fn_71002EDCB0(a1, (u64)m0, a2));
                }
            }
            u64 v9 = At<u64>(frame, 0x0);
            u64 v10 = At<u64>(frame, 0x8);
            At<u64>(frame, 0x10) = v9;
            At<u64>(frame, 0x18) = v10;
            __atomic_add_fetch((u32*)((u8*)v10 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            Fn_7100BCFB20(self, (frame + 0x10));
            ReleaseRefAtWarm1((u8*)frame + 0x18);
            ReleaseRefAtWarm1((u8*)frame + 0x8);
            u32 t22 = (u32)((u32)l0 + 0x1u);
            if (t22 != r0) {
                l0 = (u64)t22;
                continue;
            } else {
                break;
            }
        }
    }
}
