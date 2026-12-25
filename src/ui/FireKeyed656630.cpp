// build-flags: -fno-builtin-memcpy
// Fires the component's connections of state 0xD54CE27A whose object carries the key's id and the
// given owner id; when none fired (or the owner id is the empty one), the connections of state
// 0xE3C6E64B (search key 0xA62A133D) carrying the key's id. An optional listener can rewrite the key
// first and hears about every fire. Each fire gets fresh empty arguments and a sender with the given
// reference. Names are guesses.
#include "ui/Component.h"
#include "util/KeyedSharedPtr.h"
extern "C" void* memcpy(void* dst, const void* src, u64 n);

// a 20-byte id, hashed in its first word
struct [[gnu::packed, gnu::aligned(4)]] Key656630 {
    u32 mId;   // 0x00
    u32 _04;
    u64 _08;
    u32 _10;
};
extern Key656630 gEmptyKey656630 __asm__("g_71013CB294");  // 0x71013CB294

struct Query50B01C;
struct Found50B01C {
    Query50B01C* query;
    void* entry;
};
Found50B01C FindEntry50B01C(Query50B01C* q);  // 0x710050B01C

struct TableView656630 {
    u8 _00[0x10];
    s32 mCount;               // 0x10
    Connection* mEntries;     // 0x18
};
struct Query656630 {
    TableView656630* mTable;  // 0x00, the definition from its +0x20 on
    u32 mId;                  // 0x08
    u32 mKey;                 // 0x0C
};

struct KeyObj656630 {
    virtual void Unk00();
    virtual void Unk08();
    virtual u32 GetKey();  // 0x10
};
struct ConnObj656630 {
    void* vtable;
    u32 mId;        // 0x08
    u8 _0C[0x10];
    u32 mOwner;     // 0x1C
};

struct Listener656630 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual const Key656630* Resolve(StateContext* ctx, EntityInfo* entity, const Key656630* key);  // 0x28
    virtual void OnFire(StateContext* ctx, EntityInfo* entity, Key656630* key);                 // 0x30
};

struct Comp656630 : CEntityComponent {
    u8 _28[0x10];
    Listener656630* mListener;  // 0x38
};

static inline u32 ObjOf656630(Connection* c) {
    return (*(ConnObj656630**)((u8*)c + 0x20))->mId;
}

void FireKeyed656630(Comp656630* self, StateContext* ctx, u32 senderId, const u8* ref, const Key656630* key,
                     const Key656630* owner);  // 0x7100656630

// M: the original keeps the release blocks at the end and the first loop's empty search unthreaded (layout)
// 0x7100656630
void FireKeyed656630(Comp656630* self, StateContext* ctx, u32 senderId, const u8* ref, const Key656630* key,
                     const Key656630* owner) {  // hot
    if (key->mId == 0x1344B4AA)
        return;
    SenderInfo sender;
    sender.sender = senderId;
    sender.valid = true;
    memcpy(sender.ref, ref, sizeof(sender.ref));
    Key656630 k = *key;
    if (self->mListener)
        k = *self->mListener->Resolve(ctx, self->mEntity, key);
    if (k.mId == 0x1344B4AA)
        return;

    if (owner->mId != gEmptyKey656630.mId) {
        ComponentDef* def = self->mDef;
        Connection* it = def->connections;
        for (Connection* e = it + def->numConnections; it != e; ++it)
            if (it->state == 0xD54CE27A)
                break;
        Connection* end = def->connections + def->numConnections;
        bool fired = false;
        while (it != end) {
            if (ObjOf656630(it) == k.mId &&
                (*(ConnObj656630**)((u8*)it + 0x20))->mOwner == owner->mId) {
                if (self->mListener)
                    self->mListener->OnFire(ctx, self->mEntity, &k);
                ConnectionArgs args(&gEmptyKeyedObject);
                FireConnection(self, ctx, it, &args, &sender);
                fired = true;
            }
            Connection* e = def->connections + def->numConnections;
            for (++it; it != e; ++it)
                if (it->state == 0xD54CE27A)
                    break;
        }
        if (fired)
            return;
    }

    Query656630 q = {(TableView656630*)((u8*)self->mDef + 0x20), 0xE3C6E64B, 0xA62A133D};
    Found50B01C f = FindEntry50B01C((Query50B01C*)&q);
    Query656630* fq = (Query656630*)f.query;
    Connection* it = (Connection*)f.entry;
    Connection* end = q.mTable->mEntries + q.mTable->mCount;
    while (it != end) {
        if (ObjOf656630(it) == k.mId) {
            if (self->mListener)
                self->mListener->OnFire(ctx, self->mEntity, &k);
            ConnectionArgs args(&gEmptyKeyedObject);
            FireConnection(self, ctx, it, &args, &sender);
        }
        Connection* e = fq->mTable->mEntries + fq->mTable->mCount;
        ++it;
        if (fq->mId) {
            for (; it != e; ++it)
                if (fq->mId == it->state)
                    break;
        } else {
            u32 want = fq->mKey;
            for (; it != e; ++it) {
                KeyObj656630* o = *(KeyObj656630**)((u8*)it + 0x20);
                if (want == (o ? o->GetKey() : 0))
                    break;
            }
        }
    }
}
