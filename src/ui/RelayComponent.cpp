// build-flags: -fno-builtin-memcpy
// CRelayComponent: see include/ui/RelayComponent.h.
#include "ui/RelayComponent.h"
#include "audio/AudioVec.h"
#include "game/EntityWorld.h"
#include "ui/MessageRecord.h"
#include "ui/SendStateFrom.h"
#include "util/SharedPtr.h"

void QueueReserve(SenderQueue* queue) __asm__("Fn_710030B350");  // 0x710030B350, room for one more
void QueueInsert(SenderQueue* queue, s64 index, SenderInfo* sender) __asm__("Fn_710030B528");  // 0x710030B528
void QueueErase(SenderQueue* queue, SenderQueue* same, s64 index) __asm__("Fn_71009651DC");  // 0x71009651DC
void SendStateFrom(CEntityComponent* self, StateId state, StateContext* ctx, SenderInfo* sender);  // 0x710050B0E0

// 0x7100C41970
CRelayComponent::~CRelayComponent() {}

u32 CRelayComponent::GetType() const {
    return 0x8FE0BFC9;
}
u32 CRelayComponent::GetClassType() const {
    return 0x8FE0BFC9;
}

void PostToEntity(CEntityComponent* self, u32 message, ConnectionArgs* args)
    __asm__("_ZN11EventPoster4PostEjRK10TSharedPtrIvE");  // 0x71004BF7AC
extern const u32 kNoState __asm__("g_71013CFA08");  // 0x71013CFA08

struct EntityIdView {
    u8 _00[0x18];
    u32 mId;  // 0x18
};

// Fires the connections of the relay. When it is not in the state to do so yet, the trigger waits in the
// queue (mQueueWhileInactive) or gets lost.
// 0x710030B03C
void CRelayComponent::Trigger(StateContext* ctx, SenderInfo* sender) {
    u8 flags = mFlags;
    if ((flags & 0x98) != 0x98)
        return;
    if ((flags & 0x60) != 0x40) {
        if (mProps->mQueueWhileInactive) {
            QueueReserve(&mQueue);
            QueueInsert(&mQueue, mQueue.mCount, sender);
        }
        return;
    }
    if (mTriggered && mProps->mFireOnce)
        return;
    FirePlain(ctx, kStateTriggered, sender);
    mTriggered = true;
    if (mProps->mFireOnce) {
        ConnectionArgs empty(ConnectionArgs::Direct{});
        EntityInfo* entity = mEntity;
        MessageRecord msg(empty);  // to the relay's own entity, sent at once
        msg.mFrom = mId;
        MessageDispatcher* dispatcher = (MessageDispatcher*)entity->calls;
        msg.mTarget = ((EntityIdView*)entity)->mId;
        msg.mSender.sender = mId;
        msg.mSender.valid = false;
        msg.mId = 'ICTV';
        msg.mState = kNoState;
        dispatcher->Send(&msg);
    }
}

// gNullResource again: this function loads its address through the GOT, the others take it directly
extern ENGINE_API RefCounted gNullResourceGot __asm__("g_7101825338");  // 0x7101825338

// Trigger for one from the queue: the relay is ready now.
// 0x7100965110
void CRelayComponent::TriggerQueued(StateContext* ctx, SenderInfo* sender) {
    if (mTriggered) {
        if (mProps->mFireOnce)
            return;
    }
    SendStateFrom(this, StateId{kStateTriggered}, ctx, sender);
    mTriggered = true;
    if (!mProps->mFireOnce)
        return;
    ConnectionArgs empty(&gNullResourceGot);  // cold
    PostToEntity(this, 'ICTV', &empty);  // cold
}  // cold

// 0x710030B294
void CRelayComponent::TriggerAsReceived(StateContext* ctx, Message* msg) {
    u32 handle = msg->from;
    EntityBase* found = nullptr;
    if (handle != 0xFFFFFFFF)
        found = FindAliveEntity((EntityWorld*)ctx, handle);
    if (!found)
        return Trigger(ctx, &msg->sender);
    CEntityComponent* from = (CEntityComponent*)found;
    SenderInfo sender;
    const u8* ref = from->mEntity->ref;
    sender.sender = handle;
    sender.valid = true;
    memcpy(sender.ref, ref, sizeof(sender.ref));
    Trigger(ctx, &sender);
}

