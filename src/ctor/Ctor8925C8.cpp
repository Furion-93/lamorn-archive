// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
void DamageCurve(void*, u64) __asm__("Fn_710013FF44");
void ResetValueRange(void*) __asm__("Fn_7100226710");
void BuildSmall(void*, void*, u64, u32, u64, f32, f32) __asm__("Fn_7100275680");
void DestroySoundSmallBuffer(void*) __asm__("Fn_710029F348");
u64 CurveKeys(void*) __asm__("Fn_71007B9780");
u64 Fn_71007B978C(void*) __asm__("Fn_71007B978C");
void SetFromSmall(void*, void*) __asm__("Fn_71007B9794");
u64 Free(u64) __asm__("_Z4FreePv");
u64 Get7B9784(void*) __asm__("_Z9Get7B9784P9Obj7B9784");
void Init14008C(void*, u64) __asm__("_Z10Init14008CP9Obj14008CPh");

struct Obj8925C8 {
    u8 mPad00[0xF0];
    u32 mUnkF0;  // 0xF0
    f32 mUnkF4;  // 0xF4
    f32 mUnkF8;  // 0xF8
    f32 mUnkFC;  // 0xFC
};

struct Arg1_8925C8 {
    u8 mPad00[0x20];
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    u8 mPad28[0x2];
    u8 mUnk2A;  // 0x2A
};

struct Arg2_8925C8 {
    u8 mPad00[0x20];
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    u8 mPad28[0x2];
    u8 mUnk2A;  // 0x2A
};

u64 Fn_71008925C8(Obj8925C8* self, Arg1_8925C8* a1, Arg2_8925C8* a2, u64 a3, u64 a4, u64 a5, u64 a6, f32 f0, f32 f1,
                  f32 f2) __asm__("Fn_71008925C8");

// 0x71008925C8
u64 Fn_71008925C8(Obj8925C8* self, Arg1_8925C8* a1, Arg2_8925C8* a2, u64 a3, u64 a4, u64 a5, u64 a6, f32 f0, f32 f1,
                  f32 f2) {
    alignas(16) u8 frame[0x50];
    ResetValueRange(self);
    ResetValueRange((u8*)self + 0x30);
    DamageCurve((u8*)self + 0x60, a3);
    DamageCurve((u8*)self + 0x90, a4);
    DamageCurve((u8*)self + 0xC0, a5);
    self->mUnkF0 = (u32)a6;
    self->mUnkF4 = f0;
    self->mUnkF8 = f1;
    self->mUnkFC = f2;
    u64 r5 = CurveKeys(a1);
    Init14008C(frame + 0x30, r5);
    u64 v0 = (u64)(s32)At<u32>(frame, 0x40);
    if ((u32)v0 != 0) {
        f32 v1 = G_71013BEF24;
        u64 t1 = (v0 << 5) - (v0 << 2);
        u64 l0 = At<u64>(frame, 0x48);
        u64 l1 = t1;
        for (;;) {
            u64 t2 = l1 - 0x1Cull;
            At<f32>(l0, 0) = At<f32>(l0, 0) * v1;
            if (l1 == 0x1Cull) {
                break;
            }
            l0 = (u64)l0 + 0x1C;
            l1 = t2;
        }
    }
    f32 v4 = a1->mUnk20;
    f32 v5 = a1->mUnk24;
    u32 v6 = (u32)(s8)a1->mUnk2A;
    u64 r7 = Get7B9784(a1);
    u64 r8 = Fn_71007B978C(a1);
    BuildSmall(frame, frame + 0x30, (u64)v6, (u64)(u32)r7, (u64)(u32)r8, v4, v5);
    SetFromSmall(self, frame);
    DestroySoundSmallBuffer(frame);
    u64 v7 = At<u64>(frame, 0x48);
    if (At<u64>(frame, 0x38) != v7) {
        Free(v7);
    }
    u64 r13 = CurveKeys(a2);
    Init14008C(frame + 0x30, r13);
    u64 v9 = (u64)(s32)At<u32>(frame, 0x40);
    if ((u32)v9 != 0) {
        f32 v10 = G_71013BEF24;
        u64 t5 = (v9 << 5) - (v9 << 2);
        u64 l2 = At<u64>(frame, 0x48);
        u64 l3 = t5;
        for (;;) {
            u64 t6 = l3 - 0x1Cull;
            At<f32>(l2, 0) = At<f32>(l2, 0) * v10;
            if (l3 == 0x1Cull) {
                break;
            }
            l2 = (u64)l2 + 0x1C;
            l3 = t6;
        }
    }
    f32 v13 = a2->mUnk20;
    f32 v14 = a2->mUnk24;
    u32 v15 = (u32)(s8)a2->mUnk2A;
    u64 r15 = Get7B9784(a2);
    u64 r16 = Fn_71007B978C(a2);
    BuildSmall(frame, frame + 0x30, (u64)v15, (u64)(u32)r15, (u64)(u32)r16, v13, v14);
    SetFromSmall((u8*)self + 0x30, frame);
    DestroySoundSmallBuffer(frame);
    u64 v16 = At<u64>(frame, 0x48);
    u64 v17 = At<u64>(frame, 0x38);
    u64 m20;
    if (v17 == v16) {
        m20 = v16;
    } else {
        u64 r20 = Free(v16);
        m20 = r20;
    }
    return m20;
}
