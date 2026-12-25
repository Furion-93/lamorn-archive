// Reads a u32 and a GUID, then skips a length-prefixed block and a second GUID. Names are guesses.
// Status m: in the cold skip loop clang knows step == 0 only when pos == mSize and keeps mSize in x20
// across SkipUnbuffered; the original spills pos and count there and uses only x19.
#include "stream/ReadLongHot.h"

struct StreamGuid {
    u32 data1;
    u16 data2;
    u16 data3;
    u8 data4[8];
};

void ReadGuid(StreamGuid* out, CInputStream* in) __asm__("Fn_7100144F8C");

struct IdGuid16D604 {
    u32 mId;           // 0x00
    StreamGuid mGuid;  // 0x04
};

void ReadIdGuid16D604(IdGuid16D604* out, CInputStream& in);  // 0x710016D604

// 0x710016D604
void ReadIdGuid16D604(IdGuid16D604* out, CInputStream& in) {
    out->mId = ReadLongHot(in);  // hot 10000
    ReadGuid(&out->mGuid, &in);
    s32 size = ReadLongHot(in);
    u64 count = size;
    u64 pos = in.mPos;
    for (u64 left = count; left != 0;) {
        u64 avail = in.mSize - pos;  // warm 10
        u64 step = left < avail ? left : avail;  // warm 10
        if (step == 0) {  // warm 10
            if (!in.SkipUnbuffered(left))  // cold
                goto done;  // cold
            break;  // cold
        }  // cold
        pos += step;  // warm 10
        left -= step;  // warm 10
    }
    in.mPos = pos;
    in.mTotalRead += count;
done:
    StreamGuid unused;
    ReadGuid(&unused, &in);
}
