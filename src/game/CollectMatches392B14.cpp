// Walks a range of 16-byte keys, finds the entry of each in the owner's list, applies it and records the
// keys of the entries that report back; stops early once the time budget (seconds, > 0) is used up.
// Returns where it stopped. Names are guesses.
#include "game/AssetRef.h"
#include "memory/Alloc.h"
#include "util/HeapFreeCold.h"

namespace nn::os {
u64 GetSystemTick();
}

struct Key392B14 {
    u64 lo, hi;
};

extern Key392B14 gSpecialKey392B14 __asm__("g_71018771D0");  // 0x71018771D0
extern f32 gTickToSeconds __asm__("g_710182A050");           // 0x710182A050

struct Entry392B14 {
    u8 pad00[0x20];
    Key392B14 mKey;  // 0x20
    u8 pad30[0xEC - 0x30];
    bool mDisabled;  // 0xEC
    bool mReport;    // 0xED
};

struct KeyArray392B14 {
    s32 mCount;
    s32 mCapacity;
    Key392B14* mData;
};

struct Context392B14 {
    u8 pad000[0x170];
    u8 mApplyState[0x100];  // 0x170
    void* mApplyArg;        // 0x270
};

struct AssetData392B14 {
    u8 pad00[8];
    Context392B14* mContext;  // 0x08
};

struct Owner392B14 {
    s32 mCount;               // 0x00
    Entry392B14** mEntries;   // 0x08
    u8 pad10[0x10];
    AssetRef mAsset;          // 0x20
};

// the asset locked for the walk, with its context
struct LockedAsset392B14 {
    [[gnu::always_inline]] LockedAsset392B14(const AssetRef& ref) : mRef(ref) {}
    AssetRef mRef;
    Context392B14* mContext;
};

void Apply392B14(Entry392B14* entry, void* state, const Key392B14* key, const Key392B14* key2, bool special,
                 void* arg, void* user, bool flag, void* extra) __asm__("Fn_71001990F0");

const Key392B14* CollectMatches392B14(Owner392B14* self, const Key392B14* key, void* unused, void* user,
                                      const Key392B14* const& first, const Key392B14* const& last,
                                      KeyArray392B14* out, bool flag, f32 budget, void* extra);

// M: block layout and register choice; equiv EQUAL (99 % / 100 %, 39 inputs)
// 0x7100392B14
const Key392B14* CollectMatches392B14(Owner392B14* self, const Key392B14* key, void* unused, void* user,
                                      const Key392B14* const& first, const Key392B14* const& last,
                                      KeyArray392B14* out, bool flag, f32 budget, void* extra) {
    if (out->mCapacity == 0) {
        const Key392B14* b = first;
        const Key392B14* e = last;
        u64 bytes = (u64)((const u8*)e - (const u8*)b);
        if (bytes != 0) {
            Key392B14* data = (Key392B14*)AllocTagged(bytes, 2, 1, 8, "NA(0)", "uint8");
            Key392B14* old = out->mData;
            Key392B14* oldEnd = old + out->mCount;
            for (Key392B14* dst = data; old != oldEnd; ++old, ++dst)
                *dst = *old;  // cold
            HeapFreeCold(out->mData);  // inline HeapFreeCold
            out->mData = data;
            out->mCapacity = (s32)(bytes >> 4);
        }
    }
    LockedAsset392B14 locked(self->mAsset);
    locked.mContext = ((AssetData392B14*)locked.mRef.Get())->mContext;
    Context392B14* ctx = locked.mContext;
    u64 start = nn::os::GetSystemTick();
    const Key392B14* it = first;
    for (; it != last; ++it) {
        Key392B14 k = *it;
        Entry392B14** pos = self->mEntries;
        Entry392B14** end = self->mEntries + self->mCount;
        for (; pos != end; ++pos) {  // count 10000
            if ((*pos)->mKey.lo == k.lo && (*pos)->mKey.hi == k.hi)  // count 10000
                break;
        }
        if (pos != end && !(*pos)->mDisabled) {
            bool special = gSpecialKey392B14.lo == key->lo && gSpecialKey392B14.hi == key->hi;
            Apply392B14(*pos, ctx->mApplyState, key, key, special, ctx->mApplyArg, user, flag, extra);
            if ((*pos)->mReport) {
                if (out->mCount >= out->mCapacity) {
                    s32 cap = out->mCapacity == 0 ? 4 : out->mCapacity * 2;  // cold
                    if ((u32)out->mCapacity < (u32)cap) {  // cold
                        Key392B14* data = (Key392B14*)AllocTagged((s64)cap * 16, 2, 1, 8, "NA(0)", "uint8");  // cold
                        Key392B14* old = out->mData;  // cold
                        Key392B14* oldEnd = old + out->mCount;  // cold
                        for (Key392B14* dst = data; old != oldEnd; ++old, ++dst)
                            *dst = *old;  // cold
                        HeapFree(out->mData);  // cold
                        out->mCapacity = cap;  // cold
                        out->mData = data;  // cold
                    }
                }
                out->mData[out->mCount++] = *it;
            }
        }
        if (budget > 0.0f && gTickToSeconds * (f32)(s64)(nn::os::GetSystemTick() - start) >= budget) {
            ++it;
            break;
        }
    }
    return it;
}
