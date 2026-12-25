// A 128-bit id read from a stream as two 64-bit values. Names are guesses.
#include "game/InputStream.h"

namespace {

[[gnu::always_inline]] inline u64 ReadU64(CInputStream& in) {
    u64 value = 0;
    if (in.mInMemory) {
        value = *(const u64*)(in.mData + in.mPos);
        in.mPos += 8;
        in.mTotalRead += 8;
    } else {
        in.Read(&value, 8, 0);
    }
    return in.mNativeOrder != 0 ? value : __builtin_bswap64(value);
}

}  // namespace

struct StreamId128 {
    u64 mHigh = 0;
    u64 mLow = 0;

    explicit StreamId128(CInputStream& in);  // 0x71001019CC
};

// 0x71001019CC
StreamId128::StreamId128(CInputStream& in) {
    mHigh = ReadU64(in);
    mLow = ReadU64(in);
}
