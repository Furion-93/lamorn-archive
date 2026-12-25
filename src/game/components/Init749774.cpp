// Component setup (Init858F88 family): drops the stale entries of its link list, reads four handles
// from its parameter set (a missing 0x2095A979 one defers the setup to the world's update queue), then
// registers callbacks on the linked entities: 0x7DB10F4C, 0x8F6C4769 (id 4), the 0x16169AEA and
// 0xA60A6693 ones (cast first), 0x4A8D8E14 (twice), the 0x2095A979 entity (a callback, and a node in
// its +0x158 list kept at +0xD8) and eight listeners on the 0xBCA078F7 entity's +0x348 list. Names are
// guesses.
// Status M: hand-made states (tools/synth/Init749774.py, equiv --real --no-step-in --native with the five
// GetTypeId functions): REAL-EQUAL at 91 % / 87 % in 48 states; 19 of 20 mutations differ, the last one
// with a note.
#include "game/EntityWorld.h"
#include "unk/ParamSet.h"

void* operator new(size_t size, const char* tag, void* heap);

struct Entry749774 {
    u8 _00[0x28];
    u8 mFlags;  // 0x28, bit 1: keep
    u8 _29[7];
};

struct EntryVector749774 {
    u8 _00[0x10];
    s32 mCount;          // 0x10
    s32 mCapacity;       // 0x14
    Entry749774* mData;  // 0x18

    Entry749774* Erase(Entry749774* first, Entry749774* last) __asm__(
        "_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");  // 0x7100407060
};

struct Owner749774 {
    u8 _00[0x40];
    EntryVector749774 mEntries;  // 0x40
};

// a bound callback: {object, function, 0, 0}
struct BoundCallback749774 {
    void* mSelf;
    void* mFn;
    u64 mUnk10;
    u64 mUnk18;
};

struct CallbackList749774;

// a node of an intrusive callback list (src/util/CallbackLists.cpp)
struct CallbackNode749774 {
    virtual void V00();
    virtual void Delete();  // +0x08
    CallbackNode749774* mPrev;       // 0x08
    CallbackNode749774* mNext;       // 0x10
    BoundCallback749774 mCallback;   // 0x18
    CallbackList749774* mList;       // 0x38
};

struct CallbackList749774 {
    CallbackNode749774* mHead;  // 0x00
    CallbackNode749774* mTail;  // 0x08
    u64 mCount;                 // 0x10
};

struct NodeRaw749774 {
    const void* mVtable;
    CallbackNode749774* mPrev;
    CallbackNode749774* mNext;
    BoundCallback749774 mCallback;
    CallbackList749774* mList;
};

// AddCallbackNodeCopy (src/util/CallbackLists.cpp) with a callback without a stored function
[[gnu::always_inline]] static inline CallbackNode749774* AddNode749774(CallbackList749774* list,
                                                                     const BoundCallback749774& cb,
                                                                     const void* vtable) {
    NodeRaw749774* node = (NodeRaw749774*)operator new(sizeof(NodeRaw749774), "NA(0)", nullptr);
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
    CallbackNode749774* tail = list->mTail;
    node->mPrev = tail;
    node->mNext = nullptr;
    if (tail)
        tail->mNext = (CallbackNode749774*)node;
    list->mCount++;
    if (!list->mHead)
        list->mHead = (CallbackNode749774*)node;
    if (list->mTail == tail)
        list->mTail = (CallbackNode749774*)node;
    return (CallbackNode749774*)node;
}

// the owned handle to a node: a new node replaces (and deletes) the old one
static inline void SetNode749774(CallbackNode749774** slot, CallbackNode749774* node) {
    CallbackNode749774* old = *slot;
    if (old != node) {
        *slot = node;
        if (old)
            old->Delete();
    }
}

extern const u8 gNodeVtbl749774[] __asm__("g_71017BD800");

struct Ret2ECDC0_749774 {
    u8 mData[0x30];
};

void AddIdCallback749774(EntityBase* owner, const BoundCallback749774& cb, u32 id) __asm__(
    "_ZN21IdCallbackOwner40DB383AddERK8CallbackIFvvEEj");  // 0x710040DB38
void AddCallback3AFF20(EntityBase* owner, const BoundCallback749774& cb) __asm__("Fn_71003AFF20");
Ret2ECDC0_749774 Listen2ECDC0(void* list, u32 id, const BoundCallback749774* cb) __asm__("Fn_71002ECDC0");
void QueueUpdate(u8* queue, void* self, void* arg) __asm__("Fn_71006BAB18");  // 0x71006BAB18
EntityBase* CastEntity619D84(EntityBase* e);  // 0x7100619D84
EntityBase* CastEntity635B14(EntityBase* e);  // 0x7100635B14
void AddCallback622D80(EntityBase* e, const BoundCallback749774* cb, u32 id) __asm__("Fn_7100622D80");
void AddHeldCallback62DD04(EntityBase* holder, const BoundCallback749774& cb) __asm__(
    "_ZN20CallbackHolder62DD0411AddCallbackERK14InlineCallback");
struct Obj74A544;
u64 Init74A544(Obj74A544* self, u8* cb);  // 0x710074A544
struct Obj74A394;
u64 Init74A394(Obj74A394* self, u8* cb);  // 0x710074A394
void AddCallback74A1E8(EntityBase* e, const BoundCallback749774* cb) __asm__("Fn_710074A1E8");

