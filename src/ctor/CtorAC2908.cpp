// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_71001FC940[] __asm__("g_71001FC940");
extern u8 G_710065C3CC[] __asm__("g_710065C3CC");
extern u8 G_7100CEBD1C[] __asm__("g_7100CEBD1C");
extern u8 G_710128F5FC[] __asm__("g_710128F5FC");
extern u8 G_710128F600[] __asm__("g_710128F600");
extern u8 G_710128F614[] __asm__("g_710128F614");
extern u8 G_710128F62C[] __asm__("g_710128F62C");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
void Fn_710033BB38(void*, u64) __asm__("Fn_710033BB38");
void Fn_7100379748(void*, void*) __asm__("Fn_7100379748");
void AddCallback(u64, void*) __asm__("Fn_71003AFF20");
Result ListenForScript(u64, void*) __asm__("Fn_71003E6A4C");
Result Fn_7100823F2C(u64, void*) __asm__("Fn_7100823F2C");
Result Fn_71008C1F44(u64, void*) __asm__("Fn_71008C1F44");
void Fn_7100AC2C30(u64, u64, void*) __asm__("Fn_7100AC2C30");
void CallbackHolder3B00CC_AddCallback(u64, void*) __asm__("_ZN20CallbackHolder3B00CC11AddCallbackERK14InlineCallback");
Result CallbackOwner67DA60_AddCallback(u64, void*) __asm__("_ZN19CallbackOwner67DA6011AddCallbackERK14InlineCallback");
u64 FindEntity4758B0(u64, u64) __asm__("_Z16FindEntity4758B0RK8ParamSetP11EntityWorld");
u64 FindEntity4EA0D0(u64, u64) __asm__("_Z16FindEntity4EA0D0RK8ParamSetP11EntityWorld");
u64 FindEntity557010(u64, u64) __asm__("_Z16FindEntity557010RK8ParamSetP11EntityWorld");
u64 FindEntity67D918(u64, u64) __asm__("_Z16FindEntity67D918RK8ParamSetP11EntityWorld");
Result MakeSharedHolder929A10(void*) __asm__("_Z22MakeSharedHolder929A10PK11Value929A10");

struct ObjAC2908 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u8 mPad48[0x8];
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u8 mPad60[0x44];
    u32 mUnkA4;  // 0xA4
};

void InitAC2908(ObjAC2908* self, u64 a1);

