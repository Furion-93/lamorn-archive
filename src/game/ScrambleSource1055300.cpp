// Ref-counted holder of a named "HUD_ScrambleSource" parameter block. Names are guesses.
#include "util/RefCounted.h"
#include "util/String.h"

// vtable 0x71017E1420
class ScrambleSource1055300 {
public:
    ScrambleSource1055300()
        : mName(MakeString("HUD_ScrambleSource")), mScale(1.0f), mUnk1C(0), mHalf(0.5f), mCount(10), mUnk28(0),
          mUnk2C(0) {}
    virtual ~ScrambleSource1055300();

    String mName;   // 0x08
    f32 mScale;     // 0x20
    u32 mUnk1C;     // 0x24
    f32 mHalf;      // 0x28
    u32 mCount;     // 0x2c
    u32 mUnk28;     // 0x30
    u8 mUnk2C;      // 0x34
};

// vtable 0x71017E1488
class ScrambleSourceHolder1055300 : public RefCounted {
public:
    ScrambleSourceHolder1055300();  // 0x7101055300
    virtual ~ScrambleSourceHolder1055300();

    ScrambleSource1055300 mSource;  // 0x10
};

// m: the original stores the ref count before the vtable (scheduling only)
// 0x7101055300
ScrambleSourceHolder1055300::ScrambleSourceHolder1055300() {}
