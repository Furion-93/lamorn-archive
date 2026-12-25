// A group of child objects: forwards an update to each child and, when one of them reports a change,
// recomputes its own flag as the OR of the children's states. Names are guesses.
#include "types.h"

class GroupChild {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual u8 IsActive();  // +0x18
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Update(void* arg, bool* changed);  // +0x38
};

struct ChildUpdateGroup {
    u8 mActive;  // 0x00
    u8 unk01[0x17];
    s32 mCount;             // 0x18
    u8 unk1C[4];
    GroupChild** mChildren;  // 0x20

    void Update(void* arg);  // 0x71003AEAEC
};

// m: loop blocks and the x19/x20 roles differ after the first loop
// 0x71003AEAEC
void ChildUpdateGroup::Update(void* arg) {
    bool changed = false;
    if (mCount == 0)
        return;  // hot
#pragma nounroll
    for (GroupChild **it = mChildren, **end = mChildren + mCount; it != end; ++it)  // cold
        (*it)->Update(arg, &changed);  // cold
    if (changed) {  // cold
        u8 active = 0;
#pragma nounroll
        for (GroupChild **it = mChildren, **end = mChildren + mCount; it != end; ++it)
            active |= (*it)->IsActive();
        mActive = active;
    }
}
