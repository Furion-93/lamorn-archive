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

extern u8 G_710070B7BC[] __asm__("g_710070B7BC");
extern u8 G_710070B808[] __asm__("g_710070B808");
extern u8 G_71007B25B8[] __asm__("g_71007B25B8");
extern u8 G_7100C166F4[] __asm__("g_7100C166F4");
extern u8 G_7100C16704[] __asm__("g_7100C16704");
void Fn_71003AFF20(u64, void*) __asm__("Fn_71003AFF20");
void Fn_7100622D80(void*, void*, u64) __asm__("Fn_7100622D80");
void Fn_CallbackHolder3B00CC_AddCallback(u64, void*) __asm__("_ZN20CallbackHolder3B00CC11AddCallbackERK14InlineCallback");
Result Fn_CallbackOwner5F6D24_AddCallback(u64, void*) __asm__("_ZN19CallbackOwner5F6D2411AddCallbackERK14InlineCallback");
u64 Fn_FindEntity42418C(u64, u64) __asm__("_Z16FindEntity42418CRK8ParamSetP11EntityWorld");
u64 Fn_FindEntity4758B0(u64, u64) __asm__("_Z16FindEntity4758B0RK8ParamSetP11EntityWorld");
u64 Fn_IdCallbackOwner40DB38_Add(u64, void*, u64) __asm__("_ZN21IdCallbackOwner40DB383AddERK8CallbackIFvvEEj");

struct Obj622C30 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10];
    u64 mUnk38;  // 0x38
    u32 mUnk40;  // 0x40
};

u64 Fn_7100622C30(Obj622C30* self, u64 a1) __asm__("Fn_7100622C30");

// 0x7100622C30
u64 Fn_7100622C30(Obj622C30* self, u64 a1) {
    alignas(8) u8 loc8[0x8];
    alignas(16) u8 loc10[0x20];
    u64 v0 = self->mUnk20;
    u64 r0 = Fn_FindEntity4758B0(v0, a1);
    if (!(r0 == 0)) {
        At<void*>(loc10, 0x0) = self;
        At<void*>(loc10, 0x8) = G_71007B25B8;
        At<u64>(loc10, 0x10) = 0x0;
        At<u64>(loc10, 0x18) = 0x0;
        Fn_71003AFF20(r0, (loc10 + 0x0));
        At<void*>(loc10, 0x0) = self;
        At<void*>(loc10, 0x8) = G_7100C166F4;
        At<u64>(loc10, 0x10) = 0x0;
        At<u64>(loc10, 0x18) = 0x0;
        Fn_CallbackHolder3B00CC_AddCallback(r0, (loc10 + 0x0));
    }
    u32 v1 = self->mUnk40;
    u64 t0 = (u64)((u64)v1 & 0x1FFFFull);
    u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
    u64 t2 = (u64)((u8*)t1) + 0x570160ull;
    u64 v2 = At<u64>((void*)t2, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x0);
    u64 v4 = At<u64>((void*)v3, 0x10);
    ((void (*)(u64))v4)(v2);
    At<void*>(loc10, 0x0) = self;
    At<void*>(loc10, 0x8) = G_7100C16704;
    At<u64>(loc10, 0x10) = 0x0;
    At<u64>(loc10, 0x18) = 0x0;
    new ((loc8 + 0x0)) Result(Fn_CallbackOwner5F6D24_AddCallback(v2, (loc10 + 0x0)));
    u64 v5 = At<u64>(loc8, 0x0);
    At<u64>(loc8, 0x0) = 0x0;
    u64 v6 = self->mUnk38;
    if (v6 != v5) {
        self->mUnk38 = v5;  // cold
        if (!(v6 == 0)) {  // cold
            u64 v7 = At<u64>((void*)v6, 0x0);  // cold
            u64 v8 = At<u64>((void*)v7, 0x8);  // cold
            ((void (*)(u64))v8)(v6);  // cold
            u64 v9 = At<u64>(loc8, 0x0);  // cold
            if (!(v9 == 0)) {  // cold
                At<u64>(loc8, 0x0) = 0x0;  // cold
                u64 v10 = At<u64>((void*)v9, 0x0);  // cold
                u64 v11 = At<u64>((void*)v10, 0x8);  // cold
                ((void (*)(u64))v11)(v9);  // cold
            }
        }
    }
    At<void*>(loc10, 0x0) = self;
    At<void*>(loc10, 0x8) = G_710070B7BC;
    At<u64>(loc10, 0x10) = 0x0;
    At<u64>(loc10, 0x18) = 0x0;
    Fn_7100622D80(self, (loc10 + 0x0), 0x1);
    u64 r8 = Fn_FindEntity42418C(v0, a1);
    u64 m10;
    if (r8 == 0) {
        m10 = r8;
    } else {
        At<void*>(loc10, 0x0) = self;
        At<void*>(loc10, 0x8) = G_710070B808;
        At<u64>(loc10, 0x10) = 0x0;
        At<u64>(loc10, 0x18) = 0x0;
        u64 r9 = Fn_IdCallbackOwner40DB38_Add(r8, (loc10 + 0x0), 0x1);
        m10 = r9;
    }
    return m10;
}
