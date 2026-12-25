// Constructor of a polymorphic record: a base (vtable, flags, index -1, a key, scale 1) plus a 16-byte
// value, a second scale and a pointer, the rest cleared. Names are guesses.
#include "types.h"

extern u8 gRecordBaseVtbl6994C4[] __asm__("g_71017867A8");
extern u8 gRecordVtbl6994C4[] __asm__("g_7101787640");

struct Pair6994C4 {
    u64 a;
    u64 b;
};

struct RecordBase6994C4 {
    void* mVtbl;     // 0x00
    u16 mMask;       // 0x08
    u8 mFlag0A;      // 0x0A
    s32 mIndex;      // 0x0C
    u32 mKey;        // 0x10
    f32 mScale;      // 0x14
    Pair6994C4 mValue;   // 0x18

    RecordBase6994C4(u32 key, const Pair6994C4* value) : mVtbl(gRecordBaseVtbl6994C4), mMask(0xFF), mFlag0A(0), mIndex(-1), mKey(key), mScale(1.0f), mValue(*value) {}
};

struct Record6994C4 : RecordBase6994C4 {
    u8 mFlag28;          // 0x28
    f32 mScale2;         // 0x2C
    u64 m30;             // 0x30
    u64 m38;             // 0x38
    void* mOwner;        // 0x40
    u64 m48;             // 0x48
    u64 m50;             // 0x50
    u64 m58;             // 0x58
    u64 m60;             // 0x60
    u64 m68;             // 0x68
    u64 m70;             // 0x70

    Record6994C4(u32 key, const Pair6994C4* value, void* owner);  // 0x71006994C4
};

// 0x71006994C4
Record6994C4::Record6994C4(u32 key, const Pair6994C4* value, void* owner) : RecordBase6994C4(key, value) {
    mVtbl = gRecordVtbl6994C4;
    mFlag28 = 0;
    mScale2 = 1.0f;
    m30 = 0;
    m38 = 0;
    mOwner = owner;
    m48 = 0;
    m50 = 0;
    m58 = 0;
    m60 = 0;
    m68 = 0;
    m70 = 0;
}
