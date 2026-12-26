// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71007F2ED4[] __asm__("g_71007F2ED4");
extern u8 G_7100FA6B60[] __asm__("g_7100FA6B60");
u64 CountOf(u64) __asm__("Fn_71002B7BF8");
void ResizeFlags(void*, u64, u64) __asm__("Fn_7100636738");
void Fn_71006367A4(u64, void*) __asm__("Fn_71006367A4");
u64 Fn_710063694C(void*) __asm__("Fn_710063694C");
u64 QueueUpdate(void*, void*, u64) __asm__("Fn_71006BAB18");
u64 CallbackHolder6F928C_AddCallback(u64, void*) __asm__("_ZN20CallbackHolder6F928C11AddCallbackERK14InlineCallback");
u64 CastEntity6F9160(u64) __asm__("_Z16CastEntity6F9160P10EntityBase");
u64 FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
u64 FindEntity6F91A8(u64, void*) __asm__("_Z16FindEntity6F91A8RK8ParamSetP11EntityWorld");
void PruneEntries406FE8(void*) __asm__("_Z18PruneEntries406FE8P15EntryUser406FE8");

struct Obj636668 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10];
    u32 mUnk38;  // 0x38
};

u64 Init636668(Obj636668* self, u8* a1);

// 0x7100636668
u64 Init636668(Obj636668* self, u8* a1) {
    alignas(16) u8 frame[0x20];
    PruneEntries406FE8(self);
    u64 r1 = Fn_710063694C(self);
    if ((((u32)r1 >> 0) & 1) == 0) {
        return QueueUpdate((u8*)a1 + 0x38, self, 0);  // cold
    } else {
        u32 v0 = self->mUnk38;
        u64 r3 = FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v0);
        u64 r4 = CastEntity6F9160(r3);
        At<void*>(frame, 0) = self;
        At<void*>(frame, 0x8) = G_7100FA6B60;
        At<u64>(frame, 0x10) = 0;
        At<u64>(frame, 0x18) = 0;
        Fn_71006367A4(r4, frame);
        u64 r6 = CountOf(r4);
        u64 t0 = (u64)(s32)(u32)r6;
        ResizeFlags((u8*)self + 0x40, t0, 1);
        u64 r8 = FindEntity6F91A8(self->mUnk20, a1);
        u64 m0;
        if (r8 == 0) {
            m0 = r8;
        } else {
            At<void*>(frame, 0) = self;
            At<void*>(frame, 0x8) = G_71007F2ED4;
            At<u64>(frame, 0x10) = 0;
            At<u64>(frame, 0x18) = 0;
            u64 r9 = CallbackHolder6F928C_AddCallback(r8, frame);
            m0 = r9;
        }
        return m0;
    }
}
