// The component for the behaviour of a Varmis is activated (kTypeVarmisBehavior: its script functions are
// Varmis_CanAttack and so on). It drops the links that are not kept; when it is not ready yet (Init13622F4) it posts an
// event to try again. Otherwise it has itself called by the other components of its entity: damage (a node in its
// list at +0x8F8 that this component owns), script, physics, three events of the damage parts (0x56FD3594,
// 0x84655B73 and 0x4245DCF8) and navigation (two callbacks, then Fn_710074F368). It looks up the two names of its
// properties (FNV-1a) in the table of the animated model and binds one more callback to the object of Fn_7100B47FC0.
// Names are guesses.
// Status M: stack layout, registers and block order differ (0x9C bytes larger). Hand-made states
// (tools/synth/Init1361968.py, equiv --real --no-step-in): REAL-EQUAL 90 %/90 % in 24 states; a wrong name
// hash and a wrong handle count are caught (DIFFERENT). The delete message only reaches a stubbed call.
#include "game/ComponentCallbacks.h"
#include "unk/ParamSet.h"
#include "util/NameHash.h"
#include "util/RefCounted.h"
#include "util/VirtualSlots.h"

// the CRC32 (without the final inversion) of the part's name, "Body"
static constexpr u32 kPartBody = 0x84655B73;

extern const u32 kNoParam __asm__("g_71013CE3C0");  // 0xFFFFFFFF
extern const u32 gMessageXdel __asm__("g_71019C7180");  // 'XDEL', removes the component
extern const u32 gStateNone __asm__("g_71019C7168");  // no state fired it
extern u8 kCallbackNodeVtable[] __asm__("vt_71017C1850");  // 0x71017C1850, the callback node

// what the component has called; the parameters are not written down here
void OnDamage() __asm__("Fn_71013627FC");
void RegisterScriptFunctions() __asm__("Fn_7100D296DC");  // Varmis_...
void MayUsePhysics() __asm__("Fn_7101362810");  // asked by the physics; not while the flag +0x1F9 is set
void OnDamagePart() __asm__("Fn_7101362820");
void GetUnk21C() __asm__("Fn_7101362CD0");  // asked by the navigation
void GetFacingSide() __asm__("Fn_7100828844");  // asked by the navigation
void GetHealthRatio() __asm__("Fn_7101362CD8");

// the damage component as it is used here
struct DamageCallbacks {
    u8 _000[0x8F8];
    CallbackList mCallbacks;  // 0x8F8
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

struct Handle {
    u64 mHandle;
    u64 _08[2];
};
class AnimTarget : public VirtualSlots<18> {
public:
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

struct ComponentMessage {
    ComponentMessage(u32 id, u32 type, u32 arg, const TRef<RefCounted>& owner)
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

void PostMessage(void* queue, ComponentMessage* ev) __asm__("Fn_71000C4740");
void AddCallback(EntityBase* owner, const BoundCallback& cb) __asm__(
    "_ZN20CallbackHolder72DE3C11AddCallbackERK14InlineCallback");  // 0x710072DE3C
void BindBody(Body* body, EntityWorld* world, u32 on) __asm__("Fn_710074F368");
Holder* Holder1361968Fn(const ParamSet* entity, EntityWorld* world) __asm__("Fn_7100B47FC0");

class VarmisComponent {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual u32 GetTypeId();  // 0x10

