// Component setup (Init749774 / Init858F88 family): drops the stale entries of its link list, reads
// five required handles (a missing one, an empty part list or a part that is not ready defers the setup
// to the world's update queue), five optional ones and three more values from its parameter set, then
// registers callbacks on the linked entities (0x8F6C4769, 0x16169AEA, 0x7DB10F4C, the +0xD8, +0xD0,
// +0xE4 and +0xDC ones, 0x444959AD, the +0xC8 entity's two holders and four listeners on its +0x348
// list) and on its own part at +0x170, and runs Fn_710062F16C. Names are guesses.
// Status M: hand-made states (tools/synth/Init62D0D8.py, equiv --real --no-step-in --native with the six
// GetTypeId functions): REAL-EQUAL at 94 % / 97 % in 64 states; 22 of 24 mutations caught (the other two
// only touch the parameter default). The handle loop is kept rolled as in the original.
#include "game/EntityWorld.h"
#include "unk/ParamSet.h"

void* operator new(size_t size, const char* tag, void* heap);

struct Entry62D0D8 {
    u8 _00[0x28];
    u8 mFlags;  // 0x28, bit 1: keep
    u8 _29[7];
};

struct EntryVector62D0D8 {
    u8 _00[0x10];
    s32 mCount;          // 0x10
    s32 mCapacity;       // 0x14
    Entry62D0D8* mData;  // 0x18

    Entry62D0D8* Erase(Entry62D0D8* first, Entry62D0D8* last) __asm__(
        "_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");  // 0x7100407060
};

struct Owner62D0D8 {
    u8 _00[0x40];
    EntryVector62D0D8 mEntries;  // 0x40
};

// a bound callback: {object, function, 0, 0}
struct BoundCallback62D0D8 {
    void* mSelf;
    void* mFn;
    u64 mUnk10;
    u64 mUnk18;
};

struct CallbackList62D0D8;

// a node of an intrusive callback list (src/util/CallbackLists.cpp)
struct CallbackNode62D0D8 {
    virtual void V00();
    virtual void Delete();  // +0x08
    CallbackNode62D0D8* mPrev;       // 0x08
    CallbackNode62D0D8* mNext;       // 0x10
    BoundCallback62D0D8 mCallback;   // 0x18
    CallbackList62D0D8* mList;       // 0x38
};

struct CallbackList62D0D8 {
    CallbackNode62D0D8* mHead;  // 0x00
    CallbackNode62D0D8* mTail;  // 0x08
    u64 mCount;                 // 0x10
};

struct NodeRaw62D0D8 {
    const void* mVtable;
    CallbackNode62D0D8* mPrev;
    CallbackNode62D0D8* mNext;
    BoundCallback62D0D8 mCallback;
    CallbackList62D0D8* mList;
};

// AddCallbackNodeCopy (src/util/CallbackLists.cpp) with a callback without a stored function
[[gnu::always_inline]] static inline CallbackNode62D0D8* AddNode62D0D8(CallbackList62D0D8* list,
                                                                     const BoundCallback62D0D8& cb,
                                                                     const void* vtable) {
    NodeRaw62D0D8* node = (NodeRaw62D0D8*)operator new(sizeof(NodeRaw62D0D8), "NA(0)", nullptr);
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
    CallbackNode62D0D8* tail = list->mTail;
    node->mPrev = tail;
    node->mNext = nullptr;
    if (tail)
        tail->mNext = (CallbackNode62D0D8*)node;
    list->mCount++;
    if (!list->mHead)
        list->mHead = (CallbackNode62D0D8*)node;
    if (list->mTail == tail)
        list->mTail = (CallbackNode62D0D8*)node;
    return (CallbackNode62D0D8*)node;
}

// the owned handle to a node: a new node replaces (and deletes) the old one
static inline void SetNode62D0D8(CallbackNode62D0D8** slot, CallbackNode62D0D8* node) {
    CallbackNode62D0D8* old = *slot;
    if (old != node) {
        *slot = node;
        if (old)
            old->Delete();
    }
}

extern const u8 gNodeVtbl62D0D8[] __asm__("g_71017B7610");

// what Fn_71002ECDC0 returns (it writes 0x2C bytes)
struct Ret2ECDC0_62D0D8 {
    u8 mData[0x30];
};

using CB = BoundCallback62D0D8;
void AddIdCallback62D0D8(EntityBase* owner, const CB& cb, u32 id) __asm__(
    "_ZN21IdCallbackOwner40DB383AddERK8CallbackIFvvEEj");  // 0x710040DB38
