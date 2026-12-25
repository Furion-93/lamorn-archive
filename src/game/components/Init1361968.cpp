// Component setup: drops the stale entries of its link list; when Init13622F4 is not ready yet it posts a
// retry event for its entity to the world (+0x6F0180) instead. Otherwise it registers itself with linked
// entities found by parameter keys (whose entity type equals the key): a callback node in the list of
// 0xE860F513 (+0x8F8, kept at +0x80), id callbacks on 0x8F6C4769 and 0x02C9D30B, three animation event
// handlers on 0x6548CFCC (events 0x56FD3594, 0x84655B73, 0x4245DCF8, handles kept at +0x98), two
// callbacks and Fn_710074F368 on its body (0x228A335D behind +0xE8), looks up the two animation names of
// the config (FNV-1a, +0xD0 / +0xE8) in the model's table of the entity behind +0xD8 (+0x1E8 / +0x1EC)
// and binds one more callback on Fn_7100B47FC0's object. Names are guesses.
// Status M: stack layout, registers and block order differ (0xE8 bytes larger). Hand-made states
// (tools/synth/Init1361968.py, equiv --real --no-step-in): REAL-EQUAL 90 %/88 % in 24 states; a wrong name
// hash and a wrong handle count are caught (DIFFERENT). The retry event only reaches a stubbed call.
#include "game/EntityWorld.h"
#include "util/RefCounted.h"

void* operator new(size_t size, const char* tag, void* heap);  // 0x710001B840

extern const u32 kNoParam1361968 __asm__("g_71013CE3C0");  // 0xFFFFFFFF
extern const u32 gRetryKind1361968 __asm__("g_71019C7180");
extern const u32 gRetryArg1361968 __asm__("g_71019C7168");
extern u8 vt_71017C1850[] __asm__("vt_71017C1850");  // 0x71017C1850, the callback node

// a bound callback: {object, function, 0, 0}
struct BoundCallback1361968 {
    void* mSelf;
    void* mFn;
    u64 mUnk10;
    u64 mUnk18;
};

extern "C" void Fn_71013627FC();
extern "C" void Fn_7100D296DC();
extern "C" void Fn_7101362810();
extern "C" void Fn_7101362820();
extern "C" void Fn_7101362CD0();
extern "C" void Fn_7100828844();
extern "C" void Fn_7101362CD8();

struct Entry1361968 {
    u8 _00[0x28];
    u8 mFlags;  // 0x28, bit 1: keep
    u8 _29[7];
};
struct EntryVector1361968 {
    u8 _00[0x10];
    s32 mCount;            // 0x10
    s32 mCapacity;         // 0x14
    Entry1361968* mData;   // 0x18

    Entry1361968* Erase(Entry1361968* first, Entry1361968* last) __asm__(
        "_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");  // 0x7100407060
};
struct Owner1361968 {
    u8 _00[0x40];
    EntryVector1361968 mEntries;  // 0x40
};

struct Info1361968 {
    u8 _00[0x18];
    u32 mId;  // 0x18
    u8 _1C[0xB0 - 0x1C];
    u32* mParamValues;  // 0xB0
    u8 _B8[0xE8 - 0xB8];
    s32 mParamCount;  // 0xE8
    u8 _EC[4];
    u32* mParamKeys;  // 0xF0

    u32 Param(u32 key) const {
        u32* keys = mParamKeys;
        u32* end = keys + mParamCount;
        u32* k = keys;
        for (; k != end; k++)
            if (*k == key)
                break;
        const u32* v = k != end ? (const u32*)((u8*)mParamValues + ((u8*)k - (u8*)keys)) : &kNoParam1361968;
        return *v;
    }
};

struct Config1361968 {
    u8 _00[0xD0];
    const u8* mNameA;  // 0xD0
    u64 mUnkD8;
    u64 mNameALen;     // 0xE0
    const u8* mNameB;  // 0xE8
    u64 mUnkF0;
    u64 mNameBLen;     // 0xF8
};

