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

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 Fn_7100628768(u64) __asm__("Fn_7100628768");
Result Fn_7100629EC0(u64, u64, u64, u64, void*, void*, void*) __asm__("Fn_7100629EC0");

struct Obj629D88 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u64 mUnk18;  // 0x18
};

u32 Fn_7100629D88(Obj629D88* self, u64 a1, u64 a2, u8* a3, u64 a4) __asm__("Fn_7100629D88");

// 0x7100629D88
u32 Fn_7100629D88(Obj629D88* self, u64 a1, u64 a2, u8* a3, u64 a4) {
    alignas(16) u8 loc0[0x10];
    alignas(4) u8 loc2C[0x4];
    At<u8>(loc2C, 0x0) = (u8)(u32)a4;
    u64 r0 = Fn_7100628768(a1);
    u64 v0 = At<u64>(a3, 0x0);
    u32 t0 = (u32)((u32)r0 & 0xFFu);
    u32 t1 = (u32)(((t0 == 0x3u) ? v0 != 0x0ull : 0) ? 1 : 0);
    if (!((t0 == 0x3u) ? v0 == 0x0ull : 1)) {
        u64 v1 = self->mUnk08;
        u64 v2 = self->mUnk18;
        u64 v3 = At<u64>((void*)v1, 0x88);
        u64 v4 = At<u64>((void*)v1, 0xB8);
        new ((loc0 + 0x0)) Result(Fn_7100629EC0(v4, v4, a2, a1, (u8*)v3 + 0x18, a3, (loc2C + 0x0)));
        u64 v5 = At<u64>((void*)v2, 0x38);
        u64 v6 = At<u64>(loc0, 0x0);
        if (!(v5 == v6)) {
            u64 v7 = At<u64>((void*)v2, 0x40);
            u32 m1;
            for (;;) {
                u32 t2 = __atomic_load_n((u32*)((u8*)v7 + 0x8), __ATOMIC_ACQUIRE);
                u32 t3 = (u32)(t2 - 0x1u);
                u32 t4 = t2;
                u32 t5 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v7 + 0x8), &t4, t3, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t5 != 0) {
                    continue;
                } else {
                    m1 = t3;
                    break;
                }
            }
            if ((s32)m1 <= (s32)0x0u) {
                u64 v8 = At<u64>((void*)v2, 0x40);
                u64 v9 = At<u64>((void*)v8, 0x0);
                u64 v10 = At<u64>((void*)v9, 0x8);
                ((void (*)(u64))v10)(v8);
            }
            u64 v11 = At<u64>(loc0, 0x0);
            u64 v12 = At<u64>(loc0, 0x8);
            u64 v13 = (u64)Got_7101822E08;
            At<u64>((void*)v2, 0x38) = v11;
            At<u64>((void*)v2, 0x40) = v12;
            At<u64>(loc0, 0x0) = 0x0;
            At<u64>(loc0, 0x8) = v13;
            for (;;) {
                u32 t6 = __atomic_load_n((u32*)((u8*)v13 + 0x8), __ATOMIC_ACQUIRE);
                u32 t7 = (u32)(t6 + 0x1u);
                u32 t8 = t6;
                u32 t9 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v13 + 0x8), &t8, t7, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t9 != 0) {
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 v14 = At<u64>(loc0, 0x8);
        u32 m7;
        for (;;) {
            u32 t10 = __atomic_load_n((u32*)((u8*)v14 + 0x8), __ATOMIC_ACQUIRE);
            u32 t11 = (u32)(t10 - 0x1u);
            u32 t12 = t10;
            u32 t13 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v14 + 0x8), &t12, t11, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t13 != 0) {
                continue;
            } else {
                m7 = t11;
                break;
            }
        }
        if ((s32)m7 <= (s32)0x0u) {
            u64 v15 = At<u64>(loc0, 0x8);
            u64 v16 = At<u64>((void*)v15, 0x0);
            u64 v17 = At<u64>((void*)v16, 0x8);
            ((void (*)(u64))v17)(v15);
        }
    }
    return t1;
}
