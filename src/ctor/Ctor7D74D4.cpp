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

extern u8 G_71013CB16C[] __asm__("g_71013CB16C");
extern u8 G_71013D64BC[] __asm__("g_71013D64BC");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
void Fn_710033BB38(void*, u64) __asm__("Fn_710033BB38");
void Fn_7100379748(void*, void*) __asm__("Fn_7100379748");
void Fn_71007D7668(u64, void*, void*, void*, void*, void*, void*) __asm__("Fn_71007D7668");
Result Fn_71007D7710(void*) __asm__("Fn_71007D7710");
void Fn_DestroySharedPtrSmallArray(void*) __asm__("_Z26DestroySharedPtrSmallArrayP19SharedPtrSmallArray");
void Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_KeyRefSet541A50_Clear(void*) __asm__("_ZN15KeyRefSet541A505ClearEv");
Result Fn_TranslationMatrix(u64) __asm__("_Z17TranslationMatrixRK5Vec3f");

struct Obj7D74D4 {
    u8 mData[1];
};

u32 Init7D74D4(Obj7D74D4* self, u64 a1);

// 0x71007D74D4
u32 Init7D74D4(Obj7D74D4* self, u64 a1) {
    alignas(16) u8 loc40[0x270];
    alignas(16) u8 loc30[0x10];
    alignas(16) u8 loc0[0x30];
    At<u32>(loc40, 0x48) = 0x0;
    u64 t0 = (u64)(self) + 0x6F0268ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    At<u8>(loc40, 0x4C) = 0x0;
    At<u32>(loc40, 0x50) = 0x0;
    At<u64>(loc40, 0x258) = 0x0;
    At<u64>(loc40, 0x260) = 0x0;
    u64 v1 = At<u64>((void*)v0, 0x7B0);
    At<void*>(loc40, 0x268) = (loc40 + 0x54);
    At<u32>(loc40, 0x0) = 0x0;
    At<u8>(loc40, 0x4) = 0x0;
    At<u32>(loc40, 0x8) = 0x0;
    At<u64>(loc40, 0x38) = 0x0;
    At<u64>(loc40, 0x40) = 0x3F80000000000000;
    At<void*>(loc40, 0x30) = (loc40 + 0x10);
    At<u64>(loc40, 0x20) = 0x0;
    At<u64>(loc40, 0x28) = 0x0;
    Fn_KeyRefSet541A50_Clear((loc40 + 0x0));
    Fn_710033BB38((loc40 + 0x0), 0x1);
    new ((loc30 + 0x0)) Result(Fn_71007D7710((loc40 + 0x38)));
    u64 v2 = At<u64>(loc30, 0x0);
    u64 v3 = At<u64>(loc30, 0x8);
    u64 v4 = (u64)Got_7101822E08;
    At<u64>(loc0, 0x0) = v2;
    At<u64>(loc0, 0x8) = v3;
    At<u64>(loc30, 0x0) = 0x0;
    At<u64>(loc30, 0x8) = v4;
    for (;;) {
        u32 t1 = __atomic_load_n((u32*)((u8*)v4 + 0x8), __ATOMIC_ACQUIRE);
        u32 t2 = (u32)(t1 + 0x1u);
        u32 t3 = t1;
        u32 t4 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v4 + 0x8), &t3, t2, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t4 != 0) {
            continue;
        } else {
            break;
        }
    }
    Fn_7100379748((loc40 + 0x0), (loc0 + 0x0));
    u64 v5 = At<u64>(loc0, 0x8);
    u32 m3;
    for (;;) {
        u32 t5 = __atomic_load_n((u32*)((u8*)v5 + 0x8), __ATOMIC_ACQUIRE);
        u32 t6 = (u32)(t5 - 0x1u);
        u32 t7 = t5;
        u32 t8 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v5 + 0x8), &t7, t6, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t8 != 0) {
            continue;
        } else {
            m3 = t6;
            break;
        }
    }
    if ((s32)m3 <= (s32)0x0u) {
        u64 v6 = At<u64>(loc0, 0x8);
        u64 v7 = At<u64>((void*)v6, 0x0);
        u64 v8 = At<u64>((void*)v7, 0x8);
        ((void (*)(u64))v8)(v6);
    }
    u64 v9 = At<u64>(loc30, 0x8);
    u32 m7;
    for (;;) {
        u32 t9 = __atomic_load_n((u32*)((u8*)v9 + 0x8), __ATOMIC_ACQUIRE);
        u32 t10 = (u32)(t9 - 0x1u);
        u32 t11 = t9;
        u32 t12 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v9 + 0x8), &t11, t10, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t12 != 0) {
            continue;
        } else {
            m7 = t10;
            break;
        }
    }
    if ((s32)m7 <= (s32)0x0u) {
        u64 v10 = At<u64>(loc30, 0x8);
        u64 v11 = At<u64>((void*)v10, 0x0);
        u64 v12 = At<u64>((void*)v11, 0x8);
        ((void (*)(u64))v12)(v10);
    }
    new ((loc0 + 0x0)) Result(Fn_TranslationMatrix(a1));
    Fn_71007D7668(v1, self, G_71013D64BC, (loc40 + 0x0), (loc0 + 0x0), G_71013CB16C, (loc40 + 0x48));
    u32 v13 = At<u32>(loc40, 0x48);
    u32 t13 = (u32)((v13 != 0x0u) ? 1 : 0);
    Fn_DestroySharedPtrSmallArray((loc40 + 0x0));
    u64 v14 = At<u64>(loc40, 0x260);
    Fn_Free(v14);
    return t13;
}
