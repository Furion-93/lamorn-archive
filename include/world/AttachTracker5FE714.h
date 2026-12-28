#pragma once
#include "util/Heap.h"

struct SharedEntry30;
struct SharedEntry30Vector {
    u8 unk00[0x10];
    s32 mCount;            // 0x10
    s32 mCapacity;         // 0x14
    SharedEntry30* mData;  // 0x18, 0x30 bytes per entry, flag at +0x28

    SharedEntry30* Erase(SharedEntry30* first, SharedEntry30* last);  // 0x7100407060
};

struct Owner5FE714 {
    u8 _00[0x40];
    SharedEntry30Vector mLinks;  // 0x40
};

class Node5FE714 {
public:
    virtual void Unk00();
    virtual void Delete();  // +0x08
};

struct Listener5FE714 {
    const void* mVtable;       // 0x00
    Listener5FE714* mPrev;     // 0x08
    Listener5FE714* mNext;     // 0x10
    void* mOwner;              // 0x18
    void* mCallback;           // 0x20
    u64 m28;                   // 0x28
    u64 m30;                   // 0x30
    struct ListenerList5FE714* mList;  // 0x38
};

struct ListenerList5FE714 {
    Listener5FE714* mHead;  // 0x00
    Listener5FE714* mTail;  // 0x08
    u64 mCount;             // 0x10
};

struct Source5FE714 {
    u8 _00[0x30];
    u64 m30;  // 0x30
    u32 m38;  // 0x38
};

struct Self5FE714 {
    u8 _00[0x10];
    Owner5FE714* mOwner;  // 0x10
    u8 _18[8];
    u8* m20;              // 0x20: its +0x38 is the source
    u8 _28[0x20];
    Node5FE714* mListeners[4];  // 0x48
};

struct Tracked5FE714 {
    u8 _00[0x18];
    u32 mId;     // 0x18
    u8 mFlags;   // 0x1C, bits 1..2: 2 = alive
    u8 _1D[0x150 - 0x1D];
    ListenerList5FE714 mLists[4];  // 0x150
};

struct ObjectSlot5FE714 {
    Tracked5FE714* mObject;
    u64 mUnk08;
};

struct Objects5FE714 {
    u8 _00[0x570128];
    ObjectSlot5FE714 mSlots[1];  // 0x570128, indexed by handle & 0x1FFFF
};

struct World5FE714 {
    u8 _00[0x38];
    Objects5FE714 mObjects;  // 0x38
};

struct Query5FE714 {
    Objects5FE714* mObjects;     // 0x00
    SharedEntry30Vector* mList;  // 0x08
    Self5FE714* mSelf;           // 0x10
    Objects5FE714* mObjects2;    // 0x18
    u32 mKind;                   // 0x20
    u64 mUnk28;                  // 0x28
    u32 mType;                   // 0x30
    u64 mFilter;                 // 0x38
};

struct State5FE714 {
    u8 _00[0x18];
    u8 mUnk18;      // 0x18
    u8 _19[7];
    u32 mUnk20;     // 0x20
    u8 _24[4];
    u64 mUnk28[4];  // 0x28
    u32 mHandle;    // 0x48
};

struct Iter5FE714 {
    u8* mCur;
    u8* mEnd;
    Query5FE714* mQuery;
    State5FE714 mState;  // 0x18
};

void Advance5FE714(Query5FE714* q, Iter5FE714* it, u8* end, State5FE714* st) __asm__("Fn_7100085A70");

struct Init5FE714 {
    u8 mDefaults[0x30];  // 0x00
    u64 m30;             // 0x30
    u32 m38;             // 0x38
};
void InitTracked5FEB24(Tracked5FE714* o, Init5FE714* init) __asm__("_Z10Init5FEB24P9Obj5FEB24Ph");
extern const u8 gDefaults5FE714[0x30] __asm__("g_71013C0168");  // 0x71013C0168

extern const u8 gVtableA5FE714[] __asm__("g_71017DCE68");  // 0x71017DCE68
extern const u8 gVtableB5FE714[] __asm__("g_71017DCE90");  // 0x71017DCE90
extern const u8 gVtableC5FE714[] __asm__("g_71017D6D50");  // 0x71017D6D50
void CallbackA5FE714() __asm__("_Z10InitB6CCE4P9ObjB6CCE4mPh");    // 0x7100B6CCE4
void CallbackB5FE714() __asm__("Fn_7100C2F28C");                    // 0x7100C2F28C
void CallbackC5FE714() __asm__("_Z10Init38E1B4P9Obj38E1B4mPhS1_");  // 0x710038E1B4
void CallbackD5FE714() __asm__("Fn_7100FCEF3C");                    // 0x7100FCEF3C

inline void Attach5FE714(Self5FE714* self, int slot, Tracked5FE714* o, int list, const void* vtable,
                                void (*callback)()) {
    ListenerList5FE714* l = &o->mLists[list];
    Listener5FE714* node = (Listener5FE714*)operator new(sizeof(Listener5FE714), "NA(0)", nullptr);
    node->mVtable = vtable;
    node->mPrev = nullptr;
    node->mNext = nullptr;
    node->mOwner = self;
    node->mCallback = (void*)callback;
    node->m28 = 0;
    node->m30 = 0;
    node->mList = l;
    Listener5FE714* tail = l->mTail;
    node->mPrev = tail;
    node->mNext = nullptr;
    if (tail)
        tail->mNext = node;  // cold
    l->mCount++;
    if (!l->mHead)
        l->mHead = node;
    if (l->mTail == tail)
        l->mTail = node;
    Node5FE714* old = self->mListeners[slot];
    if (old != (Node5FE714*)node) {
        self->mListeners[slot] = (Node5FE714*)node;  // cold
        if (old)
            old->Delete();  // cold
    }
}

