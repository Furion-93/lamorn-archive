// Component setup (Init62D0D8 family): drops the stale entries of its link list, tells its part (+0xA0), reads
// the 0x2095A979 (+0x8C, required: else the setup is deferred to the world's update queue), 0xBCA078F7
// (+0x88), 0x949E5BBE (+0x98), 0xB1A9ECED (+0x90) and 0x87CF06DF (+0x94) handles, then registers callbacks on
// the 0x8F6C4769 and 0x7DB10F4C entities, a listener node on the 0x2095A979 entity's list (+0x158, kept at
// +0x80) and six listeners on the 0xBCA078F7 entity's +0x348 list. Names are guesses.
// Status M: equiv REAL-EQUAL in all runnable states (92 % / 96 %, MP4_EQUIV_VOIDRET=1) with tools/synth/FnC11C08.py; the
// only note is a leftover x2 at the two-argument Fn_71003AFF20 call. 22 of 24 mutants caught, the other two
// change relocated addresses.
#include "game/EntityWorld.h"
#include "unk/ParamSet.h"

void* operator new(size_t size, const char* tag, void* heap);

struct EntryC11C08 {
    u8 _00[0x28];
    u8 mFlags;  // 0x28, bit 1: keep
    u8 _29[7];
};

struct EntryVectorC11C08 {
    u8 _00[0x10];
    s32 mCount;          // 0x10
    s32 mCapacity;       // 0x14
    EntryC11C08* mData;  // 0x18

    EntryC11C08* Erase(EntryC11C08* first, EntryC11C08* last) __asm__(
        "_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");  // 0x7100407060
};

struct OwnerC11C08 {
    u8 _00[0x40];
    EntryVectorC11C08 mEntries;  // 0x40
};

// a bound callback: {object, function, 0, 0}
struct CBC11C08 {
    void* mSelf;
    void* mFn;
    u64 mUnk10;
    u64 mUnk18;
};

struct CallbackListC11C08;

struct CallbackNodeC11C08 {
    virtual void V00();
    virtual void Delete();  // +0x08
    CallbackNodeC11C08* mPrev;       // 0x08
    CallbackNodeC11C08* mNext;       // 0x10
    CBC11C08 mCallback;              // 0x18
    CallbackListC11C08* mList;       // 0x38
};

struct CallbackListC11C08 {
    CallbackNodeC11C08* mHead;  // 0x00
    CallbackNodeC11C08* mTail;  // 0x08
    u64 mCount;                 // 0x10
};

struct NodeRawC11C08 {
    const void* mVtable;
    CallbackNodeC11C08* mPrev;
    CallbackNodeC11C08* mNext;
    CBC11C08 mCallback;
    CallbackListC11C08* mList;
};

// AddCallbackNodeCopy (src/util/CallbackLists.cpp) with a callback without a stored function
[[gnu::always_inline]] static inline CallbackNodeC11C08* AddNodeC11C08(CallbackListC11C08* list,
                                                                     const CBC11C08& cb, const void* vtable) {
    NodeRawC11C08* node = (NodeRawC11C08*)operator new(sizeof(NodeRawC11C08), "NA(0)", nullptr);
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
    CallbackNodeC11C08* tail = list->mTail;
    node->mPrev = tail;
    node->mNext = nullptr;
    if (tail)
        tail->mNext = (CallbackNodeC11C08*)node;
    list->mCount++;
    if (!list->mHead)
        list->mHead = (CallbackNodeC11C08*)node;
    if (list->mTail == tail)
        list->mTail = (CallbackNodeC11C08*)node;
    return (CallbackNodeC11C08*)node;
}

extern const u8 gNodeVtblC11C08[] __asm__("g_71017BD800");

struct Ret2ECDC0_C11C08 {
    u8 mData[0x30];
};

void AddIdCallbackC11C08(EntityBase* owner, const CBC11C08& cb, u32 id) __asm__(
    "_ZN21IdCallbackOwner40DB383AddERK8CallbackIFvvEEj");  // 0x710040DB38
void AddCallbackC11C08(EntityBase* owner, const CBC11C08& cb) __asm__("Fn_71003AFF20");
Ret2ECDC0_C11C08 ListenC11C08(void* list, u32 id, const CBC11C08* cb) __asm__("Fn_71002ECDC0");
void QueueUpdateC11C08(u8* queue, void* self, void* arg) __asm__("Fn_71006BAB18");  // 0x71006BAB18

