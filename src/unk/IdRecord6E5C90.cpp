// Constructor of a small polymorphic record: a base (vtable, index -1, a key, a 20-byte id) plus 32
// bytes of data and a word. Names are guesses.
#include "util/ObjId.h"

extern u8 gRecordBaseVtbl[] __asm__("g_710179F3D8");
extern u8 gRecordVtbl[] __asm__("g_71017BF758");

struct [[gnu::packed, gnu::aligned(4)]] Data32_6E5C90 {
    u64 w[4];
};

struct RecordBase {
    void* mVtbl;  // 0x00
    s32 mIndex;   // 0x08
    u32 mKey;     // 0x0C
    ObjId mId;    // 0x10

    RecordBase(const u32* key, const ObjId* id) : mVtbl(gRecordBaseVtbl), mIndex(-1), mKey(*key), mId(*id) {}
};

struct Record6E5C90 : RecordBase {
    Data32_6E5C90 mData;   // 0x24
    u32 mFlags;            // 0x44

    Record6E5C90(const u32* key, const ObjId* id, const Data32_6E5C90* data, u32 flags);  // 0x71006E5C90
};

// 0x71006E5C90
Record6E5C90::Record6E5C90(const u32* key, const ObjId* id, const Data32_6E5C90* data, u32 flags)
    : RecordBase(key, id) {
    mVtbl = gRecordVtbl;
    mData = *data;
    mFlags = flags;
}
