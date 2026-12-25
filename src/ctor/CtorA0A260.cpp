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

extern u8 G_710126E6C0[] __asm__("g_710126E6C0");
Result Fn_7100A0A324(void*, void*) __asm__("Fn_7100A0A324") NOCAPTURE;
void Fn_7100A0A3B0(void*, void*) __asm__("Fn_7100A0A3B0");

struct ObjA0A260 {
    u8 mPad0[0xAE8];
    u64 mUnkAE8;  // 0xAE8
    u8 mPadAF0[0x250];
    u64 mUnkD40;  // 0xD40
};

void InitA0A260(ObjA0A260* self, u8* a1);

// 0x7100A0A260
void InitA0A260(ObjA0A260* self, u8* a1) {
    alignas(8) u8 loc28[0x8];
    alignas(8) u8 loc8[0x20];
    Fn_7100A0A3B0((u8*)self + 0xD40, a1);
    u64 v0 = At<u64>(a1, 0x0);
    if (v0 == 0) {
        u64 v1 = self->mUnkAE8;
        if (v1 == 0) {
            return;
        } else {
            self->mUnkAE8 = 0x0;
            u64 v2 = At<u64>((void*)v1, 0x0);
            u64 v3 = At<u64>((void*)v2, 0x8);
            ((u64 (*)(u64, u64))v3)(v1, v3);
            return;
        }
    } else {
        u64 v4 = self->mUnkD40;
        At<void*>(loc8, 0x0) = self;
        At<void*>(loc8, 0x8) = G_710126E6C0;
        At<u64>(loc8, 0x10) = 0x0;
        At<u64>(loc8, 0x18) = 0x0;
        new ((loc28 + 0x0)) Result(Fn_7100A0A324((u8*)v4 + 0x188, (loc8 + 0x0)));
        u64 v5 = At<u64>(loc28, 0x0);
        At<u64>(loc28, 0x0) = 0x0;
        u64 v6 = self->mUnkAE8;
        if (v6 != v5) {
            self->mUnkAE8 = v5;
            if (!(v6 == 0)) {
                u64 v7 = At<u64>((void*)v6, 0x0);
                u64 v8 = At<u64>((void*)v7, 0x8);
                ((void (*)(u64))v8)(v6);
                u64 v9 = At<u64>(loc28, 0x0);
                if (!(v9 == 0)) {
                    At<u64>(loc28, 0x0) = 0x0;
                    u64 v10 = At<u64>((void*)v9, 0x0);
                    u64 v11 = At<u64>((void*)v10, 0x8);
                    ((u64 (*)(u64))v11)(v9);
                }
            }
        }
        return;
    }
}
