// Reads a part of a string pool: where it starts and how long it is, both in 16-bit characters. Names are guesses.
#include "game/InputStream.h"

struct StringPool {
    u8 _00[8];
    const u16* mCharacters;  // 0x08
};

struct StringRange {
    const u16* mStart;  // 0x00
    u64 mLength;        // 0x08
};

void ReadStringRange(CInputStream* in, const StringPool* pool, StringRange* out) __asm__("Fn_7100BA3850");

// 0x7100BA3850
void ReadStringRange(CInputStream* in, const StringPool* pool, StringRange* out) {
    u32 start = in->ReadLongInline();
    u32 length = in->ReadLongInline();
    out->mStart = pool->mCharacters + start;
    out->mLength = length;
}
