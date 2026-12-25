// build-flags: -fno-builtin-memcpy
// A component's message handler: most messages go to the handlers of its parts (tail calls), two pairs
// switch the component on and off (bit 3 of the flags, bit 4 too when it is its own entity; a changed
// active state calls vtable +0x38), two more re-send it. Message 0x66C576C1 drops the global entity's
// claim (+0x70C) and sends state 0x22A8B66A when the component was claimed and on; 0xDFF8800D claims it
// and sends 0x22A8B66A / 0x3E4FFDBA when the global on-state (+0x70D) changed. Message 0x5844454C hands
// the player's linked entity (param 0x3FFFCCB4) back the counts this component took (+0x38 / +0x3C),
// resets the parts and notifies the model's owner. Names are guesses.
// Status M: compare tree and block order differ. equiv (generated inputs) EQUAL 96 %/96 %; a swapped state
// constant and a wrong counter show up as differences (INCONCLUSIVE).
#include "game/EntityWorld.h"
#include "ui/Component.h"

inline void* operator new(size_t, void* where) noexcept { return where; }

extern const u32 kNoParam11FA66C __asm__("g_71013CE3C0");  // 0xFFFFFFFF

struct Msg11FA66C {
    u8 _00[0x40];
    s32 mId;      // 0x40
    u8 _44[4];
    void* mParam;  // 0x48
};

struct Global11FA66C {
    u8 _000[0x70C];
    bool mClaimed;  // 0x70C
    bool mOn;       // 0x70D
};
Global11FA66C* FindGlobalEntity80FB00(EntityWorld* world) __asm__("_Z22FindGlobalEntity80FB00P11EntityWorld");

struct Linked11FA66C {
    u8 _000[0x5F3];
    bool mHeld;     // 0x5F3
    s32 mCountA;    // 0x5F4
    s32 mCountB;    // 0x5F8
};

struct Params11FA66C {
    u8 _00[0xB0];
    u32* mParamValues;  // 0xB0
    u8 _B8[0xE8 - 0xB8];
    s32 mParamCount;  // 0xE8
    u8 _EC[4];
    u32* mParamKeys;  // 0xF0
};
struct Player11FA66C {
    u8 _00[0x20];
    Params11FA66C* mParams;  // 0x20
};
struct World11FA66C : EntityWorld {};
static inline Player11FA66C* PlayerOf11FA66C(EntityWorld* world) {
    return *(Player11FA66C**)((u8*)world + 0x6F0268);
}

struct Notified11FA66C {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Notify(void* comp);  // 0x38
};
struct Model88_11FA66C {
    u8 _000[0x2B0];
    Notified11FA66C* mOwner;  // 0x2B0
};
struct Model38_11FA66C {
    u8 _00[0x38];
    Model88_11FA66C* m38;  // 0x38
};
struct Model8_11FA66C {
    u8 _00[0x88];
    Model38_11FA66C* m88;  // 0x88
};
struct ModelData11FA66C {
    u8 _00[8];
    Model8_11FA66C* m08;  // 0x08
};
struct Scene11FA66C {
    u8 _0000[0x4030];
    ModelData11FA66C* mModel;  // 0x4030
    RefCounted* mModelOwner;   // 0x4038
};
struct Entity90_11FA66C {
    u8 _00[0x90];
    Scene11FA66C* mScene;  // 0x90
};

