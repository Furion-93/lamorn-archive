// Sets a count from a property object of its owner's holder: 1 when it is not ready or empty, at most 128, and applies
// it when asked for (what is counted is not known, "voices" in the file name is a guess of the draft). Names are
// guesses.
#include "audio/VoiceSettings.h"
#include "types.h"

struct Info {
    static constexpr u8 kIsEmpty = 0x40;  // of mFlags, a guess

    u8 _00[0x28];
    u8 mFlags;  // 0x28
};

bool IsReady(Settings* s, void* unused) __asm__("Fn_710076119C");  // 0x710076119C
void LoadInfo(Settings* s, void* unused) __asm__("Fn_71001AE890");  // 0x71001AE890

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
        if (!(info->mFlags & Info::kIsEmpty))
            s->GetCount(&count);
    }
    s16 n = (s16)count;
    n = n < 0x80 ? n : (s16)0x80;
    n = n > 1 ? n : (s16)1;
    mCount = (u8)n;
    if (mApply)
        ApplyCount(owner, (u16)n, this);
}
