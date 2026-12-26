// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

u64 Fn_710073AFE4(u64) __asm__("Fn_710073AFE4");
u32 Fn_7100886C28() __asm__("Fn_7100886C28");
Floats4f Fn_7100886C40(void*, void*, u64) __asm__("Fn_7100886C40");
u64 FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
u64 FireTypedConnections886C5C(u64, void*, u64,
                               u64) __asm__("_Z26FireTypedConnections886C5CP16CEntityComponentP12StateContextPKj7StateId");

struct ObjD0A324 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x248];
    u32 mUnk268;  // 0x268
    u8 mPad26C[0x4];
    u64 mUnk270;  // 0x270
    u8 mPad278[0x78];
    u32 mUnk2F0;  // 0x2F0
    u8 mPad2F4[0x4];
    u32 mUnk2F8;  // 0x2F8
};

u64 InitD0A324(ObjD0A324* self, u8* a1, u64 a2);

// 0x7100D0A324
u64 InitD0A324(ObjD0A324* self, u8* a1, u64 a2) {
    u64 v0 = (u64)(s32)self->mUnk2F8;
    if (!((s32)(u32)v0 >= (s32)self->mUnk268)) {
        u64 v3 = At<u64>(((u8*)self->mUnk270) + (u64)(v0 << 4), 0x0);
        ((void (*)(u64, void*, u64))VtableEntry(v3, 0x38))(v3, a1, a2);
        if (At<u8>(self->mUnk08, 0x1F4) == 0) {
            self->mUnk2F8 = self->mUnk268;  // cold
        }
    }
    Floats4f r1 = Fn_7100886C40((u8*)self + 0x18, a1, a2);
    if (!((s32)self->mUnk268 < (s32)1)) {
        u64 l6 = 0;
        f32 l0 = r1.f0;
        f32 l1 = r1.f1;
        f32 l2 = r1.f2;
        f32 l3 = r1.f3;
        u64 l4 = 0;
        u64 l5 = 0;
        for (;;) {
            u64 v11 = At<u64>(((u8*)self->mUnk270) + (u64)l5, 0x0);
            u64 r2 = ((u64 (*)(u64))VtableEntry(v11, 0xB0))(v11);
            f32 v15 = At<f32>(At<u64>(r2, 0), 0x19C);
            Floats4f r3 = ((Floats4f (*)(u64, f32))VtableEntry(v11, 0x30))(v11, v15);
            u64 v18 = (u64)(s32)self->mUnk268;
            if ((s64)(u64)((u64)l6 + 0x1) < (s64)v18) {
                l0 = r3.f0;
                l1 = r3.f1;
                l2 = r3.f2;
                l3 = r3.f3;
                l4 = 0;
                l5 = (u64)l5 + 0x10;
                l6 = (u64)l6 + 0x1;
                continue;
            }
            break;
        }
    }
    u64 r4 = FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)self->mUnk2F0);
    u64 r5 = Fn_710073AFE4(r4);
    u64 v20 = self->mUnk18;
    u64 r6 = Fn_7100886C28();
    return FireTypedConnections886C5C(r5, a1, v20, (u64)(u32)r6);
}
