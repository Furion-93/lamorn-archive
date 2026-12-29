// build-flags: -fno-builtin-memcpy
// CRelayComponent: see include/ui/RelayComponent.h.
#include "audio/AudioVec.h"
#include "game/ComponentState.h"
#include "game/ComponentTypes.h"
#include "game/EntityWorld.h"
#include "game/ParamDefault.h"
#include "game/ProcessedDamage.h"
#include "math/MatrixMath.h"
#include "math/Types.h"
#include "math/Vectors.h"
#include "ui/LinkIterator.h"
#include "ui/MessageRecord.h"
#include "ui/RelayComponent.h"
#include "ui/SendStateFrom.h"
#include "util/NameHash.h"
#include "util/SharedPtr.h"
#include "util/VirtualSlots.h"

void QueueReserve(SenderQueue* queue) __asm__("Fn_710030B350");  // 0x710030B350, room for one more
void QueueInsert(SenderQueue* queue, s64 index, SenderInfo* sender) __asm__("Fn_710030B528");  // 0x710030B528
void QueueErase(SenderQueue* queue, SenderQueue* same, s64 index) __asm__("Fn_71009651DC");  // 0x71009651DC

// 0x7100C41970
CRelayComponent::~CRelayComponent() {}

u32 CRelayComponent::GetType() const {
    return kTypeRelay;
}
u32 CRelayComponent::GetClassType() const {
    return kTypeRelay;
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
    if ((flags & kComponentSwitchedOn) != kComponentSwitchedOn)
        return;
    if ((flags & kComponentRunMask) != kComponentRunning) {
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
    if (handle != kNullHandle)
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

struct Name {
    u8 _00[8];
    const u8* mData;  // 0x08
    u8 _10[8];
    s64 mLength;      // 0x18
};
typedef TSharedPtr<Name> NameRef;

// a linked component and the name that the link carries
struct NamedLink {
    u32 mHandle;
    NameRef mName;
};

struct OptNamedLink {
    union {
        NamedLink mValue;
    };
    bool mHas;
    OptNamedLink() : mHas(false) {}
    explicit OptNamedLink(NamedLink&& v) : mValue(static_cast<NamedLink&&>(v)), mHas(true) {}
    ~OptNamedLink() {
        if (mHas)
            mValue.~NamedLink();
    }
};

[[gnu::always_inline]] static inline OptNamedLink FirstLinked(const PlainLinkQuery* query) {
    PlainLinkCursor it(query);
    if (it.IsAtEnd())
        return OptNamedLink();
    return OptNamedLink(NamedLink{it.mTargets.mHandle, *(const NameRef*)&it.mLink->mPayload});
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
Object* FindEntityBehind(Handle handle, void* world) __asm__(
    "_Z24ResolveParamObject06289012Handle062890P11World062890");  // 0x7100062890

struct Model : VirtualSlots<18> {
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

struct SkeletonDef {
    u8 _00[0x18];
    const BoneTable* mBones;  // 0x18
};

struct SkeletonData {
    u8 _00[0x18];
    const SkeletonDef* mDef;  // 0x18
};

struct Skeleton {
    u8 _00[8];
    const SkeletonData* mData;  // 0x08
};

u32 PrepareSkeleton(Skeleton* skel) __asm__("Fn_71000A79A0");  // 0x71000A79A0
Matrix34 GetJointToWorld(const Skeleton* node, u32 id) __asm__("_Z15NodeMatrixA7714PKhj");

static inline Model* ModelOf(Object* obj, EntityWorld* world) {
    if (obj->mHasModel) {
        if (Model* m = *obj->mModel)
            return m;
    }
    const u32* begin = obj->mLinkKeys;
    const u32* end = begin + obj->mLinkCount;
    const u32* it = begin;
    for (; it != end; ++it)
        if (*it == kTypeImageWidget)
            break;
    const u32* handle = it == end ? &kParamDefault : &obj->mValues[it - begin];
    auto* comp = (ModelComponent*)FindTypedEntityOnce(world, *handle, kTypeImageWidget);
    if (!comp)
        return nullptr;
    return comp->mModel;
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

    ActiveFilter filter;
    PlainLinkQuery q(this, ctx, kLinkSender, filter);
    if (FirstLinked(&q).mHas) {
        OptNamedLink first = FirstLinked(&q);
        Object* obj = FindEntityBehind(Handle{first.mHas ? first.mValue.mHandle : 0}, world);
        if (obj) {
            Matrix34 m;
            memcpy(&m, obj->mTransform, sizeof(m));
            Name* name = first.mHas ? first.mValue.mName.mPtr : nullptr;
            if (name && name->mLength != 0) {
                if (Model* model = ModelOf(obj, world)) {
                    if (Skeleton* skel = model->GetSkeleton()) {
                        u32 h = kFnvStart;
                        s32 n = (s32)name->mLength;
                        const u8* p = name->mData;
                        for (s32 i = 0; i < n; i++)
                            h = FnvStep(h, p[i]);
                        const BoneTable* table = skel->mData->mDef->mBones;
                        const u8* keys = table->mKeys;
                        u16 count = *(const u16*)keys;
                        const u32* key = (const u32*)(keys + 8);
                        for (u32 i = 0; i < count; i++) {
                            if (key[i] == h) {
                                s32 bone = table->mBones[i];
                                if (bone != -1) {
                                    PrepareSkeleton(skel);
                                    Matrix34 b = GetJointToWorld(skel, bone);
                                    AudioVec3 x = NormalizedInline(-LeftOf(b));
                                    AudioVec3 zc{b.m[0][2], b.m[1][2], b.m[2][2]};
                                    AudioVec3 y = NormalizedInline(vec::Cross(x, zc));
                                    AudioVec3 z = vec::Cross(y, x);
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
    if ((~mFlags & kComponentSwitchedOn) != 0) {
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
