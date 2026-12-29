// Fixed records read field by field from a stream. Names are guesses.
#include "game/InputStreamNative.h"

struct Record {
    u8 mType;     // 0x00
    u8 mUnk01;    // 0x01
    bool mUnk02;  // 0x02
    bool mUnk03;  // 0x03
    u32 mUnk04;   // 0x04
    u32 mUnk08;   // 0x08
    u32 mUnk0C;   // 0x0C, only for type 2
    u32 mUnk10;   // 0x10, only for type 2
};

void ReadRecord(Record* rec, CInputStream& in)
    __asm__("_Z16ReadRecord39D488P12Record39D488R12CInputStream");  // 0x710039D488

// 0x710039D488
void ReadRecord(Record* rec, CInputStream& in) {
    rec->mType = ReadLongNative(in);
    rec->mUnk01 = ReadLongNative(in);
    rec->mUnk02 = ReadBoolNative(in);
    rec->mUnk03 = ReadBoolNative(in);
    rec->mUnk04 = ReadLongNative(in);
    rec->mUnk08 = ReadLongNative(in);
    rec->mUnk0C = 0;
    rec->mUnk10 = 0;
    if (rec->mType == 2) {
        rec->mUnk0C = ReadLongNative(in);
        rec->mUnk10 = ReadLongNative(in);
    }
}
