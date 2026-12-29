// Initialises a record with a 200-byte name buffer (copied from a string), a String view of it and
// empty handles. Names are guesses.
#include "util/Bytes.h"
#include "util/FormatString.h"
#include "util/PlacementNew.h"
#include "util/String.h"

static constexpr u32 kNoIndex = 0xFFFFFFFF;

struct NamedSlot {
    char mName[0xC8];  // 0x00
    String mView;      // 0xC8
    u64 mHandle;       // 0xE0
    u32 mIndex;        // 0xE8
    u8 mKind;          // 0xEC
    u8 _ED[3];
    u64 mUnkF0;        // 0xF0
};

void InitNamedSlot(NamedSlot* self, const String* name)
    __asm__("_Z19InitNamedSlot748F2CP15NamedSlot748F2CPK6String");  // 0x7100748F2C

// m: scheduling of the constant stores at the end (register choice)
// 0x7100748F2C
void InitNamedSlot(NamedSlot* self, const String* name) {
    FillBytes(self->mName, 0, sizeof(self->mName));
    String* view = &self->mView;
    asm("" : "+r"(view));
    FormatString(self->mName, sizeof(self->mName), "%s", name->mData);
    new (view) String(MakeString(self->mName));
    self->mHandle = ~0ull;
    self->mIndex = kNoIndex;
    self->mUnkF0 = 0;
    self->mKind = 0xFF;
}