// links (as CollectLinked083558.cpp)
struct [[gnu::packed]] LinkEntry {
    u32 mKind;     // 0x00
    u64 mKeyLo;    // 0x04
    u64 mKeyHi;    // 0x0C
    u32 mHandle;   // 0x14
    u8 mShared[0x10];  // 0x18, TSharedPtr<Name>
    u8 _28[8];
};
static_assert(sizeof(LinkEntry) == 0x30);

struct LinkList {
    u8 _00[0x10];
    s32 mCount;              // 0x10
    u8 _14[4];
    LinkEntry* mData;  // 0x18
};

// a component's definition, the part with its links
struct LinkOwner {
    u8 _00[0x40];
    LinkList mLinks;  // 0x40
};

struct LinkFilter {
    const void* mVtbl;
};
extern const u8 gLinkFilterVtbl[] __asm__("g_71017BDB50");  // 0x71017BDB50

struct LinkQuery {
    LinkList* mList;     // 0x00
    CRelayComponent* mCtx;  // 0x08
    void* mDb;                 // 0x10, world + 0x38
    u32 mKind;                 // 0x18
    LinkFilter* mFilter;  // 0x20
};

struct LinkCursor {
    u32 mHandle;   // 0x00
    void* mCur;    // 0x08
    void* mEnd;    // 0x10
    bool mActive;  // 0x18
    u8 _19[7];
    u32 m20;       // 0x20
    u8 _24[4];
    u64 m28[4];    // 0x28
    u32 mResult;   // 0x48

    LinkCursor() : mActive(false), m20(0xFFFFFFFF), m28{0, 0, 0, 0}, mResult(0xFFFFFFFF) {}
};

struct LinkIter {
    LinkEntry* mCur;
    LinkEntry* mEnd;
    LinkQuery* mQuery;
    LinkCursor mState;
};

void Advance(LinkQuery* q, LinkEntry** it, LinkEntry* end,
                   LinkCursor* cur) __asm__("Fn_7100065950");  // 0x7100065950

struct Name {
    u8 _00[8];
    const u8* mData;  // 0x08
    u8 _10[8];
    s64 mLength;      // 0x18
};
typedef TSharedPtr<Name> NameRef;

struct LinkValue {
    u32 mHandle;
    NameRef mName;
};

struct OptLinkValue {
    union {
        LinkValue mValue;
    };
    bool mHas;
    OptLinkValue() : mHas(false) {}
    explicit OptLinkValue(LinkValue&& v) : mValue(static_cast<LinkValue&&>(v)), mHas(true) {}
    ~OptLinkValue() {
        if (mHas)
            mValue.~LinkValue();
    }
};

[[gnu::always_inline]] static inline OptLinkValue FirstLinked(LinkQuery* q) {
    LinkIter it;
    LinkList* list = q->mList;
    it.mCur = list->mData;
    it.mEnd = list->mData + list->mCount;
    it.mQuery = q;
    if (list->mCount != 0)
        Advance(q, &it.mCur, it.mEnd, &it.mState);
    if (it.mCur == it.mEnd)
        return OptLinkValue();
    return OptLinkValue(LinkValue{it.mState.mResult, *(const NameRef*)it.mCur->mShared});
}

// the resolved object (ResolveParamObject062890.cpp)
struct Model;
struct Skeleton;

struct Object {
    u8 _00[0x18];
    u32 mId;            // 0x18
    u8 _1C[0x38 - 0x1C];
    const f32* mTransform;  // 0x38, 3x4
    u8 _40[0xB0 - 0x40];
    const u32* mValues;     // 0xB0
    u8 _B8[0xC8 - 0xB8];
    s32 mLinkCount;         // 0xC8
    const u32* mLinkKeys;   // 0xD0
    u8 _D8[0xF8 - 0xD8];
    u32 mHasModel;          // 0xF8
    u8 _FC[0x120 - 0xFC];
    Model** mModel;   // 0x120
};

