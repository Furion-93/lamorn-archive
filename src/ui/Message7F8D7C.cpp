// build-flags: -fno-jump-tables
// A component that is taken into use and let go of again (messages 1, 2, 5 and 6, only while it is active). It belongs
// to a target of type 0xC9EEBC83.
//   begin: starts the target anew, says so, sends the name of what set it off (without its last part, "a_b_c" becomes
//     "a_b_") to all entities that this one lists, updates the session and tells the listener.
//   end: says so and stops the target unless it is idle already, lets go of it and tells the listener.
//   release: lets go of the target; before that an entity may get the event 0x01AD64DF.
// What it is in the game is not known; all names are guesses.
// (Jump tables are off so that the compiled code has no data without an original address.)
//
// Status M: hand-made states (tools/synth/Message7F8D7C.py, equiv --real --no-step-in --native
// 0x7100FC6628,0x7100843F6C; the event handler copies the events into a sink) cover 86 % / 85 % without
// differences (only weak notes on stack bytes past the connection arguments); all executed mutants differ.
#include "game/EntityWorld.h"
#include "game/GameVariables.h"
#include "game/PostStateEvent5EE138.h"
#include "ui/Component.h"
#include "util/Heap.h"
#include "util/String.h"

void* operator new(size_t size, const char* tag, void* heap);    // 0x710001B840
void* operator new[](size_t size, const char* tag, void* heap);  // 0x71000227C0

struct UsableComponent;
void StartTarget(EntityBase* target, EntityWorld* world, u32 id) __asm__("Fn_71007FA198");
void RestartTarget(EntityBase* target, EntityWorld* world, u32 id) __asm__("_Z10Init7F9A48P9Obj7F9A48Phm");
void ReleaseTarget(UsableComponent* self, EntityWorld* world) __asm__("Fn_71007F9918");
u32 FindReceiver(EntityWorld* world, UsableComponent* self, u32 handle) __asm__("Fn_7100602430");
void AddSessionKey(void* session, const void* key, bool on) __asm__("Fn_71007F9868");
void ReplaceSessionKey(void* session, const void* key, bool on) __asm__("Fn_71007F98A4");

extern const u32 kNameEvent __asm__("g_71013D1724");  // 0xE4BB2385
extern u8 gStringBlockVtbl[] __asm__("g_71017D3BF0");
extern u8 gStringValueVtbl[] __asm__("g_71017E0378");

struct ValueListener {
    virtual void V00();
    virtual void V08();
    virtual void Notify(void* ctx, bool on);  // +0x10
};

struct UsableProps {
    u8 _00[8];
    u8 mKey[0x28];  // 0x08
    u8 _30;
    bool mSendName;  // 0x31
    bool mWatch;     // 0x32
    u8 _33;
    bool mManage;   // 0x34
    u8 mWorldFlag;  // 0x35
};

struct UsableComponent : CEntityComponent {
    u8 _28[8];
    UsableProps* mProps;  // 0x30
    u8 _38[8];
    u8 mListenerSource[8];     // 0x40
    ValueListener* mListener;  // 0x48
    u8 _50[0x88 - 0x50];
    u32 mTarget;   // 0x88
    u32 mUnk8C;    // 0x8C
    bool mIsIdle;  // 0x90
    u8 mUnk91;     // 0x91
    u8 mUnk92;     // 0x92
};
static_assert(__builtin_offsetof(UsableComponent, mUnk92) == 0x92);

// the source entity's name entries and listed entities
struct NameValue {
    u8 _00[0x18];
    String mName;  // 0x18
};
struct SourceProperty {
    u8 _00[8];
    u32 mTag;  // 0x08, 4: the name
    u8 _0C[4];
    NameValue* mBlock;  // 0x10
};
struct PropertySlot {
    SourceProperty* mEntry;
    u64 _08;
};
struct SourceEntity {
    virtual void V00();
    virtual void V08();
    virtual u32 GetTypeId();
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
    virtual s32 Kind();  // +0x70
    u8 _08[0x1D0 - 8];
    s32 mNameCount;        // 0x1D0
    PropertySlot* mNames;  // 0x1D8
    u8 _1E0[0x6B8 - 0x1E0];
    s32 mListCount;  // 0x6B8
    u32* mList;      // 0x6C0
};

