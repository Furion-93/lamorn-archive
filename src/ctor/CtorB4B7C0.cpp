// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_7100BD4EAC[] __asm__("g_7100BD4EAC");
extern u8 G_71013CFDF4[] __asm__("g_71013CFDF4");
Result Fn_71001A574C(u64, void*, u64, u64, void*, u64, void*) __asm__("Fn_71001A574C");
u32 GetWorldId(u64) __asm__("Fn_710057828C");
void Fn_71006AD6B0(void*, void*) __asm__("Fn_71006AD6B0");
Result CallbackOwner5943D0_AddCallback(u64, void*) __asm__("_ZN19CallbackOwner5943D011AddCallbackERK14InlineCallback");
void ReleaseSlotEntryRef(void*) __asm__("_Z19ReleaseSlotEntryRefP12SlotEntryRef");

struct ObjB4B7C0 {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10];
    u64 mUnk38;  // 0x38
    u32 mUnk40;  // 0x40
    u8 mPad44[0x4C];
    u8 mUnk90;  // 0x90
};

u64 Fn_7100B4B7C0(ObjB4B7C0* self, u8* a1) __asm__("Fn_7100B4B7C0");

// 0x7100B4B7C0
u64 Fn_7100B4B7C0(ObjB4B7C0* self, u8* a1) {
    alignas(8) u8 loc38[0x28];
    alignas(16) u8 loc0[0x38];
    u32 v0 = self->mUnk90;
    u64 m9;
    if (v0 != 0) {
        m9 = (u64)self;
    } else {
        u32 v1 = self->mUnk40;
        u64 m8;
        if (v1 == 0) {
            m8 = (u64)self;
        } else {
            u64 v2 = self->mUnk20;
            u64 t0 = (u64)(a1) + 0x6F0268ull;
            u32 v4 = self->mUnk18;
            u64 v5 = At<u64>(At<u64>(t0, 0), 0x7B0);
            u32 r0 = GetWorldId(v2);
            u64 v7 = At<u64>(self->mUnk20, 0x38);
            new (loc0) Result(Fn_71001A574C(v5, G_71013CFDF4, (u64)v4, (u64)r0, (u8*)self + 0x40, v7, (u8*)v7 + 0x30));
            Fn_71006AD6B0((u8*)self + 0x78, loc0);
            ReleaseSlotEntryRef(loc0);
            u64 v8 = self->mUnk20;
            At<void*>(loc0, 0) = self;
            At<void*>(loc0, 0x8) = G_7100BD4EAC;
            At<u64>(loc0, 0x10) = 0;
            At<u64>(loc0, 0x18) = 0;
            new (loc38) Result(CallbackOwner5943D0_AddCallback(v8, loc0));
            u64 v9 = At<u64>(loc38, 0);
            At<u64>(loc38, 0) = 0;
            u64 v10 = self->mUnk38;
            u64 m7;
            if ((u8*)v10 != (u8*)v9) {
                self->mUnk38 = v9;  // cold
                u64 m6;  // cold
                if (v10 == 0) {  // cold
                    m6 = v10;  // cold
                } else {
                    ((void (*)(u64))VtableEntry(v10, 0x8))(v10);  // cold
                    u64 v13 = At<u64>(loc38, 0);  // cold
                    u64 m4;  // cold
                    if (v13 == 0) {  // cold
                        m4 = v13;  // cold
                    } else {
                        At<u64>(loc38, 0) = 0;  // cold
                        u64 r6 = ((u64 (*)(u64))VtableEntry(v13, 0x8))(v13);  // cold
                        m4 = r6;  // cold
                    }
                    m6 = m4;  // cold
                }
                m7 = m6;  // cold
            } else {
                m7 = v10;
            }
            m8 = m7;
        }
        m9 = m8;
    }
    return m9;
}
