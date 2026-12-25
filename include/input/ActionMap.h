#pragma once
// Action values by name hash: sorted 0x14-byte keys (count at 0x48, keys at 0x50) and a parallel array
// of 0x18-byte values (0x60). Seen in 0x710120FB64; names are guesses.
#include "types.h"

constexpr u32 kNoAction = 0x1344B4AA;  // hash of the empty name

struct ActionKey {
    u32 hash;
    u8 unk04[0x10];
};
SIZE_ASSERT(ActionKey, 0x14);

struct ActionValue {
    f32 value;  // 0x00
    u8 unk04[8];
    f32 amount;  // 0x0C
    u8 unk10[8];
};
SIZE_ASSERT(ActionValue, 0x18);

struct ActionMap {
    u8 unk00[0x48];
    s32 mCount;          // 0x48
    ActionKey* mKeys;    // 0x50
    u8 unk58[8];
    ActionValue* mValues;  // 0x60

    // lower_bound over the keys; null when the hash is not there or there are no values
    ActionValue* Find(u32 hash) const {
        ActionKey* it = mKeys;
        ActionKey* end = mKeys + mCount;
        long n = end - it;
        while (n > 0) {
            long half = n >> 1;
            ActionKey* mid = it + half;
            if (mid->hash < hash) {
                it = mid + 1;
                n = n - half - 1;
            } else {
                n = half;
            }
        }
        if (it == end || hash < it->hash || !mValues)
            return nullptr;
        return &mValues[it - mKeys];
    }

    bool IsActive(u32 hash) const {
        if (hash == kNoAction)
            return false;
        ActionValue* v = Find(hash);
        return v && v->value > 0.0f;
    }
};
