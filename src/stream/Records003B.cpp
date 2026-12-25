// Fixed records read field by field from a stream. Names are guesses.
#include "game/InputStreamNative.h"

struct Record3BCAD4 {
    u32 mValues[8];
};

void ReadRecord3BCAD4(Record3BCAD4* rec, CInputStream& in);  // 0x71003BCAD4

// 0x71003BCAD4
void ReadRecord3BCAD4(Record3BCAD4* rec, CInputStream& in) {
    rec->mValues[0] = ReadLongNative(in);
    rec->mValues[1] = ReadLongNative(in);
    rec->mValues[2] = ReadLongNative(in);
    rec->mValues[3] = ReadLongNative(in);
    rec->mValues[4] = ReadLongNative(in);
    rec->mValues[5] = ReadLongNative(in);
    rec->mValues[6] = ReadLongNative(in);
    rec->mValues[7] = ReadLongNative(in);
}
