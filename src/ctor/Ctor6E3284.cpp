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

extern u8 G_7100495CAC[] __asm__("g_7100495CAC");
u64 Fn_71006E33C8(void*, void*, u64) __asm__("Fn_71006E33C8");
Result Fn_CallbackOwner6167C8_AddCallback(u64, void*) __asm__("_ZN19CallbackOwner6167C811AddCallbackERK14InlineCallback") NOCAPTURE;
Result Fn_CallbackOwner616894_AddCallback(u64, void*) __asm__("_ZN19CallbackOwner61689411AddCallbackERK14InlineCallback") NOCAPTURE;

struct Obj6E3284 {
    u8 mPad0[0x160];
    u64 mUnk160;  // 0x160
    u64 mUnk168;  // 0x168
};

u64 Fn_71006E3284(Obj6E3284* self, u8* a1) __asm__("Fn_71006E3284");

// 0x71006E3284
u64 Fn_71006E3284(Obj6E3284* self, u8* a1) {
    alignas(16) u8 frame[0x50];
    u64 r0 = Fn_71006E33C8(self, (u8*)a1 + 0x38, 0xB76DC415);
    if (r0 == 0) {
        u64 v0 = self->mUnk160;
        if (v0 != 0) {
            self->mUnk160 = 0x0;
            u64 v1 = At<u64>((void*)v0, 0x0);
            u64 v2 = At<u64>((void*)v1, 0x8);
            ((void (*)(u64))v2)(v0);
        }
        u64 v3 = self->mUnk168;
        if (v3 == 0) {
            return v3;
        } else {
            self->mUnk168 = 0x0;
            u64 v4 = At<u64>((void*)v3, 0x0);
            u64 v5 = At<u64>((void*)v4, 0x8);
            return ((u64 (*)(u64, u64))v5)(v3, v5);
        }
    } else {
        At<void*>(frame, 0x0) = self;
        At<void*>(frame, 0x8) = G_7100495CAC;
        At<u64>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = 0x0;
        new ((frame + 0x38)) Result(Fn_CallbackOwner6167C8_AddCallback(r0, (frame + 0x0)));
        u64 v6 = At<u64>(frame, 0x38);
        At<u64>(frame, 0x38) = 0x0;
        u64 v7 = self->mUnk160;
        if ((u8*)v7 != (u8*)v6) {
            self->mUnk160 = v6;
            if (!(v7 == 0)) {
                u64 v8 = At<u64>((void*)v7, 0x0);
                u64 v9 = At<u64>((void*)v8, 0x8);
                ((void (*)(u64))v9)(v7);
                u64 v10 = At<u64>(frame, 0x38);
                if (!(v10 == 0)) {
                    At<u64>(frame, 0x38) = 0x0;
                    u64 v11 = At<u64>((void*)v10, 0x0);
                    u64 v12 = At<u64>((void*)v11, 0x8);
                    ((void (*)(u64))v12)(v10);
                }
            }
        }
        At<void*>(frame, 0x0) = self;
        At<void*>(frame, 0x8) = G_7100495CAC;
        At<u64>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = 0x0;
        new ((frame + 0x38)) Result(Fn_CallbackOwner616894_AddCallback(r0, (frame + 0x0)));
        u64 v13 = At<u64>(frame, 0x38);
        At<u64>(frame, 0x38) = 0x0;
        u64 v14 = self->mUnk168;
        u64 m21;
        if ((u8*)v14 != (u8*)v13) {
            self->mUnk168 = v13;
            u64 m20;
            if (v14 == 0) {
                m20 = v14;
            } else {
                u64 v15 = At<u64>((void*)v14, 0x0);
                u64 v16 = At<u64>((void*)v15, 0x8);
                ((void (*)(u64))v16)(v14);
                u64 v17 = At<u64>(frame, 0x38);
                u64 m18;
                if (v17 == 0) {
                    m18 = v17;
                } else {
                    At<u64>(frame, 0x38) = 0x0;
                    u64 v18 = At<u64>((void*)v17, 0x0);
                    u64 v19 = At<u64>((void*)v18, 0x8);
                    u64 r8 = ((u64 (*)(u64))v19)(v17);
                    m18 = r8;
                }
                m20 = m18;
            }
            m21 = m20;
        } else {
            m21 = v14;
        }
        return m21;
    }
}
