// Searches the owner's entries (GroupsE66518::Span up to +0x40) from the back for the last one of a
// kind (low nibble of byte 4, plus 1) whose looked-up value (fn_7100194858) has the wanted low byte;
// 0xFF when there is none. Names are guesses.
#include "types.h"

struct ItemSpan {
    u64* mData;
    u64 mCount;
};

struct Groups {
    ItemSpan Span(u32 first, u32 last) const __asm__("_ZNK12GroupsE665184SpanEjj");
};

struct Entry {
    static constexpr u32 kIdMask = 0xFFFFFF;
    static constexpr u8 kKindMask = 0xF;  // of mFlags, kind - 1

    u32 mId;     // 0x00
    u8 mFlags;   // 0x04
    u8 _05[3];
};

struct Result {
    u8 mValue;
    u8 mRest[7];
};

Result Lookup(u32 id, Entry* entry, f32 time) __asm__("fn_7100194858");

struct Owner {
    u8 _00[0x10];
    Groups* mGroups;  // 0x10
    bool mReady;      // 0x18
    u8 _19[0x40 - 0x19];
    u32 mLast;        // 0x40
};

Result FindByKind(Owner* self, u32 kind, u8 wanted)
    __asm__("_Z16FindByKindF01AF0P11OwnerF01AF0jh");

// 0x7100F01AF0
[[gnu::cold]] Result FindByKind(Owner* self, u32 kind, u8 wanted) {
    Result r;
    if (!self->mReady) {
        r.mValue = 0xFF;
        return r;
    }
    ItemSpan s = self->mGroups->Span(0, self->mLast);
    for (u64 n = s.mCount; n != 0; --n) {
        Entry* e = (Entry*)&s.mData[n - 1];
        if ((u32)(e->mFlags & Entry::kKindMask) + 1 != kind)
            continue;
        r = Lookup(e->mId & Entry::kIdMask, e, 0.0f);
        if (r.mValue == wanted)
            return r;
    }
    r.mValue = 0xFF;
    return r;
}
