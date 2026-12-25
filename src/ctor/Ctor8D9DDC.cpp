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

void Fn_7100019F00(void*) __asm__("Fn_7100019F00");
void Fn_71008D9F48(void*, void*) __asm__("Fn_71008D9F48");
void Fn_71008D9F78(void*, void*) __asm__("Fn_71008D9F78");
void Fn_AssetRef_C1EOS_(void*, void*) __asm__("_ZN8AssetRefC1EOS_");

struct Obj8D9DDC {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x68];
    u64 mUnk70;  // 0x70
};

u32 Init8D9DDC(Obj8D9DDC* self, u8* a1);

// 0x71008D9DDC
u32 Init8D9DDC(Obj8D9DDC* self, u8* a1) {
    alignas(8) u8 loc8[0x48];
    u32 v0 = At<u32>(a1, 0x68);
    void* m8;
    u32 m9;
    if (v0 != 0x5445434Du) {
        m8 = self;
        m9 = 0x1;
    } else {
        u64 v1 = At<u64>(a1, 0x198);
        u64 v2 = At<u64>((void*)v1, 0x0);
        u64 v3 = At<u64>((void*)v2, 0x20);
        new ((loc8 + 0x0)) Result(((Result (*)(u64, void*))v3)(v1, (u8*)a1 + 0x68));
        Fn_71008D9F48((loc8 + 0x10), (loc8 + 0x0));
        At<u8>(loc8, 0x40) = 0x1;
        Fn_AssetRef_C1EOS_((loc8 + 0x28), (loc8 + 0x10));
        u64 v4 = At<u64>(loc8, 0x20);
        At<u64>(loc8, 0x20) = 0x0;
        At<u64>(loc8, 0x38) = v4;
        Fn_71008D9F78((u8*)self + 0x60, (loc8 + 0x28));
        u32 v5 = (u32)At<u8>(loc8, 0x40);
        if (!(v5 == 0)) {
            Fn_7100019F00((loc8 + 0x28));
        }
        Fn_7100019F00((loc8 + 0x10));
        Fn_7100019F00((loc8 + 0x0));
        u64 v6 = self->mUnk00;
        u64 v7 = self->mUnk70;
        u64 v8 = At<u64>((void*)v6, 0xC0);
        u64 r7 = ((u64 (*)(void*, u64))v8)(self, v7);
        m8 = self;
        m9 = (u32)r7;
    }
    u32 v9 = At<u32>(a1, 0xA0);
    u32 m18;
    if (v9 != 0x5445434Du) {
        m18 = m9;
    } else {
        u64 v10 = At<u64>(a1, 0x198);
        u64 v11 = At<u64>((void*)v10, 0x0);
        u64 v12 = At<u64>((void*)v11, 0x20);
        new ((loc8 + 0x0)) Result(((Result (*)(u64, void*))v12)(v10, (u8*)a1 + 0xA0));
        Fn_71008D9F48((loc8 + 0x10), (loc8 + 0x0));
        At<u8>(loc8, 0x40) = 0x1;
        Fn_AssetRef_C1EOS_((loc8 + 0x28), (loc8 + 0x10));
        u64 v13 = At<u64>(loc8, 0x20);
        At<u64>(loc8, 0x20) = 0x0;
        At<u64>(loc8, 0x38) = v13;
        Fn_71008D9F78((u8*)m8 + 0x80, (loc8 + 0x28));
        u32 v14 = (u32)At<u8>(loc8, 0x40);
        if (!(v14 == 0)) {
            Fn_7100019F00((loc8 + 0x28));
        }
        Fn_7100019F00((loc8 + 0x10));
        Fn_7100019F00((loc8 + 0x0));
        u64 v15 = At<u64>((void*)m8, 0x0);
        u64 v16 = At<u64>((void*)m8, 0x90);
        u64 v17 = At<u64>((void*)v15, 0xC0);
        u64 r15 = ((u64 (*)(void*, u64))v17)(m8, v16);
        u32 t0 = (u32)(m9 & (u32)r15);
        m18 = t0;
    }
    u32 t1 = (u32)(m18 & 0x1u);
    return t1;
}
