// Sets a count from a property object of its owner's holder: 1 when it is not ready or empty, at most 128, and applies
// it when asked for (what is counted is not known, "voices" in the file name is a guess of the draft). Names are
// guesses.
#include "types.h"

struct Info {
    u8 _00[0x28];
    u8 mFlags;  // 0x28
};

struct Settings {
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
    Info* mInfo;  // 0x10
};

bool IsReady(Settings* s, void* unused) __asm__("Fn_710076119C");  // 0x710076119C
void LoadInfo(Settings* s, void* unused) __asm__("Fn_71001AE890");  // 0x71001AE890

struct Holder {
    u8 _000[0x2D8];
    Settings* mSettings;  // 0x2D8
};

struct SettingsOwner {
    u8 _00[0x38];
    Holder* mHolder;  // 0x38
};

struct Count;
void ApplyCount(SettingsOwner* owner, u16 count, Count* v) __asm__("Fn_71005BBAE0");  // 0x71005BBAE0

struct Count {
    u8 _00[8];
    u8 mCount;      // 0x08
    u8 _09;
    bool mEnabled;  // 0x0A
    u8 _0B;
    bool mApply;    // 0x0C

    void Update(SettingsOwner* owner) __asm__("_ZN12Voices5BBB586UpdateEP11World5BBB58");  // 0x71005BBB58
};

// M: the original clamps to 128 first and then to 1, and zero-extends the count for the call
// (clang swaps the clamps and drops the mask)
// 0x71005BBB58
void Count::Update(SettingsOwner* owner) {
    if (!mEnabled)
        return;
    s32 count = 1;
    Settings* s = owner->mHolder->mSettings;
    if (IsReady(s, nullptr)) {
        Info* info = s->mInfo;
        if (!info) {
            LoadInfo(s, nullptr);  // cold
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
        ApplyCount(owner, (u16)n, this);
}
