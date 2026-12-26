// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_7100BFE120[] __asm__("g_7100BFE120");
extern u8 G_7100BFE64C[] __asm__("g_7100BFE64C");
extern u8 G_7100BFE740[] __asm__("g_7100BFE740");
extern u8 G_7100F63A3C[] __asm__("g_7100F63A3C");
extern u8 G_7100F63A90[] __asm__("g_7100F63A90");
void AddCallback(u64, void*) __asm__("Fn_71003AFF20") NOCAPTURE;
void Fn_71006BA6E8(u64, void*) __asm__("Fn_71006BA6E8") NOCAPTURE;
Result Fn_CallbackOwner6B9F5C_AddCallback(u64,
                                          void*) __asm__("_ZN19CallbackOwner6B9F5C11AddCallbackERK14InlineCallback") NOCAPTURE;
Result Fn_CallbackOwner6BA024_AddCallback(u64,
                                          void*) __asm__("_ZN19CallbackOwner6BA02411AddCallbackERK14InlineCallback") NOCAPTURE;
u64 FindCastEntity7142E0(u64, u64) __asm__("_Z20FindCastEntity7142E0RK8ParamSetP11EntityWorld");
u64 FindEntity42418C(u64, u64) __asm__("_Z16FindEntity42418CRK8ParamSetP11EntityWorld");
u64 FindEntity4758B0(u64, u64) __asm__("_Z16FindEntity4758B0RK8ParamSetP11EntityWorld");
u64 FindEntity5C6660(u64, u64) __asm__("_Z16FindEntity5C6660RK8ParamSetP11EntityWorld");
void Fn_IdCallbackOwner40DB38_Add(u64, void*,
                                  u64) __asm__("_ZN21IdCallbackOwner40DB383AddERK8CallbackIFvvEEj") NOCAPTURE;

struct Obj6B9DB0 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x58];
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u8 mPad90[0x24];
    u32 mUnkB4;  // 0xB4
};

u64 Fn_71006B9DB0(Obj6B9DB0* self, u64 a1) __asm__("Fn_71006B9DB0");

// 0x71006B9DB0
u64 Fn_71006B9DB0(Obj6B9DB0* self, u64 a1) {
    alignas(8) u8 loc0[0x20];
    alignas(8) u8 loc38[0x8];
    u64 v0 = self->mUnk20;
    u64 r0 = FindEntity42418C(v0, a1);
    if (r0 != 0) {
        At<void*>(loc0, 0) = self;
        At<void*>(loc0, 0x8) = G_7100BFE120;
        At<u64>(loc0, 0x10) = 0;
        At<u64>(loc0, 0x18) = 0;
        Fn_IdCallbackOwner40DB38_Add(r0, loc0, 1);
    }
    u64 r2 = FindEntity4758B0(v0, a1);
    if (r2 != 0) {
        At<void*>(loc0, 0) = self;
        At<void*>(loc0, 0x8) = G_7100BFE64C;
        At<u64>(loc0, 0x10) = 0;
        At<u64>(loc0, 0x18) = 0;
        AddCallback(r2, loc0);
    }
    u64 r4 = FindEntity5C6660(self->mUnk20, a1);
    if (r4 == 0) {
        u64 r5 = FindCastEntity7142E0(self->mUnk20, a1);  // cold
        if (r5 != 0) {  // cold
            At<void*>(loc0, 0) = self;  // cold
            At<void*>(loc0, 0x8) = G_7100F63A3C;  // cold
            At<u64>(loc0, 0x10) = 0;  // cold
            At<u64>(loc0, 0x18) = 0;  // cold
            Fn_71006BA6E8(r5, loc0);  // cold
        }
    } else {
        At<void*>(loc0, 0) = self;
        At<void*>(loc0, 0x8) = G_7100BFE740;
        At<u64>(loc0, 0x10) = 0;
        At<u64>(loc0, 0x18) = 0;
        new (loc38) Result(Fn_CallbackOwner6BA024_AddCallback(r4, loc0));
        u64 v3 = At<u64>(loc38, 0);
        At<u64>(loc38, 0) = 0;
        u64 v4 = self->mUnk88;
        if ((u8*)v4 != (u8*)v3) {
            self->mUnk88 = v3;  // warm 1
            if (v4 != 0) {  // warm 1
                ((void (*)(u64))VtableEntry(v4, 0x8))(v4);  // warm 1
                u64 v7 = At<u64>(loc38, 0);  // warm 1
                if (v7 != 0) {  // warm 1
                    At<u64>(loc38, 0) = 0;  // warm 1
                    ((void (*)(u64))VtableEntry(v7, 0x8))(v7);  // warm 1
                }
            }
        }
    }
    u8* t1 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)self->mUnkB4 & 0x1FFFFull)));
    u8* t2 = (u8*)((u64)(t1) + 0x570160ull);
    u64 v11 = At<u64>(t2, 0);
    ((void (*)(u64))VtableEntry(v11, 0x10))(v11);
    At<void*>(loc0, 0) = self;
    At<void*>(loc0, 0x8) = G_7100F63A90;
    At<u64>(loc0, 0x10) = 0;
    At<u64>(loc0, 0x18) = 0;
    new (loc38) Result(Fn_CallbackOwner6B9F5C_AddCallback(v11, loc0));
    u64 v14 = At<u64>(loc38, 0);
    At<u64>(loc38, 0) = 0;
    u64 v15 = self->mUnk80;
    u64 m22;
    if ((u8*)v15 != (u8*)v14) {
        self->mUnk80 = v14;  // warm 1
        u64 m21;  // warm 1
        if (v15 == 0) {  // warm 1
            m21 = v15;  // warm 1
        } else {
            ((void (*)(u64))VtableEntry(v15, 0x8))(v15);  // warm 1
            u64 v18 = At<u64>(loc38, 0);  // warm 1
            u64 m19;  // warm 1
            if (v18 == 0) {  // warm 1
                m19 = v18;  // warm 1
            } else {
                At<u64>(loc38, 0) = 0;  // warm 1
                u64 r13 = ((u64 (*)(u64))VtableEntry(v18, 0x8))(v18);  // warm 1
                m19 = r13;  // warm 1
            }
            m21 = m19;  // warm 1
        }
        m22 = m21;  // warm 1
    } else {
        m22 = v15;
    }
    return m22;
}
