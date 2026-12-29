// Fixed records read field by field from a stream. Names are guesses.
#include "game/InputStreamNative.h"

struct Record {
    u32 mValues[8];
};

void ReadRecord(Record* rec, CInputStream& in)
    __asm__("_Z16ReadRecord3BCAD4P12Record3BCAD4R12CInputStream");  // 0x71003BCAD4

// 0x71003BCAD4
void ReadRecord(Record* rec, CInputStream& in) {
    rec->mValues[0] = ReadLongNative(in);
    rec->mValues[1] = ReadLongNative(in);
    rec->mValues[2] = ReadLongNative(in);
    rec->mValues[3] = ReadLongNative(in);
    rec->mValues[4] = ReadLongNative(in);
    rec->mValues[5] = ReadLongNative(in);
    rec->mValues[6] = ReadLongNative(in);
    rec->mValues[7] = ReadLongNative(in);
}
