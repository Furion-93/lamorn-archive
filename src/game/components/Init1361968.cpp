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

extern const u32 kNoParam __asm__("g_71013CE3C0");  // 0xFFFFFFFF
extern const u32 gRetryKind __asm__("g_71019C7180");
extern const u32 gRetryArg __asm__("g_71019C7168");
extern u8 vt_71017C1850[] __asm__("vt_71017C1850");  // 0x71017C1850, the callback node

// a bound callback: {object, function, 0, 0}
struct BoundCallback {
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

struct Entry {
    u8 _00[0x28];
    u8 mFlags;  // 0x28, bit 1: keep
    u8 _29[7];
};
struct EntryVector {
    u8 _00[0x10];
    s32 mCount;     // 0x10
    s32 mCapacity;  // 0x14
    Entry* mData;   // 0x18

    Entry* Erase(Entry* first, Entry* last) __asm__(
        "_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");  // 0x7100407060
};
struct Owner {
    u8 _00[0x40];
    EntryVector mEntries;  // 0x40
};

struct Info {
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
        const u32* v = k != end ? (const u32*)((u8*)mParamValues + ((u8*)k - (u8*)keys)) : &kNoParam;
        return *v;
    }
};

struct Config {
    u8 _00[0xD0];
    const u8* mNameA;  // 0xD0
    u64 mUnkD8;
    u64 mNameALen;     // 0xE0
    const u8* mNameB;  // 0xE8
    u64 mUnkF0;
    u64 mNameBLen;     // 0xF8
};

struct NodeOwner;
struct Node {
    void* mVtable;            // 0x00
    Node* mPrev;              // 0x08
    Node* mNext;              // 0x10
    BoundCallback mCallback;  // 0x18
    NodeOwner* mList;         // 0x38

    // deleting destructor, vtable slot 1
    void Destroy() { (*(void (**)(Node*))((u8*)mVtable + 8))(this); }
};
struct NodeList {
    Node* mHead;  // 0x00
    Node* mTail;  // 0x08
    u64 mCount;   // 0x10
};

struct Handle {
    u64 mHandle;
    u64 _08[2];
};
class AnimTarget {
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
    virtual Handle Listen(const BoundCallback& cb);  // 0x90
};

struct AnimDef {
    u8 _0000[0x1598];
    u8 mIndex;     // 0x1598
    u8 _1599[3];
    u32 mEvent;    // 0x159C
};
struct AnimSet {
    u8 _00[0x10];
    s32 mCount;       // 0x10
    u8 _14[4];
    AnimDef** mDefs;  // 0x18
};
struct AnimSlot {
    u8 _000[0x18];
    u8 mKey;  // 0x18
    u8 _019[0x538 - 0x19];
};
AnimTarget* AnimTarget1361968Fn(AnimSet* set, u8 key) __asm__("Fn_7100A9B500");

struct Anim {
    u8 _000[0xC0];
    AnimSet* mSet;     // 0xC0
    u32 mSlotCount;    // 0xC8
    u8 _0CC[4];
    AnimSlot* mSlots;  // 0xD0
};

struct NameTable {
    u8 _00[8];
    u16* mKeys;     // 0x08: u16 count, then from +8 the u32 hashes
    u32 mValues[1]; // 0x10
};
struct Model {
    u8 _00[0x18];
    NameTable* mNames;  // 0x18
};
struct ModelHolder {
    u8 _00[0x18];
    Model* mModel;  // 0x18
};
struct ModelRef {
    u8 _00[8];
    ModelHolder* mHolder;  // 0x08
};
struct AnimOwner {
    u8 _00[0xF8];
    ModelRef* mRef;  // 0xF8
};
struct Skel : EntityBase {
    u8 _144[0x260 - 0x144];
    AnimOwner* mAnim;  // 0x260
};

struct Body {
    u8 _000[0x590];
    BoundCallback mOnB;  // 0x590
    BoundCallback mOnA;  // 0x5B0
};
struct Holder {
    u8 _00[0x40];
    BoundCallback mCallback;  // 0x40
};

struct RetryEvent {
    RetryEvent(u32 id, u32 type, u32 arg, const TRef<RefCounted>& owner)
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

struct World : EntityWorld {};

void PostRetry(void* queue, RetryEvent* ev) __asm__("Fn_71000C4740");
void AddIdCallback(EntityBase* owner, const BoundCallback& cb, u32 id) __asm__(
    "_ZN21IdCallbackOwner40DB383AddERK8CallbackIFvvEEj");  // 0x710040DB38
void AddCallback(EntityBase* owner, const BoundCallback& cb) __asm__(
    "_ZN20CallbackHolder72DE3C11AddCallbackERK14InlineCallback");  // 0x710072DE3C
void BindBody(Body* body, EntityWorld* world, u32 on) __asm__("Fn_710074F368");
Holder* Holder1361968Fn(Info* info, EntityWorld* world) __asm__("Fn_7100B47FC0");

class Comp {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual u32 GetTypeId();  // 0x10