    u8 _08[0x10 - 0x08];
    ComponentDef* mDef;       // 0x10
    u32 mId;                  // 0x18
    u8 _1C[0x20 - 0x1C];
    const ParamSet* mEntity;  // 0x20
    u8 _28[0x30 - 0x28];
    Config* mConfig;          // 0x30
    u8 _38[0x80 - 0x38];
    CallbackNode* mNode;      // 0x80
    u8 _88[0x98 - 0x88];
    s32 mHandleCount;         // 0x98
    u8 _9C[4];
    u64 mHandles[7];          // 0xA0
    u32 mModel;               // 0xD8
    u8 _DC[0xE8 - 0xDC];
    u32 mNavigation;          // 0xE8
    u8 _EC[0x1E8 - 0xEC];
    s32 mNameA;               // 0x1E8
    s32 mNameB;               // 0x1EC
};
static_assert(__builtin_offsetof(VarmisComponent, mModel) == 0xD8);

bool Ready(VarmisComponent* self) __asm__("_Z11Init13622F4P10Obj13622F4");

static inline u32 Fnv(const u8* s, u64 len) {
    u32 h = kFnvStart;
    for (s32 n = (s32)len; n > 0; n--)
        h = FnvStep(h, *s++);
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

void Activate(VarmisComponent* self, EntityWorld* world)
    __asm__("_Z11Init1361968P11Comp1361968P11EntityWorld");  // 0x7101361968

static inline void ListenAnim(VarmisComponent* self, Anim* a, u32 event) {
    BoundCallback cb = {self, (void*)OnDamagePart, 0, 0};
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
void Activate(VarmisComponent* self, EntityWorld* world) {
    DropUnkeptLinks(self->mDef);
    if (!Ready(self)) {
        u32 id = self->GetTypeId() == kTypeEntity ? self->mId : self->mEntity ? self->mEntity->mUnk18 : kNoParam;
        u32 kind = gMessageXdel;
        ComponentMessage ev(id, kind, gStateNone, TRef<RefCounted>(&gNullResource));
        PostMessage(world->mEvents, &ev);
        return;
    }
    if (EntityBase* e = FindTypedEntityOnce(world, self->mEntity->GetSel(kTypeDamage), kTypeDamage)) {
        BoundCallback cb = {self, (void*)OnDamage, 0, 0};
        SetNode(&self->mNode, AddNode(&((DamageCallbacks*)e)->mCallbacks, cb, kCallbackNodeVtable));
    }
    if (EntityBase* e = FindTypedEntityOnce(world, self->mEntity->GetSel(kTypeScript), kTypeScript)) {
        BoundCallback cb = {self, (void*)RegisterScriptFunctions, 0, 0};
        AddScriptCallback(e, cb, 1);
    }
    if (EntityBase* e = FindTypedEntityOnce(world, self->mEntity->GetSel(kTypePhysics), kTypePhysics)) {
        BoundCallback cb = {self, (void*)MayUsePhysics, 0, 0};
        AddCallback(e, cb);
    }
    if (EntityBase* e = FindTypedEntityOnce(world, self->mEntity->GetSel(kTypeDamageParts), kTypeDamageParts)) {
        Anim* a = (Anim*)e;
        ListenAnim(self, a, 0x56FD3594);
        ListenAnim(self, a, kPartBody);
        ListenAnim(self, a, 0x4245DCF8);
    }
    Body* body = (Body*)FindTypedEntityOnce(world, self->mNavigation, kTypeNavigation);
    body->mOnA = {self, (void*)GetUnk21C, 0, 0};
    BindBody(body, world, 1);
    body->mOnB = {self, (void*)GetFacingSide, 0, 0};
    Skel* skel = (Skel*)world->mEntries[SlotOf(self->mModel)].mEntity;
    skel->GetTypeId();
    ModelRef* models = skel->mAnim->mRef;
    Config* cfg = self->mConfig;
    if (cfg->mNameALen)
        self->mNameA = FindName(models->mHolder->mModel->mNames, Fnv(cfg->mNameA, cfg->mNameALen));
    if (cfg->mNameBLen)
        self->mNameB = FindName(models->mHolder->mModel->mNames, Fnv(cfg->mNameB, cfg->mNameBLen));
    if (Holder* h = Holder1361968Fn(self->mEntity, world))
        h->mCallback = {self, (void*)GetHealthRatio, 0, 0};
}
