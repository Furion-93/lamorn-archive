// Walks a range of 16-byte keys, finds the entry of each in the owner's list, applies it and records the
// keys of the entries that report back; stops early once the time budget (seconds, > 0) is used up.
// Returns where it stopped. Names are guesses.
#include "game/AssetRef.h"
#include "memory/Alloc.h"
#include "util/HeapFreeCold.h"

namespace nn::os {
u64 GetSystemTick();
}

struct Key {
    u64 lo, hi;
};

extern Key gSpecialKey __asm__("g_71018771D0");     // 0x71018771D0
extern f32 gTickToSeconds __asm__("g_710182A050");  // 0x710182A050

struct Entry {
    u8 pad00[0x20];
    Key mKey;        // 0x20
    u8 pad30[0xEC - 0x30];
    bool mDisabled;  // 0xEC
    bool mReport;    // 0xED
};

struct KeyArray {
    s32 mCount;
    s32 mCapacity;
    Key* mData;
};

struct Context {
    u8 pad000[0x170];
    u8 mApplyState[0x100];  // 0x170
    void* mApplyArg;        // 0x270
};

struct AssetData {
    u8 pad00[8];
    Context* mContext;  // 0x08
};

struct Owner {
    s32 mCount;        // 0x00
    Entry** mEntries;  // 0x08
    u8 pad10[0x10];
    AssetRef mAsset;   // 0x20
};

// the asset locked for the walk, with its context
struct LockedAsset {
    [[gnu::always_inline]] LockedAsset(const AssetRef& ref) : mRef(ref) {}
    AssetRef mRef;
    Context* mContext;
};

void Apply(Entry* entry, void* state, const Key* key, const Key* key2, bool special,
           void* arg, void* user, bool flag, void* extra) __asm__("Fn_71001990F0");

const Key* CollectMatches(Owner* self, const Key* key, void* unused, void* user,
                          const Key* const& first, const Key* const& last,
                          KeyArray* out, bool flag, f32 budget, void* extra)
    __asm__("_Z20CollectMatches392B14P11Owner392B14PK9Key392B14PvS4_RKS3_S6_P14KeyArray392B14bfS4_");

// M: block layout and register choice; equiv EQUAL (99 % / 100 %, 39 inputs)
// 0x7100392B14
const Key* CollectMatches(Owner* self, const Key* key, void* unused, void* user,
                          const Key* const& first, const Key* const& last,
                          KeyArray* out, bool flag, f32 budget, void* extra) {
    if (out->mCapacity == 0) {
        const Key* b = first;
        const Key* e = last;
        u64 bytes = (u64)((const u8*)e - (const u8*)b);
        if (bytes != 0) {
            Key* data = (Key*)AllocTagged(bytes, 2, 1, 8, "NA(0)", "uint8");
            Key* old = out->mData;
            Key* oldEnd = old + out->mCount;
            for (Key* dst = data; old != oldEnd; ++old, ++dst)
                *dst = *old;  // cold
            HeapFreeCold(out->mData);  // inline HeapFreeCold
            out->mData = data;
            out->mCapacity = (s32)(bytes >> 4);
        }
    }
    LockedAsset locked(self->mAsset);
    locked.mContext = ((AssetData*)locked.mRef.Get())->mContext;
    Context* ctx = locked.mContext;
    u64 start = nn::os::GetSystemTick();
    const Key* it = first;
    for (; it != last; ++it) {
        Key k = *it;
        Entry** pos = self->mEntries;
        Entry** end = self->mEntries + self->mCount;
        for (; pos != end; ++pos) {  // count 10000
            if ((*pos)->mKey.lo == k.lo && (*pos)->mKey.hi == k.hi)  // count 10000
                break;
        }
        if (pos != end && !(*pos)->mDisabled) {
            bool special = gSpecialKey.lo == key->lo && gSpecialKey.hi == key->hi;
            Apply(*pos, ctx->mApplyState, key, key, special, ctx->mApplyArg, user, flag, extra);
            if ((*pos)->mReport) {
                if (out->mCount >= out->mCapacity) {
                    s32 cap = out->mCapacity == 0 ? 4 : out->mCapacity * 2;  // cold
                    if ((u32)out->mCapacity < (u32)cap) {  // cold
                        Key* data = (Key*)AllocTagged((s64)cap * 16, 2, 1, 8, "NA(0)", "uint8");  // cold
                        Key* old = out->mData;  // cold
                        Key* oldEnd = old + out->mCount;  // cold
                        for (Key* dst = data; old != oldEnd; ++old, ++dst)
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