void AddCallback3AFF20(EntityBase* owner, const CB& cb) __asm__("Fn_71003AFF20");
Ret2ECDC0_62D0D8 Listen2ECDC0(void* list, u32 id, const CB* cb) __asm__("Fn_71002ECDC0");
void QueueUpdate(u8* queue, void* self, void* arg) __asm__("Fn_71006BAB18");  // 0x71006BAB18
EntityBase* CastEntity619D84(EntityBase* e);  // 0x7100619D84
void AddCallback622D80(EntityBase* e, const CB* cb, u32 id) __asm__("Fn_7100622D80");
void AddHeld62DD04(void* holder, const CB& cb) __asm__("_ZN20CallbackHolder62DD0411AddCallbackERK14InlineCallback");
void AddHeld62E454(void* holder, const CB& cb) __asm__("_ZN20CallbackHolder62E45411AddCallbackERK14InlineCallback");
void AddHeld62E7AC(void* holder, const CB& cb) __asm__("_ZN20CallbackHolder62E7AC11AddCallbackERK14InlineCallback");
void AddHeld72DC90(void* holder, const CB& cb) __asm__("_ZN20CallbackHolder72DC9011AddCallbackERK14InlineCallback");
void AddHeld5E92E8(void* holder, const CB& cb) __asm__("_ZN20CallbackHolder5E92E811AddCallbackERK14InlineCallback");
void AddHeld62E600(void* holder, const CB& cb) __asm__("_ZN20CallbackHolder62E60011AddCallbackERK14InlineCallback");
void AddHeld62E2A8(void* holder, const CB& cb) __asm__("_ZN20CallbackHolder62E2A811AddCallbackERK14InlineCallback");
void AddHeld62EAF8(void* holder, const CB& cb) __asm__("_ZN20CallbackHolder62EAF811AddCallbackERK14InlineCallback");
void AddCallback62EE50(EntityBase* e, const CB* cb, u32 id) __asm__("Fn_710062EE50");
struct Obj62ECA4;
u64 Init62ECA4(Obj62ECA4* self, u8* cb);  // 0x710062ECA4
struct Obj62DEAC;
void Init62DEAC(Obj62DEAC* self, u8* cb, u64 id);  // 0x710062DEAC
struct Obj62E958;
u64 Init62E958(Obj62E958* self, u8* cb);  // 0x710062E958
struct Obj62D0D8;
void Finish62F16C(Obj62D0D8* self, EntityWorld* world) __asm__("Fn_710062F16C");

extern "C" void _Z10InitC0C7A8P9ObjC0C7A8m();
extern "C" void Fn_7100C0D810();
extern "C" void _Z10Init348C2CP9Obj348C2CPhf();
extern "C" void Fn_7100F80FA4();
extern "C" void _Z9GetF80FF4P9ObjF80FF4mmf();
extern "C" void Fn_7100F810F8();
extern "C" void Fn_7100F81164();
extern "C" void Fn_7100F81174();
extern "C" void _Z9Get43CE04P9Obj43CE04Phf();
extern "C" void _Z9GetF812ECP9ObjF812ECmjPhf();
extern "C" void Fn_71006AD8D0();
extern "C" void Fn_710011F710();
extern "C" void _Z9GetC0DA48P9ObjC0DA48mj();
extern "C" void Fn_7100F81644();
extern "C" void Fn_7100F81660();
extern "C" void Fn_7100617954();
extern "C" void Fn_7100F81680();
extern "C" void Fn_7100F816F0();
extern "C" void _Z10InitA0D244P9ObjA0D244Phm();
extern "C" void Fn_7100F80E84();

// a part that has to be ready before the setup
struct Part62D0D8 {
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual bool IsReady(EntityWorld* world, u32 id);  // +0x18
};
struct PartRef62D0D8 {
    Part62D0D8* mPart;
    u64 mUnk08;
};

// one handle to read: its key, where it goes, whether the setup needs it
struct HandleRead62D0D8 {
    u32 mKey;
    u32* mDst;
    bool mRequired;
};

// the handles of the table; false when a required one is missing
[[gnu::always_inline]] inline bool ReadHandles62D0D8(const ParamSet* params, HandleRead62D0D8 (&reads)[5]) {
#pragma clang loop unroll(disable)
    for (HandleRead62D0D8& r : reads) {
        if (r.mKey)
            *r.mDst = params->GetCounted(r.mKey);
        if (r.mRequired && *r.mDst == 0xFFFFFFFF)
            return false;
    }
    return true;
}

// the entity behind a handle as it is (the cast checks only the type id)
[[gnu::always_inline]] inline EntityBase* EntityOf62D0D8(EntityEntry* table, u32 handle) {
    EntityBase* e = table[handle & 0x1FFFF].mEntity;
    e->GetTypeId();
    return e;
}

