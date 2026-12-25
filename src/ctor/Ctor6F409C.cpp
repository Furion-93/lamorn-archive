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

extern u8 G_71007A4E44[] __asm__("g_71007A4E44");
extern u8 G_710092EFB4[] __asm__("g_710092EFB4");
extern u8 G_710093E280[] __asm__("g_710093E280");
extern u8 G_7100959C54[] __asm__("g_7100959C54");
extern u8 G_7100CF2084[] __asm__("g_7100CF2084");
extern u8 G_71012A3234[] __asm__("g_71012A3234");
u64 Fn_71006F3DF8(void*, void*, u64) __asm__("Fn_71006F3DF8");
Result Fn_71006FDB08(u64, void*) __asm__("Fn_71006FDB08") NOCAPTURE;
Result Fn_CallbackOwner6AA7A8_AddCallback(u64, void*) __asm__("_ZN19CallbackOwner6AA7A811AddCallbackERK14InlineCallback") NOCAPTURE;
Result Fn_CallbackOwner6FDBE0_AddCallback(u64, void*) __asm__("_ZN19CallbackOwner6FDBE011AddCallbackERK14InlineCallback") NOCAPTURE;

struct Obj6F409C {
    u8 mPad0[0x98];
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
};

u64 Fn_71006F409C(Obj6F409C* self, u8* a1) __asm__("Fn_71006F409C");