struct NodeOwner1361968;
struct Node1361968 {
    void* mVtable;                  // 0x00
    Node1361968* mPrev;             // 0x08
    Node1361968* mNext;             // 0x10
    BoundCallback1361968 mCallback; // 0x18
    NodeOwner1361968* mList;        // 0x38

    // deleting destructor, vtable slot 1
    void Destroy() { (*(void (**)(Node1361968*))((u8*)mVtable + 8))(this); }
};
struct NodeList1361968 {
    Node1361968* mHead;  // 0x00
    Node1361968* mTail;  // 0x08
    u64 mCount;          // 0x10
};

struct Handle1361968 {
    u64 mHandle;
    u64 _08[2];
};
class AnimTarget1361968 {
public:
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
    virtual void Unk80();
    virtual void Unk88();
    virtual Handle1361968 Listen(const BoundCallback1361968& cb);  // 0x90
};

struct AnimDef1361968 {
    u8 _0000[0x1598];
    u8 mIndex;     // 0x1598
    u8 _1599[3];
    u32 mEvent;    // 0x159C
};
struct AnimSet1361968 {
    u8 _00[0x10];
    s32 mCount;               // 0x10
    u8 _14[4];
    AnimDef1361968** mDefs;   // 0x18
};
struct AnimSlot1361968 {
    u8 _000[0x18];
    u8 mKey;  // 0x18
    u8 _019[0x538 - 0x19];
};
AnimTarget1361968* AnimTarget1361968Fn(AnimSet1361968* set, u8 key) __asm__("Fn_7100A9B500");

struct Anim1361968 {
    u8 _000[0xC0];
    AnimSet1361968* mSet;    // 0xC0
    u32 mSlotCount;          // 0xC8
    u8 _0CC[4];
    AnimSlot1361968* mSlots; // 0xD0
};

struct NameTable1361968 {
    u8 _00[8];
    u16* mKeys;     // 0x08: u16 count, then from +8 the u32 hashes
    u32 mValues[1]; // 0x10
};
struct Model1361968 {
    u8 _00[0x18];
    NameTable1361968* mNames;  // 0x18
};
struct ModelHolder1361968 {
    u8 _00[0x18];
    Model1361968* mModel;  // 0x18
};
struct ModelRef1361968 {
    u8 _00[8];
    ModelHolder1361968* mHolder;  // 0x08
};
struct AnimOwner1361968 {
    u8 _00[0xF8];
    ModelRef1361968* mRef;  // 0xF8
};
struct Skel1361968 : EntityBase {
    u8 _144[0x260 - 0x144];
    AnimOwner1361968* mAnim;  // 0x260
};

struct Body1361968 {
    u8 _000[0x590];
    BoundCallback1361968 mOnB;  // 0x590
    BoundCallback1361968 mOnA;  // 0x5B0
};
struct Holder1361968 {
    u8 _00[0x40];
    BoundCallback1361968 mCallback;  // 0x40
};

struct RetryEvent1361968 {
    RetryEvent1361968(u32 id, u32 type, u32 arg, const TRef<RefCounted>& owner)
        : mKind(-1), mId(id), mArg(-1), mHandled(false), mType(type), mTypeArg(arg), mUnk48(0), mOwner(owner) {}

    s32 mKind;       // 0x00
    u32 mId;         // 0x04
    s32 mArg;        // 0x08
    u8 _0C[0x3C - 0x0C];
    bool mHandled;   // 0x3C
    u8 _3D[3];
    u32 mType;       // 0x40
    u32 mTypeArg;    // 0x44
    u64 mUnk48;      // 0x48
    TRef<RefCounted> mOwner;  // 0x50
};

struct World1361968 : EntityWorld {};

