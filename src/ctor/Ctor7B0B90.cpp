// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_7101235970[] __asm__("g_7101235970");
extern u8 G_71013D60D4[] __asm__("g_71013D60D4");
Result Fn_71001A574C(u64, void*, u64, u64, void*, u64, void*) __asm__("Fn_71001A574C") NOCAPTURE;
u32 GetWorldId(u64) __asm__("Fn_710057828C");
void Fn_71006AD6B0(void*, void*) __asm__("Fn_71006AD6B0") NOCAPTURE;
Result CallbackOwner5943D0_AddCallback(u64, void*) __asm__("_ZN19CallbackOwner5943D011AddCallbackERK14InlineCallback");
void Fn_ReleaseSlotEntryRef(void*) __asm__("_Z19ReleaseSlotEntryRefP12SlotEntryRef") NOCAPTURE;

struct Obj7B0B90 {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x60];
    u8 mUnk88;  // 0x88
    u8 mPad89[0x7];
    u64 mUnk90;  // 0x90
};

u64 Fn_71007B0B90(Obj7B0B90* self, u8* a1) __asm__("Fn_71007B0B90");

// 0x71007B0B90
u64 Fn_71007B0B90(Obj7B0B90* self, u8* a1) {
    alignas(8) u8 loc28[0x8];
    alignas(8) u8 loc8[0x20];
    if (self->mUnk88 == 0) {
        u64 v1 = self->mUnk20;
        u64 t0 = (u64)(a1) + 0x6F0268ull;  // count 1
        u64 v4 = At<u64>(At<u64>(t0, 0), 0x7B0);
        u32 v3 = self->mUnk18;
        u32 r0 = GetWorldId(v1);
        u64 v5 = At<u64>(v1, 0x38);
        u8* key = (u8*)self + 0x38;
        new (loc8) Result(Fn_71001A574C(v4, G_71013D60D4, (u64)v3, r0, key, v5, (u8*)v5 + 0x30));
        Fn_71006AD6B0((u8*)self + 0x70, loc8);
        Fn_ReleaseSlotEntryRef(loc8);
    }
    u64 v6 = self->mUnk20;
    At<void*>(loc8, 0) = self;
    At<void*>(loc8, 0x8) = G_7101235970;
    At<u64>(loc8, 0x10) = 0;
    At<u64>(loc8, 0x18) = 0;
    new (loc28) Result(CallbackOwner5943D0_AddCallback(v6, loc8));
    u64 v7 = At<u64>(loc28, 0);
    At<u64>(loc28, 0) = 0;
    u64 v8 = self->mUnk90;
    u64 m13;
    if ((u8*)v8 != (u8*)v7) {
        self->mUnk90 = v7;  // cold
        u64 m12;  // cold
        if (v8 == 0) {  // cold
            m12 = v8;
        } else {  // cold
            ((void (*)(u64))VtableEntry(v8, 0x8))(v8);
            u64 v11 = At<u64>(loc28, 0);
            u64 m10;
            if (v11 == 0) {
                m10 = v11;
            } else {
                At<u64>(loc28, 0) = 0;
                u64 r6 = ((u64 (*)(u64))VtableEntry(v11, 0x8))(v11);
                m10 = r6;
            }
            m12 = m10;
        }
        m13 = m12;  // cold
    } else {
        m13 = v8;
    }
    return m13;
}
