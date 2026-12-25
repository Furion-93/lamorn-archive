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

extern u8 G_7100215B00[] __asm__("g_7100215B00");
Result Fn_CallbackOwner4CC270_AddCallback(u64, void*) __asm__("_ZN19CallbackOwner4CC27011AddCallbackERK14InlineCallback") NOCAPTURE;

struct ObjC0B164 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x38];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x30];
    u64 mUnkC0;  // 0xC0
    u32 mUnkC8;  // 0xC8
};

void InitC0B164(ObjC0B164* self, u64 a1);

// 0x7100C0B164
void InitC0B164(ObjC0B164* self, u64 a1) {
    alignas(8) u8 loc28[0x8];
    alignas(8) u8 loc8[0x20];
    u64 v0 = self->mUnk48;
    if (!(v0 == 0)) {
        u32 v1 = (u32)self->mUnk1C;
        u32 t0 = (u32)(v1 & 0xF8u);
        u64 v2 = At<u64>((void*)v0, 0x0);
        u32 t1 = (u32)((t0 == 0xD8u) ? 1 : 0);
        u64 v3 = At<u64>((void*)v2, 0x10);
        ((void (*)(u64, void*, u64))v3)(v0, (u8*)self + 0x40, (u64)t1);
    }
    u64 v4 = self->mUnk88;
    if (!(v4 == 0)) {
        u32 v5 = (u32)self->mUnk1C;
        u32 t2 = (u32)(v5 & 0xF8u);
        u64 v6 = At<u64>((void*)v4, 0x0);
        u32 t3 = (u32)((t2 == 0xD8u) ? 1 : 0);
        u64 v7 = At<u64>((void*)v6, 0x10);
        ((void (*)(u64, void*, u64))v7)(v4, (u8*)self + 0x80, (u64)t3);
    }
    u32 v8 = (u32)self->mUnk1C;
    u32 t4 = (u32)(v8 & 0xF8u);
    u64 v9 = self->mUnkC0;
    if (t4 == 0xD8u) {
        if (!(v9 != 0)) {
            u32 v10 = self->mUnkC8;
            u64 t5 = (u64)((u64)v10 & 0x1FFFFull);
            u64 t6 = (u64)((Stride<16>*)(u64)a1 + t5);
            u64 t7 = (u64)((u8*)t6) + 0x570160ull;
            u64 v11 = At<u64>((void*)t7, 0x0);
            u64 v12 = At<u64>((void*)v11, 0x0);
            u64 v13 = At<u64>((void*)v12, 0x10);
            ((void (*)(u64))v13)(v11);
            At<void*>(loc8, 0x0) = self;
            At<void*>(loc8, 0x8) = G_7100215B00;
            At<u64>(loc8, 0x10) = 0x0;
            At<u64>(loc8, 0x18) = 0x0;
            new ((loc28 + 0x0)) Result(Fn_CallbackOwner4CC270_AddCallback(v11, (loc8 + 0x0)));
            u64 v14 = At<u64>(loc28, 0x0);
            u64 v15 = self->mUnkC0;
            if (!(v15 == v14)) {
                self->mUnkC0 = v14;
                if (!(v15 == 0)) {
                    u64 v16 = At<u64>((void*)v15, 0x0);
                    u64 v17 = At<u64>((void*)v16, 0x8);
                    ((u64 (*)(u64))v17)(v15);
                }
            }
        }
        return;
    } else {
        if (v9 != 0) {
            self->mUnkC0 = 0x0;
            u64 v18 = At<u64>((void*)v9, 0x0);
            u64 v19 = At<u64>((void*)v18, 0x8);
            ((u64 (*)(u64, u64))v19)(v9, v19);
            return;
        } else {
            return;
        }
    }
}