extern "C" void Fn_7100C122E4();
extern "C" void Fn_7100F86F30();
extern "C" void Fn_7100F86F7C();
extern "C" void _Z10Init5BA7DCP9Obj5BA7DCPhS1_();
extern "C" void _Z10InitC12338P9ObjC12338PhS1_();

struct PartC11C08 {
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual void Setup(EntityWorld* world, void* self);  // +0x18
};

struct ListedC11C08 : EntityBase {
    u8 _144[0x158 - 0x144];
    CallbackListC11C08 mList;  // 0x158
};

struct ObjC11C08 {
    u8 _00[0x10];
    OwnerC11C08* mOwner;      // 0x10
    u8 _18[8];
    const ParamSet* mParams;  // 0x20
    u8 _28[0x80 - 0x28];
    CallbackNodeC11C08* mNode;  // 0x80
    u32 mHandle88;  // 0x88, 0xBCA078F7
    u32 mHandle8C;  // 0x8C, 0x2095A979
    u32 mHandle90;  // 0x90, 0xB1A9ECED
    u32 mHandle94;  // 0x94, 0x87CF06DF
    u32 mHandle98;  // 0x98, 0x949E5BBE
    u8 _9C[4];
    PartC11C08* mPart;  // 0xA0
};

void InitC11C08(ObjC11C08* self, EntityWorld* world) __asm__("_Z10InitC11C08P9ObjC11C08Phffffffff");

// 0x7100C11C08
void InitC11C08(ObjC11C08* self, EntityWorld* world) {
    OwnerC11C08* owner = self->mOwner;
    if (owner->mEntries.mCount != 0) {
        EntryC11C08* it = owner->mEntries.mData;
        do {
            if (!(it->mFlags & 2))
                it = owner->mEntries.Erase(it, it + 1);  // cold
            else
                it++;
        } while (it != owner->mEntries.mData + owner->mEntries.mCount);
    }
    if (self->mPart)
        self->mPart->Setup(world, self);
    const ParamSet* p = self->mParams;
    self->mHandle8C = p->GetCounted(0x2095A979);
    self->mHandle88 = p->GetCounted(0xBCA078F7);
    self->mHandle98 = p->GetCounted(0x949E5BBE);
    self->mHandle90 = p->GetCounted(0xB1A9ECED);
    if (self->mHandle8C == 0xFFFFFFFF) {
        QueueUpdateC11C08((u8*)world + 0x38, self, nullptr);
        return;
    }
    self->mHandle94 = p->GetCounted(0x87CF06DF);
    if (EntityBase* t = FindTypedEntityOnce(world, p->GetCounted(0x8F6C4769), 0x8F6C4769)) {
        CBC11C08 cb = {self, (void*)&Fn_7100C122E4, 0, 0};
        AddIdCallbackC11C08(t, cb, 1);
    }
    if (EntityBase* t = FindTypedEntityOnce(world, p->GetCounted(0x7DB10F4C), 0x7DB10F4C)) {
        CBC11C08 cb = {self, (void*)&Fn_7100F86F30, 0, 0};
        AddCallbackC11C08(t, cb);
    }
    {
        ListedC11C08* e = (ListedC11C08*)FindTypedEntityOnce(world, self->mHandle8C, 0x2095A979);
        CBC11C08 cb = {self, (void*)&Fn_7100F86F7C, 0, 0};
        CallbackNodeC11C08* node = AddNodeC11C08(&e->mList, cb, gNodeVtblC11C08);
        CallbackNodeC11C08* old = self->mNode;
        if (old != node) {
            self->mNode = node;
            if (old)
                old->Delete();
        }
    }
    if (EntityBase* e = FindTypedEntityOnce(world, self->mHandle88, 0xBCA078F7)) {
        void* list = (u8*)e + 0x348;
        for (u32 id = 0x4E34; id <= 0x4E38; id++) {
            CBC11C08 cb = {self, (void*)&_Z10Init5BA7DCP9Obj5BA7DCPhS1_, 0, 0};
            ListenC11C08(list, id, &cb);
        }
        CBC11C08 cb = {self, (void*)&_Z10InitC12338P9ObjC12338PhS1_, 0, 0};
        ListenC11C08(list, 0x4E3B, &cb);
    }
}
