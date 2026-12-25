// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710074AD04[] __asm__("g_710074AD04");
extern u8 G_7100E88658[] __asm__("g_7100E88658");
extern u8 G_7100E88680[] __asm__("g_7100E88680");
extern u8 G_7100E88688[] __asm__("g_7100E88688");
extern u8 G_7101028E50[] __asm__("g_7101028E50");
u64 Fn_7100351538(u64, void*, u64, u64, void*, void*, void*, void*) __asm__("Fn_7100351538");
void Fn_7100B24C9C(void*, void*) __asm__("Fn_7100B24C9C");

struct Obj1028CF4 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    void* mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    void* mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
};

u64 Init1028CF4(Obj1028CF4* self);

// 0x7101028CF4
u64 Init1028CF4(Obj1028CF4* self) {
    alignas(16) u8 frame[0x70];
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0x90);
    u64 v2 = self->mUnk48;
    u64 m7;
    if (v2 == (u64)(u64)((u8*)v1 + 0x8C0)) {
        u64 v3 = At<u64>((void*)v1, 0x8C0);
        u64 v4 = At<u64>((void*)v3, 0x10);
        u64 r0 = ((u64 (*)(void*, void*, u64))v4)((u8*)v1 + 0x8C0, (u8*)self + 0x40, 0x0);
        m7 = r0;
    } else {
        u64 m2;
        u64 m0;
        u64 m1;
        if (v2 != 0) {
            u64 v5 = At<u64>((void*)v2, 0x0);
            At<void*>(frame, 0x8) = (u8*)v1 + 0x8C0;
            At<void*>(frame, 0x10) = (u8*)self + 0x40;
            u64 v6 = At<u64>((void*)v5, 0x8);
            At<u64>(frame, 0x0) = v1;
            ((void (*)(u64, void*))v6)(v2, (u8*)self + 0x40);
            u64 v7 = At<u64>(frame, 0x0);
            u64 v8 = At<u64>(frame, 0x8);
            u64 v9 = At<u64>(frame, 0x10);
            m2 = v7;
            m0 = v8;
            m1 = v9;
        } else {
            m2 = v1;
            m0 = (u64)(u64)(u8*)v1 + 0x8C0;
            m1 = (u64)(u64)(u8*)self + 0x40;
        }
        self->mUnk48 = m0;
        self->mUnk58 = (u8*)m2 + 0x900;
        u64 v10 = At<u64>((void*)m2, 0x920);
        self->mUnk60 = v10;
        At<u64>((void*)m2, 0x920) = m1;
        u64 v11 = self->mUnk60;
        At<u64>((void*)v11, 0x18) = m1;
        u32 v12 = (u32)At<u8>((void*)m2, 0x940);
        u64 m4;
        if (v12 != 0) {
            At<u64>(frame, 0x10) = m1;
            At<u64>(frame, 0x18) = m1;
            At<u32>(frame, 0x20) = 0x2;
            Fn_7100B24C9C((u8*)m2 + 0x948, (frame + 0x18));
            u64 v13 = At<u64>(frame, 0x10);
            m4 = v13;
        } else {
            self->mUnk40 = (u8*)m2 + 0x900;
            u64 v14 = At<u64>((void*)m2, 0x910);
            self->mUnk50 = v14;
            At<u64>((void*)m2, 0x910) = m1;
            u64 v15 = self->mUnk50;
            At<u64>((void*)v15, 0x0) = m1;
            m4 = m1;
        }
        u64 v16 = self->mUnk48;
        u64 m5;
        if (v16 == 0) {
            m5 = v16;
        } else {
            u64 v17 = At<u64>((void*)v16, 0x0);
            u64 v18 = At<u64>((void*)v17, 0x10);
            u64 r3 = ((u64 (*)(u64, u64, u32))v18)(v16, m4, 0x0);
            m5 = r3;
        }
        m7 = m5;
    }
    u64 v19 = self->mUnk30;
    u32 v20 = (u32)At<u8>((void*)v19, 0x1D);
    u64 m9;
    if (v20 == 0) {
        m9 = m7;
    } else {
        u64 v21 = self->mUnk20;
        At<void*>(frame, 0x68) = G_7100E88680;
        At<void*>(frame, 0x18) = self;
        At<void*>(frame, 0x20) = G_7101028E50;
        u64 v22 = At<u64>((void*)v21, 0x90);
        At<void*>(frame, 0x40) = G_710074AD04;
        At<void*>(frame, 0x48) = G_7100E88688;
        u64 t0 = (u64)(v22 + 0x3F28ull);
        u64 t1 = (u64)(v22 + 0x3F38ull);
        At<u64>(frame, 0x28) = 0x0;
        At<u64>(frame, 0x30) = 0x0;
        At<void*>(frame, 0x38) = G_7100E88658;
        u64 r4 = Fn_7100351538(t0, (frame + 0x18), t1, 0x0, (frame + 0x68), (frame + 0x48), (frame + 0x40), (frame + 0x38));
        m9 = r4;
    }
    return m9;
}
