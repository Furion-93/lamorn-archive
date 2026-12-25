// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "util/HeapOwner.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100019F00(void*, u64) __asm__("Fn_7100019F00") NOCAPTURE;
void Fn_710040E874(void*, u64, void*) __asm__("Fn_710040E874") NOCAPTURE;
void Fn_710049BFE8(u64, void*, void*, u64) __asm__("Fn_710049BFE8") NOCAPTURE;
void Fn_7100599470(u64, void*) __asm__("Fn_7100599470") NOCAPTURE;
void Fn_AssetRef_C1ERKS_(void*, void*) __asm__("_ZN8AssetRefC1ERKS_") NOCAPTURE;
u64 Fn_AssetRef_Get(void*) __asm__("_ZN8AssetRef3GetEv") NOCAPTURE;

struct Obj59936C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xF0];
    u64 mUnk118;  // 0x118
};

void Fn_710059936C(Obj59936C* self) __asm__("Fn_710059936C");

// 0x710059936C
void Fn_710059936C(Obj59936C* self) {
    alignas(8) u8 loc8[0x48];
    u64 v0 = self->mUnk118;
    if (!(v0 == 0)) {
        Fn_AssetRef_C1ERKS_((loc8 + 0x10), (u8*)self + 0x100);
        u64 r1 = Fn_AssetRef_Get((loc8 + 0x10));
        u64 v1 = At<u64>((void*)r1, 0x8);
        At<u64>(loc8, 0x20) = v1;
        u64 v2 = At<u64>((void*)v1, 0x20);
        u64 v3 = (u64)(s32)At<u32>((void*)v2, 0x58);
        u64 v4 = At<u64>((void*)v2, 0x60);
        At<u64>(loc8, 0x0) = 0x0;
        At<u64>(loc8, 0x8) = 0x0;
        At<u64>(loc8, 0x28) = v4;
        At<u64>(loc8, 0x30) = v3;
        if (!((u32)v3 == 0)) {
            u64 v5 = self->mUnk20;
            u64 v6 = At<u64>((void*)v5, 0x90);
            u64 t0 = (u64)(v6 + 0x1B38ull);
            At<u64>(loc8, 0x38) = 0x0;
            At<u64>(loc8, 0x40) = 0xBF800000;
            Fn_710040E874((loc8 + 0x0), v3, (loc8 + 0x38));
            u64 v7 = At<u64>(loc8, 0x8);
            u64 v8 = (u64)(s32)At<u32>(loc8, 0x0);
            At<u64>(loc8, 0x38) = v7;
            At<u64>(loc8, 0x40) = v8;
            Fn_710049BFE8(t0, (loc8 + 0x28), (loc8 + 0x38), 0x0);
        }
        u64 v9 = self->mUnk118;
        Fn_7100599470(v9, (loc8 + 0x0));
        u64 v10 = At<u64>(loc8, 0x8);
        u64 m5;
        if (v10 != 0) {
            u64 t5 = (u64)HeapOwner((void*)v10);  // cold
            u64 m3;  // cold
            if (t5 == 0) {  // cold
                m3 = v10;
            } else {  // cold
                u64 v15 = At<u64>((void*)t5, 0x0);
                u64 v16 = At<u64>((void*)v15, 0x30);
                Pair2 p5 = ((Pair2 (*)(u64, u64))v16)(t5, v10);
                u64 y5 = p5.y;
                m3 = y5;
            }
            m5 = m3;  // cold
        } else {
            m5 = v10;
        }
        Fn_7100019F00((loc8 + 0x10), m5);
    }
}
