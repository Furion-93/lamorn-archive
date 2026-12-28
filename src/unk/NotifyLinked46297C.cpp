// Passes a selection (the pair list at +0x30 when +0x78 is set, else the first id of the list at
// +0x28) to the owner, then calls Fn_7100EF1020 for every set object of the parallel object / id
// lists that has a valid id, with an optional pointer passed by value. Names are guesses.
// Status M (harness: 3000 cases, all instructions, 0 differences apart from the value register of an
// empty optional, which is undefined in both): block order and register choice differ.
// M: equiv EQUAL (generated) and REAL-EQUAL on tools/synth/NotifyLinked46297C.py, 100 % covered: the value of
// an empty optional is the entry x24, as in the original (the callee ignores it then: csel x9, x4, xzr, ne).
#include "game/EntityHandle.h"
#include "types.h"

struct SmallPairList46297C;

// 0x54-byte selection; PairListHolder.cpp has the layout
struct Selection {
    u8 _00[0x54];
    Selection(const SmallPairList46297C* list, u32 param)
        __asm__("_ZN14PairListHolderC1EPK13SmallPairListj");
    Selection(u32 id, u32 param) __asm__("Fn_71001F00D8");
};

struct Owner;
void Select(Owner* owner, Selection* sel, u32 a1) __asm__("_Z10Init1EE804P9Obj1EE804Phm");

struct OptPtr {
    void* mValue;
    u8 mHas;
};

// the optional pointer arrives split: value (undefined when empty) and flag
void Notify(void* obj, u32 id, u32 a1, u32 param, void* value, u8 has) __asm__("Fn_7100EF1020");

struct Linked {
    Owner* mOwner;          // 0x00
    u8 _08[8];
    s32 mObjCount;          // 0x10
    void** mObjs;           // 0x18
    s32 mIdCount;           // 0x20
    u32* mIds;              // 0x28
    u8 mList[0x78 - 0x30];  // 0x30, SmallPairList
    bool mUseList;          // 0x78
    u32 mParam;             // 0x7C
};

void NotifyLinked(Linked* self, u32 a1, const OptPtr* arg) __asm__("fn_710046297C");

// 0x710046297C
void NotifyLinked(Linked* self, u32 a1, const OptPtr* arg) {  // hot
    // the value of an empty optional is whatever x24 held on entry (the callee ignores it then)
    void* value;
    {
        register void* in __asm__("x24");
        __asm__("" : "=r"(in));
        value = in;
    }
    if (self->mUseList) {
        Owner* owner = self->mOwner;  // warm 300
        Selection sel((const SmallPairList46297C*)self->mList, self->mParam);  // warm 300
        Select(owner, &sel, a1);  // warm 300
    } else if (self->mIdCount != 0) {
        Owner* owner = self->mOwner;  // warm 1
        Selection sel(*self->mIds, self->mParam);  // warm 1
        Select(owner, &sel, a1);  // warm 1
    }
    if (self->mObjCount == 0)
        return;
    void** p = self->mObjs;  // warm
    u32* id = self->mIds;  // warm
    while (id != self->mIds + self->mIdCount) {  // warm
        if (*p && *id != kNullHandle) {  // warm
            u8 has = arg->mHas;  // warm
            if (has)  // warm
                value = arg->mValue;  // warm 1
            Notify(*p, *id, a1, self->mParam, value, has);  // warm
        }
        ++p;  // warm
        ++id;  // warm
        if (p == self->mObjs + self->mObjCount)  // warm
            break;  // warm
    }
}
