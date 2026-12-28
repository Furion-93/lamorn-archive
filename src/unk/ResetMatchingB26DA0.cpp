// Calls a reset on every listed object whose descriptor id matches. Names are guesses.
#include "types.h"

struct Desc {
    u32 mId;
};

struct Object {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual void Unk48();
    virtual void Unk50();
    virtual void Unk58();
    virtual void Unk60();
    virtual void Unk68();
    virtual void Unk70();
    virtual void Unk78();
    virtual void Reset(u32 arg);  // +0x80
    virtual void Unk88();
    virtual void Unk90();
    virtual void Unk98();
    virtual void UnkA0();
    virtual void UnkA8();
    virtual void UnkB0();
    virtual void UnkB8();
    virtual void UnkC0();
    virtual void UnkC8();
    virtual void UnkD0();
    virtual void UnkD8();
    virtual void UnkE0();
    virtual void UnkE8();
    virtual void UnkF0();
    virtual void UnkF8();
    virtual void Unk100();
    virtual void Unk108();
    virtual Desc* GetDesc();  // +0x110
};

struct Entry {
    Object* mObj;
    u64 mUnk08;
};

struct List {
    u8 mUnk00[0xA0];
    s32 mCount;       // 0xA0
    Entry* mEntries;  // 0xA8
};

void ResetMatching(List* list, const u32* id) __asm__("_Z19ResetMatchingB26DA0P10ListB26DA0PKj");  // 0x7100B26DA0

// 0x7100B26DA0
void ResetMatching(List* list, const u32* id) {
#pragma nounroll
    for (Entry *it = list->mEntries, *end = it + list->mCount; it != end; ++it)
        if (it->mObj->GetDesc()->mId == *id)  // count 100000
            it->mObj->Reset(0);
}
