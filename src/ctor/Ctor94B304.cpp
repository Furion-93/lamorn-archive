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

extern u8 G_710009A1F0[] __asm__("g_710009A1F0");
extern u8 G_71005996CC[] __asm__("g_71005996CC");
extern u8 G_7100C23ECC[] __asm__("g_7100C23ECC");
extern u8 G_7100FA1BC8[] __asm__("g_7100FA1BC8");
void Fn_71003AFF20(u64, void*) __asm__("Fn_71003AFF20") NOCAPTURE;
Result Fn_710059A08C(void*, void*) __asm__("Fn_710059A08C") NOCAPTURE;
Result Fn_710094B444(u64, void*) __asm__("Fn_710094B444") NOCAPTURE;
u64 Fn_CallbackHolder3B00CC_AddCallback(u64, void*) __asm__("_ZN20CallbackHolder3B00CC11AddCallbackERK14InlineCallback") NOCAPTURE;
u64 Fn_FindEntity4758B0(u64, u64) __asm__("_Z16FindEntity4758B0RK8ParamSetP11EntityWorld");
u64 Fn_FindEntity4EA0D0(u64, u64) __asm__("_Z16FindEntity4EA0D0RK8ParamSetP11EntityWorld");

struct Obj94B304 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
};

u64 Init94B304(Obj94B304* self, u64 a1);

// 0x710094B304
u64 Init94B304(Obj94B304* self, u64 a1) {
    alignas(8) u8 loc8[0x28];
    u64 v0 = self->mUnk20;
    u64 r0 = Fn_FindEntity4EA0D0(v0, a1);
    if (!(r0 == 0)) {
        At<void*>(loc8, 0x0) = self;
        At<void*>(loc8, 0x8) = G_710009A1F0;
        At<u64>(loc8, 0x10) = 0x0;
        At<u64>(loc8, 0x18) = 0x0;
        new ((loc8 + 0x20)) Result(Fn_710094B444(r0, (loc8 + 0x0)));
        u64 v1 = At<u64>(loc8, 0x20);
        At<u64>(loc8, 0x20) = 0x0;
        u64 v2 = self->mUnk40;
        if (v2 != v1) {
            self->mUnk40 = v1;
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
    }
    At<void*>(loc8, 0x0) = self;
    At<void*>(loc8, 0x8) = G_7100C23ECC;
    At<u64>(loc8, 0x10) = 0x0;
    At<u64>(loc8, 0x18) = 0x0;
    new ((loc8 + 0x20)) Result(Fn_710059A08C((u8*)self + 0x58, (loc8 + 0x0)));
    u64 v8 = At<u64>(loc8, 0x20);
    At<u64>(loc8, 0x20) = 0x0;
    u64 v9 = self->mUnk38;
    if (v9 != v8) {
        self->mUnk38 = v8;
        if (!(v9 == 0)) {
            u64 v10 = At<u64>((void*)v9, 0x0);
            u64 v11 = At<u64>((void*)v10, 0x8);
            ((void (*)(u64))v11)(v9);
            u64 v12 = At<u64>(loc8, 0x20);
            if (!(v12 == 0)) {
                At<u64>(loc8, 0x20) = 0x0;
                u64 v13 = At<u64>((void*)v12, 0x0);
                u64 v14 = At<u64>((void*)v13, 0x8);
                ((void (*)(u64))v14)(v12);
            }
        }
    }
    u64 v15 = self->mUnk20;
    u64 r7 = Fn_FindEntity4758B0(v15, a1);
    u64 m14;
    if (r7 == 0) {
        m14 = r7;
    } else {
        At<void*>(loc8, 0x0) = self;
        At<void*>(loc8, 0x8) = G_7100FA1BC8;
        At<u64>(loc8, 0x10) = 0x0;
        At<u64>(loc8, 0x18) = 0x0;
        Fn_71003AFF20(r7, (loc8 + 0x0));
        At<void*>(loc8, 0x0) = self;
        At<void*>(loc8, 0x8) = G_71005996CC;
        At<u64>(loc8, 0x10) = 0x0;
        At<u64>(loc8, 0x18) = 0x0;
        u64 r9 = Fn_CallbackHolder3B00CC_AddCallback(r7, (loc8 + 0x0));
        m14 = r9;
    }
    return m14;
}
