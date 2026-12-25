// Reads a small record (u16 value, byte) from a stream. Names are guesses.
#include "game/InputStream.h"

struct RecordDCC330 {
    u64 mUnk00;   // 0x00
    u32 mValue;   // 0x08
    u8 mByte;     // 0x0C
    u8 mFlag;     // 0x0D

    RecordDCC330(CInputStream& in);  // 0x7100DCC330
};

// 0x7100DCC330
RecordDCC330::RecordDCC330(CInputStream& in) : mUnk00(0) {
    mValue = in.ReadShort();
    mByte = in.ReadByte();
    mFlag = 0;
}
