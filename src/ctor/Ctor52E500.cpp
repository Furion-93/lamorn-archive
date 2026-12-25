// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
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

extern u8 G_7101874E00[] __asm__("g_7101874E00") __attribute__((aligned(8)));
u64 Fn_7100019F00(void*) __asm__("Fn_7100019F00");
u64 Fn_7100532FAC(void*) __asm__("Fn_7100532FAC");
void Fn_AssetRef_C1ERKS_(void*, void*) __asm__("_ZN8AssetRefC1ERKS_");
u64 Fn_AssetRef_Get(void*) __asm__("_ZN8AssetRef3GetEv");
void Fn_AssetRef_aSERKS_(void*, void*) __asm__("_ZN8AssetRefaSERKS_");

struct Obj52E500 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u8 mPad18[0x10];
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u8 mUnk38;  // 0x38
    u8 mPad39[0x7];
    u64 mUnk40;  // 0x40
    u8 mUnk48;  // 0x48
};

u64 Fn_710052E500(Obj52E500* self, u32 a1) __asm__("Fn_710052E500");

// 0x710052E500
u64 Fn_710052E500(Obj52E500* self, u32 a1) {
    alignas(8) u8 loc48[0x18];
    alignas(8) u8 loc38[0x10];
    alignas(8) u8 loc8[0x30];
    u64 v0 = self->mUnk28;
    u64 v1 = At<u64>((void*)v0, 0x30);
    u64 t0 = (u64)(v1 + ((u64)(u32)(u32)a1 << 4));
    u64 v2 = At<u64>((void*)t0, 0x0);
    u64 v3 = At<u64>((void*)t0, 0x8);
    u64 t1 = (u64)(v2 | v3);
    if (t1 == 0) {
        return Fn_7100532FAC((u8*)self + 0x30);  // cold
    } else {
        At<u64>(loc8, 0x4) = v2;
        At<u64>(loc8, 0xC) = v3;
        u64 v4 = self->mUnk08;
        u64 v5 = self->mUnk10;
        u64 v6 = At<u64>(G_7101874E00, 0);
        At<u32>(loc8, 0x0) = 0x52535443;
        At<u64>(loc8, 0x28) = 0x0;
        At<u64>(loc8, 0x14) = v4;
        At<u64>(loc8, 0x1C) = v5;
        u64 v7 = At<u64>((void*)v6, 0x0);
        u64 v8 = At<u64>((void*)v7, 0x20);
        new ((loc38 + 0x0)) Result(((Result (*)(u64, void*))v8)(v6, (loc8 + 0x0)));
        Fn_AssetRef_C1ERKS_((loc48 + 0x0), (loc38 + 0x0));
        u64 r3 = Fn_AssetRef_Get((loc48 + 0x0));
        u64 v9 = At<u64>((void*)r3, 0x8);
        At<u64>(loc48, 0x10) = v9;
        u32 v10 = (u32)self->mUnk48;
        u64 m2;
        if (v10 != 0) {
            Fn_AssetRef_aSERKS_((u8*)self + 0x30, (loc48 + 0x0));  // warm 1
            u64 v11 = At<u64>(loc48, 0x10);  // warm 1
            m2 = v11;  // warm 1
        } else {
            u64 v12 = At<u64>(loc48, 0x0);
            At<u64>(loc48, 0x0) = 0x0;
            self->mUnk30 = v12;
            u32 v13 = (u32)At<u8>(loc48, 0x8);
            At<u8>(loc48, 0x8) = 0x0;
            self->mUnk38 = (u8)v13;
            self->mUnk48 = 0x1;
            m2 = v9;
        }
        At<u64>(loc48, 0x10) = 0x0;
        self->mUnk40 = m2;
        Fn_7100019F00((loc48 + 0x0));
        u64 r6 = Fn_7100019F00((loc38 + 0x0));
        return r6;
    }
}

