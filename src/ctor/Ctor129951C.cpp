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

extern u8 G_710129963C[] __asm__("g_710129963C");
extern u8 G_7101299690[] __asm__("g_7101299690");
u32 Fn_7100321464(void*, void*, u64, u64) __asm__("Fn_7100321464");
u64 Fn_710033F0D8(void*, u64) __asm__("Fn_710033F0D8");
Result Fn_CallbackOwner6AA7A8_AddCallback(u64, void*) __asm__("_ZN19CallbackOwner6AA7A811AddCallbackERK14InlineCallback") NOCAPTURE;
Result Fn_CallbackOwner6FDBE0_AddCallback(u64, void*) __asm__("_ZN19CallbackOwner6FDBE011AddCallbackERK14InlineCallback") NOCAPTURE;
u64 Fn_CastEntity5C2F14(u64) __asm__("_Z16CastEntity5C2F14P10EntityBase");

struct Obj129951C {
    u8 mPad0[0x38];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u32 mUnk48;  // 0x48
};

u64 Init129951C(Obj129951C* self, u8* a1);

// 0x710129951C
u64 Init129951C(Obj129951C* self, u8* a1) {
    alignas(16) u8 frame[0x50];
    u32 r0 = Fn_7100321464(self, (u8*)a1 + 0x38, 0xE47716CE, 0x3F069BE4);
    self->mUnk48 = r0;
    u64 r1 = Fn_710033F0D8((u8*)a1 + 0x38, (u64)r0);
    u64 r2 = Fn_CastEntity5C2F14(r1);
    u64 m12;
    if (r2 == 0) {
        m12 = r2;
    } else {
        At<void*>(frame, 0x28) = self;
        At<void*>(frame, 0x30) = G_710129963C;
        At<u64>(frame, 0x38) = 0x0;
        At<u64>(frame, 0x40) = 0x0;
        new ((frame + 0x48)) Result(Fn_CallbackOwner6AA7A8_AddCallback(r2, (frame + 0x28)));
        u64 v0 = At<u64>(frame, 0x48);
        At<u64>(frame, 0x48) = 0x0;
        u64 v1 = self->mUnk38;
        if ((u8*)v1 != (u8*)v0) {
            self->mUnk38 = v0;
            if (!(v1 == 0)) {
                u64 v2 = At<u64>((void*)v1, 0x0);
                u64 v3 = At<u64>((void*)v2, 0x8);
                ((void (*)(u64))v3)(v1);
                u64 v4 = At<u64>(frame, 0x48);
                if (!(v4 == 0)) {
                    At<u64>(frame, 0x48) = 0x0;
                    u64 v5 = At<u64>((void*)v4, 0x0);
                    u64 v6 = At<u64>((void*)v5, 0x8);
                    ((void (*)(u64))v6)(v4);
                }
            }
        }
        At<void*>(frame, 0x8) = self;
        At<void*>(frame, 0x10) = G_7101299690;
        At<u64>(frame, 0x18) = 0x0;
        At<u64>(frame, 0x20) = 0x0;
        new ((frame + 0x48)) Result(Fn_CallbackOwner6FDBE0_AddCallback(r2, (frame + 0x8)));
        u64 v7 = At<u64>(frame, 0x48);
        At<u64>(frame, 0x48) = 0x0;
        u64 v8 = self->mUnk40;
        u64 m10;
        if ((u8*)v8 != (u8*)v7) {
            self->mUnk40 = v7;
            u64 m8;
            if (v8 == 0) {
                m8 = v8;
            } else {
                u64 v9 = At<u64>((void*)v8, 0x0);
                u64 v10 = At<u64>((void*)v9, 0x8);
                ((void (*)(u64))v10)(v8);
                u64 v11 = At<u64>(frame, 0x48);
                u64 m6;
                if (v11 == 0) {
                    m6 = v11;
                } else {
                    At<u64>(frame, 0x48) = 0x0;
                    u64 v12 = At<u64>((void*)v11, 0x0);
                    u64 v13 = At<u64>((void*)v12, 0x8);
                    u64 r8 = ((u64 (*)(u64))v13)(v11);
                    m6 = r8;
                }
                m8 = m6;
            }
            m10 = m8;
        } else {
            m10 = v8;
        }
        m12 = m10;
    }
    return m12;
}
