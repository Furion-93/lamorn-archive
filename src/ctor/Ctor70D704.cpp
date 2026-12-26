// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kVertexValuesShader[] __asm__("g_71018231E8") __attribute__((aligned(8)));
void Fn_7100019F00(void*) __asm__("Fn_7100019F00");
Result BuildBlock(void*, u64, u64, u64) __asm__("Fn_71001392A0");
void AddAsset(void*, u64, void*, void*) __asm__("Fn_7100157020");
f32 Fn_710070D9A8(u64) __asm__("Fn_710070D9A8");
f32 Fn_710070D9B4(u64) __asm__("Fn_710070D9B4");
u64 Fn_710070D9C0(void*, void*, void*) __asm__("Fn_710070D9C0");
Result Fn_710070DB98(u64) __asm__("Fn_710070DB98");
Floats4f Fn_710070DBD0(void*) __asm__("Fn_710070DBD0");
void Fn_710070DC3C(void*, void*, void*) __asm__("Fn_710070DC3C");
void Fn_710070DCD8(void*, void*, void*) __asm__("Fn_710070DCD8");
void ConstructAssetRef(void*, void*) __asm__("_ZN8AssetRefC1ERKS_");
u64 NodePool_Clear(void*) __asm__("_ZN8NodePool5ClearEv");

struct Obj70D704 {
    u8 mPad00[0x18];
    u8 mUnk18;  // 0x18
    u8 mPad19[0x17];
    u8 mUnk30;  // 0x30
    u8 mPad31[0x17];
    u8 mUnk48;  // 0x48
    u8 mPad49[0x17];
    u8 mUnk60;  // 0x60
    u8 mPad61[0x7];
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u8 mPad78[0x10];
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
};

void Init70D704(Obj70D704* self);

