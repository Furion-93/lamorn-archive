// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_710074AD04[] __asm__("g_710074AD04");
extern u8 G_7100E88658[] __asm__("g_7100E88658");
extern u8 G_7100E88680[] __asm__("g_7100E88680");
extern u8 G_7100E88688[] __asm__("g_7100E88688");
extern u8 G_7101028E50[] __asm__("g_7101028E50");
u64 PushCall(u64, void*, u64, u64, void*, void*, void*, void*) __asm__("Fn_7100351538");
void Fn_7100B24C9C(void*, void*) __asm__("Fn_7100B24C9C");

struct Obj1028CF4 {
    u8 mPad00[0x20];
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
    u64 v1 = At<u64>((u8*)self->mUnk20, 0x90);
    u64 v2 = self->mUnk48;
    u64 m7;
    if (v2 == (u64)((u8*)v1 + 0x8C0)) {
        u64 v4 = At<u64>(At<u8*>((void*)v1, 0x8C0), 0x10);
        u64 r0 = ((u64 (*)(void*, void*, u64))v4)((u8*)v1 + 0x8C0, (u8*)self + 0x40, 0);
        m7 = r0;
    } else {
        u64 m2;
        u64 m0;
        u64 m1;
        if (v2 != 0) {
            u8* v5 = At<u8*>((void*)v2, 0);
            At<void*>(frame, 0x8) = (u8*)v1 + 0x8C0;
            At<void*>(frame, 0x10) = (u8*)self + 0x40;
            u64 v6 = At<u64>(v5, 0x8);
            At<u64>(frame, 0) = v1;
            ((void (*)(u64, void*))v6)(v2, (u8*)self + 0x40);
            u64 v8 = At<u64>(frame, 0x8);
            u64 v9 = At<u64>(frame, 0x10);
            m2 = At<u64>(frame, 0);
            m0 = v8;
            m1 = v9;
        } else {
            m2 = v1;
            m0 = (u64)(u8*)v1 + 0x8C0;
            m1 = (u64)(u8*)self + 0x40;
        }
        self->mUnk48 = m0;
        self->mUnk58 = (u8*)m2 + 0x900;
        self->mUnk60 = At<u64>((void*)m2, 0x920);
        At<u64>((void*)m2, 0x920) = m1;
        At<u64>((u8*)self->mUnk60, 0x18) = m1;
        u32 v12 = (u32)At<u8>((void*)m2, 0x940);
        u64 m4;
        if (v12 != 0) {
            At<u64>(frame, 0x10) = m1;
            At<u64>(frame, 0x18) = m1;
            At<u32>(frame, 0x20) = 2;
            Fn_7100B24C9C((u8*)m2 + 0x948, (frame + 0x18));
            m4 = At<u64>(frame, 0x10);
        } else {
            self->mUnk40 = (u8*)m2 + 0x900;
            self->mUnk50 = At<u64>((void*)m2, 0x910);
            At<u64>((void*)m2, 0x910) = m1;
            At<u64>((u8*)self->mUnk50, 0) = m1;
            m4 = m1;
        }
        u64 v16 = self->mUnk48;
        u64 m5;
        if (v16 == 0) {
            m5 = v16;
        } else {
            u64 r3 = ((u64 (*)(u64, u64, u32))(At<u64>(At<u8*>((void*)v16, 0), 0x10)))(v16, m4, 0);
            m5 = r3;
        }
        m7 = m5;
    }
    u32 v20 = (u32)At<u8>((u8*)self->mUnk30, 0x1D);
    u64 m9;
    if (v20 == 0) {
        m9 = m7;
    } else {
        u8* v21 = (u8*)self->mUnk20;
        At<void*>(frame, 0x68) = G_7100E88680;
        At<void*>(frame, 0x18) = self;
        At<void*>(frame, 0x20) = G_7101028E50;
        u64 v22 = At<u64>(v21, 0x90);
        At<void*>(frame, 0x40) = G_710074AD04;
        At<void*>(frame, 0x48) = G_7100E88688;
        u64 t0 = v22 + 0x3F28ull;
        u64 t1 = v22 + 0x3F38ull;
        At<u64>(frame, 0x28) = 0;
        At<u64>(frame, 0x30) = 0;
        At<void*>(frame, 0x38) = G_7100E88658;
        u64 r4 = PushCall(t0, (frame + 0x18), t1, 0, (frame + 0x68), (frame + 0x48), (frame + 0x40), (frame + 0x38));
        m9 = r4;
    }
    return m9;
}
