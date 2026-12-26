// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_710043E0D0[] __asm__("g_710043E0D0");
extern u8 G_71004842F8[] __asm__("g_71004842F8");
extern u8 G_71008D06F4[] __asm__("g_71008D06F4");
extern u8 G_7100D076B4[] __asm__("g_7100D076B4");
extern u8 Vtable_71013A560B[] __asm__("g_71013A560B");  // "BoneSet.enable"
Result Fn_71000EE0AC(void*, void*) __asm__("Fn_71000EE0AC");
void DestroyHashedCStr(void*) __asm__("Fn_710041D920");
void AddCallback(u64, void*, u64) __asm__("Fn_7100622D80");
u64 QueueUpdate(void*, void*, u64) __asm__("Fn_71006BAB18");
u64 KindOwnerC17868Fn(u64) __asm__("Fn_7100703E38");
u64 Fn_71007ED284(u64, void*) __asm__("Fn_71007ED284");
void Fn_71008CDF74(void*, void*, u64) __asm__("Fn_71008CDF74");
u64 Fn_7100ADD320(void*, void*) __asm__("Fn_7100ADD320");
Result CallbackOwner4CC270_AddCallback(u64, void*) __asm__("_ZN19CallbackOwner4CC27011AddCallbackERK14InlineCallback");
u64 FindEntity278988(u64, void*) __asm__("_Z16FindEntity278988RK8ParamSetP11EntityWorld");
u64 FindEntity42418C(u64, void*) __asm__("_Z16FindEntity42418CRK8ParamSetP11EntityWorld");
u64 FindEntity53E2F0(u64, void*) __asm__("_Z16FindEntity53E2F0RK8ParamSetP11EntityWorld");
u64 FindEntity5F6C40(u64, void*) __asm__("_Z16FindEntity5F6C40RK8ParamSetP11EntityWorld");
u64 GetParamE860F513(u64) __asm__("_Z16GetParamE860F513PK8ParamSet");
void IdCallbackOwner40DB38_Add(u64, void*, u64) __asm__("_ZN21IdCallbackOwner40DB383AddERK8CallbackIFvvEEj");
u64 LookupByKind64DB7C(u64, void*, u64) __asm__("_Z18LookupByKind64DB7CPK11Owner64DB7CPK10Item64DB7Ci");
void PruneEntries406FE8(void*) __asm__("_Z18PruneEntries406FE8P15EntryUser406FE8");
Result SubscribeCallback5F55E0(void*, void*, u32,
                               void*) __asm__("_Z23SubscribeCallback5F55E0P11EntityWorldPv12Handle5F55E0PK20InlineCallback463130");

struct ObjADD09C {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x58];
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u8 mPad98[0x118];
    u32 mUnk1B0;  // 0x1B0
};

u64 InitADD09C(ObjADD09C* self, u8* a1);

