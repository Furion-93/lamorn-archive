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

extern u8 G_71013B5FA0[] __asm__("g_71013B5FA0");  // "CGameIOWin"
Result Fn_7100A4C210(void*, void*, u64, void*) __asm__("Fn_7100A4C210");
void Fn_Free(u64) __asm__("_Z4FreePv");

struct ObjA4C190 {
    u8 mData[1];
};

struct RetA4C190 {
    u8 mPad0[0x18];
};

RetA4C190 InitA4C190(ObjA4C190* self, u64 a1, u64 a2);

// 0x7100A4C190
RetA4C190 InitA4C190(ObjA4C190* self, u64 a1, u64 a2) {
    alignas(16) u8 frame[0x30];
    RetA4C190 ret;
    At<u32>(frame, 0x1C) = (u32)a2;
    At<void*>(frame, 0x0) = G_71013B5FA0;
    At<u64>(frame, 0x8) = 0x0;
    At<u64>(frame, 0x10) = 0xA;
    new (&ret) Result(Fn_7100A4C210((frame + 0x0), self, a1, (frame + 0x1C)));
    u64 v0 = At<u64>(frame, 0x8);
    if (v0 != 0) {
        u32 m2;
        for (;;) {
            u32 t0 = __atomic_load_n((u32*)((u8*)v0 + 0x8), __ATOMIC_ACQUIRE);
            u32 t1 = (u32)(t0 - 0x1u);
            u32 t2 = t0;
            u32 t3 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v0 + 0x8), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t3 != 0) {
                continue;
            } else {
                m2 = (u32)(t0 != 0x1u);
                break;
            }
        }
        if (!(m2 != 0)) {
            u64 v1 = At<u64>(frame, 0x8);
            Fn_Free(v1);
        }
    }
    return ret;
}
