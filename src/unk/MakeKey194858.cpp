// Builds a 16-byte key {type, count, id, value, weight} from a packed descriptor: the signed high nibble
// of byte 4 selects the kind (-8..-2, anything else gives type 0xFF), the low nibble + 1 is the count;
// the value comes from bytes 3, 5, 6 (or the u16 at 6). Names are guesses.
// Status M (equiv --real with tools/synth/MakeKey194858.py); 74 differing lines: the original joins
// id and count before the common return and keeps the type apart.
#include "types.h"

struct Desc194858 {
    u8 _0[3];
    u8 mLow;          // 0x3
    u8 mCount : 4;    // 0x4
    u8 mKind : 4;     // a signed nibble: -8..-2 are kinds
    u8 mHigh;         // 0x5
    u8 mMid;          // 0x6
};

struct Bytes194858 {
    u8 b[4];
};
// {desc[5], desc[6], count + 1, desc[3]}
void Fn_7100E655FC(Bytes194858* out, const Desc194858* desc) __asm__("Fn_7100E655FC");

struct Key194858 {
    u8 mType;    // 0x0
    u8 mCount;   // 0x1
    u16 _2;
    u32 mId;     // 0x4
    u32 mValue;  // 0x8
    f32 mWeight; // 0xC
};

Key194858 MakeKey194858(u32 id, const Desc194858* desc, f32 weight) __asm__("Fn_7100194858");  // 0x7100194858

static inline Key194858 Bytes(u8 type, u32 id, const Desc194858* desc, f32 weight) {
    Bytes194858 b;
    Fn_7100E655FC(&b, desc);
    Key194858 k;
    k.mType = type;
    k.mCount = b.b[2];
    k.mId = id;
    k.mValue = (u32)b.b[0] << 24 | (u32)b.b[1] << 16 | (u32)b.b[2] << 8 | b.b[3];
    k.mWeight = weight;
    return k;
}

static inline Key194858 Make(u8 type, u32 id, const Desc194858* desc, u32 value, f32 weight) {
    Key194858 k;
    k.mType = type;
    k.mCount = desc->mCount + 1;
    k.mId = id;
    k.mValue = value;
    k.mWeight = weight;
    return k;
}

// 0x7100194858
Key194858 MakeKey194858(u32 id, const Desc194858* desc, f32 weight) {
    Key194858 k;
    k.mType = 0xFF;
    k.mCount = 0;
    k.mId = 0;
    switch (desc->mKind ^ 8) {
    case 0:
        k = Bytes(1, id, desc, weight);
        break;
    case 1:
        k = Bytes(0, id, desc, weight);
        break;
    case 2:
        k = Make(5, id, desc, (u32)desc->mHigh << 24 | desc->mMid, weight);
        break;
    case 3:
        k = Make(2, id, desc, (u32)desc->mHigh << 24 | desc->mMid, weight);
        break;
    case 4:
        k = Make(4, id, desc, desc->mMid, weight);
        break;
    case 5:
        k = Make(6, id, desc, desc->mMid, weight);
        break;
    case 6:
        k = Make(3, id, desc, *(const u16*)&desc->mMid, weight);
        break;
    }
    return k;
}
