// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_710070B7BC[] __asm__("g_710070B7BC");
extern u8 G_710070B808[] __asm__("g_710070B808");
extern u8 G_71007B25B8[] __asm__("g_71007B25B8");
extern u8 G_7100C166F4[] __asm__("g_7100C166F4");
extern u8 G_7100C16704[] __asm__("g_7100C16704");
void AddCallback(u64, void*) __asm__("Fn_71003AFF20");
void Fn_7100622D80(void*, void*, u64) __asm__("Fn_7100622D80");
void CallbackHolder3B00CC_AddCallback(u64, void*) __asm__("_ZN20CallbackHolder3B00CC11AddCallbackERK14InlineCallback");
Result CallbackOwner5F6D24_AddCallback(u64, void*) __asm__("_ZN19CallbackOwner5F6D2411AddCallbackERK14InlineCallback");
u64 FindEntity42418C(u64, u64) __asm__("_Z16FindEntity42418CRK8ParamSetP11EntityWorld");
u64 FindEntity4758B0(u64, u64) __asm__("_Z16FindEntity4758B0RK8ParamSetP11EntityWorld");
u64 IdCallbackOwner40DB38_Add(u64, void*, u64) __asm__("_ZN21IdCallbackOwner40DB383AddERK8CallbackIFvvEEj");

struct Obj622C30 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10];
    u64 mUnk38;  // 0x38
    u32 mUnk40;  // 0x40
};

u64 Fn_7100622C30(Obj622C30* self, u64 a1) __asm__("Fn_7100622C30");

// 0x7100622C30
u64 Fn_7100622C30(Obj622C30* self, u64 a1) {
    alignas(8) u8 loc8[0x8];
    alignas(16) u8 loc10[0x20];
    u64 v0 = self->mUnk20;
    u64 r0 = FindEntity4758B0(v0, a1);
    if (r0 != 0) {
        At<void*>(loc10, 0) = self;
        At<void*>(loc10, 0x8) = G_71007B25B8;
        At<u64>(loc10, 0x10) = 0;
        At<u64>(loc10, 0x18) = 0;
        AddCallback(r0, loc10);
        At<void*>(loc10, 0) = self;
        At<void*>(loc10, 0x8) = G_7100C166F4;
        At<u64>(loc10, 0x10) = 0;
        At<u64>(loc10, 0x18) = 0;
        CallbackHolder3B00CC_AddCallback(r0, loc10);
    }
    u8* t1 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)self->mUnk40 & 0x1FFFFull)));
    u8* t2 = (u8*)((u64)(t1) + 0x570160ull);
    u64 v2 = At<u64>(t2, 0);
    ((void (*)(u64))(At<u64>(At<u8*>(v2, 0), 0x10)))(v2);
    At<void*>(loc10, 0) = self;
    At<void*>(loc10, 0x8) = G_7100C16704;
    At<u64>(loc10, 0x10) = 0;
    At<u64>(loc10, 0x18) = 0;
    new (loc8) Result(CallbackOwner5F6D24_AddCallback(v2, loc10));
    u64 v5 = At<u64>(loc8, 0);
    At<u64>(loc8, 0) = 0;
    u64 v6 = self->mUnk38;
    if (v6 != v5) {
        self->mUnk38 = v5;  // cold
        if (v6 != 0) {  // cold
            ((void (*)(u64))(At<u64>(At<u8*>(v6, 0), 0x8)))(v6);  // cold
            u64 v9 = At<u64>(loc8, 0);  // cold
            if (v9 != 0) {  // cold
                At<u64>(loc8, 0) = 0;  // cold
                ((void (*)(u64))(At<u64>(At<u8*>(v9, 0), 0x8)))(v9);  // cold
            }
        }
    }
    At<void*>(loc10, 0) = self;
    At<void*>(loc10, 0x8) = G_710070B7BC;
    At<u64>(loc10, 0x10) = 0;
    At<u64>(loc10, 0x18) = 0;
    Fn_7100622D80(self, loc10, 1);
    u64 r8 = FindEntity42418C(v0, a1);
    u64 m10;
    if (r8 == 0) {
        m10 = r8;
    } else {
        At<void*>(loc10, 0) = self;
        At<void*>(loc10, 0x8) = G_710070B808;
        At<u64>(loc10, 0x10) = 0;
        At<u64>(loc10, 0x18) = 0;
        u64 r9 = IdCallbackOwner40DB38_Add(r8, loc10, 1);
        m10 = r9;
    }
    return m10;
}