    u8 _08[0x10 - 0x08];
    Owner* mOwner;     // 0x10
    u32 mId;           // 0x18
    u8 _1C[0x20 - 0x1C];
    Info* mInfo;       // 0x20
    u8 _28[0x30 - 0x28];
    Config* mConfig;   // 0x30
    u8 _38[0x80 - 0x38];
    Node* mNode;       // 0x80
    u8 _88[0x98 - 0x88];
    s32 mHandleCount;  // 0x98
    u8 _9C[4];
    u64 mHandles[7];   // 0xA0
    u8 _D8_pad[0xD8 - 0xD8];
    u32 mSkeleton;     // 0xD8
    u8 _DC[0xE8 - 0xDC];
    u32 mBody;         // 0xE8
    u8 _EC[0x1E8 - 0xEC];
    s32 mNameA;        // 0x1E8
    s32 mNameB;        // 0x1EC
};
static_assert(__builtin_offsetof(Comp, mSkeleton) == 0xD8);

bool Ready(Comp* self) __asm__("_Z11Init13622F4P10Obj13622F4");

static inline EntityBase* Typed(EntityWorld* world, u32 handle, u32 type) {
    if (handle == 0xFFFFFFFF)
        return nullptr;
    EntityBase* e = world->mEntries[handle & 0x1FFFF].mEntity;
    if (!e || e->mHandle != handle || (e->mFlags & 6) != 2 || e->GetTypeId() != type)
        return nullptr;
    return e;
}

static inline u32 Fnv(const u8* s, u64 len) {
    u32 h = 0x811C9DC5;
    for (s32 n = (s32)len; n > 0; n--)
        h = (h ^ *s++) * 0x01000193;
    return h;
}

static inline s32 FindName(NameTable* t, u32 hash) {
    u16* keys = t->mKeys;
    u64 n = *keys;
    u32* k = (u32*)(keys + 4);
    u32* v = t->mValues;
    for (; n != 0; n--, k++, v++)
        if (*k == hash)
            return *v;
    return -1;
}

void Init1361968(Comp* self, EntityWorld* world)
    __asm__("_Z11Init1361968P11Comp1361968P11EntityWorld");  // 0x7101361968

static inline void ListenAnim(Comp* self, Anim* a, u32 event) {
    BoundCallback cb = {self, (void*)Fn_7101362820, 0, 0};
    AnimSet* set = a->mSet;
    u32 index = 0xFE;
    for (AnimDef **it = set->mDefs, **end = it + set->mCount; it != end; ++it) {
        if ((*it)->mEvent == event) {
            index = (*it)->mIndex;
            break;
        }
    }
    if (index < a->mSlotCount) {
        if (AnimTarget* t = AnimTarget1361968Fn(set, a->mSlots[index].mKey)) {
            Handle h = t->Listen(cb);
            self->mHandles[self->mHandleCount] = h.mHandle;
            self->mHandleCount++;
        }
    }
}

// 0x7101361968
void Init1361968(Comp* self, EntityWorld* world) {
    Owner* owner = self->mOwner;
    if (owner->mEntries.mCount != 0) {
        Entry* it = owner->mEntries.mData;
        do {
            if (!(it->mFlags & 2))
                it = owner->mEntries.Erase(it, it + 1);
            else
                it++;
        } while (it != owner->mEntries.mData + owner->mEntries.mCount);
    }
    if (!Ready(self)) {
        u32 id = self->GetTypeId() == 0x749749F1 ? self->mId : self->mInfo ? self->mInfo->mId : kNoParam;
        u32 kind = gRetryKind;
        RetryEvent ev(id, kind, gRetryArg, TRef<RefCounted>(&gNullResource));
        PostRetry((u8*)world + 0x6F0180, &ev);
        return;
    }
    if (EntityBase* e = Typed(world, self->mInfo->Param(0xE860F513), 0xE860F513)) {
        NodeList* list = (NodeList*)((u8*)e + 0x8F8);
        Node* node = (Node*)operator new(sizeof(Node), "NA(0)", nullptr);
        node->mVtable = vt_71017C1850;
        node->mPrev = nullptr;
        node->mNext = nullptr;
        node->mCallback = {self, (void*)Fn_71013627FC, 0, 0};
        node->mList = (NodeOwner*)list;
        Node* tail = list->mTail;
        node->mPrev = tail;
        if (tail)
            tail->mNext = node;
        node->mNext = nullptr;
        list->mCount++;
        if (!list->mHead)
            list->mHead = node;
        if (list->mTail == tail)
            list->mTail = node;
        Node* old = self->mNode;
        if (old != node) {
            self->mNode = node;
            if (old)
                old->Destroy();
        }
    }
    if (EntityBase* e = Typed(world, self->mInfo->Param(0x8F6C4769), 0x8F6C4769)) {
        BoundCallback cb = {self, (void*)Fn_7100D296DC, 0, 0};
        AddIdCallback(e, cb, 1);
    }
    if (EntityBase* e = Typed(world, self->mInfo->Param(0x02C9D30B), 0x02C9D30B)) {
        BoundCallback cb = {self, (void*)Fn_7101362810, 0, 0};
        AddCallback(e, cb);
    }
    if (EntityBase* e = Typed(world, self->mInfo->Param(0x6548CFCC), 0x6548CFCC)) {
        Anim* a = (Anim*)e;
        ListenAnim(self, a, 0x56FD3594);
        ListenAnim(self, a, 0x84655B73);
        ListenAnim(self, a, 0x4245DCF8);
    }
    Body* body = (Body*)Typed(world, self->mBody, 0x228A335D);
    body->mOnA = {self, (void*)Fn_7101362CD0, 0, 0};
    BindBody(body, world, 1);
    body->mOnB = {self, (void*)Fn_7100828844, 0, 0};
    Skel* skel = (Skel*)world->mEntries[self->mSkeleton & 0x1FFFF].mEntity;
    skel->GetTypeId();
    ModelRef* models = skel->mAnim->mRef;
    Config* cfg = self->mConfig;
    if (cfg->mNameALen)
        self->mNameA = FindName(models->mHolder->mModel->mNames, Fnv(cfg->mNameA, cfg->mNameALen));
    if (cfg->mNameBLen)
        self->mNameB = FindName(models->mHolder->mModel->mNames, Fnv(cfg->mNameB, cfg->mNameBLen));
    if (Holder* h = Holder1361968Fn(self->mInfo, world))
        h->mCallback = {self, (void*)Fn_7101362CD8, 0, 0};
}
