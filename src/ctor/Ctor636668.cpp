// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71007F2ED4[] __asm__("g_71007F2ED4");
extern u8 G_7100FA6B60[] __asm__("g_7100FA6B60");
u64 Fn_71002B7BF8(u64) __asm__("Fn_71002B7BF8");
void Fn_7100636738(void*, u64, u64) __asm__("Fn_7100636738");
void Fn_71006367A4(u64, void*) __asm__("Fn_71006367A4");
u64 Fn_710063694C(void*) __asm__("Fn_710063694C");
u64 Fn_71006BAB18(void*, void*, u64) __asm__("Fn_71006BAB18");
u64 Fn_CallbackHolder6F928C_AddCallback(u64, void*) __asm__("_ZN20CallbackHolder6F928C11AddCallbackERK14InlineCallback");
u64 Fn_CastEntity6F9160(u64) __asm__("_Z16CastEntity6F9160P10EntityBase");
u64 Fn_FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
u64 Fn_FindEntity6F91A8(u64, void*) __asm__("_Z16FindEntity6F91A8RK8ParamSetP11EntityWorld");
void Fn_PruneEntries406FE8(void*) __asm__("_Z18PruneEntries406FE8P15EntryUser406FE8");

struct Obj636668 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10];
    u32 mUnk38;  // 0x38
};

u64 Init636668(Obj636668* self, u8* a1);

// 0x7100636668
u64 Init636668(Obj636668* self, u8* a1) {
    alignas(16) u8 frame[0x20];
    Fn_PruneEntries406FE8(self);
    u64 r1 = Fn_710063694C(self);
    if ((((u32)r1 >> 0) & 1) == 0) {
        return Fn_71006BAB18((u8*)a1 + 0x38, self, 0x0);  // cold
    } else {
        u32 v0 = self->mUnk38;
        u64 r3 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v0);
        u64 r4 = Fn_CastEntity6F9160(r3);
        At<void*>(frame, 0x0) = self;
        At<void*>(frame, 0x8) = G_7100FA6B60;
        At<u64>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = 0x0;
        Fn_71006367A4(r4, (frame + 0x0));
        u64 r6 = Fn_71002B7BF8(r4);
        u64 t0 = (u64)(s32)(u32)r6;
        Fn_7100636738((u8*)self + 0x40, t0, 0x1);
        u64 v1 = self->mUnk20;
        u64 r8 = Fn_FindEntity6F91A8(v1, a1);
        u64 m0;
        if (r8 == 0) {
            m0 = r8;
        } else {
            At<void*>(frame, 0x0) = self;
            At<void*>(frame, 0x8) = G_71007F2ED4;
            At<u64>(frame, 0x10) = 0x0;
            At<u64>(frame, 0x18) = 0x0;
            u64 r9 = Fn_CallbackHolder6F928C_AddCallback(r8, (frame + 0x0));
            m0 = r9;
        }
        return m0;
    }
}
