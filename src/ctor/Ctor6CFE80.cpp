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

extern u8 G_7100BEB374[] __asm__("g_7100BEB374");
extern u8 G_7100F4B3FC[] __asm__("g_7100F4B3FC");
Result Fn_71006CFF70(void*, void*) __asm__("Fn_71006CFF70") NOCAPTURE;
Result Fn_CallbackOwner5943D0_AddCallback(u64, void*) __asm__("_ZN19CallbackOwner5943D011AddCallbackERK14InlineCallback") NOCAPTURE;

struct Obj6CFE80 {
    u8 mPad0[0x80];
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
};

u64 Init6CFE80(Obj6CFE80* self, u8* a1);

// 0x71006CFE80
u64 Init6CFE80(Obj6CFE80* self, u8* a1) {
    alignas(8) u8 loc8[0x28];
    u64 v0 = self->mUnk80;
    u64 v1 = self->mUnk88;
    u64 m11;
    if ((v0 != 0x0ull) ? v1 != 0x0ull : 0) {
        m11 = (u64)(u64)self;
    } else {
        At<void*>(loc8, 0x0) = self;
        At<void*>(loc8, 0x8) = G_7100F4B3FC;
        u64 t0 = (u64)(a1) + 0x6F0268ull;
        u64 v2 = At<u64>((void*)t0, 0x0);
        At<u64>(loc8, 0x10) = 0x0;
        At<u64>(loc8, 0x18) = 0x0;
        new ((loc8 + 0x20)) Result(Fn_71006CFF70((u8*)v2 + 0x28, (loc8 + 0x0)));
        u64 v3 = At<u64>(loc8, 0x20);
        u64 v4 = self->mUnk80;
        if ((u8*)v4 != (u8*)v3) {
            self->mUnk80 = v3;
            if (!(v4 == 0)) {
                u64 v5 = At<u64>((void*)v4, 0x0);
                u64 v6 = At<u64>((void*)v5, 0x8);
                ((void (*)(u64))v6)(v4);
            }
        }
        u64 v7 = At<u64>((void*)v2, 0x20);
        u64 m10;
        if (v7 == 0) {
            m10 = v7;
        } else {
            At<void*>(loc8, 0x0) = self;
            At<void*>(loc8, 0x8) = G_7100BEB374;
            At<u64>(loc8, 0x10) = 0x0;
            At<u64>(loc8, 0x18) = 0x0;
            new ((loc8 + 0x20)) Result(Fn_CallbackOwner5943D0_AddCallback(v7, (loc8 + 0x0)));
            u64 v8 = At<u64>(loc8, 0x20);
            At<u64>(loc8, 0x20) = 0x0;
            u64 v9 = self->mUnk88;
            u64 m9;
            if ((u8*)v9 != (u8*)v8) {
                self->mUnk88 = v8;
                u64 m8;
                if (v9 == 0) {
                    m8 = v9;
                } else {
                    u64 v10 = At<u64>((void*)v9, 0x0);
                    u64 v11 = At<u64>((void*)v10, 0x8);
                    ((void (*)(u64))v11)(v9);
                    u64 v12 = At<u64>(loc8, 0x20);
                    u64 m6;
                    if (v12 == 0) {
                        m6 = v12;
                    } else {
                        At<u64>(loc8, 0x20) = 0x0;
                        u64 v13 = At<u64>((void*)v12, 0x0);
                        u64 v14 = At<u64>((void*)v13, 0x8);
                        u64 r4 = ((u64 (*)(u64))v14)(v12);
                        m6 = r4;
                    }
                    m8 = m6;
                }
                m9 = m8;
            } else {
                m9 = v9;
            }
            m10 = m9;
        }
        m11 = m10;
    }
    return m11;
}