// 0x71006F409C
u64 Fn_71006F409C(Obj6F409C* self, u8* a1) {
    alignas(16) u8 frame[0xF0];
    u64 r0 = Fn_71006F3DF8(self, (u8*)a1 + 0x38, 0x113D7C3B);
    void* m25;
    if (r0 == 0) {
        m25 = self;
    } else {
        At<void*>(frame, 0xA0) = self;
        At<void*>(frame, 0xA8) = G_71007A4E44;
        At<u64>(frame, 0xB0) = 0x0;
        At<u64>(frame, 0xB8) = 0x0;
        new ((frame + 0xD8)) Result(Fn_71006FDB08(r0, (frame + 0xA0)));
        u64 v0 = At<u64>(frame, 0xD8);
        At<u64>(frame, 0xD8) = 0x0;
        u64 v1 = self->mUnk98;
        if ((u8*)v1 != (u8*)v0) {
            self->mUnk98 = v0;
            if (!(v1 == 0)) {
                u64 v2 = At<u64>((void*)v1, 0x0);
                u64 v3 = At<u64>((void*)v2, 0x8);
                ((void (*)(u64))v3)(v1);
                u64 v4 = At<u64>(frame, 0xD8);
                if (!(v4 == 0)) {
                    At<u64>(frame, 0xD8) = 0x0;
                    u64 v5 = At<u64>((void*)v4, 0x0);
                    u64 v6 = At<u64>((void*)v5, 0x8);
                    ((void (*)(u64))v6)(v4);
                }
            }
        }
        At<void*>(frame, 0x80) = self;
        At<void*>(frame, 0x88) = G_710092EFB4;
        At<u64>(frame, 0x90) = 0x0;
        At<u64>(frame, 0x98) = 0x0;
        new ((frame + 0xD8)) Result(Fn_CallbackOwner6AA7A8_AddCallback(r0, (frame + 0x80)));
        u64 v7 = At<u64>(frame, 0xD8);
        At<u64>(frame, 0xD8) = 0x0;
        u64 v8 = self->mUnkA0;
        if ((u8*)v8 != (u8*)v7) {
            self->mUnkA0 = v7;
            if (!(v8 == 0)) {
                u64 v9 = At<u64>((void*)v8, 0x0);
                u64 v10 = At<u64>((void*)v9, 0x8);
                ((void (*)(u64))v10)(v8);
                u64 v11 = At<u64>(frame, 0xD8);
                if (!(v11 == 0)) {
                    At<u64>(frame, 0xD8) = 0x0;
                    u64 v12 = At<u64>((void*)v11, 0x0);
                    u64 v13 = At<u64>((void*)v12, 0x8);
                    ((void (*)(u64))v13)(v11);
                }
            }
        }
        At<void*>(frame, 0x60) = self;
        At<void*>(frame, 0x68) = G_7100CF2084;
        At<u64>(frame, 0x70) = 0x0;
        At<u64>(frame, 0x78) = 0x0;
        new ((frame + 0xD8)) Result(Fn_CallbackOwner6FDBE0_AddCallback(r0, (frame + 0x60)));
        u64 v14 = At<u64>(frame, 0xD8);
        At<u64>(frame, 0xD8) = 0x0;
        u64 v15 = self->mUnkA8;
        if ((u8*)v15 != (u8*)v14) {
            self->mUnkA8 = v14;
            if (!(v15 == 0)) {
                u64 v16 = At<u64>((void*)v15, 0x0);
                u64 v17 = At<u64>((void*)v16, 0x8);
                ((void (*)(u64))v17)(v15);
                u64 v18 = At<u64>(frame, 0xD8);
                if (!(v18 == 0)) {
                    At<u64>(frame, 0xD8) = 0x0;
                    u64 v19 = At<u64>((void*)v18, 0x0);
                    u64 v20 = At<u64>((void*)v19, 0x8);
                    ((void (*)(u64))v20)(v18);
                }
            }
        }
        m25 = self;
    }
    u64 r10 = Fn_71006F3DF8(m25, (u8*)a1 + 0x38, 0x58B578BE);
    u64 m50;
    if (r10 == 0) {
        m50 = r10;
    } else {
        At<void*>(frame, 0x40) = m25;
        At<void*>(frame, 0x48) = G_71012A3234;
        At<u64>(frame, 0x50) = 0x0;
        At<u64>(frame, 0x58) = 0x0;
        new ((frame + 0xD8)) Result(Fn_71006FDB08(r10, (frame + 0x40)));
        u64 v21 = At<u64>(frame, 0xD8);
        At<u64>(frame, 0xD8) = 0x0;
        u64 v22 = At<u64>((void*)m25, 0xB0);
        if ((u8*)v22 != (u8*)v21) {
            At<u64>((void*)m25, 0xB0) = v21;
            if (!(v22 == 0)) {
                u64 v23 = At<u64>((void*)v22, 0x0);
                u64 v24 = At<u64>((void*)v23, 0x8);
                ((void (*)(u64))v24)(v22);
                u64 v25 = At<u64>(frame, 0xD8);
                if (!(v25 == 0)) {
                    At<u64>(frame, 0xD8) = 0x0;
                    u64 v26 = At<u64>((void*)v25, 0x0);
                    u64 v27 = At<u64>((void*)v26, 0x8);
                    ((void (*)(u64))v27)(v25);
                }
            }
        }
        At<void*>(frame, 0x20) = m25;
        At<void*>(frame, 0x28) = G_7100959C54;
        At<u64>(frame, 0x30) = 0x0;
        At<u64>(frame, 0x38) = 0x0;
        new ((frame + 0xD8)) Result(Fn_CallbackOwner6AA7A8_AddCallback(r10, (frame + 0x20)));
        u64 v28 = At<u64>(frame, 0xD8);
        At<u64>(frame, 0xD8) = 0x0;
        u64 v29 = At<u64>((void*)m25, 0xB8);
        if ((u8*)v29 != (u8*)v28) {
            At<u64>((void*)m25, 0xB8) = v28;
            if (!(v29 == 0)) {
                u64 v30 = At<u64>((void*)v29, 0x0);
                u64 v31 = At<u64>((void*)v30, 0x8);
                ((void (*)(u64))v31)(v29);
                u64 v32 = At<u64>(frame, 0xD8);
                if (!(v32 == 0)) {
                    At<u64>(frame, 0xD8) = 0x0;
                    u64 v33 = At<u64>((void*)v32, 0x0);
                    u64 v34 = At<u64>((void*)v33, 0x8);
                    ((void (*)(u64))v34)(v32);
                }
            }
        }
        At<void*>(frame, 0x0) = m25;
        At<void*>(frame, 0x8) = G_710093E280;
        At<u64>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = 0x0;
        new ((frame + 0xD8)) Result(Fn_CallbackOwner6FDBE0_AddCallback(r10, (frame + 0x0)));
        u64 v35 = At<u64>(frame, 0xD8);
        At<u64>(frame, 0xD8) = 0x0;
        u64 v36 = At<u64>((void*)m25, 0xC0);
        u64 m49;
        if ((u8*)v36 != (u8*)v35) {
            At<u64>((void*)m25, 0xC0) = v35;
            u64 m48;
            if (v36 == 0) {
                m48 = v36;
            } else {
                u64 v37 = At<u64>((void*)v36, 0x0);
                u64 v38 = At<u64>((void*)v37, 0x8);
                ((void (*)(u64))v38)(v36);
                u64 v39 = At<u64>(frame, 0xD8);
                u64 m46;
                if (v39 == 0) {
                    m46 = v39;
                } else {
                    At<u64>(frame, 0xD8) = 0x0;
                    u64 v40 = At<u64>((void*)v39, 0x0);
                    u64 v41 = At<u64>((void*)v40, 0x8);
                    u64 r19 = ((u64 (*)(u64))v41)(v39);
                    m46 = r19;
                }
                m48 = m46;
            }
            m49 = m48;
        } else {
            m49 = v36;
        }
        m50 = m49;
    }
    return m50;
}
