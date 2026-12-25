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

extern u8 G_7100205998[] __asm__("g_7100205998");
extern u8 G_7100790680[] __asm__("g_7100790680");
Result Fn_7100626C88(void*, void*) __asm__("Fn_7100626C88") NOCAPTURE;
Result Fn_710074EA38(void*, void*) __asm__("Fn_710074EA38") NOCAPTURE;

struct ObjD02A80 {
    u8 mPad0[0x38];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
};

u64 InitD02A80(ObjD02A80* self, u8* a1);

// 0x7100D02A80
u64 InitD02A80(ObjD02A80* self, u8* a1) {
    alignas(8) u8 loc8[0x28];
    u64 v0 = At<u64>(a1, 0x30);
    At<u64>(loc8, 0x10) = 0x0;
    At<void*>(loc8, 0x0) = self;
    At<void*>(loc8, 0x8) = G_7100205998;
    At<u64>(loc8, 0x18) = 0x0;
    new ((loc8 + 0x20)) Result(Fn_710074EA38((u8*)v0 + 0x48, (loc8 + 0x0)));
    u64 v1 = At<u64>(loc8, 0x20);
    At<u64>(loc8, 0x20) = 0x0;
    u64 v2 = self->mUnk38;
    if ((u8*)v2 != (u8*)v1) {
        self->mUnk38 = v1;
        if (!(v2 == 0)) {
            u64 v3 = At<u64>((void*)v2, 0x0);
            u64 v4 = At<u64>((void*)v3, 0x8);
            ((void (*)(u64))v4)(v2);
            u64 v5 = At<u64>(loc8, 0x20);
            if (!(v5 == 0)) {
                At<u64>(loc8, 0x20) = 0x0;
                u64 v6 = At<u64>((void*)v5, 0x0);
                u64 v7 = At<u64>((void*)v6, 0x8);
                ((void (*)(u64))v7)(v5);
            }
        }
    }
    u64 v8 = At<u64>(a1, 0x30);
    At<void*>(loc8, 0x0) = self;
    At<void*>(loc8, 0x8) = G_7100790680;
    At<u64>(loc8, 0x10) = 0x0;
    At<u64>(loc8, 0x18) = 0x0;
    new ((loc8 + 0x20)) Result(Fn_7100626C88((u8*)v8 + 0x90, (loc8 + 0x0)));
    u64 v9 = At<u64>(loc8, 0x20);
    At<u64>(loc8, 0x20) = 0x0;
    u64 v10 = self->mUnk40;
    u64 m15;
    if ((u8*)v10 != (u8*)v9) {
        self->mUnk40 = v9;  // cold
        u64 m14;  // cold
        if (v10 == 0) {  // cold
            m14 = v10;
        } else {  // cold
            u64 v11 = At<u64>((void*)v10, 0x0);
            u64 v12 = At<u64>((void*)v11, 0x8);
            ((void (*)(u64))v12)(v10);
            u64 v13 = At<u64>(loc8, 0x20);
            u64 m12;
            if (v13 == 0) {
                m12 = v13;
            } else {
                At<u64>(loc8, 0x20) = 0x0;
                u64 v14 = At<u64>((void*)v13, 0x0);
                u64 v15 = At<u64>((void*)v14, 0x8);
                u64 r5 = ((u64 (*)(u64))v15)(v13);
                m12 = r5;
            }
            m14 = m12;
        }
        m15 = m14;  // cold
    } else {
        m15 = v10;
    }
    return m15;
}
