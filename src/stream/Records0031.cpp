// Fixed records read field by field from a stream. Names are guesses.
#include "game/InputStreamNative.h"

struct Record {
    bool mFlag;       // 0x00
    u32 mValues[8];   // 0x04
};

void ReadRecord(Record* rec, CInputStream& in)
    __asm__("_Z16ReadRecord311D24P12Record311D24R12CInputStream");  // 0x7100311D24

// 0x7100311D24
void ReadRecord(Record* rec, CInputStream& in) {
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
