// Component setup (InitBF8824 / Init8EDB44 family): drops the stale entries of its link list, reads two
// required handles from its parameter set (a missing one defers the setup to the world's update queue)
// and two more; when the config asks for it, hooks a callback node into the 0x21C57D2B entity's list
// (+0x218, handle kept at +0x120). Copies the placement matrix twice, runs the pose attachment for kind
// 0xD8 entities that ask for it, hooks a second node (+0x200 list, handle +0xC0), registers callbacks on
// two linked entities and, when configured, two on the 0xBCA078F7 entity, then eight listeners on that
// entity's +0x348 list. Names are guesses.
// Status M: hand-made states (tools/synth/Init858F88.py, equiv --real --no-step-in --native with the four
// GetTypeId functions): no difference at 89 % / 85 % in 40 states (weak notes past the listener results only);
// a broken listener id, node delete and parameter key are caught.
#include "game/EntityWorld.h"
#include "unk/ParamSet.h"

void* operator new(size_t size, const char* tag, void* heap);

struct Entry858F88 {
    u8 _00[0x28];
    u8 mFlags;  // 0x28, bit 1: keep
    u8 _29[7];
};

struct EntryVector858F88 {
    u8 _00[0x10];
    s32 mCount;          // 0x10
    s32 mCapacity;       // 0x14
    Entry858F88* mData;  // 0x18

    Entry858F88* Erase(Entry858F88* first, Entry858F88* last) __asm__(
        "_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");  // 0x7100407060
};

struct Owner858F88 {
    u8 _00[0x40];
    EntryVector858F88 mEntries;  // 0x40
};

struct Config858F88 {
    u8 _00[8];
    s32 mMode;      // 0x08
    u8 _0C[0x1E - 0x0C];
    bool mHookA;    // 0x1E
    u8 _1F;
    bool mAttach;   // 0x20
    bool mHookB;    // 0x21
};

// a bound callback: {object, function, 0, 0}
struct BoundCallback858F88 {
    void* mSelf;
    void* mFn;
    u64 mUnk10;
    u64 mUnk18;
};

struct CallbackList858F88;

// a node of an intrusive callback list (src/util/CallbackLists.cpp)
struct CallbackNode858F88 {
    virtual void V00();
    virtual void Delete();  // +0x08
    CallbackNode858F88* mPrev;       // 0x08
    CallbackNode858F88* mNext;       // 0x10
    BoundCallback858F88 mCallback;   // 0x18
    CallbackList858F88* mList;       // 0x38
};

struct CallbackList858F88 {
    CallbackNode858F88* mHead;  // 0x00
    CallbackNode858F88* mTail;  // 0x08
    u64 mCount;                 // 0x10
};

struct NodeRaw858F88 {
    const void* mVtable;
    CallbackNode858F88* mPrev;
    CallbackNode858F88* mNext;
    BoundCallback858F88 mCallback;
    CallbackList858F88* mList;
};

// AddCallbackNodeCopy (src/util/CallbackLists.cpp) with a callback without a stored function
[[gnu::always_inline]] static inline CallbackNode858F88* AddNode858F88(CallbackList858F88* list,
                                                                     const BoundCallback858F88& cb,
                                                                     const void* vtable) {
    NodeRaw858F88* node = (NodeRaw858F88*)operator new(sizeof(NodeRaw858F88), "NA(0)", nullptr);
    node->mVtable = vtable;
    node->mNext = nullptr;
    node->mPrev = nullptr;
    node->mCallback.mSelf = nullptr;
    node->mCallback.mUnk18 = 0;
    node->mCallback.mFn = nullptr;
    node->mCallback.mUnk10 = 0;
    node->mCallback.mSelf = cb.mSelf;
    node->mCallback.mFn = cb.mFn;
    node->mCallback.mUnk10 = cb.mUnk10;
    node->mCallback.mUnk18 = cb.mUnk18;
    if (node->mCallback.mUnk18)
        node->mCallback.mSelf = &node->mCallback;
    node->mList = list;
    CallbackNode858F88* tail = list->mTail;
    node->mPrev = tail;
    node->mNext = nullptr;
    if (tail)
        tail->mNext = (CallbackNode858F88*)node;
    list->mCount++;
    if (!list->mHead)
        list->mHead = (CallbackNode858F88*)node;
    if (list->mTail == tail)
        list->mTail = (CallbackNode858F88*)node;
    return (CallbackNode858F88*)node;
}

