// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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
u64 Fn_71006462D0(void*, u64, u64) __asm__("Fn_71006462D0");
void Fn_71006465A0(void*, void*) __asm__("Fn_71006465A0");

struct Obj6460E8 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x34];
    u32 mUnk48;  // 0x48
    u8 mPad4C[0x4];
    u64 mUnk50;  // 0x50
    u8 mUnk58;  // 0x58
    u8 mUnk59;  // 0x59
};

void Fn_71006460E8(Obj6460E8* self, u8* a1) __asm__("Fn_71006460E8");

// 0x71006460E8
void Fn_71006460E8(Obj6460E8* self, u8* a1) {
    alignas(16) u8 frame[0x20];
    u64 v0 = self->mUnk00;
    u64 v1 = self->mUnk08;
    u32 v2 = self->mUnk10;
    At<u32>(a1, 0x10) = v2;
    At<u64>(a1, 0x0) = v0;
    At<u64>(a1, 0x8) = v1;
    Fn_71006465A0((u8*)a1 + 0x18, (u8*)self + 0x18);
    u64 v3 = (u64)(s32)self->mUnk48;
    Fn_71006462D0((u8*)a1 + 0x38, v3, JUNK_X(2));
    u32 v4 = self->mUnk48;
    if (!((s32)v4 < (s32)0x1u)) {
        u64 v5 = (u64)Got_7101822E08;
        u64 l0 = 0x0;
        for (;;) {
            u64 v6 = self->mUnk50;
            u64 t0 = (u64)(l0 + (l0 << 2));
            u64 t1 = (u64)(v6 + (t0 << 3));
            u64 v7 = At<u64>(a1, 0x50);
            u64 t2 = (u64)(v7 + (t0 << 3));
            u32 v8 = At<u32>((void*)t1, 0x10);
            u64 v9 = At<u64>((void*)t1, 0x0);
            u64 v10 = At<u64>((void*)t1, 0x8);
            At<u32>((void*)t2, 0x10) = v8;
            At<u64>((void*)t2, 0x0) = v9;
            At<u64>((void*)t2, 0x8) = v10;
            u64 v11 = At<u64>((void*)t1, 0x18);
            u64 m4;
            u64 m3;
            if (v11 == 0) {
                m4 = 0x0;  // cold
                m3 = v5;  // cold
            } else {
                u64 v12 = At<u64>((void*)v11, 0x0);
                u64 v13 = At<u64>((void*)v12, 0x20);
                new ((frame + 0x0)) Result(((Result (*)(u64))v13)(v11));
                u64 v14 = At<u64>(frame, 0x0);
                u64 v15 = At<u64>(frame, 0x8);
                At<u64>(frame, 0x0) = 0x0;
                At<u64>(frame, 0x8) = v5;
                m4 = v14;
                m3 = v15;
            }
            __atomic_add_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u64 t7 = (u64)(v7 + l0 * 0x28ull);
            u64 v16 = At<u64>((void*)t7, 0x18);
            u64 m33;
            if (v16 == m4) {
                m33 = m3;
            } else {
                u64 t8 = (u64)(v7 + l0 * 0x28ull);
                u64 v17 = At<u64>((void*)t8, 0x20);
                u32 m10;
                u32 t10 = __atomic_sub_fetch((u32*)((u8*)v17 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m10 = t10;
                if ((s32)m10 <= (s32)0x0u) {
                    u64 v18 = At<u64>((void*)t8, 0x20);  // warm 10
                    u64 v19 = At<u64>((void*)v18, 0x0);  // warm 10
                    u64 v20 = At<u64>((void*)v19, 0x8);  // warm 10
                    ((u64 (*)(u64))v20)(v18);  // warm 10
                }
                At<u64>((void*)t7, 0x18) = m4;
                At<u64>((void*)t8, 0x20) = m3;
                __atomic_add_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m33 = v5;
            }
            u32 m38;
            u32 t18 = __atomic_sub_fetch((u32*)((u8*)m33 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m38 = t18;
            if ((s32)m38 <= (s32)0x0u) {
                u64 v21 = At<u64>((void*)m33, 0x0);  // warm 10
                u64 v22 = At<u64>((void*)v21, 0x8);  // warm 10
                ((u64 (*)(u64))v22)(m33);  // warm 10
            }
            if (!(v11 == 0)) {
                u64 v23 = At<u64>(frame, 0x8);
                u32 m51;
                u32 t22 = __atomic_sub_fetch((u32*)((u8*)v23 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m51 = t22;
                if ((s32)m51 <= (s32)0x0u) {
                    u64 v24 = At<u64>(frame, 0x8);  // warm 1
                    u64 v25 = At<u64>((void*)v24, 0x0);  // warm 1
                    u64 v26 = At<u64>((void*)v25, 0x8);  // warm 1
                    ((u64 (*)(u64))v26)(v24);  // warm 1
                }
            }
            u64 v27 = (u64)(s32)self->mUnk48;
            if ((s64)(u64)((u64)l0 + 0x1) < (s64)v27) {
                l0 = (u64)((u64)l0 + 0x1);
                continue;
            } else {
                break;
            }
        }
    }
    u32 v28 = (u32)self->mUnk58;
    At<u8>(a1, 0x58) = (u8)v28;
    u32 v29 = (u32)self->mUnk59;
    At<u8>(a1, 0x59) = (u8)v29;
}