// the four listeners on the 0xBCA078F7 entity's list
[[gnu::always_inline]] inline void Listen62D0D8(void* list, void* self) {
    {
        CB cb = {self, (void*)&Fn_7100F81660, 0, 0};
        Listen2ECDC0(list, 0x4F56, &cb);
    }
    {
        CB cb = {self, (void*)&Fn_7100617954, 0, 0};
        Listen2ECDC0(list, 0x4F58, &cb);
    }
    {
        CB cb = {self, (void*)&Fn_7100F81680, 0, 0};
        Listen2ECDC0(list, 0x4F59, &cb);
    }
    {
        CB cb = {self, (void*)&Fn_7100F816F0, 0, 0};
        Listen2ECDC0(list, 0x4F5B, &cb);
    }
}

struct Obj62D0D8 {
    u8 _00[0x10];
    Owner62D0D8* mOwner;      // 0x10
    u32 mId;                  // 0x18
    u8 _1C[0x20 - 0x1C];
    const ParamSet* mParams;  // 0x20
    u8 _28[0xC0 - 0x28];
    CallbackNode62D0D8* mNode;  // 0xC0
    u32 mHandleC8;  // 0xC8, 0xBCA078F7
    u32 mHandleCC;  // 0xCC, 0x0AE5B877
    u32 mHandleD0;  // 0xD0, 0xA60A6693
    u32 mHandleD4;  // 0xD4, 0xD5DCB013
    u32 mHandleD8;  // 0xD8, 0x02C9D30B
    u32 mHandleDC;  // 0xDC, 0xD0368513
    u32 mHandleE0;  // 0xE0, 0x21C57D2B
    u32 mHandleE4;  // 0xE4, 0x8BB84EB1
    u32 mHandleE8;  // 0xE8, 0x49ECFCA2
    u32 mHandleEC;  // 0xEC, 0xC8308724
    s32 mPartCount;           // 0xF0
    PartRef62D0D8* mParts;    // 0xF8
    u8 _100[0x170 - 0x100];
    u8 mHolder[0x4D8 - 0x170];  // 0x170
    u32 mValue4D8;  // 0x4D8, 0xF3133CDF
    u32 mValue4DC;  // 0x4DC, 0xFC76D74C
    u32 mValue4E0;  // 0x4E0, 0x5FF35B9C
};