// the owned handle to a node: a new node replaces (and deletes) the old one
static inline void SetNode858F88(CallbackNode858F88** slot, CallbackNode858F88* node) {
    CallbackNode858F88* old = *slot;
    if (old != node) {
        *slot = node;
        if (old)
            old->Delete();
    }
}

extern const u8 gNodeVtblA858F88[] __asm__("g_71017D4B78");
extern const u8 gNodeVtblB858F88[] __asm__("g_71017D4B50");

struct Ret2ECDC0_858F88 {
    u8 mData[0x30];
};

void AddIdCallback858F88(EntityBase* owner, const BoundCallback858F88& cb, u32 id) __asm__(
    "_ZN21IdCallbackOwner40DB383AddERK8CallbackIFvvEEj");  // 0x710040DB38
void AddCallback3AFF20(EntityBase* owner, const BoundCallback858F88& cb) __asm__("Fn_71003AFF20");
Ret2ECDC0_858F88 Listen2ECDC0(void* list, u32 id, const BoundCallback858F88* cb) __asm__("Fn_71002ECDC0");
void AddA85989C(EntityBase* e, const BoundCallback858F88* cb, u64 unk) __asm__("_Z10Init85989CP9Obj85989CPhj");
void AddB859AAC(EntityBase* e, const BoundCallback858F88* cb, u64 unk) __asm__("_Z10Init859AACP9Obj859AACPhj");
void QueueUpdate(u8* queue, void* self, void* arg) __asm__("Fn_71006BAB18");  // 0x71006BAB18
struct Obj858F88;
void AttachToPose859E4C(Obj858F88* self, EntityWorld* world) __asm__("fn_7100859E4C");

extern "C" void Fn_71005571E4();
extern "C" void _Z10Init215B00P9Obj215B00Phf();
extern "C" void Fn_7100F77AF0();
extern "C" void Fn_7100C0B284();
extern "C" void Fn_7100316D0C();
extern "C" void Fn_710022D700();
extern "C" void Fn_71008A7B38();
extern "C" void Fn_71007A3E24();
extern "C" void Fn_7100F786A4();
extern "C" void Fn_7100C0BA24();
extern "C" void Fn_7100C0BA28();
extern "C" void Fn_7100C0BB10();
extern "C" void Fn_7100C0BB24();

struct Obj858F88 {
    u8 _00[0x10];
    Owner858F88* mOwner;      // 0x10
    u8 _18[0x1C - 0x18];
    u8 mFlags;                // 0x1C
    u8 _1D[0x20 - 0x1D];
    const ParamSet* mParams;  // 0x20, the placement at +0x38 of it
    u8 _28[0x30 - 0x28];
    Config858F88* mConfig;  // 0x30
    u8 _38[0xC0 - 0x38];
    CallbackNode858F88* mHookB;  // 0xC0
    u32 mHandleA;  // 0xC8, 0x21C57D2B
    u32 mHandleB;  // 0xCC, 0xBCA078F7
    u32 mHandleC;  // 0xD0, 0xD0368513
    u32 mHandleD;  // 0xD4, 0x8F6C4769
    u8 _D8[0x120 - 0xD8];
    CallbackNode858F88* mHookA;  // 0x120
    u8 _128[0x158 - 0x128];
    u8 mMatrix[0x30];      // 0x158
    u8 mPrevMatrix[0x30];  // 0x188
};

void* CopyBytes858F88(void* dst, const void* src, size_t n) __asm__("Fn_710138EDC0");
void* MoveBytes858F88(void* dst, const void* src, size_t n) __asm__("Fn_710138EDD0");

void Init858F88(Obj858F88* self, EntityWorld* world) __asm__("fn_7100858F88");