void PostRetry1361968(void* queue, RetryEvent1361968* ev) __asm__("Fn_71000C4740");
void AddIdCallback1361968(EntityBase* owner, const BoundCallback1361968& cb, u32 id) __asm__(
    "_ZN21IdCallbackOwner40DB383AddERK8CallbackIFvvEEj");  // 0x710040DB38
void AddCallback1361968(EntityBase* owner, const BoundCallback1361968& cb) __asm__(
    "_ZN20CallbackHolder72DE3C11AddCallbackERK14InlineCallback");  // 0x710072DE3C
void BindBody1361968(Body1361968* body, EntityWorld* world, u32 on) __asm__("Fn_710074F368");
Holder1361968* Holder1361968Fn(Info1361968* info, EntityWorld* world) __asm__("Fn_7100B47FC0");

class Comp1361968 {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual u32 GetTypeId();  // 0x10

    u8 _08[0x10 - 0x08];
    Owner1361968* mOwner;    // 0x10
    u32 mId;                 // 0x18
    u8 _1C[0x20 - 0x1C];
    Info1361968* mInfo;      // 0x20
    u8 _28[0x30 - 0x28];
    Config1361968* mConfig;  // 0x30
    u8 _38[0x80 - 0x38];
    Node1361968* mNode;      // 0x80
    u8 _88[0x98 - 0x88];
    s32 mHandleCount;        // 0x98
    u8 _9C[4];
    u64 mHandles[7];         // 0xA0
    u8 _D8_pad[0xD8 - 0xD8];
    u32 mSkeleton;           // 0xD8
    u8 _DC[0xE8 - 0xDC];
    u32 mBody;               // 0xE8
    u8 _EC[0x1E8 - 0xEC];
    s32 mNameA;              // 0x1E8
    s32 mNameB;              // 0x1EC
};
static_assert(__builtin_offsetof(Comp1361968, mSkeleton) == 0xD8);

bool Ready1361968(Comp1361968* self) __asm__("_Z11Init13622F4P10Obj13622F4");

static inline EntityBase* Typed1361968(EntityWorld* world, u32 handle, u32 type) {
    if (handle == 0xFFFFFFFF)
        return nullptr;
    EntityBase* e = world->mEntries[handle & 0x1FFFF].mEntity;
    if (!e || e->mHandle != handle || (e->mFlags & 6) != 2 || e->GetTypeId() != type)
        return nullptr;
    return e;
}

static inline u32 Fnv1361968(const u8* s, u64 len) {
    u32 h = 0x811C9DC5;
    for (s32 n = (s32)len; n > 0; n--)
        h = (h ^ *s++) * 0x01000193;
    return h;
}

static inline s32 FindName1361968(NameTable1361968* t, u32 hash) {
    u16* keys = t->mKeys;
    u64 n = *keys;
    u32* k = (u32*)(keys + 4);
    u32* v = t->mValues;
    for (; n != 0; n--, k++, v++)
        if (*k == hash)
            return *v;
    return -1;
}

void Init1361968(Comp1361968* self, EntityWorld* world);  // 0x7101361968

static inline void ListenAnim1361968(Comp1361968* self, Anim1361968* a, u32 event) {
    BoundCallback1361968 cb = {self, (void*)Fn_7101362820, 0, 0};
    AnimSet1361968* set = a->mSet;
    u32 index = 0xFE;
    for (AnimDef1361968 **it = set->mDefs, **end = it + set->mCount; it != end; ++it) {
        if ((*it)->mEvent == event) {
            index = (*it)->mIndex;
            break;
        }
    }
    if (index < a->mSlotCount) {
        if (AnimTarget1361968* t = AnimTarget1361968Fn(set, a->mSlots[index].mKey)) {
            Handle1361968 h = t->Listen(cb);
            self->mHandles[self->mHandleCount] = h.mHandle;
            self->mHandleCount++;
        }
    }
}

