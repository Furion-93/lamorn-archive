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

extern u8 G_7100A5A6B8[] __asm__("g_7100A5A6B8");
extern u8 G_7100CC87C4[] __asm__("g_7100CC87C4");
extern u8 G_7100CC8900[] __asm__("g_7100CC8900");
u32 Fn_7100321464(void*, void*, u64, u64) __asm__("Fn_7100321464");
Result Fn_71006FDB08(u64, void*) __asm__("Fn_71006FDB08") NOCAPTURE;
Result Fn_CallbackOwner6AA7A8_AddCallback(u64, void*) __asm__("_ZN19CallbackOwner6AA7A811AddCallbackERK14InlineCallback") NOCAPTURE;
Result Fn_CallbackOwner6FDBE0_AddCallback(u64, void*) __asm__("_ZN19CallbackOwner6FDBE011AddCallbackERK14InlineCallback") NOCAPTURE;
u64 Fn_CastEntity5C2F14(u64) __asm__("_Z16CastEntity5C2F14P10EntityBase");

struct Obj6FD874 {
    u8 mPad0[0x48];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x8];
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
};

u64 Fn_71006FD874(Obj6FD874* self, u8* a1) __asm__("Fn_71006FD874");

// 0x71006FD874
u64 Fn_71006FD874(Obj6FD874* self, u8* a1) {
    alignas(16) u8 frame[0x90];
    u32 r0 = Fn_7100321464(self, (u8*)a1 + 0x38, 0xF0C83521, 0x3F069BE4);
    u64 m6;
    if ((u32)(r0 + 0x1u) == 0) {
        m6 = 0x0;
    } else {
        u32 t0 = (u32)(r0 & 0x1FFFFu);
        u64 t1 = (u64)((u64)(u64)a1 + ((u64)(u32)t0 << 4));
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v0 = At<u64>((void*)t2, 0x0);
        u64 m3;
        if (v0 == 0) {
            m3 = 0x0;
        } else {
            u32 v1 = At<u32>((void*)v0, 0x18);
            u64 m1;
            if (v1 != r0) {
                m1 = 0x0;
            } else {
                u32 v2 = (u32)At<u8>((void*)v0, 0x1C);
                u32 t3 = (u32)(v2 & 0x6u);
                u64 m0;
                if (t3 != 0x2u) {
                    m0 = 0x0;
                } else {
                    m0 = v0;
                }
                m1 = m0;
            }
            m3 = m1;
        }
        m6 = m3;
    }
    u64 r1 = Fn_CastEntity5C2F14(m6);
    void* m32;
    if (r1 == 0) {
        m32 = self;
    } else {
        At<void*>(frame, 0x68) = self;
        At<void*>(frame, 0x70) = G_7100CC87C4;
        At<u64>(frame, 0x78) = 0x0;
        At<u64>(frame, 0x80) = 0x0;
        new ((frame + 0x88)) Result(Fn_71006FDB08(r1, (frame + 0x68)));
        u64 v3 = At<u64>(frame, 0x88);
        At<u64>(frame, 0x88) = 0x0;
        u64 v4 = self->mUnk48;
        if ((u8*)v4 != (u8*)v3) {
            self->mUnk48 = v3;
            if (!(v4 == 0)) {
                u64 v5 = At<u64>((void*)v4, 0x0);
                u64 v6 = At<u64>((void*)v5, 0x8);
                ((void (*)(u64))v6)(v4);
                u64 v7 = At<u64>(frame, 0x88);
                if (!(v7 == 0)) {
                    At<u64>(frame, 0x88) = 0x0;
                    u64 v8 = At<u64>((void*)v7, 0x0);
                    u64 v9 = At<u64>((void*)v8, 0x8);
                    ((void (*)(u64))v9)(v7);
                }
            }
        }
        At<void*>(frame, 0x48) = self;
        At<void*>(frame, 0x50) = G_7100A5A6B8;
        At<u64>(frame, 0x58) = 0x0;
        At<u64>(frame, 0x60) = 0x0;
        new ((frame + 0x88)) Result(Fn_CallbackOwner6AA7A8_AddCallback(r1, (frame + 0x48)));
        u64 v10 = At<u64>(frame, 0x88);
        At<u64>(frame, 0x88) = 0x0;
        u64 v11 = self->mUnk58;
        if ((u8*)v11 != (u8*)v10) {
            self->mUnk58 = v10;
            if (!(v11 == 0)) {
                u64 v12 = At<u64>((void*)v11, 0x0);
                u64 v13 = At<u64>((void*)v12, 0x8);
                ((void (*)(u64))v13)(v11);
                u64 v14 = At<u64>(frame, 0x88);
                if (!(v14 == 0)) {
                    At<u64>(frame, 0x88) = 0x0;
                    u64 v15 = At<u64>((void*)v14, 0x0);
                    u64 v16 = At<u64>((void*)v15, 0x8);
                    ((void (*)(u64))v16)(v14);
                }
            }
        }
        At<void*>(frame, 0x28) = self;
        At<void*>(frame, 0x30) = G_7100CC8900;
        At<u64>(frame, 0x38) = 0x0;
        At<u64>(frame, 0x40) = 0x0;
        new ((frame + 0x88)) Result(Fn_CallbackOwner6FDBE0_AddCallback(r1, (frame + 0x28)));
        u64 v17 = At<u64>(frame, 0x88);
        At<u64>(frame, 0x88) = 0x0;
        u64 v18 = self->mUnk60;
        if ((u8*)v18 != (u8*)v17) {
            self->mUnk60 = v17;
            if (!(v18 == 0)) {
                u64 v19 = At<u64>((void*)v18, 0x0);
                u64 v20 = At<u64>((void*)v19, 0x8);
                ((void (*)(u64))v20)(v18);
                u64 v21 = At<u64>(frame, 0x88);
                if (!(v21 == 0)) {
                    At<u64>(frame, 0x88) = 0x0;
                    u64 v22 = At<u64>((void*)v21, 0x0);
                    u64 v23 = At<u64>((void*)v22, 0x8);
                    ((void (*)(u64))v23)(v21);
                }
            }
        }
        m32 = self;
    }
    u32 r11 = Fn_7100321464(m32, (u8*)a1 + 0x38, 0x1F56EBEF, 0x3F069BE4);
    u64 m39;
    if ((u32)(r11 + 0x1u) == 0) {
        m39 = 0x0;
    } else {
        u32 t4 = (u32)(r11 & 0x1FFFFu);
        u64 t5 = (u64)((u64)(u64)a1 + ((u64)(u32)t4 << 4));
        u64 t6 = (u64)((u8*)t5) + 0x570160ull;
        u64 v24 = At<u64>((void*)t6, 0x0);
        u64 m36;
        if (v24 == 0) {
            m36 = 0x0;
        } else {
            u32 v25 = At<u32>((void*)v24, 0x18);
            u64 m34;
            if (v25 != r11) {
                m34 = 0x0;
            } else {
                u32 v26 = (u32)At<u8>((void*)v24, 0x1C);
                u32 t7 = (u32)(v26 & 0x6u);
                u64 m33;
                if (t7 != 0x2u) {
                    m33 = 0x0;
                } else {
                    m33 = v24;
                }
                m34 = m33;
            }
            m36 = m34;
        }
        m39 = m36;
    }
    u64 r12 = Fn_CastEntity5C2F14(m39);
    u64 m48;
    if (r12 == 0) {
        m48 = r12;
    } else {
        At<void*>(frame, 0x8) = m32;
        At<void*>(frame, 0x10) = G_7100CC87C4;
        At<u64>(frame, 0x18) = 0x0;
        At<u64>(frame, 0x20) = 0x0;
        new ((frame + 0x88)) Result(Fn_71006FDB08(r12, (frame + 0x8)));
        u64 v27 = At<u64>(frame, 0x88);
        At<u64>(frame, 0x88) = 0x0;
        u64 v28 = At<u64>((void*)m32, 0x50);
        u64 m47;
        if ((u8*)v28 != (u8*)v27) {
            At<u64>((void*)m32, 0x50) = v27;
            u64 m46;
            if (v28 == 0) {
                m46 = v28;
            } else {
                u64 v29 = At<u64>((void*)v28, 0x0);
                u64 v30 = At<u64>((void*)v29, 0x8);
                ((void (*)(u64))v30)(v28);
                u64 v31 = At<u64>(frame, 0x88);
                u64 m44;
                if (v31 == 0) {
                    m44 = v31;
                } else {
                    At<u64>(frame, 0x88) = 0x0;
                    u64 v32 = At<u64>((void*)v31, 0x0);
                    u64 v33 = At<u64>((void*)v32, 0x8);
                    u64 r15 = ((u64 (*)(u64))v33)(v31);
                    m44 = r15;
                }
                m46 = m44;
            }
            m47 = m46;
        } else {
            m47 = v28;
        }
        m48 = m47;
    }
    return m48;
}
