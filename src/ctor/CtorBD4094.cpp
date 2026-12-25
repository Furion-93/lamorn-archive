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

Result Fn_71001DE268(void*, void*, u64, u64, u64) __asm__("Fn_71001DE268");
Result Fn_71001DE28C(void*) __asm__("Fn_71001DE28C");
Result Fn_71001DE51C(void*) __asm__("Fn_71001DE51C");
void Fn_71002439E0(void*) __asm__("Fn_71002439E0");
u64 Fn_7100683414(void*, void*, u64) __asm__("Fn_7100683414");
u64 Fn_71007D6F8C(void*, void*, u64) __asm__("Fn_71007D6F8C");
void Fn_ReserveU32HeapArray(void*, u64) __asm__("_Z19ReserveU32HeapArrayP9HeapArrayIjEm");

struct ObjBD4094 {
    u8 mPad0[0x38];
    u32 mUnk38;  // 0x38
    u32 mUnk3C;  // 0x3C
    u64 mUnk40;  // 0x40
};

void InitBD4094(ObjBD4094* self, u8* a1);

// 0x7100BD4094
void InitBD4094(ObjBD4094* self, u8* a1) {
    alignas(16) u8 frame[0x260];
    u64 r0 = Fn_7100683414(self, (u8*)a1 + 0x38, 0x9ECCE46D);
    if (!((((u32)r0 >> 0) & 1) == 0)) {
        u64 r1 = Fn_71007D6F8C(self, (u8*)a1 + 0x38, 0x9ECCE46D);
        Fn_ReserveU32HeapArray((u8*)self + 0x38, (u64)(u32)r1);
        new ((frame + 0x220)) Result(Fn_71001DE268(self, (u8*)a1 + 0x38, 0x9ECCE46D, 0xCFC535BC, 0x0));
        new ((frame + 0x110)) Result(Fn_71001DE51C((frame + 0x220)));
        new ((frame + 0x0)) Result(Fn_71001DE28C((frame + 0x220)));
        u64 v0 = At<u64>(frame, 0x110);
        u64 v1 = At<u64>(frame, 0x118);
        if (!((u8*)v0 == (u8*)v1)) {
            for (;;) {
                u32 v2 = self->mUnk38;
                u32 v3 = self->mUnk3C;
                u32 m0;
                if ((s32)v2 >= (s32)v3) {
                    u32 t0 = (u32)(v3 << 1);
                    u32 t1 = (u32)((v3 == 0x0u) ? 0x4u : t0);
                    u64 t2 = (u64)(s32)t1;
                    Fn_ReserveU32HeapArray((u8*)self + 0x38, t2);
                    u32 v4 = self->mUnk38;
                    m0 = v4;
                } else {
                    m0 = v2;
                }
                u32 t3 = (u32)(m0 + 0x1u);
                u64 v5 = self->mUnk40;
                self->mUnk38 = t3;
                u32 v6 = At<u32>(frame, 0x218);
                u64 t4 = (u64)((u8*)v5) + ((u64)(s32)m0 << 2);
                At<u32>((void*)t4, 0x0) = v6;
                Fn_71002439E0((frame + 0x110));
                u64 v7 = At<u64>(frame, 0x110);
                u64 v8 = At<u64>(frame, 0x118);
                if ((u8*)v7 != (u8*)v8) {
                    continue;
                } else {
                    break;
                }
            }
        }
        u32 v9 = (u32)At<u8>(frame, 0x100);
        if (!(v9 == 0)) {
            u64 v10 = At<u64>(frame, 0xF0);
            u32 m9;
            for (;;) {
                u32 t5 = __atomic_load_n((u32*)((u8*)v10 + 0x8), __ATOMIC_ACQUIRE);
                u32 t6 = (u32)(t5 - 0x1u);
                u32 t7 = t5;
                u32 t8 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v10 + 0x8), &t7, t6, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t8 != 0) {
                    continue;
                } else {
                    m9 = t6;
                    break;
                }
            }
            if ((s32)m9 <= (s32)0x0u) {
                u64 v11 = At<u64>(frame, 0xF0);
                u64 v12 = At<u64>((void*)v11, 0x0);
                u64 v13 = At<u64>((void*)v12, 0x8);
                ((void (*)(u64))v13)(v11);
            }
        }
        u32 v14 = (u32)At<u8>(frame, 0x210);
        if (!(v14 == 0)) {
            u64 v15 = At<u64>(frame, 0x200);
            u32 m11;
            for (;;) {
                u32 t9 = __atomic_load_n((u32*)((u8*)v15 + 0x8), __ATOMIC_ACQUIRE);
                u32 t10 = (u32)(t9 - 0x1u);
                u32 t11 = t9;
                u32 t12 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v15 + 0x8), &t11, t10, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t12 != 0) {
                    continue;
                } else {
                    m11 = t10;
                    break;
                }
            }
            if ((s32)m11 <= (s32)0x0u) {
                u64 v16 = At<u64>(frame, 0x200);
                u64 v17 = At<u64>((void*)v16, 0x0);
                u64 v18 = At<u64>((void*)v17, 0x8);
                ((void (*)(u64))v18)(v16);
            }
        }
    }
}
