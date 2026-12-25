// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Floats4f Fn_nn_os() __asm__("_ZN2nn2os11YieldThreadEv");
Floats4f Fn_nn_os_1(void*) __asm__("_ZN2nn2os14WaitLightEventEPNS0_14LightEventTypeE");

struct ObjD4ED00 {
    u64 mUnk00;  // 0x00
};

u64 GetD4ED00(ObjD4ED00* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100D4ED00
u64 GetD4ED00(ObjD4ED00* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 m4;
    f32 l0 = f0;
    f32 l1 = f1;
    f32 l2 = f2;
    f32 l3 = f3;
    f32 l4 = f4;
    f32 l5 = f5;
    f32 l6 = f6;
    f32 l7 = f7;
    u64 l8 = (u64)(u64)self;
    u64 l9 = a1;
    u64 l10 = a2;
    u64 l11 = a3;
    u64 l12 = a4;
    u64 l13 = a5;
    u64 l14 = a6;
    u64 l15 = a7;
    for (;;) {
        u64 v0 = self->mUnk00;
        u64 v1 = At<u64>((void*)v0, 0x30);
        ((void (*)(void*))v1)(self);
        u64 v2 = self->mUnk00;
        u64 v3 = At<u64>((void*)v2, 0x40);
        ((void (*)(void*))v3)(self);
        u64 v4 = self->mUnk00;
        u64 v5 = At<u64>((void*)v4, 0x48);
        ((void (*)(void*))v5)(self);
        u64 v6 = self->mUnk00;
        u64 v7 = At<u64>((void*)v6, 0x50);
        ((void (*)(void*))v7)(self);
        u64 v8 = self->mUnk00;
        u64 v9 = At<u64>((void*)v8, 0x68);
        u64 r4 = ((u64 (*)(void*))v9)(self);
        if ((((u32)r4 >> 0) & 1) == 0) {
            Floats4f r5 = Fn_nn_os();
            f32 nl0 = r5.f0;
            f32 nl1 = r5.f1;
            f32 nl2 = r5.f2;
            f32 nl3 = r5.f3;
            u64 nl8 = 0x0;
            u64 nl9 = 0x0;
            l0 = nl0;
            l1 = nl1;
            l2 = nl2;
            l3 = nl3;
            l8 = nl8;
            l9 = nl9;
            continue;
        } else {
            u8 t0 = __atomic_load_n((u8*)((u8*)self + 0x148), __ATOMIC_ACQUIRE);
            if ((((u32)t0 >> 0) & 1) != 0) {
                m4 = r4;
                break;
            } else {
                Floats4f r6 = Fn_nn_os_1((u8*)self + 0x1A8);
                f32 nl0 = r6.f0;
                f32 nl1 = r6.f1;
                f32 nl2 = r6.f2;
                f32 nl3 = r6.f3;
                u64 nl8 = 0x0;
                u64 nl9 = 0x0;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l8 = nl8;
                l9 = nl9;
                continue;
            }
        }
    }
    return m4;
}
