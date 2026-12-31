// build-flags: -fno-builtin-memcpy -falign-loops=16
// FireConnection: deliver one connection of a component (487 callers: SendState, FireConnections, the
// message handlers). The message carries the sender, the connection's message and state and a copy of
// the arguments (the caller's when its target has the same type as the connection's, else the
// connection's own). A fixed target gets it directly; otherwise every receiver registered under the
// connection's key that is in reach of the sender (same scope up the parent chains) gets it through a
// callback object. Names are guesses.
#include "game/EntityHandle.h"
#include "ui/Component.h"
#include "util/Opaque.h"
#include "world/ComponentTable.h"

static constexpr u32 kNone = 0xFFFFFFFF;
static constexpr u64 kZero[2] = {0, 0};

// a copy of the sender: the place only when there is one
struct SenderCopy : SenderInfo {
    SenderCopy(const SenderInfo& o, u32 from, u8 isValid) {
        sender = from;
        mPlace.mValid = isValid;
        if (isValid)
            memcpy(&mPlace.mMatrix, &o.mPlace.mMatrix, sizeof(Matrix34));
    }
};

// what a receiver gets: 0x58 bytes
struct ConnectionMessage {
    u32 sender;           // 0x00, id of the sending component
    u32 target;           // 0x04, handle of the receiver
    SenderCopy info;      // 0x08
    u32 message;          // 0x40
    u32 state;            // 0x44
    ConnectionArgs args;  // 0x48

    ConnectionMessage(u32 id, const SenderInfo* from, u32 st, u32 msg, const ConnectionArgs& a)
        : ConnectionMessage(id, from, st, msg, a, from->sender, from->mPlace.mValid) {}
    ConnectionMessage(u32 id, const SenderInfo* from, u32 st, u32 msg, const ConnectionArgs& a, u32 who, u8 valid)
        : sender(id), target(kNone), info(*from, who, valid), message(msg), state(st), args(a) {}
};

// the object a connection's arguments point at; only its type is asked here
struct ArgTarget {
    virtual void Unk00();
    virtual void Unk08();
    virtual u32 GetTypeId();  // +0x10
};

using ConnectionFn = void (*)(CEntityComponent* self, StateContext* ctx, ConnectionMessage* msg);

// a plain function wrapped as a callable object (its call goes through a member function pointer)
struct ConnectionCallback {
    ConnectionCallback* obj;
    void (ConnectionCallback::*invoke)(CEntityComponent*, StateContext*, ConnectionMessage*);
    ConnectionFn fn;

    void Invoke(CEntityComponent* self, StateContext* ctx, ConnectionMessage* msg) __asm__("Fn_7100ECA12C");
    void operator()(CEntityComponent* self, StateContext* ctx, ConnectionMessage* msg) {
        (obj->*invoke)(self, ctx, msg);
    }
};

// the world, where the receivers are found
struct ConnectionWorld {
    u8 _00[0x38];
    ComponentTable mTable;  // 0x38
};
static_assert(__builtin_offsetof(ConnectionWorld, mTable.mSlots) == 0x570160);

// the receivers of one key, taken one after the other
struct ConnectionRange {
    GuidHandleNode* cur;
    GuidHandleNode* end;

    // raw is the same handle; its `none` is opaque, so the constant stays in a register before the loop while
    // the returned one still decides the comparisons with kNone at compile time
    [[gnu::always_inline]] u32 Next(u32& raw) {
        u32 none = Opaque(kNone);  // warm 20
        cur = Opaque(cur);  // warm 20
        if (cur == end) {  // warm 20
            raw = none;  // warm 20
            cur = end;  // warm 20
            return kNone;  // warm 20
        }  // warm 20
        u32 h = cur->mHandle;  // cold
        cur = cur->mNext;  // cold
        raw = h;  // cold
        return h;  // cold
    }  // warm 20
};

