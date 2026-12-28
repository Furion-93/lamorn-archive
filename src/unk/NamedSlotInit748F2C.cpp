// Initialises a record with a 200-byte name buffer (copied from a string), a String view of it and
// empty handles. Names are guesses.
#include "util/String.h"

inline void* operator new(size_t, void* ptr) noexcept {
    return ptr;
}

// memset as a real call (clang would expand a small __builtin_memset inline)
void Fill(void* dst, int value, size_t size) __asm__("memset");
int FormatString(char* buf, u32 size, const char* fmt, ...);  // 0x7100373270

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
    Fill(self->mName, 0, sizeof(self->mName));
    String* view = &self->mView;
    asm("" : "+r"(view));
    FormatString(self->mName, sizeof(self->mName), "%s", name->mData);
    new (view) String(MakeString(self->mName));
    self->mHandle = ~0ull;
    self->mIndex = 0xFFFFFFFF;
    self->mUnkF0 = 0;
    self->mKind = 0xFF;
}
