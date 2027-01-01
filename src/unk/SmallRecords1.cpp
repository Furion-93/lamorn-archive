// Small functions that fill records, and lookups by a key. Names are guesses.
#include "types.h"
#include "math/Types.h"
#include "util/Atomic.h"
#include "util/SharedPtr.h"

inline void* operator new(size_t, void* p) noexcept { return p; }

struct OwnerB8E174 {
    u8 unk00[0x18];
    const u32* mTables[8];  // 0x18
};
struct FlagsDDDD58 {
    u8 unk00[0xCC];
    u32 mBits;  // 0xCC
};
struct SourceDDDD58 {
    u64 unk00;
    const FlagsDDDD58* mFlags;  // 0x08
    u8 unk10[0x40];
    const OwnerB8E174* mOwner;  // 0x50
};
struct SettingDDDD58 {
    u8 unk00[0x28];
    u32 mDefault;  // 0x28
};
u32 LookupB8E174(const SettingDDDD58* self, const OwnerB8E174* owner)
    __asm__("_Z17LookupValueB8E174PK11QueryB8E174PK11OwnerB8E174");  // 0x7100B8E174
bool GetSettingDDDD58(const SettingDDDD58* self, const SourceDDDD58* source, void* a, u32* out) __asm__("Fn_7100DDDD58");

// 0x7100DDDD58
bool GetSettingDDDD58(const SettingDDDD58* self, const SourceDDDD58* source, void* a, u32* out) {
    const u32* value;
    if (source->mFlags->mBits & 0x80) {
        const OwnerB8E174* owner = source->mOwner;
        if (!owner)  // cold
            return false;
        u32 handle = LookupB8E174(self, owner);
        if (handle >> 29 & 1)
            value = &owner->mTables[handle >> 26 & 7][handle & 0x7FF];
        else
            value = &self->mDefault;
    } else {
        value = &self->mDefault;
    }
    *out = *value;
    return true;
}
