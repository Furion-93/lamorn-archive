// Calls a reset on every listed object whose descriptor id matches. Names are guesses.
#include "types.h"

struct DescB26DA0 {
    u32 mId;
};

struct ObjB26DA0 {
    virtual void v00();
    virtual void v08();
    virtual void v10();
    virtual void v18();
    virtual void v20();
    virtual void v28();
    virtual void v30();
    virtual void v38();
    virtual void v40();
    virtual void v48();
    virtual void v50();
    virtual void v58();
    virtual void v60();
    virtual void v68();
    virtual void v70();
    virtual void v78();
    virtual void Reset(u32 arg);  // +0x80
    virtual void v88();
    virtual void v90();
    virtual void v98();
    virtual void vA0();
    virtual void vA8();
    virtual void vB0();
    virtual void vB8();
    virtual void vC0();
    virtual void vC8();
    virtual void vD0();
    virtual void vD8();
    virtual void vE0();
    virtual void vE8();
    virtual void vF0();
    virtual void vF8();
    virtual void v100();
    virtual void v108();
    virtual DescB26DA0* GetDesc();  // +0x110
};

struct EntryB26DA0 {
    ObjB26DA0* mObj;
    u64 mUnk08;
};

struct ListB26DA0 {
    u8 mUnk00[0xA0];
    s32 mCount;            // 0xA0
    EntryB26DA0* mEntries; // 0xA8
};

void ResetMatchingB26DA0(ListB26DA0* list, const u32* id);  // 0x7100B26DA0

// m: block order only (the original puts the reset call before the epilogue)
// 0x7100B26DA0
void ResetMatchingB26DA0(ListB26DA0* list, const u32* id) {  // hot
#pragma nounroll
    for (EntryB26DA0 *it = list->mEntries, *end = it + list->mCount; it != end; ++it)
        if (it->mObj->GetDesc()->mId == *id)
            it->mObj->Reset(0);  // warm 300
}
