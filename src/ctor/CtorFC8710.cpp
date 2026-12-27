// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_7100FC8910[] __asm__("g_7100FC8910");
extern u8 G_7100FC8914[] __asm__("g_7100FC8914");
extern u8 kRecord[] __asm__("g_71013C19FC");
extern u8 gLoader[] __asm__("g_7101874E00") __attribute__((aligned(8)));
extern u8 G_7101944BA4[] __asm__("g_7101944BA4") __attribute__((aligned(4)));
u64 Fn_7100019F00(void*) __asm__("Fn_7100019F00");
u64 ResizeArray(void*, u64, u32) __asm__("Fn_710021A50C");
u64 Fn_710033F0D8(void*, u64) __asm__("Fn_710033F0D8");
void Fn_710053433C(void*, void*) __asm__("Fn_710053433C");
void Fn_7100FC8920(u64, void*) __asm__("Fn_7100FC8920");
void ConstructAssetRef(void*, void*) __asm__("_ZN8AssetRefC1ERKS_");
u64 AssetRef_Get(void*) __asm__("_ZN8AssetRef3GetEv");
void AssetRef_Lock(void*) __asm__("_ZN8AssetRef4LockEv");
Result CallbackOwner6AA7A8_AddCallback(u64, void*) __asm__("_ZN19CallbackOwner6AA7A811AddCallbackERK14InlineCallback");
Result CallbackOwner6FDBE0_AddCallback(u64, void*) __asm__("_ZN19CallbackOwner6FDBE011AddCallbackERK14InlineCallback");
u64 CastEntity5C2F14(u64) __asm__("_Z16CastEntity5C2F14P10EntityBase");
u32 FindLinkedTarget0A6F8C(void*, void*, u64) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");
void InitEntry534318(void*, u64, void*, void*, u64) __asm__("_Z15InitEntry534318P11Entry534318jPK7Value16S3_Pv");
void PruneEntries406FE8(void*) __asm__("_Z18PruneEntries406FE8P15EntryUser406FE8");

struct ObjFC8710 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    u32 mUnk80;  // 0x80
    u8 mPad84[0x34];
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    u8 mPadC8[0x90];
    u32 mUnk158;  // 0x158
    u8 mPad15C[0x4];
    u32 mUnk160;  // 0x160
    u8 mPad164[0xC];
    u32 mUnk170;  // 0x170
    u8 mPad174[0x4];
    u32 mUnk178;  // 0x178
    u8 mPad17C[0xC];
    u32 mUnk188;  // 0x188
};

u64 InitFC8710(ObjFC8710* self, u8* a1);

