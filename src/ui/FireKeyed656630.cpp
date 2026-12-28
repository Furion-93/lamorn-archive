// build-flags: -fno-builtin-memcpy
// Fires the connections that are for a reference and for its owner. When there are none, or without an owner, it fires
// those for the reference alone. A listener may put another reference in its place first and hears of every one that is
// fired. The sender is the one that the caller gives. Names are guesses.
#include "ui/FilteredConnections.h"
#include "util/KeyedSharedPtr.h"

extern "C" void* memcpy(void* dst, const void* src, u64 n);

// a 20-byte id, hashed in its first word
struct [[gnu::packed, gnu::aligned(4)]] ReferenceId {
    u32 mId;  // 0x00
    u32 _04;
    u64 _08;
    u32 _10;
};
extern ReferenceId gEmptyReference __asm__("g_71013CB294");  // 0x71013CB294

struct ReferenceListener {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual const ReferenceId* Resolve(StateContext* ctx, EntityInfo* entity, const ReferenceId* key);  // 0x28
    virtual void OnFire(StateContext* ctx, EntityInfo* entity, ReferenceId* key);                       // 0x30
};

struct ReferenceSender : CEntityComponent {
    u8 _28[0x10];
    ReferenceListener* mListener;  // 0x38
};

// the filter of the connections with an owner: the action and who it is for
struct OwnedFilter {
    void* vtable;
    u32 mId;  // 0x08
    u8 _0C[0x10];
    u32 mOwner;  // 0x1C
};

static constexpr u32 kStateForOwner = 0xD54CE27A;
static constexpr u32 kStateAnyOwner = 0xE3C6E64B;

void FireForReference(
    ReferenceSender* self, StateContext* ctx, u32 senderId, const u8* ref, const ReferenceId* key,
    const ReferenceId* owner) __asm__("_Z15FireKeyed656630P10Comp656630P12StateContextjPKhPK9Key656630S7_");

// M: the original keeps the release blocks at the end and the first loop's empty search unthreaded (layout)
// 0x7100656630
void FireForReference(ReferenceSender* self, StateContext* ctx, u32 senderId, const u8* ref, const ReferenceId* key,
                      const ReferenceId* owner) {  // hot
    if (key->mId == kNoReference)
        return;
    SenderInfo sender;
    sender.sender = senderId;
    sender.valid = true;
    memcpy(sender.ref, ref, sizeof(sender.ref));
    ReferenceId sent = *key;
    if (self->mListener)
        sent = *self->mListener->Resolve(ctx, self->mEntity, key);
    if (sent.mId == kNoReference)
        return;

    if (owner->mId != gEmptyReference.mId) {
        ComponentDef* def = self->mDef;
        Connection* it = def->connections;
        for (Connection* e = it + def->numConnections; it != e; ++it)
            if (it->state == kStateForOwner)
                break;
        Connection* end = def->connections + def->numConnections;
        bool fired = false;
        while (it != end) {
            if (GetReference(it) == sent.mId && ((OwnedFilter*)it->filter)->mOwner == owner->mId) {
                if (self->mListener)
                    self->mListener->OnFire(ctx, self->mEntity, &sent);
                ConnectionArgs args(&gEmptyKeyedObject);
                FireConnection(self, ctx, it, &args, &sender);
                fired = true;
            }
            Connection* e = def->connections + def->numConnections;
            for (++it; it != e; ++it)
                if (it->state == kStateForOwner)
                    break;
        }
        if (fired)
            return;
    }

    FilteredConnectionQuery query = MakeConnectionQueryInline(self, kStateAnyOwner, kFilterReference);
    FilteredConnectionIter found = BeginConnections(&query);
    const FilteredConnectionQuery* rest = found.mQuery;
    Connection* it = found.mConnection;
    Connection* end = query.mList->End();
    while (it != end) {
        if (GetReference(it) == sent.mId) {
            if (self->mListener)
                self->mListener->OnFire(ctx, self->mEntity, &sent);
            ConnectionArgs args(&gEmptyKeyedObject);
            FireConnection(self, ctx, it, &args, &sender);
        }
        Connection* e = rest->mList->End();
        ++it;
        if (rest->mState) {
            for (; it != e; ++it)
                if (rest->mState == it->state)
                    break;
        } else {
            u32 want = rest->mFilterProperty;
            for (; it != e; ++it) {
                ConnectionFilter* filter = (ConnectionFilter*)it->filter;
                if (want == (filter ? filter->GetProperty() : 0))
                    break;
            }
        }
    }
}
