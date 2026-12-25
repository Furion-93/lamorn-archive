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
void Fn_7100019F00(void*) __asm__("Fn_7100019F00");
u64 Fn_71009B6DF4() __asm__("Fn_71009B6DF4");
void Fn_71009B6E00(void*, void*) __asm__("Fn_71009B6E00");
void Fn_71009B6E30(void*) __asm__("Fn_71009B6E30");
void Fn_AssetRef_Lock(void*) __asm__("_ZN8AssetRef4LockEv");

struct Obj9B6D30 {
    u8 mData[1];
};

struct Ret9B6D30 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
};

Ret9B6D30 Fn_71009B6D30(Obj9B6D30* self, u64 a1, u8* a2) __asm__("Fn_71009B6D30");

// 0x71009B6D30
Ret9B6D30 Fn_71009B6D30(Obj9B6D30* self, u64 a1, u8* a2) {
    alignas(16) u8 loc30[0x10];
    alignas(16) u8 loc0[0x30];
    Ret9B6D30 ret;
    u64 t0 = (u64)((u64)(u64)self | (u64)a1);
    if (t0 == 0) {
        Fn_71009B6E30(&ret);  // cold
        ret.mUnk10 = 0x0;  // cold
        Fn_AssetRef_Lock(&ret);  // cold
        return ret;  // cold
    } else {
        u64 v0 = At<u64>(G_7101874E00, 0);
        u64 r2 = Fn_71009B6DF4();
        u64 v1 = At<u64>(a2, 0x0);
        u64 v2 = At<u64>(a2, 0x8);
        At<u32>(loc0, 0x0) = (u32)r2;
        At<void*>(loc0, 0x4) = self;
        At<u64>(loc0, 0xC) = a1;
        At<u64>(loc0, 0x28) = 0x0;
        At<u64>(loc0, 0x14) = v1;
        At<u64>(loc0, 0x1C) = v2;
        u64 v3 = At<u64>((void*)v0, 0x0);
        u64 v4 = At<u64>((void*)v3, 0x20);
        new ((loc30 + 0x0)) Result(((Result (*)(u64, void*))v4)(v0, (loc0 + 0x0)));
        Fn_71009B6E00(&ret, (loc30 + 0x0));
        Fn_7100019F00((loc30 + 0x0));
        return ret;
    }
}