// 0x7100FC8710
u64 InitFC8710(ObjFC8710* self, u8* a1) {
    alignas(16) u8 loc60[0x20];
    alignas(16) u8 loc40[0x20];
    alignas(16) u8 loc30[0x10];
    alignas(16) u8 loc0[0x30];
    PruneEntries406FE8(self);
    u32 r1 = FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, (u64)At<u32>(G_7101944BA4, 0));
    self->mUnk80 = (u32)r1;
    u64 r2 = Fn_710033F0D8((u8*)a1 + 0x38, (u64)(u32)r1);
    u64 r3 = CastEntity5C2F14(r2);
    u64 m16;
    if (r3 == 0) {
        m16 = r3;
    } else {
        At<void*>(loc60, 0x0) = self;
        At<void*>(loc60, 0x8) = G_7100FC8910;
        At<u64>(loc60, 0x10) = 0;
        At<u64>(loc60, 0x18) = 0;
        new (loc0) Result(CallbackOwner6AA7A8_AddCallback(r3, loc60));
        u64 v1 = At<u64>(loc0, 0x0);
        At<u64>(loc0, 0x0) = 0;
        u64 v2 = self->mUnkB8;
        if ((u8*)v2 != (u8*)v1) {
            self->mUnkB8 = v1;  // count 2
            if (v2 != 0) {  // count 2
                u8* v3 = At<u8*>(v2, 0);  // count 2
                ((void (*)(u64))At<u64>(v3, 0x8))(v2);  // count 2
                u64 v5 = At<u64>(loc0, 0x0);  // count 2
                if (v5 != 0) {  // count 2
                    At<u64>(loc0, 0x0) = 0;  // count 2
                    u64 v7 = (u64)VtableEntry(v5, 0x8);  // count 2
                    ((void (*)(u64))v7)(v5);  // count 2
                }
            }
        }
        At<void*>(loc40, 0x0) = self;
        At<void*>(loc40, 0x8) = G_7100FC8914;
        At<u64>(loc40, 0x10) = 0;
        At<u64>(loc40, 0x18) = 0;
        new (loc0) Result(CallbackOwner6FDBE0_AddCallback(r3, loc40));
        u64 v8 = At<u64>(loc0, 0x0);
        At<u64>(loc0, 0x0) = 0;
        u64 v9 = self->mUnkC0;
        u64 m15;
        if ((u8*)v9 != (u8*)v8) {
            self->mUnkC0 = v8;  // count 1
            u64 m14;  // count 1
            if (v9 == 0) {  // count 1
                m14 = v9;  // count 1
            } else {
                u64 v11 = (u64)VtableEntry(v9, 0x8);  // count 1
                ((void (*)(u64))v11)(v9);  // count 1
                u64 v12 = At<u64>(loc0, 0x0);  // count 1
                u64 m12;  // count 1
                if (v12 == 0) {  // count 1
                    m12 = v12;  // count 1
                } else {
                    At<u64>(loc0, 0x0) = 0;  // count 1
                    u64 r9 = ((u64 (*)(u64))VtableEntry(v12, 0x8))(v12);  // count 1
                    m12 = r9;  // count 1
                }
                m14 = m12;  // count 1
            }
            m15 = m14;  // count 1
        } else {
            m15 = v9;
        }
        m16 = m15;
    }
    u8* v15 = (u8*)self->mUnk30;
    u64 v16 = At<u64>(v15, 0xF8);
    u64 m20;
    if (v16 == 0) {
        u64 v17 = At<u64>(v15, 0x100);  // count 3
        u64 m18;  // count 3
        if (v17 != 0) {  // count 3
            u64 v18 = At<u64>(gLoader, 0);  // count 3
            InitEntry534318(loc0, 0x46534D43, v15 + 0xF8, kRecord, 0);  // count 3
            u8* v19 = At<u8*>(v18, 0);  // count 3
            new (loc30) Result(((Result (*)(u64, void*))At<u64>(v19, 0x20))(v18, loc0));  // count 3
            Fn_710053433C((u8*)self + 0xD8, loc30);  // count 3
            Fn_7100019F00(loc30);  // count 3
            AssetRef_Lock((u8*)self + 0xD8);  // count 3
            ConstructAssetRef(loc0, (u8*)self + 0xD8);  // count 3
            u8* r16 = (u8*)AssetRef_Get(loc0);  // count 3
            Fn_7100FC8920(At<u64>(r16, 0x8), (u8*)self + 0x188);  // count 3
            u64 r18 = Fn_7100019F00(loc0);  // count 3
            m18 = r18;  // count 3
        } else {
            m18 = m16;  // count 3
        }
        m20 = m18;  // count 3
    } else {
        u64 v22 = At<u64>(gLoader, 0);
        InitEntry534318(loc0, 0x46534D43, v15 + 0xF8, kRecord, 0);
        u8* v23 = At<u8*>(v22, 0);
        new (loc30) Result(((Result (*)(u64, void*))At<u64>(v23, 0x20))(v22, loc0));
        Fn_710053433C((u8*)self + 0xD8, loc30);
        Fn_7100019F00(loc30);
        AssetRef_Lock((u8*)self + 0xD8);
        ConstructAssetRef(loc0, (u8*)self + 0xD8);
        u8* r25 = (u8*)AssetRef_Get(loc0);
        Fn_7100FC8920(At<u64>(r25, 0x8), (u8*)self + 0x188);
        u64 r27 = Fn_7100019F00(loc0);
        m20 = r27;
    }
    u32 v26 = self->mUnk188;
    self->mUnk158 = 0;
    self->mUnk160 = 0;
    self->mUnk170 = 0;
    self->mUnk178 = 0;
    u64 m22;
    if ((s32)v26 < (s32)1) {
        m22 = m20;
    } else {
        ResizeArray((u8*)self + 0x158, (u64)v26, 0);
        u64 v27 = (u64)(s32)self->mUnk188;
        u64 r29 = ResizeArray((u8*)self + 0x170, v27, 0);
        m22 = r29;
    }
    return m22;
}
