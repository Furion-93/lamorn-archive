// Constructor: a vector, three empty optional slots, a 24-byte record, a key, two values, two unset
// handles, an object id and a kind. Names are guesses.
#include "util/ObjId.h"

struct Vec3_6D0388 {
    f32 x, y, z;
};

struct [[gnu::packed, gnu::aligned(4)]] Record6D0388 {
    u64 a;
    u64 b;
    u64 c;
};

struct OptSlot6D0388 {
    OptSlot6D0388() : mHas(0) {}

    u8 mValue[8];
    u8 mHas;  // 0x08
    u8 _09[7];
};

typedef u64 U64Align4_6D0388 __attribute__((aligned(4)));

struct Ctor6D0388 {
    Vec3_6D0388 mPos;      // 0x00
    u8 _0C[4];
    OptSlot6D0388 mA;      // 0x10
    OptSlot6D0388 mB;      // 0x20
    u8 _30[8];
    u8 mHasC = 0;          // 0x38
    u8 _39[3];
    Record6D0388 mRecord;  // 0x3C
    U64Align4_6D0388 mKey;  // 0x54
    u32 mValueA;           // 0x5C
    u32 mValueB;           // 0x60
    s32 mHandleA;          // 0x64
    u32 mUnk68;            // 0x68
    ObjId mId;             // 0x6C
    u32 mKind;             // 0x80

    Ctor6D0388(const Vec3_6D0388* pos, const Record6D0388* record, const u64* key, u32 a, u32 kind, u32 b, const ObjId* id);  // 0x71006D0388
};

// 0x71006D0388
Ctor6D0388::Ctor6D0388(const Vec3_6D0388* pos, const Record6D0388* record, const u64* key, u32 a, u32 kind, u32 b, const ObjId* id) : mPos(*pos), mRecord(*record), mKey(*key), mValueA(a), mValueB(b), mHandleA(-1), mUnk68(0), mId(*id), mKind(kind) {}
