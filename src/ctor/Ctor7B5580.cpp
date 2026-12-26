// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_7101A5E74C[] __asm__("g_7101A5E74C");
extern u8 G_7101A5E750[] __asm__("g_7101A5E750");
extern u8 G_7101A5E760[] __asm__("g_7101A5E760");
extern u8 G_7101A5E764[] __asm__("g_7101A5E764");
u64 Fn_71007B5704(void*, void*) __asm__("Fn_71007B5704");
u64 CEntityComponent_SendState(void*, u64, void*) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
u64 FindEntity5DCEB0(u64, void*) __asm__("_Z16FindEntity5DCEB0RK8ParamSetP11EntityWorld");
u64 IsPositive5339D0(u64, void*) __asm__("_Z16IsPositive5339D0P11Table5339D0PKj");
void SendStateFrom(void*, u64, void*,
                   void*) __asm__("_Z13SendStateFromP16CEntityComponent7StateIdP12StateContextP10SenderInfo");
Result TranslationMatrix(void*) __asm__("_Z17TranslationMatrixRK5Vec3f");
void RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct Obj7B5580 {
    f32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u32 mUnk08;  // 0x08
    u8 mUnk0C;  // 0x0C
};

struct Arg1_7B5580 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x84];
    u8 mUnkBC;  // 0xBC
};

struct Arg2_7B5580 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
};

u64 Fn_71007B5580(Obj7B5580* self, Arg1_7B5580* a1, Arg2_7B5580* a2) __asm__("Fn_71007B5580");

// 0x71007B5580
u64 Fn_71007B5580(Obj7B5580* self, Arg1_7B5580* a1, Arg2_7B5580* a2) {
    alignas(8) u8 loc8[0x68];
    u64 r0 = Fn_71007B5704(a1, a2);
    u64 m5;
    if ((((u32)r0 >> 0) & 1) == 0) {
        m5 = r0;
    } else {
        u64 v0 = a1->mUnk30;
        u32 v1 = self->mUnk08;
        u32 v2 = a1->mUnkBC;
        u32 v3 = At<u32>(v0, 0x8);
        u64 m1;
        if (((s32)v1 < (s32)v3) ? v2 != 0 : 1) {
            m1 = r0;
        } else {
            u64 v4 = a1->mUnk20;
            new (loc8 + 0x38) Result(TranslationMatrix(At<u8*>(v4, 0x38) + 0x3C));
            u64 r2 = FindEntity5DCEB0(v4, a2);
            if (r2 != 0) {
                f32 v7 = At<f32>(loc8, 0x54);
                f32 v8 = At<f32>(loc8, 0x44);
                f32 v9 = At<f32>(At<u64>(r2, 0x30), 0xDA8);
                f32 t0 = v9 * 0.0f;
                At<f32>(loc8, 0x54) = v9 + v7;
                f32 v10 = At<f32>(loc8, 0x64);
                At<f32>(loc8, 0x44) = t0 + v8;
                At<f32>(loc8, 0x64) = t0 + v10;
            }
            u64 t4 = (u64)(At<u64>(a2->mUnk10, 0x8)) + 0x7F5F0ull;
            u64 r3 = IsPositive5339D0(At<u64>(t4, 0), ((u8*)a1->mUnk30) + 0x24);
            u32 v15 = At<u32>(v4, 0x18);
            At<u8>(loc8, 0x34) = 1;
            At<u32>(loc8, 0) = v15;
            RawMemcpy(loc8 + 0x4, loc8 + 0x38, 0x30);
            u64 t5 = (u64)(((u32)((u32)r3 & 1) != 0) ? (u64)G_7101A5E760 : (u64)G_7101A5E74C);
            u32 v16 = At<u32>(t5, 0);
            u64 t6 = (u64)(((u32)((u32)r3 & 1) != 0) ? (u64)G_7101A5E764 : (u64)G_7101A5E750);
            u32 v17 = At<u32>(t6, 0);
            SendStateFrom(a1, (u64)v16, a2, loc8);
            u64 r6 = CEntityComponent_SendState(a1, (u64)v17, a2);
            u32 v18 = self->mUnk04;
            u32 v19 = self->mUnk08;
            self->mUnk04 = v18 + 1;
            if (v19 == 0) {
                f32 v21 = At<f32>(a1->mUnk30, 0xC);
                self->mUnk0C = 1;
                self->mUnk00 = v21;
            }
            self->mUnk08 = v19 + 1;
            m1 = r6;
        }
        m5 = m1;
    }
    return m5;
}