// 0x710070D704
void Init70D704(Obj70D704* self) {
    alignas(8) u8 loc18[0x478];
    alignas(8) u8 loc8[0x10];
    u32 v0 = self->mUnk18;
    u64 m10;
    if (v0 != 0) {
        u32 v1 = self->mUnk30;
        u64 m4;
        if (v1 == 0) {
            m4 = (u64)self;
        } else {
            u64 r0 = Fn_710070D9C0((u8*)self + 0x8, (u8*)self + 0x20, (u8*)self + 0x80);
            m4 = r0;
        }
        m10 = m4;
    } else {
        m10 = (u64)self;
    }
    u32 v2 = self->mUnk30;
    if (v2 != 0) {
        At<u64>(loc18, 0x38) = 0;
        At<u32>(loc18, 0x40) = 0;
        At<u8>(loc18, 0x44) = 0;
        At<u32>(loc18, 0x48) = 0;
        At<u8>(loc18, 0x4C) = 0;
        At<u32>(loc18, 0x50) = 0;
        At<u64>(loc18, 0x458) = 0;
        At<u64>(loc18, 0x460) = 0;
        At<void*>(loc18, 0x468) = (loc18 + 0x54);
        At<u32>(loc18, 0x470) = 0;
        ConstructAssetRef(loc18 + 0x20, (u8*)self + 0x20);
        At<u64>(loc18, 0x30) = 0;
        At<u32>(loc18, 0) = 0;
        At<u64>(loc18, 0x4) = 0xFFFFFFFFFFFFFFFF;
        At<u64>(loc18, 0xC) = 0xFFFFFFFFFFFFFFFF;
        At<u64>(loc18, 0x14) = 0xFFFFFFFFFFFFFFFF;
        At<u32>(loc18, 0x1C) = 0;
        AddAsset(loc18 + 0x38, 0x15, loc18 + 0x20, loc18);
        Fn_7100019F00(loc18 + 0x20);
        new (loc18) Result(BuildBlock(loc18 + 0x38, At<u64>(kVertexValuesShader, 0), 0, 0));
        u64 v4 = At<u64>(loc18, 0);
        At<u64>(loc18, 0) = 0;
        u64 v5 = self->mUnk88;
        if (v5 != v4) {
            self->mUnk88 = v4;
            if (v5 != 0) {
                ((void (*)(u64))VtableEntry(v5, 0x8))(v5);
                u64 v8 = At<u64>(loc18, 0);
                if (v8 != 0) {
                    At<u64>(loc18, 0) = 0;
                    ((void (*)(u64))VtableEntry(v8, 0x8))(v8);
                }
            }
        }
        u64 r7 = NodePool_Clear(loc18 + 0x38);
    }
    u32 v11 = self->mUnk48;
    if (v11 != 0) {
        u32 v12 = self->mUnk60;
        if (v12 != 0) {
            u64 r8 = Fn_710070D9C0((u8*)self + 0x38, (u8*)self + 0x50, (u8*)self + 0x78);
        }
    }
    u8* v13 = (u8*)self->mUnk68;
    if (v13 != 0) {
        u8* v14 = (u8*)self->mUnk70;
        if (v14 != 0) {
            At<u64>(loc18, 0x38) = 0;
            At<u32>(loc18, 0x40) = 0;
            At<u8>(loc18, 0x44) = 0;
            At<u32>(loc18, 0x48) = 0;
            At<u8>(loc18, 0x4C) = 0;
            At<u32>(loc18, 0x50) = 0;
            At<u64>(loc18, 0x458) = 0;
            At<u64>(loc18, 0x460) = 0;
            At<void*>(loc18, 0x468) = (loc18 + 0x54);
            At<u32>(loc18, 0x470) = 0;
            Fn_710070DCD8(v13 + 0x20, v14 + 0x20, loc18 + 0x38);
            f32 r10 = Fn_710070D9A8(self->mUnk68);
            f32 r11 = Fn_710070D9A8(self->mUnk70);
            f32 r12 = Fn_710070D9B4(self->mUnk68);
            f32 r13 = Fn_710070D9B4(self->mUnk70);
            new (loc18) Result(Fn_710070DB98(self->mUnk68));
            new (loc18 + 0x20) Result(Fn_710070DB98(self->mUnk70));
            f32 v21 = At<f32>(loc18, 0xC);
            f32 v22 = At<f32>(loc18, 0x10);
            At<u32>(loc18, 0x20) = 0x6C;
            u64 v23 = At<u64>(loc18, 0);
            At<f32>(loc18, 0) = r10;
            At<f32>(loc18, 0x4) = r11;
            At<f32>(loc18, 0x8) = r12;
            At<f32>(loc18, 0xC) = r13;
            At<u64>(loc8, 0) = v23;
            At<f32>(loc8, 0x8) = v21;
            At<f32>(loc8, 0xC) = v22;
            Floats4f r16 = Fn_710070DBD0(loc8);
            At<f32>(loc18, 0x10) = r16.f0;
            At<f32>(loc18, 0x14) = r16.f1;
            At<f32>(loc18, 0x18) = r16.f2;
            At<f32>(loc18, 0x1C) = r16.f3;
            Fn_710070DC3C(loc18 + 0x38, loc18 + 0x20, loc18);
            new (loc18) Result(BuildBlock(loc18 + 0x38, At<u64>(kVertexValuesShader, 0), 0, 0));
            u64 v25 = At<u64>(loc18, 0);
            At<u64>(loc18, 0) = 0;
            u64 v26 = self->mUnk90;
            if (v26 != v25) {
                self->mUnk90 = v25;
                if (v26 != 0) {
                    ((void (*)(u64))VtableEntry(v26, 0x8))(v26);
                    u64 v29 = At<u64>(loc18, 0);
                    if (v29 != 0) {
                        At<u64>(loc18, 0) = 0;
                        ((void (*)(u64))VtableEntry(v29, 0x8))(v29);
                    }
                }
            }
            u64 r21 = NodePool_Clear(loc18 + 0x38);
        }
    }

}
