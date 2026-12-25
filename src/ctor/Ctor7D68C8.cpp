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
Result Fn_71006CF480(u64, void*, void*, void*) __asm__("Fn_71006CF480");
void Fn_71007D69F8(void*, void*) __asm__("Fn_71007D69F8");
u64 Fn_71007D726C(void*, void*) __asm__("Fn_71007D726C");
void Fn_GuidRefOwner_ResolveHandles(void*, void*) __asm__("_ZN12GuidRefOwner14ResolveHandlesEP11GuidIdWorld");
u64 Fn_Init7D6AEC(void*, void*) __asm__("_Z10Init7D6AECP9Obj7D6AECPh");

struct Obj7D68C8 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xB0];
    u64 mUnkE8;  // 0xE8
    u64 mUnkF0;  // 0xF0
};

u64 Init7D68C8(Obj7D68C8* self, u8* a1);

// 0x71007D68C8
u64 Init7D68C8(Obj7D68C8* self, u8* a1) {
    alignas(16) u8 frame[0x30];
    Fn_GuidRefOwner_ResolveHandles(self, a1);
    Fn_71007D69F8(self, a1);
    u64 v0 = self->mUnk30;
    u32 v1 = (u32)At<u8>((void*)v0, 0x1E9);
    void* m16;
    if (v1 != 0) {
        u64 t0 = (u64)(a1) + 0x6F0288ull;
        u64 v2 = At<u64>((void*)t0, 0x0);
        new ((frame + 0x0)) Result(Fn_71006CF480(v2, (u8*)v0 + 0x168, (u8*)v0 + 0x16C, self));
        u64 v3 = self->mUnkE8;
        u64 v4 = At<u64>(frame, 0x0);
        if (v3 != v4) {
            u64 v5 = self->mUnkF0;
            u32 m1;
            for (;;) {
                u32 t1 = __atomic_load_n((u32*)((u8*)v5 + 0x8), __ATOMIC_ACQUIRE);
                u32 t2 = (u32)(t1 - 0x1u);
                u32 t3 = t1;
                u32 t4 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v5 + 0x8), &t3, t2, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t4 != 0) {
                    continue;
                } else {
                    m1 = t2;
                    break;
                }
            }
            if ((s32)m1 <= (s32)0x0u) {
                u64 v6 = self->mUnkF0;
                u64 v7 = At<u64>((void*)v6, 0x0);
                u64 v8 = At<u64>((void*)v7, 0x8);
                ((void (*)(u64))v8)(v6);
            }
            u64 v9 = At<u64>(frame, 0x0);
            u64 v10 = At<u64>(frame, 0x8);
            u64 v11 = (u64)Got_7101822E08;
            self->mUnkE8 = v9;
            self->mUnkF0 = v10;
            At<u64>(frame, 0x0) = 0x0;
            At<u64>(frame, 0x8) = v11;
            for (;;) {
                u32 t5 = __atomic_load_n((u32*)((u8*)v11 + 0x8), __ATOMIC_ACQUIRE);
                u32 t6 = (u32)(t5 + 0x1u);
                u32 t7 = t5;
                u32 t8 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v11 + 0x8), &t7, t6, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t8 != 0) {
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 v12 = At<u64>(frame, 0x8);
        u32 m11;
        for (;;) {
            u32 t9 = __atomic_load_n((u32*)((u8*)v12 + 0x8), __ATOMIC_ACQUIRE);
            u32 t10 = (u32)(t9 - 0x1u);
            u32 t11 = t9;
            u32 t12 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v12 + 0x8), &t11, t10, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t12 != 0) {
                continue;
            } else {
                m11 = t10;
                break;
            }
        }
        if (!((s32)m11 > (s32)0x0u)) {
            u64 v13 = At<u64>(frame, 0x8);
            u64 v14 = At<u64>((void*)v13, 0x0);
            u64 v15 = At<u64>((void*)v14, 0x8);
            ((void (*)(u64))v15)(v13);
        }
        m16 = a1;
    } else {
        m16 = a1;
    }
    u64 r5 = Fn_Init7D6AEC(self, m16);
    u32 v16 = (u32)self->mUnk1C;
    u32 t13 = (u32)(v16 & 0xF8u);
    u64 m17;
    if (t13 != 0xD8u) {
        m17 = r5;
    } else {
        u64 r6 = Fn_71007D726C(self, m16);
        m17 = r6;
    }
    return m17;
}
