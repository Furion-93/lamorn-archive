// Constructor of a record: an object id, a resource handle, three ints, flags and two floats, plus
// zeroed state. Names are guesses.
#include "main/MainLoop.h"
#include "util/ObjId.h"

struct IdHandleParamsA4A8F4 {
    IdHandleParamsA4A8F4(const ObjId& id, const ResHandle& res, u32 a, u32 b, u32 c, bool flagA, bool flagB, f32 x, f32 y, bool flagC);  // 0x7100A4A8F4

    ObjId mId;          // 0x00
    u32 mUnk14;
    ResHandle mRes;     // 0x18
    u32 mA;             // 0x28
    u32 mB;             // 0x2C
    u32 mC;             // 0x30
    bool mFlagA;        // 0x34
    bool mFlagB;        // 0x35
    f32 mX;             // 0x38
    volatile f32 mY;    // 0x3C
    bool mFlagC;        // 0x40
    u32 mUnk44;         // 0x44
    u32 mUnk48;         // 0x48
    u32 mUnk4C;         // 0x4C
    bool mUnk50;        // 0x50
    u32 mUnk54;         // 0x54
    bool mUnk58;        // 0x58
};

// 0x7100A4A8F4
IdHandleParamsA4A8F4::IdHandleParamsA4A8F4(const ObjId& id, const ResHandle& res, u32 a, u32 b, u32 c, bool flagA, bool flagB, f32 x, f32 y, bool flagC)
    : mId(id), mRes(res), mA(a), mB(b), mC(c), mFlagA(flagA), mFlagB(flagB), mX(x), mY(y), mFlagC(flagC), mUnk44(0),
      mUnk48(0), mUnk4C(0), mUnk50(true), mUnk54(0), mUnk58(false) {}
