// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710073AFE4(u64) __asm__("Fn_710073AFE4");
u32 Fn_7100886C28() __asm__("Fn_7100886C28");
Floats4f Fn_7100886C40(void*, void*, u64) __asm__("Fn_7100886C40");
u64 Fn_FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
u64 Fn_FireTypedConnections886C5C(u64, void*, u64, u64) __asm__("_Z26FireTypedConnections886C5CP16CEntityComponentP12StateContextPKj7StateId");

struct ObjD0A324 {
    u8 mPad0[0x8];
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
    u32 v1 = self->mUnk268;
    if (!((s32)(u32)v0 >= (s32)v1)) {
        u64 v2 = self->mUnk270;
        u64 t0 = (u64)(v0 << 4);
        u64 v3 = At<u64>((u8*)v2 + (u64)t0, 0x0);
        u64 v4 = At<u64>((void*)v3, 0x0);
        u64 v5 = At<u64>((void*)v4, 0x38);
        ((void (*)(u64, void*, u64))v5)(v3, a1, a2);
        u64 v6 = self->mUnk08;
        u32 v7 = (u32)At<u8>((void*)v6, 0x1F4);
        if (v7 == 0) {
            u32 v8 = self->mUnk268;  // cold
            self->mUnk2F8 = v8;  // cold
        }
    }
    Floats4f r1 = Fn_7100886C40((u8*)self + 0x18, a1, a2);
    u32 v9 = self->mUnk268;
    if (!((s32)v9 < (s32)0x1u)) {
        u64 l6 = 0x0;
        f32 l0 = r1.f0;
        f32 l1 = r1.f1;
        f32 l2 = r1.f2;
        f32 l3 = r1.f3;
        u64 l4 = 0x0;
        u64 l5 = 0x0;
        for (;;) {
            u64 v10 = self->mUnk270;
            u64 v11 = At<u64>((u8*)v10 + (u64)l5, 0x0);
            u64 v12 = At<u64>((void*)v11, 0x0);
            u64 v13 = At<u64>((void*)v12, 0xB0);
            u64 r2 = ((u64 (*)(u64))v13)(v11);
            u64 v14 = At<u64>((void*)r2, 0x0);
            f32 v15 = At<f32>((void*)v14, 0x19C);
            u64 v16 = At<u64>((void*)v11, 0x0);
            u64 v17 = At<u64>((void*)v16, 0x30);
            Floats4f r3 = ((Floats4f (*)(u64, f32))v17)(v11, v15);
            u64 v18 = (u64)(s32)self->mUnk268;
            if ((s64)(u64)((u64)l6 + 0x1) < (s64)v18) {
                f32 nl0 = r3.f0;
                f32 nl1 = r3.f1;
                f32 nl2 = r3.f2;
                f32 nl3 = r3.f3;
                u64 nl4 = 0x0;
                u64 nl5 = (u64)((u64)l5 + 0x10);
                u64 nl6 = (u64)((u64)l6 + 0x1);
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                continue;
            } else {
                break;
            }
        }
    }
    u32 v19 = self->mUnk2F0;
    u64 r4 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v19);
    u64 r5 = Fn_710073AFE4(r4);
    u64 v20 = self->mUnk18;
    u64 r6 = Fn_7100886C28();
    return Fn_FireTypedConnections886C5C(r5, a1, v20, (u64)(u32)r6);
}
