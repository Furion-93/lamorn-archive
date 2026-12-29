// Reads a number and a GUID; a block with its length in front and a second GUID follow and are not used. Names are
// guesses.
// Status m: in the cold skip loop clang knows step == 0 only when pos == mSize and keeps mSize in x20
// across SkipUnbuffered; the original spills pos and count there and uses only x19.
#include "stream/PropertyReaders.h"
#include "stream/ReadHot.h"
#include "stream/StreamGuid.h"

// 0x710016D604
void ReadIdAndGuid(IdAndGuid* out, CInputStream& in) {
    out->mId = ReadLongHot(in);  // hot 10000
    ReadGuid(&out->mGuid, &in);
    s32 size = ReadLongHot(in);
    SkipHot(in, (u64)(s64)size);
    StreamGuid unused;
    ReadGuid(&unused, &in);
}
