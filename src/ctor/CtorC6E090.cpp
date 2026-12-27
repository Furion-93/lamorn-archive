// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/InputStream.h"
#include "stream/ReadHot.h"
#include "util/RawMemory.h"

void CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
void CInputStream_ReadLong(u64) __asm__("_ZN12CInputStream8ReadLongEv");
u64 CInputStream_ReadShort(u64) __asm__("_ZN12CInputStream9ReadShortEv");
void CInputStream_Skip(u64, u64) __asm__("_ZN12CInputStream4SkipEm");

struct ObjC6E090 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x10];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
    u8 mPad2A[0x6];
    u64 mUnk30;  // 0x30
};

Pair2 InitC6E090(ObjC6E090* self);

// 0x7100C6E090
Pair2 InitC6E090(ObjC6E090* self) {  // hot 1000000
    CInputStream& in = *(CInputStream*)self;
    u16 raw = 0;
    u32 value;
    if (in.mInMemory) {
        value = *(const u16*)(in.mData + in.mPos);
        in.mPos += 2;
        in.mTotalRead += 2;
    } else {
        in.Read(&raw, 2, 0);  // cold
        value = raw;  // cold
    }
    if (in.mNativeOrder == 0)
        value = __builtin_bswap16((u16)value);
    for (u32 count = value; count != 0; count--) {
        in.ReadLong();  // warm 1
        u16 size = in.ReadShort();  // cold
        in.Skip(size);  // cold
    }
    return Pair2{8, 0x38};
}