struct Handle {
    u32 value;
};
Object* ResolveParamObject(Handle handle, void* world) __asm__(
    "_Z24ResolveParamObject06289012Handle062890P11World062890");  // 0x7100062890

struct Model {
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual void V18();
    virtual void V20();
    virtual void V28();
    virtual void V30();
    virtual void V38();
    virtual void V40();
    virtual void V48();
    virtual void V50();
    virtual void V58();
    virtual void V60();
    virtual void V68();
    virtual void V70();
    virtual void V78();
    virtual void V80();
    virtual void V88();
    virtual Skeleton* GetSkeleton();  // 0x90
};

struct ModelComponent : EntityBase {
    u8 _144[4];
    Model* mModel;  // 0x148
};

struct BoneTable {
    u8 _00[8];
    const u8* mKeys;  // 0x08: u16 count, then u32 name hashes from +8
    s32 mBones[1];    // 0x10
};

struct Skeleton {
    u8 _00[8];
    u8* mData;  // 0x08: +0x18 -> +0x18 = the bone table
};

struct Matrix34 {
    f32 m[3][4];
};
u32 PrepareSkeleton(Skeleton* skel) __asm__("Fn_71000A79A0");  // 0x71000A79A0
Matrix34 NodeMatrix(const Skeleton* node, u32 id) __asm__("_Z15NodeMatrixA7714PKhj");

extern const u32 kParamDefault;  // 0x71013CE3C0

static inline Model* ModelOf(Object* obj, EntityWorld* world) {
    if (obj->mHasModel) {
        if (Model* m = *obj->mModel)
            return m;
    }
    const u32* begin = obj->mLinkKeys;
    const u32* end = begin + obj->mLinkCount;
    const u32* it = begin;
    for (; it != end; ++it)
        if (*it == 0xDF31EC16)
            break;
    const u32* handle = it == end ? &kParamDefault : &obj->mValues[it - begin];
    auto* comp = (ModelComponent*)FindTypedEntityOnce(world, *handle, 0xDF31EC16);
    if (!comp)
        return nullptr;
    return comp->mModel;
}

static inline AudioVec3 Cross(const AudioVec3& a, const AudioVec3& b) {
    return AudioVec3{a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x};
}

