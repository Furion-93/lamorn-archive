// When enabled (0x0A), reads a count from the world's settings object (+0x38 -> +0x2D8; virtual +0x70,
// 1 when the object is not ready or flag 0x40 of its info is set), clamps it to 1..128, stores it
// (0x08) and, when 0x0C is set, applies it (Fn_71005BBAE0). Names are guesses.
#include "types.h"

struct Info5BBB58 {
    u8 _00[0x28];
    u8 mFlags;  // 0x28
};

struct Settings5BBB58 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual void Unk48();
    virtual void Unk50();
    virtual void Unk58();
    virtual void Unk60();
    virtual void Unk68();
    virtual void GetCount(s32* out);  // +0x70

    u64 _08;
    Info5BBB58* mInfo;  // 0x10
};

bool IsReady76119C(Settings5BBB58* s, void* unused) __asm__("Fn_710076119C");  // 0x710076119C
void LoadInfo1AE890(Settings5BBB58* s, void* unused) __asm__("Fn_71001AE890");  // 0x71001AE890

struct Holder5BBB58 {
    u8 _000[0x2D8];
    Settings5BBB58* mSettings;  // 0x2D8
};

struct World5BBB58 {
    u8 _00[0x38];
    Holder5BBB58* mHolder;  // 0x38
};

struct Voices5BBB58;
void ApplyCount5BBAE0(World5BBB58* world, u16 count, Voices5BBB58* v) __asm__("Fn_71005BBAE0");  // 0x71005BBAE0

struct Voices5BBB58 {
    u8 _00[8];
    u8 mCount;     // 0x08
    u8 _09;
    bool mEnabled;  // 0x0A
    u8 _0B;
    bool mApply;    // 0x0C

    void Update(World5BBB58* world);  // 0x71005BBB58
};

// M: the original clamps to 128 first and then to 1, and zero-extends the count for the call
// (clang swaps the clamps and drops the mask)
// 0x71005BBB58
void Voices5BBB58::Update(World5BBB58* world) {
    if (!mEnabled)
        return;
    s32 count = 1;
    Settings5BBB58* s = world->mHolder->mSettings;
    if (IsReady76119C(s, nullptr)) {
        Info5BBB58* info = s->mInfo;
        if (!info) {
            LoadInfo1AE890(s, nullptr);  // cold
            info = s->mInfo;  // cold
        }
        if (!(info->mFlags & 0x40))
            s->GetCount(&count);
    }
    s16 n = (s16)count;
    n = n < 0x80 ? n : (s16)0x80;
    n = n > 1 ? n : (s16)1;
    mCount = (u8)n;
    if (mApply)
        ApplyCount5BBAE0(world, (u16)n, this);
}
