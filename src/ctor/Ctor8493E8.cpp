// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern ENGINE_API u8 kEmptyBoundsC[] __asm__("g_71013C2E70") __attribute__((aligned(8)));
extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
void Fn_7100019F00(void*) __asm__("Fn_7100019F00");
void Fn_71000AC830(u64) __asm__("Fn_71000AC830");
Result RequestModel(u64, u64) __asm__("Fn_71001C04A0");
f32 Fn_710062A624(u64) __asm__("Fn_710062A624");
u64 Fn_7100849620(u64) __asm__("Fn_7100849620");
f32 Fn_7100849624(u64) __asm__("Fn_7100849624");
void Fn_710084962C(void*, void*) __asm__("Fn_710084962C");
u64 Fn_7100849690(u32, f32, f32) __asm__("Fn_7100849690");
void Fn_71008496AC(void*, u64) __asm__("Fn_71008496AC");
void Fn_710084973C(void*, u64) __asm__("Fn_710084973C");
u64 Init84980C(void*, u64) __asm__("_Z10Init84980CP9Obj84980Cm");
void SoundVoiceHeap_Resize(void*, u64, s32) __asm__("_ZN14SoundVoiceHeap6ResizeEli");

struct Obj8493E8 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u8 mUnk30;  // 0x30
    u8 mPad31[0x3];
    u32 mUnk34;  // 0x34
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u32 mUnk68;  // 0x68
    u8 mPad6C[0x64];
    u8 mUnkD0;  // 0xD0
    u8 mPadD1[0x7];
    u32 mUnkD8;  // 0xD8
    u8 mPadDC[0x4];
    u64 mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
    u8 mUnkF0;  // 0xF0
    u8 mPadF1[0x7];
    u64 mUnkF8;  // 0xF8
    void* mUnk100;  // 0x100
    u64 mUnk108;  // 0x108
    void* mUnk110;  // 0x110
    u8 mPad118[0x60];
    u8 mUnk178;  // 0x178
    u8 mPad179[0x7];
    u64 mUnk180;  // 0x180
    void* mUnk188;  // 0x188
    u64 mUnk190;  // 0x190
    u64 mUnk198;  // 0x198
};

struct Arg1_8493E8 {
    u64 mUnk00;  // 0x00
};

struct Arg3_8493E8 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

struct Arg4_8493E8 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

u64 Fn_71008493E8(Obj8493E8* self, Arg1_8493E8* a1, u64 a2, Arg3_8493E8* a3, Arg4_8493E8* a4, u32 a5,
                  f32 f0) __asm__("Fn_71008493E8");

// 0x71008493E8
u64 Fn_71008493E8(Obj8493E8* self, Arg1_8493E8* a1, u64 a2, Arg3_8493E8* a3, Arg4_8493E8* a4, u32 a5, f32 f0) {
    alignas(16) u8 frame[0x40];
    self->mUnk00 = a3->mUnk00;
    u64 v1 = a3->mUnk08;
    self->mUnk08 = v1;
    ADD_REF_COUNT(v1);
    u64 v2 = At<u64>(kEmptyBoundsC, 0);
    u64 v3 = At<u64>(kEmptyBoundsC, 0x8);
    u64 v4 = At<u64>(kEmptyBoundsC, 0x10);
    self->mUnk10 = 0;
    self->mUnk34 = 0;
    self->mUnk28 = 0;
    self->mUnk18 = 0;
    self->mUnk20 = 0;
    self->mUnk30 = 0;
    self->mUnk58 = 0;
    self->mUnk60 = 0;
    self->mUnk68 = 0;
    self->mUnkD0 = 0;
    self->mUnkD8 = 0;
    self->mUnkF0 = 0;
    self->mUnk38 = 0;
    self->mUnk40 = v2;
    self->mUnk48 = v3;
    self->mUnk50 = v4;
    self->mUnkE0 = 0;
    self->mUnkE8 = 0;
    self->mUnkF8 = 0;
    self->mUnk100 = kEmptyOwner;
    ADD_REF_COUNT(kEmptyOwner);
    self->mUnk108 = 0;
    self->mUnk110 = kEmptyOwner;
    ADD_REF_COUNT(kEmptyOwner);
    self->mUnk178 = 0;
    self->mUnk180 = 0;
    self->mUnk188 = kEmptyOwner;
    ADD_REF_COUNT(kEmptyOwner);
    self->mUnk190 = a4->mUnk00;
    u64 v6 = a4->mUnk08;
    self->mUnk198 = v6;
    ADD_REF_COUNT(v6);
    u64 v7 = self->mUnk00;
    u64 m33;
    if (v7 == 0) {
        m33 = v7;
    } else {
        u8* r0 = (u8*)Fn_7100849620(v7);
        u64 v8 = (u64)(s32)At<u32>(r0, 0);
        self->mUnk34 = (u32)v8;
        SoundVoiceHeap_Resize((u8*)self + 0x58, v8, 0);
        u64 v9 = (u64)(s32)self->mUnk34;
        Fn_710084973C((u8*)self + 0x10, v9);
        u64 v10 = (u64)(s32)self->mUnk34;
        Fn_71008496AC((u8*)self + 0x20, v10);
        f32 r4 = Fn_710062A624(self->mUnk00);
        u64 v12 = self->mUnk00;
        At<f32>(self, 0x38) = r4;
        f32 r5 = Fn_7100849624(v12);
        At<f32>(self, 0x3C) = r5;
        u64 r6 = Fn_7100849690((u64)(u32)a5, At<f32>(self, 0x38), f0);
        self->mUnk68 = (u32)r6;
        u64 v14 = (u64)(s32)At<u32>(r0, 0);
        if ((u32)v14 != 0) {
            u8* l0 = (u8*)(At<u64>(r0, 0x8));
            u8* e1 = (u8*)((u64)(l0 + (v14 << 4)));
            bool again;
#pragma nounroll
            do {  // warm 1
                new (frame + 0x10) Result(RequestModel((u64)l0, a2));
                u64 v17 = At<u64>((u8*)a1->mUnk00, 0x20);
                new (frame) Result(((Result (*)(void*, void*))v17)(a1, frame + 0x10));
                Fn_710084962C((u8*)self + 0x10, frame);
                Fn_7100019F00(frame);
                u64 v18 = self->mUnk18;
                u64 v19 = (u64)(s32)At<u32>(self, 0x10);
                u64 t21 = v18 + (v19 << 4);
                if (At<u8>(t21, -8) == 0) {
                    u8* t22 = (u8*)(t21 - 0x10ull);  // warm 1
                    Fn_71000AC830(At<u64>(t22, 0));  // warm 1
                    At<u8>(t22, 0x8) = 1;  // warm 1
                }
                u8* nl0 = l0 + 0x10;
                again = nl0 != e1;
                l0 = nl0;
            } while (again);  // warm 1
        }
        u64 r12 = Init84980C(self, self->mUnk190);
        m33 = r12;
    }
    return m33;
}
