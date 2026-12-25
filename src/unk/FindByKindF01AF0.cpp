// Searches the owner's entries (GroupsE66518::Span up to +0x40) from the back for the last one of a
// kind (low nibble of byte 4, plus 1) whose looked-up value (fn_7100194858) has the wanted low byte;
// 0xFF when there is none. Names are guesses.
#include "types.h"

struct SpanF01AF0 {
    u64* mData;
    u64 mCount;
};

struct GroupsF01AF0 {
    SpanF01AF0 Span(u32 first, u32 last) const __asm__("_ZNK12GroupsE665184SpanEjj");
};

struct EntryF01AF0 {
    u32 mId;     // low 24 bits
    u8 mFlags;   // 0x04, low nibble: kind - 1
    u8 _05[3];
};

struct ResultF01AF0 {
    u8 mValue;
    u8 mRest[7];
};

ResultF01AF0 LookupF01AF0(u32 id, EntryF01AF0* entry, f32 time) __asm__("fn_7100194858");

struct OwnerF01AF0 {
    u8 _00[0x10];
    GroupsF01AF0* mGroups;  // 0x10
    bool mReady;            // 0x18
    u8 _19[0x40 - 0x19];
    u32 mLast;              // 0x40
};

// 0x7100F01AF0
[[gnu::cold]] ResultF01AF0 FindByKindF01AF0(OwnerF01AF0* self, u32 kind, u8 wanted) {
    ResultF01AF0 r;
    if (!self->mReady) {
        r.mValue = 0xFF;
        return r;
    }
    SpanF01AF0 s = self->mGroups->Span(0, self->mLast);
    for (u64 n = s.mCount; n != 0; --n) {
        EntryF01AF0* e = (EntryF01AF0*)&s.mData[n - 1];
        if ((u32)(e->mFlags & 0xF) + 1 != kind)
            continue;
        r = LookupF01AF0(e->mId & 0xFFFFFF, e, 0.0f);
        if (r.mValue == wanted)
            return r;
    }
    r.mValue = 0xFF;
    return r;
}