extern "C" void Fn_710073E610();
extern "C" void Fn_7100BFFE1C();
extern "C" void Fn_7100C00A68();
extern "C" void Fn_7100F64488();
extern "C" void Fn_7100F644EC();
extern "C" void Fn_71005BEE14();
extern "C" void Fn_7100F64548();
extern "C" void Fn_7100F64E08();
extern "C" void Fn_7100F64E1C();
extern "C" void Fn_7100C015FC();
extern "C" void Fn_7100C01630();

struct Obj749774 {
    u8 _00[0x10];
    Owner749774* mOwner;      // 0x10
    u8 _18[0x20 - 0x18];
    const ParamSet* mParams;  // 0x20
    u8 _28[0xD8 - 0x28];
    CallbackNode749774* mNode;  // 0xD8
    u32 mHandleA;  // 0xE0, 0x2095A979
    u32 mHandleC;  // 0xE4, 0x228A335D
    u32 mHandleB;  // 0xE8, 0xD0368513
    u32 mHandleD;  // 0xEC, 0xD5DCB013
};

void Init749774(Obj749774* self, EntityWorld* world) __asm__("fn_7100749774");
void Init749774(Obj749774* self, EntityWorld* world) {  // hot
    Owner749774* owner = self->mOwner;
    if (owner->mEntries.mCount != 0) {
        Entry749774* it = owner->mEntries.mData;
        do {
            if (!(it->mFlags & 2))
                it = owner->mEntries.Erase(it, it + 1);  // cold
            else
                it++;
        } while (it != owner->mEntries.mData + owner->mEntries.mCount);
    }
    const ParamSet* params = self->mParams;
    if ((self->mHandleA = params->GetCounted(0x2095A979)) == 0xFFFFFFFF) {
        QueueUpdate((u8*)world + 0x38, self, nullptr);  // cold
        return;
    }
    self->mHandleB = params->GetCounted(0xD0368513);
    self->mHandleC = params->GetCounted(0x228A335D);
    self->mHandleD = params->GetCounted(0xD5DCB013);
    if (EntityBase* t = FindTypedEntityOnce(world, params->GetCounted(0x7DB10F4C), 0x7DB10F4C)) {
        BoundCallback749774 cb = {self, (void*)&Fn_710073E610, 0, 0};
        AddCallback3AFF20(t, cb);
    }
    if (EntityBase* t = FindTypedEntityOnce(world, params->GetCounted(0x8F6C4769), 0x8F6C4769)) {
        BoundCallback749774 cb = {self, (void*)&Fn_7100BFFE1C, 0, 0};
        AddIdCallback749774(t, cb, 4);
    }
    {
        u32 h = params->GetCounted(0x16169AEA);
        if (h != 0xFFFFFFFF) {
            if (EntityBase* t = CastEntity619D84(FindAliveEntity(world, h))) {
                BoundCallback749774 cb = {self, (void*)&Fn_7100BFFE1C, 0, 0};
                AddCallback622D80(t, &cb, 4);
            }
        }
    }
    {
        u32 h = params->GetCounted(0xA60A6693);
        if (h != 0xFFFFFFFF) {
            if (EntityBase* t = CastEntity635B14(FindAliveEntity(world, h))) {
                BoundCallback749774 cb = {self, (void*)&Fn_7100C00A68, 0, 0};
                AddHeldCallback62DD04(t, cb);
            }
        }
    }
    if (EntityBase* t = FindTypedEntityOnce(world, params->GetCounted(0x4A8D8E14), 0x4A8D8E14)) {
        BoundCallback749774 cb = {self, (void*)&Fn_7100F64488, 0, 0};
        Init74A544((Obj74A544*)t, (u8*)&cb);
    }
    {
        EntityBase* e = FindTypedEntityOnce(world, self->mHandleA, 0x2095A979);
        BoundCallback749774 cb = {self, (void*)&Fn_7100F644EC, 0, 0};
        AddCallback74A1E8(e, &cb);
        BoundCallback749774 cb2 = {self, (void*)&Fn_71005BEE14, 0, 0};
        CallbackNode749774* node = AddNode749774((CallbackList749774*)((u8*)e + 0x158), cb2, gNodeVtbl749774);
        SetNode749774(&self->mNode, node);
    }
    if (EntityBase* t = FindTypedEntityOnce(world, params->GetCounted(0x4A8D8E14), 0x4A8D8E14)) {
        BoundCallback749774 cb = {self, (void*)&Fn_7100F64548, 0, 0};
        Init74A394((Obj74A394*)t, (u8*)&cb);
    }
    params = self->mParams;
    EntityBase* t = FindTypedEntityOnce(world, params->GetCounted(0xBCA078F7), 0xBCA078F7);
    if (!t)
        return;
    void* list = (u8*)t + 0x348;
    {
        BoundCallback749774 cb = {self, (void*)&Fn_7100F64E08, 0, 0};
        Listen2ECDC0(list, 0x4E4B, &cb);
    }
    {
        BoundCallback749774 cb = {self, (void*)&Fn_7100F64E1C, 0, 0};
        Listen2ECDC0(list, 0x4E29, &cb);
    }
    {
        BoundCallback749774 cb = {self, (void*)&Fn_7100C015FC, 0, 0};
        Listen2ECDC0(list, 0x4E70, &cb);
    }
    for (u32 id = 0x4E71; id <= 0x4E75; id++) {
        BoundCallback749774 cb = {self, (void*)&Fn_7100C01630, 0, 0};
        Listen2ECDC0(list, id, &cb);
    }
}