struct SessionPart {
    u8 _000[0x1E0];
    u32 mKind;  // 0x1E0
    u8 _1E4[0x1F8 - 0x1E4];
    u32 mCount;  // 0x1F8
    u8 _1FC[4];
    u32 mSub;  // 0x200
    u8 _204[0x218 - 0x204];
    u32 mUnk218;  // 0x218
    u8 _21C[0x274 - 0x21C];
    u8 mUnk274;  // 0x274
    u8 _275[0x288 - 0x275];
    u8 mUnk288;  // 0x288
};
struct Viewer {
    u8 _00[8];
    struct {
        u8 _00[0x70];
        u32 mHandle;  // 0x70
    }* mBody;         // 0x08
};

struct SceneVolumes {
    u8 _0000[0xA6A9];
    u8 mWorldFlag;  // 0xA6A9
};

// component 0xC9EEBC83
struct UseTarget : CEntityComponent {
    u8 _28[0x80 - 0x28];
    u32 mUser;  // 0x80, the component that uses it
};

// a shared string as the payload of an event
struct NameBlock {
    u8* mVtable;            // 0x00
    s32 mRefCount;          // 0x08
    u8* mValueVtable;       // 0x10
    const char* mData;      // 0x18
    StringBuffer* mBuffer;  // 0x20
    size_t mLength;         // 0x28
    u8 mUnk30;              // 0x30
};
static_assert(sizeof(NameBlock) == 0x38);

[[gnu::always_inline]] inline void SendOneState(UsableComponent* self, EntityWorld* ctx, u32 state) {
    SenderInfo sender;
    sender.sender = self->mId;
    sender.valid = true;
    memcpy(sender.ref, self->mEntity->ref, sizeof(sender.ref));
    ConnectionArgs args(ConnectionArgs::Direct{});
    ComponentDef* def = self->mDef;
    if (s64 n = def->numConnections) {
#pragma nounroll
        for (Connection *conn = def->connections, *end = conn + n; conn != end; conn++) {
            if (conn->state == state)
                FireConnection(self, (StateContext*)ctx, conn, &args, &sender);
        }
    }
}

[[gnu::always_inline]] inline void ReleaseBuffer(StringBuffer* b) {
    if (__atomic_sub_fetch(&b->refCount, 1, __ATOMIC_SEQ_CST) == 0)
        HeapFree(b);
}

[[gnu::always_inline]] inline void PostEvent(UsableComponent* self, const SharedPayloadEvent& e) {
    EventHandlerSlot* h = ((EventPostOwner*)self->mEntity)->mHandler;
    (h->mObject->*h->mHandler)(e);
}

// a shared pointer to the new block's value (moved out: the temporary ends on the null owner at once)
[[gnu::always_inline]] inline TSharedPtr<void> AdoptBlock(NameBlock* block) {
    TSharedPtr<void> made(&block->mValueVtable, (RefCounted*)block, TSharedPtr<void>::AdoptTag{});
    return (TSharedPtr<void>&&)made;
}

// the source's name up to its last '_' as a shared string event to every entity it lists
[[gnu::always_inline]] inline void SendSourceName(UsableComponent* self, EntityWorld* world, u32 source) {
    if (source == 0xFFFFFFFF)
        return;
    SourceEntity* src = (SourceEntity*)FindAliveEntity(world, source);
    if (!src || src->Kind() != 1)
        return;
    s64 n = src->mNameCount;
    if (!n)
        return;
    PropertySlot* slot = src->mNames;
    PropertySlot* end = slot + n;
    while (slot->mEntry->mTag != 4) {
        if (++slot == end)
            return;
    }
    const String& name = slot->mEntry->mBlock->mName;
    const char* data = name.mData;
    StringBuffer* buf = name.mBuffer;
    size_t len = name.mLength;
    if (buf)
        __atomic_add_fetch(&buf->refCount, 1, __ATOMIC_SEQ_CST);
    // rfind('_')
    size_t pos = len;
    while (pos != 0) {
        if (data[--pos] == '_') {
            size_t cut = pos + 1;
            if (cut > len)
                cut = len;
            StringBuffer* nb = (StringBuffer*)operator new[](cut + 0x11, "NA(0)", nullptr);
            *(u64*)nb = cut + 1;
            nb->refCount = 1;
            char* nd = (char*)nb + 0x10;
#pragma nounroll
            for (size_t i = 0; i < cut; i++)
                nd[i] = data[i];
            nd[cut] = 0;
            if (buf != nb) {
                if (buf)
                    ReleaseBuffer(buf);
                __atomic_add_fetch(&nb->refCount, 1, __ATOMIC_SEQ_CST);
            }
            buf = nb;
            ReleaseBuffer(nb);
            data = nd;
            len = cut;
            break;
        }
    }
    if (buf)
        __atomic_add_fetch(&buf->refCount, 1, __ATOMIC_SEQ_CST);
    NameBlock* block = (NameBlock*)operator new(sizeof(NameBlock), "NA(0)", nullptr);
    block->mLength = len;
    block->mVtable = gStringBlockVtbl;
    block->mData = data;
    block->mBuffer = buf;
    block->mRefCount = 1;
    block->mValueVtable = gStringValueVtbl;
    block->mUnk30 = 1;
    {
        TSharedPtr<void> payload = AdoptBlock(block);
        if (s64 m = src->mListCount) {
            for (u32 *it = src->mList, *last = it + m; it != last; it++) {
                SharedPayloadEvent e(self->mId, *it, self->mId, kNameEvent, payload);
                PostEvent(self, e);
            }
        }
    }
    if (buf)
        ReleaseBuffer(buf);
}

