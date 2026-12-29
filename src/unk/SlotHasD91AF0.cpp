// Whether a provider of the registry (SlotRegistry.h) knows an id from 1 to 32 when the caller allows
// it (bit 1 of its flags); otherwise 0 when bit 0 of the flags is set, else 0xFFFF. Names are guesses.
#include "unk/SlotRegistry.h"

static constexpr u32 kNoResult = 0xFFFF;

// the results that the caller allows, a bit for each, as in ClassifyD94F50.cpp
enum Allowed : u8 {
    kAllowsNone = 1 << 0,  // 0 instead of 0xFFFF
    kAllowsAny = 1 << 1,
};

u32 SlotHas(void* self, SlotRegistry* reg, const SlotKey* key, const u8* flags)
    __asm__("_Z13SlotHasD91AF0PvP12SlotRegistryPK7SlotKeyPKh");

// 0x7100D91AF0
u32 SlotHas(void* self, SlotRegistry* reg, const SlotKey* key, const u8* flags) {
    s32 id = key->mId;
    u64 word = (u64)(s64)id >> 6;
    u64 bit = 1ull << (u64)(s64)id;
    SlotMask128 m{};
    m.mWords[word] |= bit;
    if ((u32)(id - 1) < 32) {
        SlotMask128 all = reg->mAll;
        if ((all.mWords[0] & m.mWords[0]) == m.mWords[0] && (all.mWords[1] & m.mWords[1]) == m.mWords[1] &&
            (*flags & kAllowsAny)) {
            m = all;
        if (m.mWords[word] & bit) {
            if (FindSlotProvider(reg, id, word, bit))
                return 1;
            }
        }
    }
    if (*flags & kAllowsNone)
        return 0;
    return kNoResult;
}
