// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Elem10 {
    u8 mData[0x10];
};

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

extern u8 G_71002E934C[] __asm__("g_71002E934C");
extern u8 G_7100F52B68[] __asm__("g_7100F52B68");
void Fn_71006B7570(u64) __asm__("Fn_71006B7570");
void Fn_7100710E44(void*) __asm__("Fn_7100710E44");
Result Fn_CallbackOwner4CC270_AddCallback(u64, void*) __asm__("_ZN19CallbackOwner4CC27011AddCallbackERK14InlineCallback") NOCAPTURE;
Result Fn_CallbackOwner6B7884_AddCallback(u64, void*) __asm__("_ZN19CallbackOwner6B788411AddCallbackERK14InlineCallback") NOCAPTURE;

struct Obj6B770C {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x1B];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u32 mUnk48;  // 0x48
    u8 mPad4C[0xC];
    u64 mUnk58;  // 0x58
};

u32 Init6B770C(Obj6B770C* self, u8* a1);

// 0x71006B770C
u32 Init6B770C(Obj6B770C* self, u8* a1) {
    alignas(16) u8 frame[0x70];
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    u64 v1 = self->mUnk58;
    if (t0 == 0xD8u) {
        if (!(v1 != 0)) {
            Fn_7100710E44(self);
        }
        u32 v2 = self->mUnk48;
        u64 t1 = (u64)((u64)v2 & 0x1FFFFull);
        u64 t3 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t1];
        u64 v3 = At<u64>((void*)t3, 0x0);
        u64 v4 = At<u64>((void*)v3, 0x0);
        u64 v5 = At<u64>((void*)v4, 0x10);
        ((void (*)(u64))v5)(v3);
        At<void*>(frame, 0x20) = self;
        At<void*>(frame, 0x28) = G_71002E934C;
        At<u64>(frame, 0x30) = 0x0;
        At<u64>(frame, 0x38) = 0x0;
        new ((frame + 0x58)) Result(Fn_CallbackOwner4CC270_AddCallback(v3, (frame + 0x20)));
        u64 v6 = At<u64>(frame, 0x58);
        u64 v7 = self->mUnk38;
        if ((u8*)v7 != (u8*)v6) {
            self->mUnk38 = v6;
            if (!(v7 == 0)) {
                u64 v8 = At<u64>((void*)v7, 0x0);
                u64 v9 = At<u64>((void*)v8, 0x8);
                ((void (*)(u64))v9)(v7);
            }
        }
        u32 v10 = self->mUnk48;
        u64 t4 = (u64)((u64)v10 & 0x1FFFFull);
        u64 t6 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t4];
        u64 v11 = At<u64>((void*)t6, 0x0);
        u64 v12 = At<u64>((void*)v11, 0x0);
        u64 v13 = At<u64>((void*)v12, 0x10);
        ((void (*)(u64))v13)(v11);
        At<void*>(frame, 0x0) = self;
        At<void*>(frame, 0x8) = G_7100F52B68;
        At<u64>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = 0x0;
        new ((frame + 0x58)) Result(Fn_CallbackOwner6B7884_AddCallback(v11, (frame + 0x0)));
        u64 v14 = At<u64>(frame, 0x58);
        u64 v15 = self->mUnk40;
        u64 m8;
        if ((u8*)v15 == (u8*)v14) {
            m8 = v15;
        } else {
            self->mUnk40 = v14;
            u64 m6;
            if (v15 == 0) {
                m6 = v15;
            } else {
                u64 v16 = At<u64>((void*)v15, 0x0);
                u64 v17 = At<u64>((void*)v16, 0x8);
                u64 r6 = ((u64 (*)(u64))v17)(v15);
                m6 = r6;
            }
            m8 = m6;
        }
        return m8;
    } else {
        if (!(v1 == 0)) {
            self->mUnk58 = 0x0;
            Fn_71006B7570(v1);
        }
        u64 v18 = self->mUnk38;
        if (v18 != 0) {
            self->mUnk38 = 0x0;
            u64 v19 = At<u64>((void*)v18, 0x0);
            u64 v20 = At<u64>((void*)v19, 0x8);
            ((void (*)(u64))v20)(v18);
        }
        u64 v21 = self->mUnk40;
        if (v21 != 0) {
            self->mUnk40 = 0x0;
            u64 v22 = At<u64>((void*)v21, 0x0);
            u64 v23 = At<u64>((void*)v22, 0x8);
            return ((u32 (*)(u64, u64))v23)(v21, v23);
        } else {
            return v21;
        }
    }
}