enum UseMessage { kEnd = 1, kBegin = 2, kRelease = 5, kTellAndRelease = 6 };

void HandleUse(UsableComponent* self, EntityWorld* world, u32 msg, u32 source) __asm__("fn_71007F8D7C");

// 0x71007F8D7C
void HandleUse(UsableComponent* self, EntityWorld* world, u32 msg, u32 source) {
    if ((self->mFlags & 0xF8) != 0xD8)
        return;
    switch (msg) {
    case kEnd: {
        if (!self->mIsIdle) {
            SendOneState(self, world, 0x8A1BEC43);
            if (EntityBase* target = FindTypedEntityOnce(world, self->mTarget, 0xC9EEBC83))
                StartTarget(target, world, self->mId);
            self->mIsIdle = true;
        }
        if (EntityBase* target = FindTypedEntityOnce(world, self->mTarget, 0xC9EEBC83)) {
            UseTarget* used = (UseTarget*)target;
            if (used->mUser == self->mId)
                used->mUser = 0xFFFFFFFF;
        }
        self->mTarget = kNullHandle;
        self->mUnk8C = 0xFFFFFFFF;
        if (ValueListener* listener = self->mListener)
            listener->Notify(self->mListenerSource, false);
        return;
    }
    case kBegin: {
        if (EntityBase* target = FindTypedEntityOnce(world, self->mTarget, 0xC9EEBC83))
            RestartTarget(target, world, self->mId);
        SendOneState(self, world, 0xA9D82964);
        if (self->mProps->mSendName) {
            SendSourceName(self, world, source);
            SendOneState(self, world, 0xA7E67AC2);
        }
        UsableProps* props = self->mProps;
        SessionPart* session = (SessionPart*)GetState((StateContext*)world)->mSession;
        if (props->mManage) {
            if (session->mKind == kNoNameHash && session->mCount == 0)
                AddSessionKey(&session->mSub, props->mKey, true);
            else
                ReplaceSessionKey(&session->mSub, props->mKey, true);
        } else if (props->mWatch) {
            if (!(session->mKind == kNoNameHash && session->mCount == 0)) {
                u32 viewed = ((Viewer*)world->mView)->mBody->mHandle;
                u32 own = self->mTarget;
                if (session->mSub != 0) {
                    if (session->mUnk218 == 0)
                        session->mUnk218 = 1;
                }
                if (viewed != own) {
                    session->mUnk274 = 0;
                    session->mUnk288 = 1;
                }
            }
        }
        if (SceneVolumes* volumes = world->mVolumes)
            volumes->mWorldFlag = self->mProps->mWorldFlag;
        self->mIsIdle = false;
        self->mUnk91 = 0;
        self->mUnk92 = 0;
        if (ValueListener* listener = self->mListener)
            listener->Notify(self->mListenerSource, true);
        return;
    }
    case kTellAndRelease: {
        u32 receiver = FindReceiver(world, self, self->mTarget);
        if (receiver == kNullHandle) {
            ReleaseTarget(self, world);
        } else {
            TSharedPtr<void> empty;
            SharedPayloadEvent e(self->mId, receiver, self->mTarget, 0x01AD64DF, empty);
            PostEvent(self, e);
        }
        if (SceneVolumes* volumes = world->mVolumes)
            volumes->mWorldFlag = 1;
        return;
    }
    case kRelease:
        ReleaseTarget(self, world);
        if (SceneVolumes* volumes = world->mVolumes)
            volumes->mWorldFlag = 1;
        return;
    }
}