// 0x7100AC2908
void InitAC2908(ObjAC2908* self, u64 a1) {
    alignas(16) u8 loc10[0x30];
    alignas(16) u8 loc0[0x10];
    u64 r0 = FindEntity4758B0(self->mUnk20, a1);
    if (r0 != 0) {
        At<void*>(loc10, 0x10) = self;
        At<void*>(loc10, 0x18) = G_710128F5FC;
        At<u64>(loc10, 0x20) = 0;
        At<u64>(loc10, 0x28) = 0;
        AddCallback(r0, loc10 + 0x10);
        At<void*>(loc10, 0x10) = self;
        At<void*>(loc10, 0x18) = G_710065C3CC;
        At<u64>(loc10, 0x20) = 0;
        At<u64>(loc10, 0x28) = 0;
        CallbackHolder3B00CC_AddCallback(r0, loc10 + 0x10);
    }
    u64 r3 = FindEntity4EA0D0(self->mUnk20, a1);
    if (r3 != 0) {
        u32 v2 = At<u32>(r3, 0x18);
        At<u64>(loc10, 0x20) = 0;
        At<u64>(loc10, 0x28) = 0;
        self->mUnkA4 = v2;
        At<void*>(loc10, 0x10) = self;
        At<void*>(loc10, 0x18) = G_7100CEBD1C;
        new (loc10) Result(ListenForScript(r3, loc10 + 0x10));
        u64 v3 = At<u64>(loc10, 0);
        At<u64>(loc10, 0) = 0;
        u64 v4 = self->mUnk38;
        if (v4 != v3) {
            self->mUnk38 = v3;  // cold
            if (v4 != 0) {  // cold
                ((void (*)(u64))VtableEntry(v4, 0x8))(v4);  // cold
                u64 v7 = At<u64>(loc10, 0);  // cold
                if (v7 != 0) {  // cold
                    At<u64>(loc10, 0) = 0;  // cold
                    ((void (*)(u64))VtableEntry(v7, 0x8))(v7);  // cold
                }
            }
        }
        At<void*>(loc10, 0x10) = self;
        At<void*>(loc10, 0x18) = G_71001FC940;
        At<u64>(loc10, 0x20) = 0;
        At<u64>(loc10, 0x28) = 0;
        new (loc10) Result(Fn_71008C1F44(r3, loc10 + 0x10));
        u64 v10 = At<u64>(loc10, 0);
        At<u64>(loc10, 0) = 0;
        u64 v11 = self->mUnk40;
        if (v11 != v10) {
            self->mUnk40 = v10;  // cold
            if (v11 != 0) {  // cold
                ((void (*)(u64))VtableEntry(v11, 0x8))(v11);  // cold
                u64 v14 = At<u64>(loc10, 0);  // cold
                if (v14 != 0) {  // cold
                    At<u64>(loc10, 0) = 0;  // cold
                    ((void (*)(u64))VtableEntry(v14, 0x8))(v14);  // cold
                }
            }
        }
    }
    u64 r10 = FindEntity557010(self->mUnk20, a1);
    if (r10 != 0) {
        Fn_710033BB38((u8*)self + 0x60, 1);
        u8* v18 = At<u8*>(r10, 0x30);
        At<u64>(loc0, 0) = 0;
        At<u32>(loc0, 0x8) = 0;
        At<f32>(loc0, 0xC) = At<f32>(v18, 0xDA8);
        new (loc10) Result(MakeSharedHolder929A10(loc0));
        u64 v20 = At<u64>(loc10, 0);
        u64 v21 = At<u64>(loc10, 0x8);
        u64 v22 = (u64)Got_7101822E08;
        At<u64>(loc10, 0x10) = v20;
        At<u64>(loc10, 0x18) = v21;
        At<u64>(loc10, 0) = 0;
        At<u64>(loc10, 0x8) = v22;
        ADD_REF_COUNT(v22);
        Fn_7100379748((u8*)self + 0x60, loc10 + 0x10);
        ReleaseRefAtCold((u8*)loc10 + 0x18);
        ReleaseRefAtCold((u8*)loc10 + 0x8);
        At<void*>(loc10, 0x10) = self;
        At<void*>(loc10, 0x18) = G_710128F600;
        At<u64>(loc10, 0x20) = 0;
        At<u64>(loc10, 0x28) = 0;
        Fn_7100AC2C30(r10, 4, loc10 + 0x10);
        At<void*>(loc10, 0x10) = self;
        At<void*>(loc10, 0x18) = G_710128F614;
        At<u64>(loc10, 0x20) = 0;
        At<u64>(loc10, 0x28) = 0;
        new (loc10) Result(Fn_7100823F2C(r10, loc10 + 0x10));
        u64 v31 = At<u64>(loc10, 0);
        At<u64>(loc10, 0) = 0;
        u64 v32 = self->mUnk50;
        if (v32 != v31) {
            self->mUnk50 = v31;  // cold
            if (v32 != 0) {  // cold
                ((void (*)(u64))VtableEntry(v32, 0x8))(v32);  // cold
                u64 v35 = At<u64>(loc10, 0);  // cold
                if (v35 != 0) {  // cold
                    At<u64>(loc10, 0) = 0;  // cold
                    ((void (*)(u64))VtableEntry(v35, 0x8))(v35);  // cold
                }
            }
        }
    }
    u64 r20 = FindEntity67D918(self->mUnk20, a1);
    if (r20 != 0) {
        At<void*>(loc10, 0x10) = self;
        At<void*>(loc10, 0x18) = G_710128F62C;
        At<u64>(loc10, 0x20) = 0;
        At<u64>(loc10, 0x28) = 0;
        new (loc10) Result(CallbackOwner67DA60_AddCallback(r20, loc10 + 0x10));
        u64 v39 = At<u64>(loc10, 0);
        At<u64>(loc10, 0) = 0;
        u64 v40 = self->mUnk58;
        if (v40 != v39) {
            self->mUnk58 = v39;  // warm 1
            if (v40 != 0) {  // warm 1
                ((void (*)(u64))VtableEntry(v40, 0x8))(v40);  // cold
                u64 v43 = At<u64>(loc10, 0);  // cold
                if (v43 != 0) {
                    At<u64>(loc10, 0) = 0;  // cold
                    ((u64 (*)(u64))VtableEntry(v43, 0x8))(v43);  // cold
                }
            }
        }
    }
}
