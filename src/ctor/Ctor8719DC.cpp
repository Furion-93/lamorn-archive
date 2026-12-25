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
u64 Fn_7100128C84(void*, u32) __asm__("Fn_7100128C84");
void Fn_7100129120(u64) __asm__("Fn_7100129120");
u64 Fn_7100871B90(void*, u64) __asm__("Fn_7100871B90");
u64 Fn_7100871C50(void*, void*) __asm__("Fn_7100871C50");
u64 Fn_71008CC64C(void*, void*) __asm__("Fn_71008CC64C");
Result Fn_71008CC6FC(void*, void*) __asm__("Fn_71008CC6FC");

struct Obj8719DC {
    u8 mPad0[0xC];
    u32 mUnk0C;  // 0x0C
    u32 mUnk10;  // 0x10
    u8 mPad14[0x1EC];
    u64 mUnk200;  // 0x200
};

void Fn_71008719DC(Obj8719DC* self, u8* a1, u32 a2) __asm__("Fn_71008719DC");

// 0x71008719DC
void Fn_71008719DC(Obj8719DC* self, u8* a1, u32 a2) {
    alignas(16) u8 frame[0x70];
    u64 r0 = Fn_7100871C50((u8*)self + 0xF8, a1);
    u64 v0 = At<u64>(a1, 0x108);
    self->mUnk200 = v0;
    Fn_7100129120(r0);
    u64 r2 = Fn_7100128C84((u8*)self + 0xF8, 0x0);
    self->mUnk0C = (u32)r2;
    u64 t0 = (u64)(s32)(u32)a2;
    Fn_7100871B90((u8*)self + 0x10, t0);
    u32 v1 = self->mUnk10;
    if ((s32)v1 < (s32)(u32)a2) {
        u64 v2 = (u64)Got_7101822E08;
        for (;;) {
            At<u64>(frame, 0x10) = 0x0;
            At<u64>(frame, 0x18) = v2;
            __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            At<u32>(frame, 0x28) = 0x0;
            At<u64>(frame, 0x20) = 0x0;
            At<u32>(frame, 0x4C) = 0x0;
            new ((frame + 0x0)) Result(Fn_71008CC6FC(self, (frame + 0x4C)));
            u64 v3 = At<u64>(frame, 0x10);
            u64 v4 = At<u64>(frame, 0x0);
            if (!(v3 == v4)) {
                ReleaseRefAtWarm1((u8*)frame + 0x18);
                u64 v9 = At<u64>(frame, 0x0);
                u64 v10 = At<u64>(frame, 0x8);
                At<u64>(frame, 0x0) = 0x0;
                At<u64>(frame, 0x8) = v2;
                At<u64>(frame, 0x10) = v9;
                At<u64>(frame, 0x18) = v10;
                __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            }
            ReleaseRefAtWarm1((u8*)frame + 0x8);
            u32 v15 = At<u32>(frame, 0x4C);
            At<u32>(frame, 0x28) = v15;
            Fn_71008CC64C((u8*)self + 0x10, (frame + 0x10));
            u64 v16 = At<u64>(frame, 0x18);
            u32 m11;
            u32 t18 = __atomic_sub_fetch((u32*)((u8*)v16 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m11 = t18;
            if ((s32)m11 <= (s32)0x0u) {
                u64 v17 = At<u64>(frame, 0x18);  // cold
                u64 v18 = At<u64>((void*)v17, 0x0);  // cold
                u64 v19 = At<u64>((void*)v18, 0x8);  // cold
                ((u64 (*)(u64))v19)(v17);  // cold
            }
            u32 v20 = self->mUnk10;
            if ((s32)v20 >= (s32)(u32)a2) {
                break;
            } else {
                continue;
            }
        }
    }
}
