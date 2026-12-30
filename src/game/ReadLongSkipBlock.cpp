// Reads a 32-bit value, then skips the length-prefixed block that follows it. Names are guesses.
#include "game/InputStream.h"
#include "math/MinMax.h"

void ReadLongSkipBlock(u32* out, CInputStream& in);  // 0x71003F5038

// m: the original keeps everything in caller-saved registers and spills only around the cold calls
// 0x71003F5038
void ReadLongSkipBlock(u32* out, CInputStream& in) {
    *out = in.ReadLongInline();  // inline ReadLongInline
    u64 count = (s32)in.ReadLongInline();  // inline ReadLongInline
    u64 pos = in.mPos;
    for (u64 left = count; left != 0;) {  // cold
        u64 avail = in.mSize - pos;  // cold
        u64 step = SmallerOf(left, avail);  // cold
        if (step == 0) {  // cold
            if (!in.SkipUnbuffered(left))  // cold
                return;  // cold
            break;  // cold
        }
        pos += step;  // cold
        left -= step;  // cold
    }
    in.mPos = pos;
    in.mTotalRead += count;
}
