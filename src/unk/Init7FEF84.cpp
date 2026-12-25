// Fills a record from a 12-byte key, a 24-byte value, three numbers and a 20-byte id; three optional
// flags start cleared, an index unset. Names are guesses.
#include "util/DefaultId20.h"

struct Key7FEF84 {
    u32 w[3];
};

struct Value7FEF84 {
    u32 w[6];
};

struct Record7FEF84 {
    Key7FEF84 mKey;          // 0x00
    u8 _0C[0x18 - 0x0C];
    bool mHasA;              // 0x18
    u8 _19[0x28 - 0x19];
    bool mHasB;              // 0x28
    u8 _29[0x38 - 0x29];
    bool mHasC;              // 0x38
    Value7FEF84 mValue;      // 0x3C
    u32 mUnk54;              // 0x54
    u32 mUnk58;              // 0x58
    u32 mA;                  // 0x5C
    u32 mC;                  // 0x60
    s32 mIndexA;             // 0x64
    u32 mUnk68;              // 0x68
    DefaultId20 mId;         // 0x6C
    u32 mB;                  // 0x80

    void Init(const Key7FEF84& key, const Value7FEF84& value, u32 a, u32 b, u32 c, const DefaultId20& id);  // 0x71007FEF84
};

// 0x71007FEF84
void Record7FEF84::Init(const Key7FEF84& key, const Value7FEF84& value, u32 a, u32 b, u32 c, const DefaultId20& id) {
    mKey = key;
    mHasA = false;
    mHasB = false;
    mHasC = false;
    mValue = value;
    mUnk54 = 0;
    mUnk58 = 0;
    mA = a;
    mC = c;
    mIndexA = -1;
    mUnk68 = 0;
    mId = id;
    mB = b;
}
