// The TransformFollower component (kTypeSplinePath, CTransformFollower): an entity that goes where another one goes.
// Names are guesses.
#include "game/ComponentParts.h"

extern const u8 kTransformFollowerVtable[] __asm__("g_71017D81B0");  // 0x71017D81B0
void OnSignal() __asm__("Fn_7100FF02C8");                            // 0x7100FF02C8
void OnSignal2() __asm__("Fn_7100FF02E8");                           // 0x7100FF02E8

struct TransformFollowerProps {
    u8 _00[0x38];
    s32 mPathCurveType;  // 0x38
    u8 _3C[0x40 - 0x3C];
    bool mUnk40;  // 0x40
};

extern const u8 kTimedCurveVtable[] __asm__("g_710179F8A0");  // 0x710179F8A0
extern const u8 kDefaultCurve[0x38] __asm__("g_71013CE9E0");  // 0x71013CE9E0

// the class of src/unk/Ctor69F96C.cpp, a value that follows a curve (a guess)
struct TimedCurve {
    [[gnu::always_inline]] TimedCurve(f32 value, bool flag, s32 kind)
        : mVtable(kTimedCurveVtable), mFlag(flag) {
        memset(mUnk10, 0, sizeof(mUnk10));
        memcpy(mCurve, kDefaultCurve, sizeof(mCurve));
        mUnkA8 = 0;
        mValue = value;
        mKind = kind;
        mIndex = -1;
        memset(mUnkB8, 0, sizeof(mUnkB8));
        mUnkD8 = 0;
    }

    const void* mVtable;  // 0x00
    bool mFlag : 1;       // 0x08
    u64 mUnk10[12];       // 0x10
    u64 mCurve[7];        // 0x70
    u32 mUnkA8;           // 0xA8
    f32 mValue;           // 0xAC
    s32 mKind;            // 0xB0
    s32 mIndex;           // 0xB4
    u64 mUnkB8[4];        // 0xB8
    u32 mUnkD8;           // 0xD8
};

struct FollowerState {
    bool mUnk00 = false;
    u64 mUnk08 = 0;
    bool mUnk10 = false;
    bool mUnk11 = false;
    bool mUnk12 = false;
};

struct alignas(64) TransformFollower : Component {
    [[gnu::always_inline]] TransformFollower(ComponentCreateDesc* desc)
        : Component(desc, kTransformFollowerVtable),
          mListener(this, OnSignal),
          mListener2(this, OnSignal2),
          mCurve(1.0f, Props<TransformFollowerProps>()->mUnk40, Props<TransformFollowerProps>()->mPathCurveType) {}

    u8 _038[0x40 - 0x38];
    ComponentListener mListener;   // 0x040
    ComponentListener mListener2;  // 0x080
    TimedCurve mCurve;             // 0x0C0
    u64 mUnk1A0[8] = {};           // 0x1A0
    u32 mUnk1E0 = kNullHandle;     // 0x1E0
    u8 _1E4[0x1E8 - 0x1E4];
    FollowerState mState;  // 0x1E8
    u64 mUnk200[13] = {};  // 0x200
};
SIZE_ASSERT(TransformFollower, 0x280);

TransformFollower* CreateTransformFollower(ComponentCreateDesc* desc)
    __asm__("_Z21CreateComponentBBB580P19ComponentCreateDesc");

// 0x7100BBB580
TransformFollower* CreateTransformFollower(ComponentCreateDesc* desc) {  // hot 1
    void* where = ComponentAlloc(desc->arena, sizeof(TransformFollower));  // count 100000 // inline ComponentAlloc
    return new (where) TransformFollower(desc);  // count 100000
}
