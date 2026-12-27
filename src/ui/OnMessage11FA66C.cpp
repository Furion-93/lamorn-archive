// build-flags: -fno-builtin-memcpy
// Component 0x17D85CBB: handles its messages. Most have a function of their own. The others switch it on or off, or let
// it claim something that all components of its kind share (while it does, it follows whether that is on, and says so),
// or delete it: it then gives back the counts that it took from a component of the player, ends all parts and tells the
// owner of its model. The meaning of ACMP etc. is a guess from the letters; so are the other names. Status M: compare
// tree and block order differ. equiv (generated inputs) EQUAL 96 %/96 %; a swapped state constant and a wrong counter
// show up as differences (INCONCLUSIVE).
#include "game/EntityWorld.h"
#include "ui/Component.h"

inline void* operator new(size_t, void* where) noexcept { return where; }

extern const u32 kNoComponent __asm__("g_71013CE3C0");  // 0xFFFFFFFF

enum : s32 {
    kMsgActivateComponent = 0x41434D50,    // "ACMP"
    kMsgDeactivateComponent = 0x49434D50,  // "ICMP"
    kMsgActivate = 0x41435456,             // "ACTV"
    kMsgDeactivate = 0x49435456,           // "ICTV"
    kMsgDelete = 0x5844454C,               // "XDEL"
    kMsgClaim = (s32)0xDFF8800D,
    kMsgUnclaim = 0x66C576C1,
};
static constexpr u32 kStateOff = 0x22A8B66A;
static constexpr u32 kStateOn = 0x3E4FFDBA;
static constexpr u32 kCountHolderType = 0x3FFFCCB4;

struct EntityMessage {
    u8 _00[0x40];
    s32 mId;  // 0x40
    u8 _44[4];
    void* mParam;  // 0x48
};

struct SharedClaim {
    u8 _000[0x70C];
    bool mClaimed;  // 0x70C
    bool mOn;       // 0x70D
};
SharedClaim* FindSharedClaim(EntityWorld* world) __asm__("_Z22FindGlobalEntity80FB00P11EntityWorld");

struct CountHolder {
    u8 _000[0x5F3];
    bool mHeld;   // 0x5F3
    s32 mCountA;  // 0x5F4
    s32 mCountB;  // 0x5F8
};

struct PlayerComponents {
    u8 _00[0xB0];
    u32* mHandles;  // 0xB0
    u8 _B8[0xE8 - 0xB8];
    s32 mCount;  // 0xE8
    u8 _EC[4];
    u32* mTypes;  // 0xF0
};
struct PlayerEntity {
    u8 _00[0x20];
    PlayerComponents* mComponents;  // 0x20
};
static inline PlayerEntity* GetPlayer(EntityWorld* world) { return *(PlayerEntity**)((u8*)world + 0x6F0268); }

struct ModelOwner {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Notify(void* comp);  // 0x38
};
struct ModelInstance {
    u8 _000[0x2B0];
    ModelOwner* mOwner;  // 0x2B0
};
struct ModelHolder {
    u8 _00[0x38];
    ModelInstance* m38;  // 0x38
};
struct ModelResource {
    u8 _00[0x88];
    ModelHolder* m88;  // 0x88
};
struct ModelData {
    u8 _00[8];
    ModelResource* m08;  // 0x08
};
struct SceneData {
    u8 _0000[0x4030];
    ModelData* mModel;        // 0x4030
    RefCounted* mModelOwner;  // 0x4038
};
struct SceneEntity {
    u8 _00[0x90];
    SceneData* mScene;  // 0x90
};

class ClaimingComponent {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void OnActiveChanged(StateContext* ctx);  // 0x38

    u8 _08[0x10 - 0x08];
    ComponentDef* mDef;  // 0x10
    u32 mId;             // 0x18
    u8 mFlags;           // 0x1C, 0xd8 in the top five bits: enabled and active
    u8 _1D[3];
    EntityInfo* mEntity;  // 0x20
    u8 _28[0x38 - 0x28];
    s32 mTakenA;    // 0x38
    s32 mTakenB;    // 0x3C
    bool mHolding;  // 0x40
    u8 _41[4];
    bool mClaimed;  // 0x45
    bool mOn;       // 0x46

    bool IsActive() const { return (mFlags & 0xF8) == 0xD8; }

    void SetEnabled(StateContext* ctx, bool on) {
        bool was = IsActive();
        u8 f = mFlags;
        if (on) {
            mFlags = f | 8;
            if ((void*)mEntity == this)
                mFlags = f | 0x18;
        } else {
            mFlags = f & ~8;
            if ((void*)mEntity == this)
                mFlags = f & ~0x18;
        }
        if (was != IsActive())
            OnActiveChanged(ctx);
    }

    // CEntityComponent::SendState, inlined
    [[gnu::always_inline]] void SendState(u32 state, StateContext* ctx) {
        alignas(ConnectionArgs) u8 argsBuf[sizeof(ConnectionArgs)];
        SenderInfo sender;
        sender.sender = mId;
        sender.valid = true;
        memcpy(sender.ref, mEntity->ref, sizeof(sender.ref));
        ConnectionArgs& args = *new (argsBuf) ConnectionArgs(ConnectionArgs::Direct{});
        ComponentDef* def = mDef;
        if (s64 n = def->numConnections) {
            for (Connection *conn = def->connections, *end = conn + n; conn != end; conn++) {
                if (conn->state == state)
                    FireConnection((CEntityComponent*)this, ctx, conn, &args, &sender);
            }
        }
        args.~ConnectionArgs();
    }
};

