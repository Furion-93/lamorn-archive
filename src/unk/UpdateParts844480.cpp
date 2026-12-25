// Updates the part at +0x68 when enabled (+0x90), then, when enabled (+0x60), every element of the
// array of 0x28-byte parts at +0x8 (count at +0x0); each through its first virtual. The parts are
// kept as raw storage here so that clang does not devirtualize the calls. Names are guesses.
#include "types.h"

struct Part844480 {
    virtual void Update();
    u8 unk08[0x20];
};

struct Parts844480 {
    s32 mCount;               // 0x00
    u8 unk04[4];
    u8 mParts[0x50];          // 0x08, Part844480[], count unknown
    u8 unk58[8];
    bool mPartsEnabled;       // 0x60
    u8 unk61[7];
    u8 mMain[0x28];           // 0x68, Part844480
    bool mMainEnabled;        // 0x90

    Part844480* Parts() { return (Part844480*)mParts; }
    Part844480* Main() { return (Part844480*)mMain; }

    void Update();  // 0x7100844480
};

static_assert(__builtin_offsetof(Parts844480, mParts) == 0x08, "");
static_assert(__builtin_offsetof(Parts844480, mMainEnabled) == 0x90, "");

// 0x7100844480
void Parts844480::Update() {
    if (mMainEnabled)
        Main()->Update();
    if (mPartsEnabled) {
        Part844480* parts = Parts();
        for (s64 i = 0; i < mCount; i++)
            parts[i].Update();
    }
}
