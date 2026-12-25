// build-flags: -fno-builtin-memcpy
// Compares the values (+0x38) of two linked entities (kinds 0x9AE42085 and 0xB87CA9B5, link type
// 0xD855B36E) with the configured operator and tolerance (0 ==, 1 !=, 2 >, 3 >=, 4 <, 5 <=; values within
// the tolerance count as equal) and stores the result in the linked 0x85CA63E3 / 0x05DD288E entity: when it
// changes, that entity's listeners are called and, if it asks for it, a message with its id and data is
// sent (CBoolSwitchComponent::FireValue). The linked entities are found as in FirstLinked.h, with the stack filter object
// of LinkedShared740D64.cpp and no type check. Names are guesses.
// Status M: REAL-EQUAL on hand-made states (tools/synth/CompareLinked2D4CD0.py, --no-step-in), 99 % / 98 %
// covered; 3 broken lines (operators 1 and 2, the busy check) are DIFFERENT. ~160 lines differ (block layout
// around the merged `result = false` paths).
#include "world/FirstLinked.h"

extern "C" void* memcpy(void* dst, const void* src, size_t n);

struct LinkFilter2D4CD0 {
    const void* mVtbl;
};
extern const u8 gLinkFilterVtbl2D4CD0[] __asm__("g_71017BDB50");  // 0x71017BDB50

struct Config2D4CD0 {
    u8 _00[8];
    u32 mOp;         // 0x08
    f32 mTolerance;  // 0x0C
};

struct Compare2D4CD0 : LinkEntityFL {
    u8 _20[0x10];
    Config2D4CD0* mConfig;  // 0x30
};

struct Value2D4CD0 : LinkEntityFL {
    u8 _20[0x18];
    f32 mValue;  // 0x38
};

struct ListenerObj2D4CD0;

struct Listener2D4CD0 {
    u8 _00[0x10];
    Listener2D4CD0* mNext;                                   // 0x10
    ListenerObj2D4CD0* mObj;                                 // 0x18
    void (ListenerObj2D4CD0::*mFn)(LinkWorldFL* world);       // 0x20
};

struct ResultConfig2D4CD0 {
    u8 _00[0xA];
    bool mNotify;  // 0x0A
};

struct DataHolder2D4CD0 {
    u8 _00[0x38];
    u8* mData;  // 0x38, 0x30 bytes
};

struct Result2D4CD0 : LinkEntityFL {
    DataHolder2D4CD0* mHolder;     // 0x20
    u8 _28[8];
    ResultConfig2D4CD0* mConfig;  // 0x30
    bool mValue;                  // 0x38
    bool mBusy;                   // 0x39
    u8 _3A[6];
    Listener2D4CD0* mListeners;   // 0x40
};

struct Message2D4CD0 {
    u32 mId;         // 0x00
    u8 mData[0x30];  // 0x04
    bool mFlag;      // 0x34
};

static_assert(__builtin_offsetof(Compare2D4CD0, mConfig) == 0x30);
static_assert(__builtin_offsetof(Value2D4CD0, mValue) == 0x38);
static_assert(__builtin_offsetof(Result2D4CD0, mHolder) == 0x20);
static_assert(__builtin_offsetof(Result2D4CD0, mListeners) == 0x40);

void SendResult2D4CD0(Result2D4CD0* e, LinkWorldFL* world, Message2D4CD0* msg) __asm__("_ZN20CBoolSwitchComponent9FireValueEP12StateContextP10SenderInfo");

void UpdateCompare2D4CD0(Compare2D4CD0* self, LinkWorldFL* world) __asm__("fn_71002D4CD0");

[[gnu::always_inline]] static inline LinkEntityFL* FindLinked2D4CD0(LinkEntityFL* self, LinkWorldFL* world, u32 kind,
                                                                    u32 type, LinkSlotFL* slots) {
    LinkQueryFL q;
    LinkIterFL it;
    LinkFilter2D4CD0 filter;
    filter.mVtbl = gLinkFilterVtbl2D4CD0;
    q.mObjects = world->mObjects;
    q.mList = &self->mOwner->mLinks;
    q.mSelf = self;
    q.mObjects2 = world->mObjects;
    q.mKind = kind;
    q.mUnk28 = 0;
    q.mType = type;
    q.mFilter = (u64)&filter;
    LinkListFL* l = q.mList;
    u8* data = l->mData;
    s32 count = l->mCount;
    it.mCur = data;
    it.mEnd = data + count * 0x30;
    it.mQuery = &q;
    it.mState.mUnk18 = 0;
    it.mState.mUnk20 = 0xFFFFFFFF;
    it.mState.mHandle = 0xFFFFFFFF;
    it.mState.mUnk28[0] = it.mState.mUnk28[1] = it.mState.mUnk28[2] = it.mState.mUnk28[3] = 0;
    if (count == 0)
        return nullptr;
    AdvanceLinkFL(&q, &it, it.mEnd, &it.mState);
    if (it.mCur == it.mEnd)
        return nullptr;
    u32 handle = it.mState.mHandle;
    if (handle == 0xFFFFFFFF)
        return nullptr;
    LinkEntityFL* e = slots[handle & 0x1FFFF].mObject;
    if (!e || e->mId != handle || (e->mFlags & 6) != 2)
        return nullptr;
    return e;
}

// 0x71002D4CD0
void UpdateCompare2D4CD0(Compare2D4CD0* self, LinkWorldFL* world) {
    LinkSlotFL* slots = world->mSlots;
    Result2D4CD0* r = (Result2D4CD0*)FindLinked2D4CD0(self, world, 0x85CA63E3, 0x05DD288E, slots);
    if (!r)
        return;
    bool result = false;
    Value2D4CD0* a = (Value2D4CD0*)FindLinked2D4CD0(self, world, 0x9AE42085, 0xD855B36E, slots);
    if (a) {
        Value2D4CD0* b = (Value2D4CD0*)FindLinked2D4CD0(self, world, 0xB87CA9B5, 0xD855B36E, slots);
        if (b) {
            Config2D4CD0* c = self->mConfig;
            f32 x = a->mValue;
            f32 y = b->mValue;
            f32 tol = c->mTolerance;
            switch (c->mOp) {
            case 0:
                result = __builtin_fabsf(x - y) < tol;
                break;
            case 1:
                result = !(__builtin_fabsf(x - y) < tol);
                break;
            case 2:
                result = x > y && !(__builtin_fabsf(x - y) < tol);
                break;
            case 3:
                result = x >= y || __builtin_fabsf(y - x) < tol;
                break;
            case 4:
                result = x < y && !(__builtin_fabsf(x - y) < tol);
                break;
            case 5:
                result = x <= y || __builtin_fabsf(y - x) < tol;
                break;
            }
        }
    }
    if (r->mValue == result || r->mBusy)
        return;
    r->mValue = result;
    r->mBusy = true;
    for (Listener2D4CD0* l = r->mListeners; l;) {
        Listener2D4CD0* next = l->mNext;
        (l->mObj->*l->mFn)(world);
        l = next;
    }
    if (r->mConfig->mNotify) {
        Message2D4CD0 msg;
        msg.mId = r->mId;
        memcpy(msg.mData, r->mHolder->mData, 0x30);
        msg.mFlag = true;
        SendResult2D4CD0(r, world, &msg);
    }
    r->mBusy = false;
}