void HandlePartA(ClaimingComponent* self, StateContext* ctx) __asm__("Fn_71009CD388");
void HandlePartB(ClaimingComponent* self, StateContext* ctx) __asm__("Fn_7100CA93A0");
void HandlePartC(ClaimingComponent* self, StateContext* ctx) __asm__("Fn_71007E3FE8");
void HandlePartD(ClaimingComponent* self, StateContext* ctx, void* param) __asm__("Fn_71009B3060");
void HandlePartE(ClaimingComponent* self, StateContext* ctx) __asm__("Fn_71011FAECC");
void HandlePartF(ClaimingComponent* self, StateContext* ctx, void* param) __asm__("Fn_710080FA70");
void HandlePartG(ClaimingComponent* self, StateContext* ctx) __asm__("Fn_7100931330");
void HandlePartH(ClaimingComponent* self, StateContext* ctx) __asm__("Fn_71009312EC");
void HandlePartI(ClaimingComponent* self, StateContext* ctx) __asm__("Fn_71011FAF14");
void HandlePartJ(ClaimingComponent* self, StateContext* ctx) __asm__("Fn_71009CB28C");
void HandlePartK(ClaimingComponent* self, StateContext* ctx) __asm__("Fn_71011FAF64");
void HandlePartL(ClaimingComponent* self, StateContext* ctx, void* param) __asm__("Fn_7100A73408");
void HandlePartM(ClaimingComponent* self, StateContext* ctx, void* param) __asm__("Fn_710095CB28");

void HandleMessage(ClaimingComponent* self, StateContext* ctx,
                   const EntityMessage* msg) __asm__("_Z16OnMessage11FA66CP11Comp11FA66CP12StateContextPK10Msg11FA66C");

// 0x71011FA66C
void HandleMessage(ClaimingComponent* self, StateContext* ctx, const EntityMessage* msg) {
    EntityWorld* world = (EntityWorld*)ctx;
    switch (msg->mId) {
    case (s32)0xC72D29E2:
        HandlePartA(self, ctx);
        break;
    case (s32)0xC4F2A9CF:
        HandlePartB(self, ctx);
        break;
    case (s32)0xC5721A17:
        HandlePartC(self, ctx);
        break;
    case 0x46031B4B:
        HandlePartD(self, ctx, msg->mParam);
        break;
    case kMsgActivateComponent:
        self->SetEnabled(ctx, true);
        break;
    case kMsgDeactivateComponent:
        self->SetEnabled(ctx, false);
        break;
    case kMsgActivate:
    case kMsgDeactivate:
        self->OnActiveChanged(ctx);
        break;
    case kMsgClaim: {
        if (!self->IsActive())
            break;
        self->mClaimed = true;
        SharedClaim* shared = FindSharedClaim(world);
        if (!shared)
            break;
        shared->mClaimed = true;
        if (!self->mClaimed)
            break;
        bool on = shared->mOn;
        if (self->mOn == on)
            break;
        self->mOn = on;
        self->SendState(on ? kStateOn : kStateOff, ctx);
        break;
    }
    case (s32)0xF591D378:
        HandlePartE(self, ctx);
        break;
    case (s32)0xFEB36416:
        HandlePartF(self, ctx, msg->mParam);
        break;
    case kMsgDelete: {
        if (PlayerComponents* p = GetPlayer(world)->mComponents) {
            u32* keys = p->mTypes;
            u32* end = keys + p->mCount;
            u32* k = keys;
            for (; k != end; k++)
                if (*k == kCountHolderType)
                    break;
            const u32* v = k != end ? (const u32*)((u8*)p->mHandles + ((u8*)k - (u8*)keys)) : &kNoComponent;
            u32 h = *v;
            if (h != 0xFFFFFFFF) {
                EntityBase* e = world->mEntries[h & 0x1FFFF].mEntity;
                if (e && e->mHandle == h && (e->mFlags & 6) == 2 && e->GetTypeId() == kCountHolderType) {
                    CountHolder* holder = (CountHolder*)e;
                    if (self->mHolding) {
                        self->mHolding = false;
                        holder->mHeld = false;
                    }
                    for (s32 i = 0; i < self->mTakenA; i++)
                        holder->mCountA--;
                    for (s32 i = 0; i < self->mTakenB; i++)
                        holder->mCountB--;
                }
            }
        }
        HandlePartJ(self, ctx);
        HandlePartC(self, ctx);
        HandlePartH(self, ctx);
        HandlePartG(self, ctx);
        ModelOwner* owner;
        {
            SceneData* scene = ((SceneEntity*)self->mEntity)->mScene;
            ModelData* model = scene->mModel;
            TRef<RefCounted> keep(scene->mModelOwner);
            owner = model ? model->m08->m88->m38->mOwner : nullptr;
        }
        if (owner)
            owner->Notify(self);
        break;
    }
    case kMsgUnclaim: {
        if (!self->IsActive())
            break;
        if (SharedClaim* shared = FindSharedClaim(world)) {
            shared->mClaimed = false;
            if (self->mClaimed && self->mOn) {
                self->mOn = false;
                self->SendState(kStateOff, ctx);
            }
        }
        self->mClaimed = false;
        break;
    }
    case 0x7E053E01:
        HandlePartG(self, ctx);
        break;
    case (s32)0x8AC971F8:
        HandlePartH(self, ctx);
        break;
    case (s32)0xBB35B902:
        HandlePartI(self, ctx);
        break;
    case 0x3059BFAF:
        HandlePartJ(self, ctx);
        break;
    case 0x34DEC3B3:
        HandlePartK(self, ctx);
        break;
    case (s32)0xD1104E13:
        HandlePartL(self, ctx, msg->mParam);
        break;
    case (s32)0xDA0E461A:
        HandlePartM(self, ctx, msg->mParam);
        break;
    }
}
