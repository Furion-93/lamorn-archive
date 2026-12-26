// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_710128B758[] __asm__("g_710128B758");
extern u8 kIdentity[] __asm__("g_71013C0168");
extern u8 kUnitScale[] __asm__("g_71013CB16C");
extern u8 G_71013D669C[] __asm__("g_71013D669C");
Result Fn_71001A574C(u64, void*, u64, u64, void*, void*, void*) __asm__("Fn_71001A574C") NOCAPTURE;
u64 Fn_710033F0D8(void*, u64) __asm__("Fn_710033F0D8");
u64 GetWorldId(u64) __asm__("Fn_710057828C");
void Fn_71006AD6B0(void*, void*) __asm__("Fn_71006AD6B0") NOCAPTURE;
Result Fn_CallbackOwner6167C8_AddCallback(u64,
                                          void*) __asm__("_ZN19CallbackOwner6167C811AddCallbackERK14InlineCallback") NOCAPTURE;
Result Fn_CallbackOwner616894_AddCallback(u64,
                                          void*) __asm__("_ZN19CallbackOwner61689411AddCallbackERK14InlineCallback") NOCAPTURE;
u64 CastEntity616434(u64) __asm__("_Z16CastEntity616434P10EntityBase");
u64 Fn_ReleaseSlotEntryRef(void*) __asm__("_Z19ReleaseSlotEntryRefP12SlotEntryRef") NOCAPTURE;

struct Obj872EC8 {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x60];
    u8 mUnk88;  // 0x88
    u8 mPad89[0x7];
    u32 mUnk90;  // 0x90
    u8 mPad94[0x4];
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
};

u64 Fn_7100872EC8(Obj872EC8* self, u8* a1) __asm__("Fn_7100872EC8");

// 0x7100872EC8
u64 Fn_7100872EC8(Obj872EC8* self, u8* a1) {
    alignas(8) u8 loc8[0x28];
    u32 v0 = self->mUnk88;
    void* m6;
    u64 m4;
    if (v0 != 0) {
        m6 = a1;
        m4 = (u64)self;
    } else {
        u64 v1 = self->mUnk20;
        u8* t0 = (u8*)((u64)(a1) + 0x6F0268ull);
        u32 v3 = self->mUnk18;
        u64 v4 = (u64)VtableEntry(t0, 0x7B0);
        u64 r0 = GetWorldId(v1);
        new (loc8) Result(Fn_71001A574C(v4, G_71013D669C, (u64)v3, (u64)(u32)r0, (u8*)self + 0x38, kIdentity, kUnitScale));
        Fn_71006AD6B0((u8*)self + 0x70, loc8);
        u64 r3 = Fn_ReleaseSlotEntryRef(loc8);
        m6 = a1;
        m4 = r3;
    }
    u64 v5 = self->mUnk98;
    u64 m25;
    if (v5 != 0) {
        m25 = m4;
    } else {
        u64 r4 = Fn_710033F0D8((u8*)m6 + 0x38, (u64)self->mUnk90);
        u64 r5 = CastEntity616434(r4);
        u64 m23;
        if (r5 == 0) {
            m23 = r5;
        } else {
            At<void*>(loc8, 0) = self;
            At<void*>(loc8, 0x8) = G_710128B758;
            At<u64>(loc8, 0x10) = 0;
            At<u64>(loc8, 0x18) = 0;
            new (loc8 + 0x20) Result(Fn_CallbackOwner616894_AddCallback(r5, loc8));
            u64 v7 = At<u64>(loc8, 0x20);
            At<u64>(loc8, 0x20) = 0;
            u64 v8 = self->mUnk98;
            if ((u8*)v8 != (u8*)v7) {
                self->mUnk98 = v7;
                if (v8 != 0) {
                    ((void (*)(u64))VtableEntry(v8, 0x8))(v8);
                    u64 v11 = At<u64>(loc8, 0x20);
                    if (v11 != 0) {
                        At<u64>(loc8, 0x20) = 0;
                        ((void (*)(u64))VtableEntry(v11, 0x8))(v11);
                    }
                }
            }
            At<void*>(loc8, 0) = self;
            At<void*>(loc8, 0x8) = G_710128B758;
            At<u64>(loc8, 0x10) = 0;
            At<u64>(loc8, 0x18) = 0;
            new (loc8 + 0x20) Result(Fn_CallbackOwner6167C8_AddCallback(r5, loc8));
            u64 v14 = At<u64>(loc8, 0x20);
            At<u64>(loc8, 0x20) = 0;
            u64 v15 = self->mUnkA0;
            u64 m22;
            if ((u8*)v15 != (u8*)v14) {
                self->mUnkA0 = v14;
                u64 m21;
                if (v15 == 0) {
                    m21 = v15;
                } else {
                    ((void (*)(u64))VtableEntry(v15, 0x8))(v15);
                    u64 v18 = At<u64>(loc8, 0x20);
                    u64 m19;
                    if (v18 == 0) {
                        m19 = v18;
                    } else {
                        At<u64>(loc8, 0x20) = 0;
                        u64 r11 = ((u64 (*)(u64))VtableEntry(v18, 0x8))(v18);
                        m19 = r11;
                    }
                    m21 = m19;
                }
                m22 = m21;
            } else {
                m22 = v15;
            }
            m23 = m22;
        }
        m25 = m23;
    }
    return m25;
}