void Init62D0D8(Obj62D0D8* self, EntityWorld* world) __asm__("fn_710062D0D8");
void Init62D0D8(Obj62D0D8* self, EntityWorld* world) {  // hot
    Owner62D0D8* owner = self->mOwner;
    if (owner->mEntries.mCount != 0) {
        Entry62D0D8* it = owner->mEntries.mData;
        do {
            if (!(it->mFlags & 2))
                it = owner->mEntries.Erase(it, it + 1);  // cold
            else
                it++;
        } while (it != owner->mEntries.mData + owner->mEntries.mCount);
    }
    if (self->mPartCount == 0)
        goto defer;
    {
        HandleRead62D0D8 required[5] = {{0xBCA078F7, &self->mHandleC8, true},
                                        {0xA60A6693, &self->mHandleD0, true},
                                        {0x02C9D30B, &self->mHandleD8, true},
                                        {0xD0368513, &self->mHandleDC, true},
                                        {0x21C57D2B, &self->mHandleE0, true}};
        if (!ReadHandles62D0D8(self->mParams, required))
            goto defer;
    }
    {
        HandleRead62D0D8 optional[5] = {{0x0AE5B877, &self->mHandleCC, false},
                                        {0xD5DCB013, &self->mHandleD4, false},
                                        {0x8BB84EB1, &self->mHandleE4, false},
                                        {0x49ECFCA2, &self->mHandleE8, false},
                                        {0xC8308724, &self->mHandleEC, false}};
        ReadHandles62D0D8(self->mParams, optional);
    }
    {
        const ParamSet* params = self->mParams;
        self->mValue4D8 = params->GetCounted(0xF3133CDF);
        self->mValue4DC = params->GetCounted(0xFC76D74C);
        self->mValue4E0 = params->GetCounted(0x5FF35B9C);
    }
    for (s32 i = 0; i < self->mPartCount; i++) {
        Part62D0D8* part = self->mParts[i].mPart;
        if (part && !part->IsReady(world, self->mId))
            goto defer;
    }
    {
        const ParamSet* params = self->mParams;
        if (EntityBase* t = FindTypedEntityOnce(world, params->GetCounted(0x8F6C4769), 0x8F6C4769)) {
            CB cb = {self, (void*)&_Z10InitC0C7A8P9ObjC0C7A8m, 0, 0};
            AddIdCallback62D0D8(t, cb, 1);
        }
        {
            u32 h = params->GetCounted(0x16169AEA);
            if (h != 0xFFFFFFFF) {
                if (EntityBase* t = CastEntity619D84(FindAliveEntity(world, h))) {
                    CB cb = {self, (void*)&_Z10InitC0C7A8P9ObjC0C7A8m, 0, 0};
                    AddCallback622D80(t, &cb, 1);
                }
            }
        }
        if (EntityBase* t = FindTypedEntityOnce(world, params->GetCounted(0x7DB10F4C), 0x7DB10F4C)) {
            CB cb = {self, (void*)&Fn_7100C0D810, 0, 0};
            AddCallback3AFF20(t, cb);
        }
        EntityEntry* table = world->mEntries;
        {
            EntityBase* e = EntityOf62D0D8(table, self->mHandleD8);
            {
                CB cb = {self, (void*)&_Z10Init348C2CP9Obj348C2CPhf, 0, 0};
                AddHeld62E454(e, cb);
            }
            {
                CB cb = {self, (void*)&Fn_7100F80FA4, 0, 0};
                AddCallback62EE50(e, &cb, 0);
            }
            {
                CB cb = {self, (void*)&_Z9GetF80FF4P9ObjF80FF4mmf, 0, 0};
                AddHeld62E7AC(e, cb);
            }
        }
        {
            EntityBase* e = EntityOf62D0D8(table, self->mHandleD0);
            CB cb = {self, (void*)&Fn_7100F810F8, 0, 0};
            AddHeld62DD04(e, cb);
        }
        if (EntityBase* t = FindTypedEntityOnceIn(table, self->mHandleE4, 0x8BB84EB1)) {
            {
                CB cb = {self, (void*)&Fn_7100F81164, 0, 0};
                Init62ECA4((Obj62ECA4*)t, (u8*)&cb);
            }
            {
                CB cb = {self, (void*)&Fn_7100F81174, 0, 0};
                AddHeld72DC90(t, cb);
            }
            CB* slot = (CB*)((u8*)t + 0x498);
            slot->mSelf = self;
            slot->mFn = (void*)&_Z9Get43CE04P9Obj43CE04Phf;
            slot->mUnk10 = 0;
            slot->mUnk18 = 0;
        }
        {
            CB cb = {self, (void*)&_Z9GetF812ECP9ObjF812ECmjPhf, 0, 0};
            Init62DEAC((Obj62DEAC*)self->mHolder, (u8*)&cb, 2);
        }
        {
            EntityBase* e = FindTypedEntityOnceIn(table, self->mHandleDC, 0xD0368513);
            CB cb = {self, (void*)&Fn_71006AD8D0, 0, 0};
            CallbackNode62D0D8* node = AddNode62D0D8((CallbackList62D0D8*)((u8*)e + 0x90), cb, gNodeVtbl62D0D8);
            SetNode62D0D8(&self->mNode, node);
        }
        if (EntityBase* t = FindTypedEntityOnceIn(table, params->GetCounted(0x444959AD), 0x444959AD)) {
            CB cb = {self, (void*)&Fn_710011F710, 0, 0};
            AddHeld5E92E8(t, cb);
        }
        {
            EntityBase* e = EntityOf62D0D8(table, self->mHandleC8);
            u8* sub = **(u8***)((u8*)e + 0x2E8);
            CB cb = {self, (void*)&_Z9GetC0DA48P9ObjC0DA48mj, 0, 0};
            AddHeld62E600(sub + 0x4D0, cb);
        }
        {
            EntityBase* e = EntityOf62D0D8(table, self->mHandleC8);
            CB cb = {self, (void*)&Fn_7100F81644, 0, 0};
            AddHeld62E2A8(*(void**)((u8*)e + 0x2E8), cb);
        }
        if (EntityBase* t = FindTypedEntityOnceIn(table, self->mHandleC8, 0xBCA078F7)) {
            Listen62D0D8((u8*)t + 0x348, self);
        }
        {
            {
                CB cb = {self, (void*)&_Z10InitA0D244P9ObjA0D244Phm, 0, 0};
                Init62E958((Obj62E958*)self->mHolder, (u8*)&cb);
            }
            {
                CB cb = {self, (void*)&Fn_7100F80E84, 0, 0};
                AddHeld62EAF8(self->mHolder, cb);
            }
        }
        Finish62F16C(self, world);
        return;
    }
defer:
    QueueUpdate((u8*)world + 0x38, self, nullptr);  // cold
}
