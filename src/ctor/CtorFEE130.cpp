// Visits the components linked to the child object of type 0xD645278A (filtered iterator Fn_7100085A70
// over its owner's links, kind 'COMP', type 0x749749F1): each live one with flag 0x400 whose own child of
// type 0x244019EB has no handle at +0x38 is either sent message 0xF0240D23 (flag 0x40) or handed to
// InitA9448 with the caller's context. False when there is no such child object. Names are guesses.
#include "game/EntityWorld.h"

extern const u32 kNoHandleFEE130 __asm__("g_71013CE3C0");
extern u8 gMsgVtFEE130[] __asm__("g_71017D7D78");

struct LinkListFEE130 {
    u8 _00[0x10];
    s32 mCount;  // 0x10
    u8 _14[4];
    u8* mData;   // 0x18, 0x30 bytes per link
};

struct OwnerFEE130 {
    u8 _00[0x40];
    LinkListFEE130 mLinks;  // 0x40
};

struct QueryFEE130 {
    void* mObjects;          // 0x00
    LinkListFEE130* mList;   // 0x08
    void* mSelf;             // 0x10
    void* mObjects2;         // 0x18
    u32 mKind;               // 0x20
    u64 mUnk28;              // 0x28
    u32 mType;               // 0x30
    u64 mFilter;             // 0x38
};

struct StateFEE130 {
    u8 _00[0x18];
    u8 mUnk18;      // 0x18
    u8 _19[7];
    u32 mUnk20;     // 0x20
    u8 _24[4];
    u64 mUnk28[4];  // 0x28
    u32 mHandle;    // 0x48
};

struct IterFEE130 {
    u8* mCur;
    u8* mEnd;
    QueryFEE130* mQuery;
    StateFEE130 mState;  // 0x18
};

void AdvanceFEE130(QueryFEE130* q, IterFEE130* it, u8* end, StateFEE130* st) __asm__("Fn_7100085A70");

// an object with child objects by type: handles and types side by side
struct ChildrenFEE130 {
    u8 _00[0x8C];
    u16 mFlags;     // 0x8C
    u8 _8E[0xB0 - 0x8E];
    u32* mHandles;  // 0xB0
    u8 _B8[0xC8 - 0xB8];
    s32 mCount;     // 0xC8
    u8 _CC[4];
    u32* mTypes;    // 0xD0
};

struct LinkedFEE130 : EntityBase {};

struct TargetFEE130 {
    u8 _00[0x38];
    u32 mHandle;  // 0x38
};

struct MessageFEE130 {
    const void* mVt;  // 0x00
    void* mContext;   // 0x08
    void* mArg;       // 0x10
    void* mData;      // 0x18
    bool mDone;       // 0x20
};

void SendFEE130(ChildrenFEE130* comp, EntityWorld* world, u32 type, MessageFEE130* msg) __asm__("Fn_7100210FC4");
void InitA9448(void* self, u8* world, u8* comp, u8* arg, u8* data) __asm__("_Z9InitA9448P8ObjA9448PhS1_S1_S1_");

[[gnu::always_inline]] inline const u32* ChildHandleFEE130(ChildrenFEE130* c, u32 type) {
    for (u32 *it = c->mTypes, *end = c->mTypes + c->mCount; it != end; ++it) {
        if (*it == type)
            return &c->mHandles[it - c->mTypes];
    }
    return &kNoHandleFEE130;
}

[[gnu::always_inline]] inline EntityBase* AliveFEE130(EntityWorld* world, u32 h) {
    if (h == 0xFFFFFFFF)
        return nullptr;
    EntityBase* e = world->mEntries[h & 0x1FFFF].mEntity;
    if (!e || e->mHandle != h || (e->mFlags & 6) != 2)
        return nullptr;
    return e;
}

bool VisitFEE130(void* context, EntityWorld* world, void* arg, ChildrenFEE130* self)
    __asm__("_Z10InitFEE130P9ObjFEE130PhmS1_");

// 0x7100FEE130
// equiv: REAL-EQUAL 100/100 % (tools/synth/VisitFEE130.py); breaks of the first child type and the alive
// check are DIFFERENT, those of the flags and the +0x38 check give (weak) other call sequences
bool VisitFEE130(void* context, EntityWorld* world, void* arg, ChildrenFEE130* self) {
    EntityBase* e = AliveFEE130(world, *ChildHandleFEE130(self, 0xD645278A));
    if (!e || e->GetTypeId() != 0xD645278A)
        return false;
    QueryFEE130 q;
    q.mObjects = (u8*)world + 0x38;
    q.mList = &((OwnerFEE130*)*(u8**)((u8*)e + 0x10))->mLinks;
    q.mSelf = e;
    q.mObjects2 = (u8*)world + 0x38;
    q.mKind = 0x434F4D50;  // 'COMP'
    q.mUnk28 = 0;
    q.mType = 0x749749F1;
    q.mFilter = 0;
    IterFEE130 it;
    LinkListFEE130* l = q.mList;
    u8* data = l->mData;
    s32 count = l->mCount;
    it.mCur = data;
    it.mEnd = data + count * 0x30;
    it.mQuery = &q;
    it.mState.mUnk18 = 0;
    it.mState.mUnk20 = 0xFFFFFFFF;
    it.mState.mHandle = 0xFFFFFFFF;
    it.mState.mUnk28[0] = it.mState.mUnk28[1] = it.mState.mUnk28[2] = it.mState.mUnk28[3] = 0;
    if (count != 0)
        AdvanceFEE130(&q, &it, it.mEnd, &it.mState);
    for (; it.mCur != it.mEnd; AdvanceFEE130(it.mQuery, &it, it.mEnd, &it.mState)) {
        EntityBase* c = AliveFEE130(world, it.mState.mHandle);
        if (!c)
            continue;
        ChildrenFEE130* comp = *(ChildrenFEE130**)((u8*)c + 0x20);
        if (!comp || !(comp->mFlags & 0x400))
            continue;
        EntityBase* t = AliveFEE130(world, *ChildHandleFEE130(comp, 0x244019EB));
        if (!t || t->GetTypeId() != 0x244019EB || ((TargetFEE130*)t)->mHandle != 0xFFFFFFFF)
            continue;
        if (comp->mFlags & 0x40) {
            MessageFEE130 msg;
            msg.mVt = gMsgVtFEE130;
            msg.mContext = context;
            msg.mArg = arg;
            msg.mData = (u8*)self + 0x138;
            msg.mDone = false;
            SendFEE130(comp, world, 0xF0240D23, &msg);
        } else {
            InitA9448(context, (u8*)world, (u8*)comp, (u8*)arg, (u8*)self + 0x138);
        }
    }
    return true;
}
