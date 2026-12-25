// Fixed records read field by field from a stream. Names are guesses.
#include "game/InputStreamNative.h"

struct Record311D24 {
    bool mFlag;       // 0x00
    u32 mValues[8];   // 0x04
};

void ReadRecord311D24(Record311D24* rec, CInputStream& in);  // 0x7100311D24

// 0x7100311D24
void ReadRecord311D24(Record311D24* rec, CInputStream& in) {
    rec->mFlag = ReadBoolNative(in);
    rec->mValues[0] = ReadLongNative(in);
    rec->mValues[1] = ReadLongNative(in);
    rec->mValues[2] = ReadLongNative(in);
    rec->mValues[3] = ReadLongNative(in);
    rec->mValues[4] = ReadLongNative(in);
    rec->mValues[5] = ReadLongNative(in);
    rec->mValues[6] = ReadLongNative(in);
    rec->mValues[7] = ReadLongNative(in);
}