class Comp11FA66C {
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

void PartA11FA66C(Comp11FA66C* self, StateContext* ctx) __asm__("Fn_71009CD388");
void PartB11FA66C(Comp11FA66C* self, StateContext* ctx) __asm__("Fn_7100CA93A0");
void PartC11FA66C(Comp11FA66C* self, StateContext* ctx) __asm__("Fn_71007E3FE8");
void PartD11FA66C(Comp11FA66C* self, StateContext* ctx, void* param) __asm__("Fn_71009B3060");
void PartE11FA66C(Comp11FA66C* self, StateContext* ctx) __asm__("Fn_71011FAECC");
void PartF11FA66C(Comp11FA66C* self, StateContext* ctx, void* param) __asm__("Fn_710080FA70");
void PartG11FA66C(Comp11FA66C* self, StateContext* ctx) __asm__("Fn_7100931330");
void PartH11FA66C(Comp11FA66C* self, StateContext* ctx) __asm__("Fn_71009312EC");
void PartI11FA66C(Comp11FA66C* self, StateContext* ctx) __asm__("Fn_71011FAF14");
void PartJ11FA66C(Comp11FA66C* self, StateContext* ctx) __asm__("Fn_71009CB28C");
void PartK11FA66C(Comp11FA66C* self, StateContext* ctx) __asm__("Fn_71011FAF64");
void PartL11FA66C(Comp11FA66C* self, StateContext* ctx, void* param) __asm__("Fn_7100A73408");
void PartM11FA66C(Comp11FA66C* self, StateContext* ctx, void* param) __asm__("Fn_710095CB28");

void OnMessage11FA66C(Comp11FA66C* self, StateContext* ctx, const Msg11FA66C* msg);  // 0x71011FA66C

// 0x71011FA66C
void OnMessage11FA66C(Comp11FA66C* self, StateContext* ctx, const Msg11FA66C* msg) {
    EntityWorld* world = (EntityWorld*)ctx;
    switch (msg->mId) {
    case (s32)0xC72D29E2:
        PartA11FA66C(self, ctx);
        break;
    case (s32)0xC4F2A9CF:
        PartB11FA66C(self, ctx);
        break;
    case (s32)0xC5721A17:
        PartC11FA66C(self, ctx);
        break;
    case 0x46031B4B:
        PartD11FA66C(self, ctx, msg->mParam);
        break;
    case 0x41434D50:
        self->SetEnabled(ctx, true);
        break;
    case 0x49434D50:
        self->SetEnabled(ctx, false);
        break;
    case 0x41435456:
    case 0x49435456:
        self->OnActiveChanged(ctx);
        break;
    case (s32)0xDFF8800D: {
        if (!self->IsActive())
            break;
        self->mClaimed = true;
        Global11FA66C* g = FindGlobalEntity80FB00(world);
        if (!g)
            break;
        g->mClaimed = true;
        if (!self->mClaimed)
            break;
        bool on = g->mOn;
        if (self->mOn == on)
            break;
        self->mOn = on;
        self->SendState(on ? 0x3E4FFDBA : 0x22A8B66A, ctx);
        break;
    }
    case (s32)0xF591D378:
        PartE11FA66C(self, ctx);
        break;
    case (s32)0xFEB36416:
        PartF11FA66C(self, ctx, msg->mParam);
        break;
    case 0x5844454C: {
        if (Params11FA66C* p = PlayerOf11FA66C(world)->mParams) {
            u32* keys = p->mParamKeys;
            u32* end = keys + p->mParamCount;
            u32* k = keys;
            for (; k != end; k++)
                if (*k == 0x3FFFCCB4)
                    break;
            const u32* v =
                k != end ? (const u32*)((u8*)p->mParamValues + ((u8*)k - (u8*)keys)) : &kNoParam11FA66C;
            u32 h = *v;
            if (h != 0xFFFFFFFF) {
                EntityBase* e = world->mEntries[h & 0x1FFFF].mEntity;
                if (e && e->mHandle == h && (e->mFlags & 6) == 2 && e->GetTypeId() == 0x3FFFCCB4) {
                    Linked11FA66C* l = (Linked11FA66C*)e;
                    if (self->mHolding) {
                        self->mHolding = false;
                        l->mHeld = false;
                    }
                    for (s32 i = 0; i < self->mTakenA; i++)
                        l->mCountA--;
                    for (s32 i = 0; i < self->mTakenB; i++)
                        l->mCountB--;
                }
            }
        }
        PartJ11FA66C(self, ctx);
        PartC11FA66C(self, ctx);
        PartH11FA66C(self, ctx);
        PartG11FA66C(self, ctx);
        Notified11FA66C* owner;
        {
            Scene11FA66C* scene = ((Entity90_11FA66C*)self->mEntity)->mScene;
            ModelData11FA66C* model = scene->mModel;
            TRef<RefCounted> keep(scene->mModelOwner);
            owner = model ? model->m08->m88->m38->mOwner : nullptr;
        }
        if (owner)
            owner->Notify(self);
        break;
    }
    case 0x66C576C1: {
        if (!self->IsActive())
            break;
        if (Global11FA66C* g = FindGlobalEntity80FB00(world)) {
            g->mClaimed = false;
            if (self->mClaimed && self->mOn) {
                self->mOn = false;
                self->SendState(0x22A8B66A, ctx);
            }
        }
        self->mClaimed = false;
        break;
    }
    case 0x7E053E01:
        PartG11FA66C(self, ctx);
        break;
    case (s32)0x8AC971F8:
        PartH11FA66C(self, ctx);
        break;
    case (s32)0xBB35B902:
        PartI11FA66C(self, ctx);
        break;
    case 0x3059BFAF:
        PartJ11FA66C(self, ctx);
        break;
    case 0x34DEC3B3:
        PartK11FA66C(self, ctx);
        break;
    case (s32)0xD1104E13:
        PartL11FA66C(self, ctx, msg->mParam);
        break;
    case (s32)0xDA0E461A:
        PartM11FA66C(self, ctx, msg->mParam);
        break;
    }
}
