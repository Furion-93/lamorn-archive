// Reads a number and a GUID; a block with its length in front and a second GUID follow and are not used. Names are
// guesses.
// Status m: in the cold skip loop clang knows step == 0 only when pos == mSize and keeps mSize in x20
// across SkipUnbuffered; the original spills pos and count there and uses only x19.
#include "stream/ReadHot.h"
#include "stream/StreamGuid.h"

struct IdAndGuid {
    u32 mId;           // 0x00
    StreamGuid mGuid;  // 0x04
};

void ReadIdAndGuid(IdAndGuid* out, CInputStream& in)
    __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");  // 0x710016D604

// 0x710016D604
void ReadIdAndGuid(IdAndGuid* out, CInputStream& in) {
    out->mId = ReadLongHot(in);  // hot 10000
    ReadGuid(&out->mGuid, &in);
    s32 size = ReadLongHot(in);
    SkipHot(in, (u64)(s64)size);
    StreamGuid unused;
    ReadGuid(&unused, &in);
}
