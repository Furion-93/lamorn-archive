// True when enabled, not waiting and every child agrees. Names are guesses.
#include "types.h"

class Child {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual bool Check(void* a, void* b);  // +0x20
};

struct ChildEntry {
    u64 mKey;
    Child* mChild;  // 0x08
};

struct Group {
    u8 _00[8];
    s32 mCount;                  // 0x08
    ChildEntry* mEntries;  // 0x10
    u8 _18[0x228 - 0x18];
    f32 mDelay;  // 0x228
    u8 _22C[0x24A - 0x22C];
    u8 mEnabled;  // 0x24A

    bool AllReady(void* a, void* b) __asm__("_ZN11Group87C4348AllReadyEPvS0_");  // 0x710087C434
};

// 0x710087C434
bool Group::AllReady(void* a, void* b) {
    if (!mEnabled ||
        mDelay > 0.0f)
        return false;
    for (s64 i = 0; i < mCount; i++) {
        if (!mEntries[i].mChild->Check(a, b))  // cold
            return false;
    }
    return true;
}
