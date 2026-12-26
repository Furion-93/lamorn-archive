// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 G_7101785000[] __asm__("g_7101785000");
extern u8 Vtable_710179F2B0[] __asm__("g_710179F2B0");
extern u8 Vtable_710180E450[] __asm__("g_710180E450");
void ConstructAssetRef(void*, void*) __asm__("_ZN8AssetRefC1ERKS_");
u64 AssetRef_Lock(void*) __asm__("_ZN8AssetRef4LockEv");

struct Obj2F6F88 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x8];
    u8 mUnk34;  // 0x34
    u8 mUnk35;  // 0x35
    u8 mPad36[0x2];
    u64 mUnk38;  // 0x38
    u8 mUnk40;  // 0x40
    u8 mPad41[0x31];
    u16 mUnk72;  // 0x72
    u8 mPad74[0x14];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x24];
    u8 mUnkB4;  // 0xB4
};

u64 Init2F6F88(Obj2F6F88* self, u64 a1, u8* a2, u8* a3);

// 0x71002F6F88
u64 Init2F6F88(Obj2F6F88* self, u64 a1, u8* a2, u8* a3) {
    u64 v0 = At<u64>(a3, 0);
    u64 v1 = At<u64>(a3, 0x8);
    ADD_REF_COUNT(v1);
    ADD_REF_COUNT(v1);
    self->mUnk08 = 0;
    self->mUnk10 = 0;
    self->mVtable = G_7101785000 + 0x10;
    self->mUnk18 = v0;
    self->mUnk20 = v1;
    ADD_REF_COUNT(v1);
    self->mUnk28 = (u32)a1;
    At<u64>(self, 0x2C) = 0xFFFFFFFFFFFFFFFF;
    self->mUnk34 = 0;
    self->mUnk35 = (u8)(self->mUnk35 & 0xF0u);
    if ((s32)DROP_REF_COUNT(v1) <= 0) {
        ((void (*)(u64))VtableEntry(v1, 0x8))(v1);  // cold
    }
    self->mVtable = Vtable_710179F2B0;
    self->mUnk38 = At<u64>(a2, 0x18);
    self->mUnk40 = (u8)At<u8>(v0, 0x3E);
    At<u64>(self, 0x42) = 0;
    At<u64>(self, 0x4A) = 0;
    At<u64>(self, 0x52) = 0;
    At<u64>(self, 0x5A) = 0;
    At<u64>(self, 0x62) = 0;
    At<u64>(self, 0x6A) = 0;
    self->mUnk72 = 0;
    ConstructAssetRef((u8*)self + 0x78, (u8*)a2 + 0x8);
    self->mUnk88 = At<u64>(a2, 0x18);
    u64 r2 = AssetRef_Lock((u8*)self + 0x78);
    self->mUnkB4 = 0;
    u32 m14 = DROP_REF_COUNT(v1);
    u64 m20;
    if ((s32)m14 <= 0) {
        u64 r3 = ((u64 (*)(u64))VtableEntry(v1, 0x8))(v1);  // cold
        m20 = r3;  // cold
    } else {
        m20 = r2;
    }
    self->mVtable = Vtable_710180E450;
    return m20;
}
