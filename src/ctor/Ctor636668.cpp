// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

extern u8 G_71007F2ED4[] __asm__("g_71007F2ED4");
extern u8 G_7100FA6B60[] __asm__("g_7100FA6B60");
u64 CountOf(u64) __asm__("Fn_71002B7BF8");
void ResizeFlags(void*, u64, u64) __asm__("Fn_7100636738");
void Fn_71006367A4(u64, void*) __asm__("Fn_71006367A4");
u32 Fn_710063694C(void*) __asm__("Fn_710063694C");
u64 QueueUpdate(void*, void*, u64) __asm__("Fn_71006BAB18");
u32 CallbackHolder6F928C_AddCallback(u64, void*) __asm__("_ZN20CallbackHolder6F928C11AddCallbackERK14InlineCallback");
u64 CastEntity6F9160(u64) __asm__("_Z16CastEntity6F9160P10EntityBase");
u64 FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
u64 FindEntity6F91A8(u64, void*) __asm__("_Z16FindEntity6F91A8RK8ParamSetP11EntityWorld");
void PruneEntries406FE8(void*) __asm__("_Z18PruneEntries406FE8P15EntryUser406FE8");

struct Callback {
    void* mOwner;
    void* mCall;
    u64 mExtra[2];
};

struct Obj636668 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10];
    u32 mUnk38;  // 0x38
};

void Init636668(Obj636668* self, u8* a1);

// 0x7100636668
void Init636668(Obj636668* self, u8* a1) {
    PruneEntries406FE8(self);
    if ((Fn_710063694C(self) & 1) == 0) {  // cold
        QueueUpdate((u8*)a1 + 0x38, self, 0);  // cold
        return;  // cold
    }
    u64 e = CastEntity6F9160(FindAliveEntity31DF70((u8*)a1 + 0x38, self->mUnk38));
    {
        Callback callback = {self, G_7100FA6B60};
        Fn_71006367A4(e, &callback);
    }
    void* flags = (u8*)self + 0x40;
    ResizeFlags(flags, (s32)CountOf(e), 1);
    if (u64 other = FindEntity6F91A8(self->mUnk20, a1)) {
        Callback callback = {self, G_71007F2ED4};
        CallbackHolder6F928C_AddCallback(other, &callback);
    }
}