// 0x7100ADD09C
u64 InitADD09C(ObjADD09C* self, u8* a1) {
    alignas(16) u8 loc20[0x50];
    alignas(16) u8 loc0[0x20];
    PruneEntries406FE8(self);
    u64 r1 = GetParamE860F513(self->mUnk20);
    if ((u32)((u32)r1 + 1) == 0) {
        return QueueUpdate((u8*)a1 + 0x38, self, 0);  // cold
    } else {
        At<void*>(loc20, 0) = self;
        At<void*>(loc20, 0x8) = G_710043E0D0;
        At<u64>(loc20, 0x10) = 0;
        At<u64>(loc20, 0x18) = 0;
        new (loc20 + 0x38) Result(SubscribeCallback5F55E0(a1, self, (u64)(u32)r1, loc20));
        u64 v1 = At<u64>(loc20, 0x38);
        At<u64>(loc20, 0x38) = 0;
        u64 v2 = self->mUnk80;
        if (v2 != v1) {
            self->mUnk80 = v1;  // cold
            if (v2 != 0) {  // cold
                ((void (*)(u64))VtableEntry(v2, 0x8))(v2);  // cold
                u64 v5 = At<u64>(loc20, 0x38);  // cold
                if (v5 != 0) {  // cold
                    At<u64>(loc20, 0x38) = 0;  // cold
                    ((void (*)(u64))VtableEntry(v5, 0x8))(v5);  // cold
                }
            }
        }
        u8* r6 = (u8*)Fn_71007ED284(self->mUnk20, a1);
        u64 m41;
        if (r6 == 0) {
            u64 r7 = QueueUpdate((u8*)a1 + 0x38, self, 0);  // cold
            m41 = r7;  // cold
        } else {
            At<void*>(loc20, 0) = self;
            At<void*>(loc20, 0x8) = G_71008D06F4;
            At<u64>(loc20, 0x10) = 0;
            At<u64>(loc20, 0x18) = 0;
            new (loc20 + 0x38) Result(Fn_71000EE0AC(r6 + 0xB0, loc20));
            u64 v9 = At<u64>(loc20, 0x38);
            At<u64>(loc20, 0x38) = 0;
            u64 v10 = self->mUnk88;
            if (v10 != v9) {
                self->mUnk88 = v9;  // cold
                if (v10 != 0) {  // cold
                    ((void (*)(u64))VtableEntry(v10, 0x8))(v10);  // cold
                    u64 v13 = At<u64>(loc20, 0x38);  // cold
                    if (v13 != 0) {  // cold
                        At<u64>(loc20, 0x38) = 0;  // cold
                        ((void (*)(u64))VtableEntry(v13, 0x8))(v13);  // cold
                    }
                }
            }
            u64 r11 = FindEntity53E2F0(self->mUnk20, a1);
            u64 m34;
            if (r11 == 0) {
                u64 r12 = QueueUpdate((u8*)a1 + 0x38, self, 0);  // cold
                m34 = r12;  // cold
            } else {
                At<void*>(loc0, 0) = self;
                At<void*>(loc0, 0x8) = G_71004842F8;
                At<u64>(loc0, 0x10) = 0;
                At<u64>(loc0, 0x18) = 0;
                new (loc20) Result(CallbackOwner4CC270_AddCallback(r11, loc0));
                u64 v17 = At<u64>(loc20, 0);
                At<u64>(loc20, 0) = 0;
                u64 v18 = self->mUnk90;
                if (v18 != v17) {
                    self->mUnk90 = v17;  // cold
                    if (v18 != 0) {  // cold
                        ((void (*)(u64))VtableEntry(v18, 0x8))(v18);  // cold
                        u64 v21 = At<u64>(loc20, 0);  // cold
                        if (v21 != 0) {  // cold
                            At<u64>(loc20, 0) = 0;  // cold
                            ((void (*)(u64))VtableEntry(v21, 0x8))(v21);  // cold
                        }
                    }
                }
                u64 r16 = FindEntity5F6C40(self->mUnk20, a1);
                if (r16 != 0) {
                    u64 r17 = KindOwnerC17868Fn(r16);
                    At<void*>(loc20, 0) = Vtable_71013A560B;
                    At<u64>(loc20, 0x8) = 0;
                    At<u64>(loc20, 0x10) = 0xE;
                    At<u32>(loc20, 0x18) = 0x29B362EA;
                    u64 r18 = LookupByKind64DB7C(r17, loc20, 6);
                    self->mUnk1B0 = (u32)r18;
                    DestroyHashedCStr(loc20);
                    Fn_71008CDF74(self, a1, 1);
                }
                u64 r21 = FindEntity42418C(self->mUnk20, a1);
                if (r21 != 0) {
                    At<void*>(loc20, 0) = self;
                    At<void*>(loc20, 0x8) = G_7100D076B4;
                    At<u64>(loc20, 0x10) = 0;
                    At<u64>(loc20, 0x18) = 0;
                    IdCallbackOwner40DB38_Add(r21, loc20, 1);
                }
                u64 r23 = FindEntity278988(self->mUnk20, a1);
                if (r23 != 0) {
                    At<void*>(loc20, 0) = self;  // cold
                    At<void*>(loc20, 0x8) = G_7100D076B4;  // cold
                    At<u64>(loc20, 0x10) = 0;  // cold
                    At<u64>(loc20, 0x18) = 0;  // cold
                    AddCallback(r23, loc20, 1);  // cold
                }
                u64 r25 = Fn_7100ADD320(self, a1);
                m34 = r25;
            }
            m41 = m34;
        }
        return m41;
    }
}