// 0x7101361968
void Init1361968(Comp1361968* self, EntityWorld* world) {
    Owner1361968* owner = self->mOwner;
    if (owner->mEntries.mCount != 0) {
        Entry1361968* it = owner->mEntries.mData;
        do {
            if (!(it->mFlags & 2))
                it = owner->mEntries.Erase(it, it + 1);
            else
                it++;
        } while (it != owner->mEntries.mData + owner->mEntries.mCount);
    }
    if (!Ready1361968(self)) {
        u32 id = self->GetTypeId() == 0x749749F1 ? self->mId : self->mInfo ? self->mInfo->mId : kNoParam1361968;
        u32 kind = gRetryKind1361968;
        RetryEvent1361968 ev(id, kind, gRetryArg1361968, TRef<RefCounted>(&gNullResource));
        PostRetry1361968((u8*)world + 0x6F0180, &ev);
        return;
    }
    if (EntityBase* e = Typed1361968(world, self->mInfo->Param(0xE860F513), 0xE860F513)) {
        NodeList1361968* list = (NodeList1361968*)((u8*)e + 0x8F8);
        Node1361968* node = (Node1361968*)operator new(sizeof(Node1361968), "NA(0)", nullptr);
        node->mVtable = vt_71017C1850;
        node->mPrev = nullptr;
        node->mNext = nullptr;
        node->mCallback = {self, (void*)Fn_71013627FC, 0, 0};
        node->mList = (NodeOwner1361968*)list;
        Node1361968* tail = list->mTail;
        node->mPrev = tail;
        if (tail)
            tail->mNext = node;
        node->mNext = nullptr;
        list->mCount++;
        if (!list->mHead)
            list->mHead = node;
        if (list->mTail == tail)
            list->mTail = node;
        Node1361968* old = self->mNode;
        if (old != node) {
            self->mNode = node;
            if (old)
                old->Destroy();
        }
    }
    if (EntityBase* e = Typed1361968(world, self->mInfo->Param(0x8F6C4769), 0x8F6C4769)) {
        BoundCallback1361968 cb = {self, (void*)Fn_7100D296DC, 0, 0};
        AddIdCallback1361968(e, cb, 1);
    }
    if (EntityBase* e = Typed1361968(world, self->mInfo->Param(0x02C9D30B), 0x02C9D30B)) {
        BoundCallback1361968 cb = {self, (void*)Fn_7101362810, 0, 0};
        AddCallback1361968(e, cb);
    }
    if (EntityBase* e = Typed1361968(world, self->mInfo->Param(0x6548CFCC), 0x6548CFCC)) {
        Anim1361968* a = (Anim1361968*)e;
        ListenAnim1361968(self, a, 0x56FD3594);
        ListenAnim1361968(self, a, 0x84655B73);
        ListenAnim1361968(self, a, 0x4245DCF8);
    }
    Body1361968* body = (Body1361968*)Typed1361968(world, self->mBody, 0x228A335D);
    body->mOnA = {self, (void*)Fn_7101362CD0, 0, 0};
    BindBody1361968(body, world, 1);
    body->mOnB = {self, (void*)Fn_7100828844, 0, 0};
    Skel1361968* skel = (Skel1361968*)world->mEntries[self->mSkeleton & 0x1FFFF].mEntity;
    skel->GetTypeId();
    ModelRef1361968* models = skel->mAnim->mRef;
    Config1361968* cfg = self->mConfig;
    if (cfg->mNameALen)
        self->mNameA = FindName1361968(models->mHolder->mModel->mNames, Fnv1361968(cfg->mNameA, cfg->mNameALen));
    if (cfg->mNameBLen)
        self->mNameB = FindName1361968(models->mHolder->mModel->mNames, Fnv1361968(cfg->mNameB, cfg->mNameBLen));
    if (Holder1361968* h = Holder1361968Fn(self->mInfo, world))
        h->mCallback = {self, (void*)Fn_7101362CD8, 0, 0};
}
