// build-flags: -fno-builtin-memcpy -falign-loops=16
// FireConnection: deliver one connection of a component (487 callers: SendState, FireConnections, the
// message handlers). The message carries the sender, the connection's message and state and a copy of
// the arguments (the caller's when its target has the same type as the connection's, else the
// connection's own). A fixed target gets it directly; otherwise every receiver registered under the
// connection's key that is in reach of the sender (same scope up the parent chains) gets it through a
// callback object. Names are guesses.
#include "game/EntityHandle.h"
#include "ui/Component.h"
#include "ui/Receivers.h"
#include "util/Opaque.h"

static constexpr u32 kNone = 0xFFFFFFFF;
static constexpr u64 kZero[2] = {0, 0};

// a copy of the sender: the entity reference only when there is one
struct SenderCopy : SenderInfo {
    SenderCopy(const SenderInfo& o, u32 from, u8 isValid) {
        sender = from;
        *reinterpret_cast<u8*>(&valid) = isValid;
        if (isValid)
            memcpy(ref, o.ref, sizeof(ref));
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
        : ConnectionMessage(id, from, st, msg, a, from->sender, *reinterpret_cast<const u8*>(&from->valid)) {}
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

struct ComponentSlot {
    CEntityComponent* component;
    u64 _08;
};

// the parts of the state context used here
struct ConnectionWorld {
    u8 _00[0x90060];
    ReceiverList list;               // 0x90060
    u8 _90068[0x4B0080 - 0x90068];
    ReceiverMap map;                 // 0x4B0080
    u8 _4B0090[0x570160 - 0x4B0090];
    ComponentSlot slots[1];            // 0x570160, indexed by handle & 0x1FFFF
};
static_assert(__builtin_offsetof(ConnectionWorld, slots) == 0x570160);

// the receivers of one key, taken one after the other
struct ConnectionRange {
    ReceiverNode* cur;
    ReceiverNode* end;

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
        u32 h = cur->target;  // cold
        cur = cur->next;  // cold
        raw = h;  // cold
        return h;  // cold
    }  // warm 20
};

// the nodes with the given key: they follow each other in the list
[[gnu::always_inline]] static inline ConnectionRange Find(ConnectionWorld* w, s32* numBuckets, ReceiverList* list,
                                                          const u64* key) {
    u64 k0 = key[0], k1 = key[1];  // warm 20
    if (__builtin_memcmp(key, kZero, 16) == 0)  // warm 20
        return {nullptr, nullptr};  // warm 20
    u64 b = (u64)(s64)(s32)k0 % (u64)((s64)*numBuckets - 1);  // warm 20
    ReceiverNode* n = w->map.buckets[b];  // warm 20
    ReceiverNode* end = w->map.buckets[b + 1];  // warm 20
    if (end == n)  // warm 20
        return {nullptr, nullptr};  // warm 20
    do {  // warm 20
        if (k0 == n->key[0]) {  // warm 20
            if (k1 == n->key[1]) {  // cold
                ReceiverNode* e = list->end;  // warm 20
                ReceiverNode* last = n;  // warm 20
                if (last != e) {  // warm 20
                    do {  // warm 20
                        if (last->key[0] != k0)  // warm 20
                            return {n, last};  // warm 20
                        if (last->key[1] != k1)  // cold
                            return {n, last};  // cold
                        last = last->next;  // cold
                    } while (last != e);  // cold
                    last = e;  // warm 20
                }  // warm 20
                return {n, last};  // warm 20
            }  // warm 20
        }  // warm 20
        n = n->next;  // warm 20
    } while (n != end);  // warm 20
    return {nullptr, nullptr};  // warm 20
}  // warm 20

// the entity of the live component behind a handle, null when there is none
[[gnu::always_inline]] static inline EntityInfo* EntityOf(ConnectionWorld* w, u32 handle) {
    CEntityComponent* c = w->slots[SlotOf(handle)].component;  // cold
    if (!c || c->mId != handle || !IsAlive(c))  // cold
        return nullptr;  // cold
    return c->mEntity;  // cold
}

// whether the component behind handle may receive from an entity: walk up both parent chains to the
// first ancestors in the same scope; they must have the same parent and layer
[[gnu::always_inline]] static inline bool InReach(ConnectionWorld* w, EntityInfo* from, u32 handle) {
    if (from->parent == kNone)  // warm 20
        return true;  // warm 20
    if (handle == kNone)  // cold
        return false;  // cold
    EntityInfo* to = EntityOf(w, handle);  // cold
    if (!to)  // cold
        return false;  // cold
    if (to->parent == kNone)  // cold
        return true;  // cold
    for (EntityInfo* a = from;;) {  // cold
        u32 ap = a->parent;  // cold
        if (ap == kNone)  // cold
            return true;  // cold
        for (EntityInfo* b = to; b;) {  // cold
            u32 bp = b->parent;  // cold
            if (bp == kNone)  // cold
                break;  // cold
            if (a->scope[0] == b->scope[0]) {  // warm 20
                if (a->scope[1] == b->scope[1]) {  // cold
                    if (ap == bp && a->layer == b->layer)  // warm 20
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
    s32* numBuckets = Opaque(&w->map.numBuckets);
    ReceiverList* list = Opaque(&w->list);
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
    ConnectionRange r = Find(w, numBuckets, list, conn->key);  // warm 20 // inline Find
    while (r.cur != r.end) {  // warm 20
        u32 raw;
        u32 h = r.Next(raw);  // warm 20 // inline Next
        if (InReach(w, self->mEntity, h)) {  // warm 20 // inline InReach
            msg.target = raw;  // warm 20
            cb(self, ctx, &msg);  // warm 20
        }  // warm 20
    }  // warm 20
}  // inline warm 30 ~TRef
