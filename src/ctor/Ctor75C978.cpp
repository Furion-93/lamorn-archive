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

extern u8 G_71013A4F35[] __asm__("g_71013A4F35");
u64 Fn_71004BA284() __asm__("Fn_71004BA284");
Result Fn_71004BA2A0(void*, void*) __asm__("Fn_71004BA2A0");
u64 Fn_710075CA94(u64, void*, u64) __asm__("Fn_710075CA94");
void Fn_AppendString4BA644(void*, void*) __asm__("_Z18AppendString4BA644R6StringRKS_");
u64 Fn_Free(u64) __asm__("_Z4FreePv");

struct Obj75C978 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

u64 Init75C978(Obj75C978* self, u8* a1);

// 0x710075C978
u64 Init75C978(Obj75C978* self, u8* a1) {
    alignas(8) u8 loc18[0x18];
    alignas(16) u8 loc0[0x18];
    u64 v0 = At<u64>(a1, 0x10);
    if (v0 == 0) {
        u64 v1 = self->mUnk08;
        u64 v2 = At<u64>((void*)v1, 0x8);
        u64 v3 = At<u64>((void*)v1, 0x10);
        u64 v4 = At<u64>((void*)v1, 0x18);
        At<u64>(loc18, 0x0) = v2;
        At<u64>(loc18, 0x8) = v3;
        At<u64>(loc18, 0x10) = v4;
        if (!(v3 == 0)) {
            for (;;) {
                u32 t0 = __atomic_load_n((u32*)((u8*)v3 + 0x8), __ATOMIC_ACQUIRE);
                u32 t1 = (u32)(t0 + 0x1u);
                u32 t2 = t0;
                u32 t3 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v3 + 0x8), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t3 != 0) {
                    continue;
                } else {
                    break;
                }
            }
        }
    } else {
        new ((loc0 + 0x0)) Result(Fn_71004BA2A0(a1, G_71013A4F35));
        u64 v5 = self->mUnk08;
        u64 v6 = At<u64>(loc0, 0x10);
        u64 v7 = At<u64>(loc0, 0x0);
        u64 v8 = At<u64>(loc0, 0x8);
        At<u64>(loc18, 0x10) = v6;
        At<u64>(loc18, 0x0) = v7;
        At<u64>(loc18, 0x8) = v8;
        if (v8 != 0) {
            for (;;) {
                u32 t4 = __atomic_load_n((u32*)((u8*)v8 + 0x8), __ATOMIC_ACQUIRE);
                u32 t5 = (u32)(t4 + 0x1u);
                u32 t6 = t4;
                u32 t7 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v8 + 0x8), &t6, t5, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t7 != 0) {
                    continue;
                } else {
                    break;
                }
            }
        }
        Fn_AppendString4BA644((loc18 + 0x0), (u8*)v5 + 0x8);
        u64 v9 = At<u64>(loc0, 0x8);
        if (v9 != 0) {
            u32 m12;
            for (;;) {
                u32 t8 = __atomic_load_n((u32*)((u8*)v9 + 0x8), __ATOMIC_ACQUIRE);
                u32 t9 = (u32)(t8 - 0x1u);
                u32 t10 = t8;
                u32 t11 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v9 + 0x8), &t10, t9, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t11 != 0) {
                    continue;
                } else {
                    m12 = (u32)(t8 != 0x1u);
                    break;
                }
            }
            if (!(m12 != 0)) {
                u64 v10 = At<u64>(loc0, 0x8);
                Fn_Free(v10);
            }
        }
    }
    u64 r3 = Fn_71004BA284();
    u64 v11 = self->mUnk08;
    u32 v12 = (u32)At<u8>((void*)v11, 0x20);
    u64 r4 = Fn_710075CA94(r3, (loc18 + 0x0), (u64)v12);
    u64 v13 = At<u64>(loc18, 0x8);
    u64 m24;
    if (v13 != 0) {
        u32 m21;
        for (;;) {
            u32 t12 = __atomic_load_n((u32*)((u8*)v13 + 0x8), __ATOMIC_ACQUIRE);
            u32 t13 = (u32)(t12 - 0x1u);
            u32 t14 = t12;
            u32 t15 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v13 + 0x8), &t14, t13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t15 != 0) {
                continue;
            } else {
                m21 = (u32)(t12 != 0x1u);
                break;
            }
        }
        u64 m22;
        if (m21 != 0) {
            m22 = r4;
        } else {
            u64 v14 = At<u64>(loc18, 0x8);
            u64 r5 = Fn_Free(v14);
            m22 = r5;
        }
        m24 = m22;
    } else {
        m24 = r4;
    }
    return m24;
}
