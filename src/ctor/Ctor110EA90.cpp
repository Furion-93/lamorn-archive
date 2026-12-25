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

extern u8 G_710110EC60[] __asm__("g_710110EC60");
extern u8 G_710110F00C[] __asm__("g_710110F00C");
extern u8 G_710110F0C8[] __asm__("g_710110F0C8");
Result Fn_AddListCallback(u64, u64, u64, void*) __asm__("_Z15AddListCallbackP17CallbackListOwneriiRK8CallbackIFvvEE") NOCAPTURE;

struct Obj110EA90 {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
};

u64 Init110EA90(Obj110EA90* self, u64 a1, u64 a2, u64 a3, u32 a4);

// 0x710110EA90
u64 Init110EA90(Obj110EA90* self, u64 a1, u64 a2, u64 a3, u32 a4) {
    alignas(8) u8 loc8[0x48];
    if ((u32)((u32)a4 & 0xFFu) == 0) {
        At<void*>(loc8, 0x0) = self;
        At<void*>(loc8, 0x8) = G_710110EC60;
        At<u64>(loc8, 0x10) = 0x0;
        At<u64>(loc8, 0x18) = 0x0;
        new ((loc8 + 0x20)) Result(Fn_AddListCallback(a3, 0x0, 0x0, (loc8 + 0x0)));
        u64 v0 = At<u64>(loc8, 0x20);
        At<u64>(loc8, 0x20) = 0x0;
        u64 v1 = self->mUnk18;
        if ((u8*)v1 != (u8*)v0) {
            self->mUnk18 = v0;
            if (!(v1 == 0)) {
                u64 v2 = At<u64>((void*)v1, 0x0);
                u64 v3 = At<u64>((void*)v2, 0x8);
                ((void (*)(u64))v3)(v1);
                u64 v4 = At<u64>(loc8, 0x20);
                if (!(v4 == 0)) {
                    At<u64>(loc8, 0x20) = 0x0;
                    u64 v5 = At<u64>((void*)v4, 0x0);
                    u64 v6 = At<u64>((void*)v5, 0x8);
                    ((void (*)(u64))v6)(v4);
                }
            }
        }
        At<void*>(loc8, 0x0) = self;
        At<void*>(loc8, 0x8) = G_710110F00C;
        At<u64>(loc8, 0x10) = 0x0;
        At<u64>(loc8, 0x18) = 0x0;
        new ((loc8 + 0x20)) Result(Fn_AddListCallback(a3, 0x0, 0x1, (loc8 + 0x0)));
        u64 v7 = At<u64>(loc8, 0x20);
        At<u64>(loc8, 0x20) = 0x0;
        u64 v8 = self->mUnk20;
        if ((u8*)v8 != (u8*)v7) {
            self->mUnk20 = v7;
            if (!(v8 == 0)) {
                u64 v9 = At<u64>((void*)v8, 0x0);
                u64 v10 = At<u64>((void*)v9, 0x8);
                ((void (*)(u64))v10)(v8);
                u64 v11 = At<u64>(loc8, 0x20);
                if (!(v11 == 0)) {
                    At<u64>(loc8, 0x20) = 0x0;
                    u64 v12 = At<u64>((void*)v11, 0x0);
                    u64 v13 = At<u64>((void*)v12, 0x8);
                    ((void (*)(u64))v13)(v11);
                }
            }
        }
        At<void*>(loc8, 0x0) = self;
        At<void*>(loc8, 0x8) = G_710110F0C8;
        At<u64>(loc8, 0x10) = 0x0;
        At<u64>(loc8, 0x18) = 0x0;
        new ((loc8 + 0x20)) Result(Fn_AddListCallback(a3, 0x0, 0x2, (loc8 + 0x0)));
        u64 v14 = At<u64>(loc8, 0x20);
        At<u64>(loc8, 0x20) = 0x0;
        u64 v15 = self->mUnk28;
        u64 m16;
        if ((u8*)v15 == (u8*)v14) {
            m16 = v15;
        } else {
            self->mUnk28 = v14;
            u64 m14;
            if (v15 == 0) {
                m14 = v15;
            } else {
                u64 v16 = At<u64>((void*)v15, 0x0);
                u64 v17 = At<u64>((void*)v16, 0x8);
                ((void (*)(u64))v17)(v15);
                u64 v18 = At<u64>(loc8, 0x20);
                u64 m12;
                if (v18 == 0) {
                    m12 = v18;
                } else {
                    At<u64>(loc8, 0x20) = 0x0;
                    u64 v19 = At<u64>((void*)v18, 0x0);
                    u64 v20 = At<u64>((void*)v19, 0x8);
                    u64 r8 = ((u64 (*)(u64))v20)(v18);
                    m12 = r8;
                }
                m14 = m12;
            }
            m16 = m14;
        }
        return m16;
    } else {
        u64 v21 = self->mUnk18;
        if (v21 != 0) {
            self->mUnk18 = 0x0;
            u64 v22 = At<u64>((void*)v21, 0x0);
            u64 v23 = At<u64>((void*)v22, 0x8);
            ((void (*)(u64))v23)(v21);
        }
        u64 v24 = self->mUnk20;
        if (v24 != 0) {
            self->mUnk20 = 0x0;
            u64 v25 = At<u64>((void*)v24, 0x0);
            u64 v26 = At<u64>((void*)v25, 0x8);
            ((void (*)(u64))v26)(v24);
        }
        u64 v27 = self->mUnk28;
        if (v27 != 0) {
            self->mUnk28 = 0x0;
            u64 v28 = At<u64>((void*)v27, 0x0);
            u64 v29 = At<u64>((void*)v28, 0x8);
            return ((u64 (*)(u64, u64))v29)(v27, v29);
        } else {
            return v27;
        }
    }
}
