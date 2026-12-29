// Constructor (base with vtable 0x710179F3D8 and an id, derived vtable 0x71017BF7B0) holding an object id,
// a 28-byte record and a value. Names are guesses.
#include "util/ObjId.h"

extern "C" const void* const kRecordBaseVtable[] __asm__("vt_710179F3D8");
extern "C" const void* const kVtable[] __asm__("vt_71017BF7B0");

struct [[gnu::packed, gnu::aligned(4)]] Record6CF418 {
    u64 a;
    u64 b;
    u64 c;
    u32 d;
};

struct Base {
    const void* mVt;  // 0x00
    s32 mHandle;      // 0x08
    u32 mType;        // 0x0C

    Base(const u32* type) {
        mHandle = -1;
        mVt = kRecordBaseVtable;
        mType = *type;
    }
};

// stands in for the derived class's own vtable store (done before its members are initialised)
struct VtSet : Base {
    VtSet(const u32* type) : Base(type) { mVt = kVtable; }
};

struct Ctor6CF418 : VtSet {
    ObjId mId;             // 0x10
    Record6CF418 mRecord;  // 0x24
    u32 mValue;            // 0x40
    u8 mFlag;              // 0x44

    Ctor6CF418(const u32* type, const ObjId* id, const Record6CF418* record, u32 value);  // 0x71006CF418
};

// m: the derived vtable store is scheduled before the type store (the original sinks it past the id load)
// 0x71006CF418
Ctor6CF418::Ctor6CF418(const u32* type, const ObjId* id, const Record6CF418* record, u32 value)
    : VtSet(type), mId(*id), mRecord(*record), mValue(value), mFlag(0) {}
