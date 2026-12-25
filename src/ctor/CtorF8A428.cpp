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

u64 Fn_71001CFE90() __asm__("Fn_71001CFE90");
u64 Fn_71007AEE1C(u64, void*, void*, u64, void*) __asm__("Fn_71007AEE1C");
u64 Fn_71007EF3BC(u64) __asm__("Fn_71007EF3BC");
Result Fn_71009CCD00(u64, void*) __asm__("Fn_71009CCD00");
u64 Fn_7100F64E6C(u64, void*, void*, u64) __asm__("Fn_7100F64E6C");
u64 Fn_FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
void Fn_OwnerF8A56C_Reset(void*) __asm__("_ZN11OwnerF8A56C5ResetEv");

struct ObjF8A428 {
    u8 mPad0[0x80];
    u32 mUnk80;  // 0x80
    u32 mUnk84;  // 0x84
    u8 mPad88[0x10];
    u32 mUnk98;  // 0x98
};

void Fn_7100F8A428(ObjF8A428* self, u8* a1) __asm__("Fn_7100F8A428");

// 0x7100F8A428
void Fn_7100F8A428(ObjF8A428* self, u8* a1) {
    alignas(16) u8 frame[0x60];
    u64 r0 = Fn_71001CFE90();
    u32 v0 = At<u32>((void*)r0, 0x0);
    u32 v1 = self->mUnk84;
    if (v1 != v0) {
        u32 v2 = self->mUnk80;
        u64 r1 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v2);
        u64 r2 = Fn_71007EF3BC(r1);
        u32 v3 = self->mUnk98;
        if (v3 == 0x1u) {
            u64 r3 = Fn_7100F64E6C(r2, a1, (u8*)self + 0x84, 0x3);
            if (!((((u32)r3 >> 0) & 1) == 0)) {
                Fn_OwnerF8A56C_Reset(self);
            }
        } else {
            if (!(v3 != 0)) {
                new ((frame + 0x50)) Result(Fn_71009CCD00(r2, (u8*)self + 0x84));
                u64 v4 = At<u64>(frame, 0x50);
                u32 m12;
                if (v4 == 0) {
                    m12 = 0x0;
                } else {
                    At<u8>(frame, 0x48) = 0x0;
                    u64 r6 = Fn_71007AEE1C(r2, a1, (frame + 0x50), 0x3, (frame + 0x0));
                    u32 v5 = (u32)At<u8>(frame, 0x48);
                    if (!(v5 == 0)) {
                        u64 v6 = At<u64>(frame, 0x0);
                        u64 v7 = At<u64>((void*)v6, 0x0);
                        ((void (*)(void*))v7)((frame + 0x0));
                    }
                    m12 = (u32)r6;
                }
                u64 v8 = At<u64>(frame, 0x58);
                u32 m14;
                for (;;) {
                    u32 t0 = __atomic_load_n((u32*)((u8*)v8 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t1 = (u32)(t0 - 0x1u);
                    u32 t2 = t0;
                    u32 t3 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v8 + 0x8), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t3 != 0) {
                        continue;
                    } else {
                        m14 = t1;
                        break;
                    }
                }
                if ((s32)m14 <= (s32)0x0u) {
                    u64 v9 = At<u64>(frame, 0x58);
                    u64 v10 = At<u64>((void*)v9, 0x0);
                    u64 v11 = At<u64>((void*)v10, 0x8);
                    ((void (*)(u64))v11)(v9);
                }
                if (!(((m12 >> 0) & 1) == 0)) {
                    Fn_OwnerF8A56C_Reset(self);
                }
            }
        }
    }
}