// Like kMsgTrigger, but when the relay has a kLinkSender link the sender becomes the linked object with its
// transform, or, when the link names a bone (FNV-1a of its name in the skeleton of the object's model), with
// the bone's matrix made orthonormal: x from the bone's -x axis, y = normalize(x cross the bone's z),
// z = y cross x.
[[gnu::always_inline]] inline void CRelayComponent::TriggerAsLinked(StateContext* ctx, Message* msg) {
    EntityWorld* world = (EntityWorld*)ctx;
    SenderInfo info;
    info.sender = msg->sender.sender;
    info.valid = msg->sender.valid;
    if (info.valid)
        memcpy(info.ref, msg->sender.ref, 0x30);

    LinkFilter filter;
    LinkQuery q;
    q.mList = &((LinkOwner*)mDef)->mLinks;
    q.mCtx = this;
    q.mDb = (u8*)world + 0x38;
    q.mKind = kLinkSender;
    q.mFilter = &filter;
    filter.mVtbl = gLinkFilterVtbl;
    if (FirstLinked(&q).mHas) {
        OptLinkValue first = FirstLinked(&q);
        Object* obj = ResolveParamObject(Handle{first.mHas ? first.mValue.mHandle : 0}, world);
        if (obj) {
            Matrix34 m;
            memcpy(&m, obj->mTransform, sizeof(m));
            Name* name = first.mHas ? first.mValue.mName.mPtr : nullptr;
            if (name && name->mLength != 0) {
                if (Model* model = ModelOf(obj, world)) {
                    if (Skeleton* skel = model->GetSkeleton()) {
                        u32 h = 0x811C9DC5;
                        s32 n = (s32)name->mLength;
                        const u8* p = name->mData;
                        for (s32 i = 0; i < n; i++)
                            h = (h ^ p[i]) * 0x01000193;
                        const BoneTable* table = *(BoneTable**)(*(u8**)(skel->mData + 0x18) + 0x18);
                        const u8* keys = table->mKeys;
                        u16 count = *(const u16*)keys;
                        const u32* key = (const u32*)(keys + 8);
                        for (u32 i = 0; i < count; i++) {
                            if (key[i] == h) {
                                s32 bone = table->mBones[i];
                                if (bone != -1) {
                                    PrepareSkeleton(skel);
                                    Matrix34 b = NodeMatrix(skel, bone);
                                    AudioVec3 x = NormalizedInline(AudioVec3{-b.m[0][0], -b.m[1][0], -b.m[2][0]});
                                    AudioVec3 zc{b.m[0][2], b.m[1][2], b.m[2][2]};
                                    AudioVec3 y = NormalizedInline(Cross(x, zc));
                                    AudioVec3 z = Cross(y, x);
                                    m.m[0][0] = -x.x;
                                    m.m[0][1] = y.x;
                                    m.m[0][2] = z.x;
                                    m.m[0][3] = b.m[0][3];
                                    m.m[1][0] = -x.y;
                                    m.m[1][1] = y.y;
                                    m.m[1][2] = z.y;
                                    m.m[1][3] = b.m[1][3];
                                    m.m[2][0] = -x.z;
                                    m.m[2][1] = y.z;
                                    m.m[2][2] = z.z;
                                    m.m[2][3] = b.m[2][3];
                                }
                                break;
                            }
                        }
                    }
                }
            }
            __builtin_memcpy(info.ref, &m, sizeof(m));
            info.sender = obj->mId;
            if (!info.valid)
                info.valid = true;
        }
    }
    Trigger(ctx, &info);
}

// Status M: equiv.py finds no difference (99 % covered), only registers left over at calls that do not read them.
// 0x710030A800
void CRelayComponent::HandleMessage(StateContext* ctx, Message* msg) {
    switch ((u32)msg->id) {
    case kMsgTrigger:
        return Trigger(ctx, &msg->sender);
    case 'XDEL':
        return;
    case 'ICMP':
        return HandleDeactivateComponent(this, ctx, msg);
    case 'ICTV':
        return HandleDeactivate(this, ctx, msg);
    case kMsgTriggerAsLinked:
        return TriggerAsLinked(ctx, msg);
    case 'ACMP':
        return HandleActivateComponent(this, ctx, msg);
    case 'ACTV':
        return HandleActivate(this, ctx, msg);
    case kMsgTriggerAsReceived:
        return TriggerAsReceived(ctx, msg);
    default:
        return BaseHandleMessage(this, ctx, msg);
    }
}

// Starts over when it is switched off, and passes on what waits when its layer has become active.
// 0x710096500C
void CRelayComponent::OnStateChange(StateContext* ctx, Message* msg) {
    if ((~mFlags & 0x98) != 0) {
        SenderInfo* data = mQueue.mData;
        mTriggered = false;
        mQueue.mData = nullptr;
        mQueue.mHead = 0;
        mQueue.mTail = 0;
        mQueue.mCapacity = 0;
        mQueue.mCount = 0;
        if (data)
            HeapFree(data);  // cold
    }
    if (IsActive() && msg->id == 'LACT') {
        while (mQueue.mCount) {  // cold
            TriggerQueued(ctx, &mQueue.Front());  // cold
            QueueErase(&mQueue, &mQueue, 0);  // cold
        }
    }
}

// 0x7100C41AF0
bool CRelayComponent::InitState(StateContext* ctx) {
    mTriggered = false;
    while (mQueue.mCount)
        QueueErase(&mQueue, &mQueue, 0);  // cold
    return false;
}
