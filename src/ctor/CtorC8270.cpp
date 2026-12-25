// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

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

u64 Fn_7100019F00(void*) __asm__("Fn_7100019F00");
Result Fn_71000C83D0(void*, void*) __asm__("Fn_71000C83D0");
void Fn_AssetRef_C1ERKS_(void*, void*) __asm__("_ZN8AssetRefC1ERKS_");
u64 Fn_AssetRef_Get(void*) __asm__("_ZN8AssetRef3GetEv");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct ObjC8270 {
    u8 mData[1];
};

void Fn_71000C8270(ObjC8270* self, u8* a1, u64 a2, u64 a3) __asm__("Fn_71000C8270");

// 0x71000C8270
void Fn_71000C8270(ObjC8270* self, u8* a1, u64 a2, u64 a3) {
    alignas(8) u8 loc18[0xC8];
    alignas(8) u8 loc8[0x10];
    At<u32>(loc18, 0x28) = (u32)a2;
    At<u16>(loc18, 0x2E) = 0xFF00;
    At<u32>(loc18, 0x30) = 0xBF800000;
    At<u16>(loc18, 0x35) = 0x0;
    At<u8>(loc18, 0x37) = 0x0;
    At<u8>(loc18, 0x3C) = 0x0;
    At<u64>(loc18, 0x40) = 0x3F8000003F800000;
    At<u64>(loc18, 0x48) = 0x0;
    At<u64>(loc18, 0x50) = 0x3F80000000000000;
    At<u64>(loc18, 0x58) = 0xBF800000;
    At<u64>(loc18, 0x60) = 0xBF8000003F800000;
    At<u64>(loc18, 0x68) = 0xBF80000000000000;
    At<u64>(loc18, 0x70) = 0xBF800000BF800000;
    At<u64>(loc18, 0xA8) = 0x3F8000003F800000;
    At<u64>(loc18, 0xB0) = 0x3F8000003F800000;
    u64 v0 = At<u64>(a1, 0x0);
    u64 v1 = At<u64>(a1, 0x8);
    At<u64>(loc18, 0xC0) = 0x0;
    At<u64>(loc18, 0xB8) = 0x0;
    At<u8>(loc18, 0x34) = 0x3;
    At<u16>(loc18, 0x2C) = 0x107;
    At<u64>(loc18, 0x20) = v1;
    At<u64>(loc18, 0x18) = v0;
    Fn_memcpy((loc18 + 0x78), a3, 0x30);
    Fn_AssetRef_C1ERKS_((loc18 + 0x0), self);
    u64 r2 = Fn_AssetRef_Get((loc18 + 0x0));
    u64 v2 = At<u64>((void*)r2, 0x8);
    At<u64>(loc18, 0x10) = v2;
    new ((loc8 + 0x0)) Result(Fn_71000C83D0((loc18 + 0x0), (loc18 + 0x18)));
    u64 v3 = At<u64>(loc8, 0x8);
    u32 m1;
    for (;;) {
        u32 t0 = __atomic_load_n((u32*)((u8*)v3 + 0x8), __ATOMIC_ACQUIRE);
        u32 t1 = (u32)(t0 - 0x1u);
        u32 t2 = t0;
        u32 t3 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v3 + 0x8), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t3 != 0) {
            continue;
        } else {
            m1 = t1;
            break;
        }
    }
    if (!((s32)m1 > (s32)0x0u)) {
        u64 v4 = At<u64>(loc8, 0x8);
        u64 v5 = At<u64>((void*)v4, 0x0);
        u64 v6 = At<u64>((void*)v5, 0x8);
        ((void (*)(u64))v6)(v4);
    }
    Fn_7100019F00((loc18 + 0x0));
    u64 v7 = At<u64>(loc18, 0xC0);
    if (v7 != 0) {
        HeapFreeSel((void*)v7);  // inline HeapFreeSel
    }
}