// the nodes with the given key: they follow each other in the list
[[gnu::always_inline]] static inline ConnectionRange Find(ConnectionWorld* w, s32* numBuckets, GuidHandleNode** listEnd,
                                                          const u64* key) {
    u64 k0 = key[0], k1 = key[1];  // warm 20
    if (__builtin_memcmp(key, kZero, 16) == 0)  // warm 20
        return {nullptr, nullptr};  // warm 20
    u64 b = (u64)(s32)k0 % (u64)((s64)*numBuckets - 1);  // warm 20
    GuidHandleNode* n = w->mTable.mBuckets[b];  // warm 20
    GuidHandleNode* end = w->mTable.mBuckets[b + 1];  // warm 20
    if (end == n)  // warm 20
        return {nullptr, nullptr};  // warm 20
    do {  // warm 20
        if (k0 == n->mKey.lo) {  // warm 20
            if (k1 == n->mKey.hi) {  // cold
                GuidHandleNode* e = *listEnd;  // warm 20
                GuidHandleNode* last = n;  // warm 20
                if (last != e) {  // warm 20
                    do {  // warm 20
                        if (last->mKey.lo != k0)  // warm 20
                            return {n, last};  // warm 20
                        if (last->mKey.hi != k1)  // cold
                            return {n, last};  // cold
                        last = last->mNext;  // cold
                    } while (last != e);  // cold
                    last = e;  // warm 20
                }  // warm 20
                return {n, last};  // warm 20
            }  // warm 20
        }  // warm 20
        n = n->mNext;  // warm 20
    } while (n != end);  // warm 20
    return {nullptr, nullptr};  // warm 20
}  // warm 20

// the entity of the live component behind a handle, null when there is none
[[gnu::always_inline]] static inline Entity* EntityOf(ConnectionWorld* w, u32 handle) {
    CEntityComponent* c = w->mTable.mSlots[SlotOf(handle)].mComponent;  // cold
    if (!c || c->mId != handle || !IsAlive(c))  // cold
        return nullptr;  // cold
    return c->mEntity;  // cold
}

// whether the component behind handle may receive from an entity: walk up both parent chains to the
// first ancestors in the same scope; they must have the same parent and layer
[[gnu::always_inline]] static inline bool InReach(ConnectionWorld* w, Entity* from, u32 handle) {
    if (from->mParent == kNone)  // warm 20
        return true;  // warm 20
    if (handle == kNone)  // cold
        return false;  // cold
    Entity* to = EntityOf(w, handle);  // cold
    if (!to)  // cold
        return false;  // cold
    if (to->mParent == kNone)  // cold
        return true;  // cold
    for (Entity* a = from;;) {  // cold
        u32 ap = a->mParent;  // cold
        if (ap == kNone)  // cold
            return true;  // cold
        for (Entity* b = to; b;) {  // cold
            u32 bp = b->mParent;  // cold
            if (bp == kNone)  // cold
                break;  // cold
            if (a->mScope[0] == b->mScope[0]) {  // warm 20
                if (a->mScope[1] == b->mScope[1]) {  // cold
                    if (ap == bp && a->mLayer == b->mLayer)  // warm 20
                        return true;  // warm 20
                    return false;  // cold
                }  // cold
            }  // cold
            b = EntityOf(w, bp);  // warm 20
        }
        a = EntityOf(w, ap);  // cold
        if (!a)  // cold
            return true;  // cold
    }
}  // warm 20

void DeliverConnection(CEntityComponent* self, StateContext* ctx, ConnectionMessage* msg) __asm__("Fn_7100EC9ED0");
void IgnoreConnection(CEntityComponent* self, StateContext* ctx, ConnectionMessage* msg) __asm__("Fn_7100EC9F00");

// 0x71000E9EE0
void FireConnection(CEntityComponent* self, StateContext* ctx, Connection* conn, ConnectionArgs* args,
                    SenderInfo* sender) {
    ArgTarget* theirs = static_cast<ArgTarget*>(args->target);
    const ConnectionArgs& use =
        conn->args.target && theirs &&
                theirs->GetTypeId() == static_cast<ArgTarget*>(conn->args.target)->GetTypeId()  // warm 400
            ? *args
            : conn->args;
    ConnectionWorld* w = reinterpret_cast<ConnectionWorld*>(ctx);
    s32* numBuckets = Opaque(&w->mTable.mBucketCount);
    GuidHandleNode** listEnd = Opaque(&w->mTable.mEnd);
    ConnectionMessage msg(self->mId, sender, conn->state, conn->message, use);
    ConnectionFn fn = (conn->flags & Connection::kDelivers) ? DeliverConnection : IgnoreConnection;
    ConnectionCallback cb;
    cb.obj = &cb;
    cb.invoke = &ConnectionCallback::Invoke;
    cb.fn = fn;
    if (conn->target != kNone) {
        msg.target = conn->target;
        fn(self, ctx, &msg);
        return;
    }
    ConnectionRange r = Find(w, numBuckets, listEnd, conn->key);  // warm 20 // inline Find
    while (r.cur != r.end) {  // warm 20
        u32 raw;
        u32 h = r.Next(raw);  // warm 20 // inline Next
        if (InReach(w, self->mEntity, h)) {  // warm 20 // inline InReach
            msg.target = raw;  // warm 20
            cb(self, ctx, &msg);  // warm 20
        }  // warm 20
    }  // warm 20
}  // inline warm 30 ~TRef