// 0x7100858F88
void Init858F88(Obj858F88* self, EntityWorld* world) {
    Owner858F88* owner = self->mOwner;
    if (owner->mEntries.mCount != 0) {
        Entry858F88* it = owner->mEntries.mData;
        do {
            if (!(it->mFlags & 2))
                it = owner->mEntries.Erase(it, it + 1);
            else
                it++;
        } while (it != owner->mEntries.mData + owner->mEntries.mCount);
    }
    const ParamSet* params = self->mParams;
    u32 a = self->mHandleA = params->GetCounted(0x21C57D2B);
    if ((self->mHandleB = params->GetCounted(0xBCA078F7)) == 0xFFFFFFFF || a == 0xFFFFFFFF) {
        QueueUpdate((u8*)world + 0x38, self, nullptr);
        return;
    }
    self->mHandleC = params->GetCounted(0xD0368513);
    self->mHandleD = params->GetCounted(0x8F6C4769);
    Config858F88* cfg = self->mConfig;
    if (cfg->mHookA) {
        EntityBase* e = FindTypedEntityOnce(world, a, 0x21C57D2B);
        BoundCallback858F88 cb = {self, (void*)&Fn_71005571E4, 0, 0};
        CallbackNode858F88* node =
            AddNode858F88((CallbackList858F88*)((u8*)e + 0x218), cb, gNodeVtblA858F88);
        SetNode858F88(&self->mHookA, node);
        cfg = self->mConfig;
        params = self->mParams;
    }
    const u8* matrix = *(const u8**)((u8*)params + 0x38);
    CopyBytes858F88(self->mMatrix, matrix, 0x30);
    MoveBytes858F88(self->mPrevMatrix, matrix, 0x30);
    if (cfg->mMode == 0 && (self->mFlags & 0xF8) == 0xD8 && cfg->mAttach) {
        AttachToPose859E4C(self, world);
        params = self->mParams;
    }
    {
        EntityBase* e = FindTypedEntityOnce(world, self->mHandleA, 0x21C57D2B);
        BoundCallback858F88 cb = {self, (void*)&_Z10Init215B00P9Obj215B00Phf, 0, 0};
        CallbackNode858F88* node =
            AddNode858F88((CallbackList858F88*)((u8*)e + 0x200), cb, gNodeVtblB858F88);
        SetNode858F88(&self->mHookB, node);
    }
    if (EntityBase* t = FindTypedEntityOnce(world, params->GetCounted(0x7DB10F4C), 0x7DB10F4C)) {
        BoundCallback858F88 cb = {self, (void*)&Fn_7100F77AF0, 0, 0};
        AddCallback3AFF20(t, cb);
    }
    if (EntityBase* t = FindTypedEntityOnce(world, params->GetCounted(0x8F6C4769), 0x8F6C4769)) {
        BoundCallback858F88 cb = {self, (void*)&Fn_7100C0B284, 0, 0};
        AddIdCallback858F88(t, cb, 1);
    }
    if (self->mConfig->mHookB) {
        if (EntityBase* t = FindTypedEntityOnce(world, params->GetCounted(0xBCA078F7), 0xBCA078F7)) {
            BoundCallback858F88 cb = {self, (void*)&Fn_7100316D0C, 0, 0};
            AddA85989C(t, &cb, 0);
            BoundCallback858F88 cb2 = {self, (void*)&Fn_710022D700, 0, 0};
            AddB859AAC(t, &cb2, 0);
        }
    }
    EntityBase* t = FindTypedEntityOnce(world, self->mHandleB, 0xBCA078F7);
    void* list = (u8*)t + 0x348;
    {
        BoundCallback858F88 cb = {self, (void*)&Fn_71008A7B38, 0, 0};
        Listen2ECDC0(list, 0, &cb);
    }
    {
        BoundCallback858F88 cb = {self, (void*)&Fn_71007A3E24, 0, 0};
        Listen2ECDC0(list, 1, &cb);
    }
    {
        BoundCallback858F88 cb = {self, (void*)&Fn_7100F786A4, 0, 0};
        Listen2ECDC0(list, 0x4E20, &cb);
    }
    {
        BoundCallback858F88 cb = {self, (void*)&Fn_7100C0BA24, 0, 0};
        Listen2ECDC0(list, 0x4E57, &cb);
    }
    {
        BoundCallback858F88 cb = {self, (void*)&Fn_7100C0BA28, 0, 0};
        Listen2ECDC0(list, 0x4E79, &cb);
    }
    {
        BoundCallback858F88 cb = {self, (void*)&Fn_7100C0BA28, 0, 0};
        Listen2ECDC0(list, 0x4E55, &cb);
    }
    {
        BoundCallback858F88 cb = {self, (void*)&Fn_7100C0BB10, 0, 0};
        Listen2ECDC0(list, 0x4E6C, &cb);
    }
    {
        BoundCallback858F88 cb = {self, (void*)&Fn_7100C0BB24, 0, 0};
        Listen2ECDC0(list, 0x4F5A, &cb);
    }
}
