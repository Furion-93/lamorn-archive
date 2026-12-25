// Releases the slots bound to a key: every used slot (index list +0xAB0 into 0x8C-byte slots at +0xAA0)
// with that key whose bound entity's link (key 0x77E8FA5C in its handle map) is a live entity of kind
// 0xD8 is collected (unless forced, a link that refuses (Fn_7100960B88) stops it all); then each
// collected slot's entity (Fn_71007BDA48) is given the release record (the shared one, or when forced
// the owner's answer for the slot's own record). Afterwards the owner's state is updated and, when no
// slot is pending any more, message 6 is sent. Names are guesses.
// Status M: hand-made states (tools/synth/ReleaseSlots960698.py, equiv --real --no-step-in): REAL-EQUAL,
// 99 % / 99 % in 48 states; a broken slot key reset and a broken config copy are caught.
#include "game/EntityWorld.h"
#include "unk/ParamSet.h"

// a 0x14-byte record (kind 0x1344B4AA: nothing to do)
struct Rec960698 {
    u32 mKind;    // 0x00
    u32 mData[4];  // 0x04
};

extern const Rec960698 gReleaseRec960698 __asm__("g_71013CB294");

struct Slot960698 {
    u8 _00[0x28];
    Rec960698 mRec;  // 0x28
    u8 _3C[0x70 - 0x3C];
    u32 mFlags;   // 0x70
    u8 _74[0x7C - 0x74];
    u32 mHandle;  // 0x7C
    u32 mKey;     // 0x80
    u8 _84[0x8C - 0x84];
};
static_assert(sizeof(Slot960698) == 0x8C, "slot");

struct Target960698 {
    u8 _00[0xD60];
    u32 mBusy;  // 0xD60
};

struct Config960698 {
    u8 _00[0x404];
    f32 mA;  // 0x404
    u8 _408[4];
    f32 mB;  // 0x40C
};

struct Pending960698 {
    s32 mCount;   // 0x00
    u8 _04[4];
    s32* mData;   // 0x08
};

struct Self960698 {
    u8 _00[0x30];
    Config960698* mConfig;  // 0x30
    u8 _38[0xAA0 - 0x38];
    Slot960698* mSlots;  // 0xAA0
    s32 mUsed;           // 0xAA8
    u8 _AAC[4];
    s32* mOrder;         // 0xAB0
    u8 _AB8[0xAE8 - 0xAB8];
    Pending960698 mPending;  // 0xAE8
    u8 _AF8[0x1038 - 0xAF8];
    u32 mState;  // 0x1038
    u8 _103C[0x1044 - 0x103C];
    u32 mFlags;  // 0x1044
    u8 _1048[0x1054 - 0x1048];
    u32 mOwner;   // 0x1054
    u32 mScene;   // 0x1058
    u8 _105C[0x10BC - 0x105C];
    f32 mA;  // 0x10BC
    f32 mB;  // 0x10C0
};

struct Message960698 {
    u32 mKind;               // 0x00
    const Rec960698* mRec;   // 0x08
    u32 mArg;                // 0x10
};

bool Refuses960698(EntityBase* link) __asm__("Fn_7100960B88");
Target960698* Target960698Of(EntityWorld* world, u32 handle) __asm__("Fn_71007BDA48");
void PushPending960698(Pending960698* v, const s32* value) __asm__("Fn_7100941D4C");
void Release960698(Target960698* t, EntityWorld* world, const Rec960698* rec) __asm__("Fn_7100960BEC");
const Rec960698* AnswerFor960698(EntityBase* owner, EntityWorld* world, Rec960698* rec)
    __asm__("Fn_7100A7ED74");
void DropPending960698(Self960698* self, s32 index) __asm__("Fn_7100A2892C");
void Finish960698(Self960698* self, EntityWorld* world) __asm__("Fn_7100960CC8");
void Wake960698(EntityBase* scene) __asm__("Fn_7100829C54");
void Dispatch960698(Self960698* self, EntityWorld* world, Message960698* msg) __asm__("Fn_71008183F4");

bool ReleaseSlots960698(Self960698* self, EntityWorld* world, u32 key, bool force) __asm__("fn_7100960698");

// 0x7100960698
bool ReleaseSlots960698(Self960698* self, EntityWorld* world, u32 key, bool force) {
    if (!force && (self->mFlags & 0x8000))
        return false;
    s32 used = self->mUsed;
    s32* found = (s32*)__builtin_alloca(used * sizeof(s32));
    s32 count = 0;
    Slot960698* all = self->mSlots;
    s32* order = self->mOrder;
    for (s32 i = 0; i < used; i++) {
        Slot960698* slot = &all[order[i]];
        if (slot->mKey != key)
            continue;
        u32 h = slot->mHandle;
        if (h == 0xFFFFFFFF)
            continue;
        EntityBase* e = world->mEntries[h & 0x1FFFF].mEntity;
        if (!e || e->mHandle != h || (e->mFlags & 6) != 2)
            continue;
        const ParamSet* params = ((ParamUser*)e)->mParams;
        if (!params)
            continue;
        u32 lh = params->GetCounted(0x77E8FA5C);
        if (lh == 0xFFFFFFFF)
            continue;
        EntityBase* link = world->mEntries[lh & 0x1FFFF].mEntity;
        if (!link || link->mHandle != lh || (link->mFlags & 6) != 2)
            continue;
        u32 linkState = *(u32*)((u8*)link + 0xDBC);
        if (!(((link->mFlags & 0xF8) == 0xD8) & !(linkState & 0x8000)))
            continue;
        if (!force && Refuses960698(link))
            return false;
        found[count++] = i;
    }
    bool first = false;
    for (s32 k = 0; k < count; k++) {
        s32 index = found[k];
        Slot960698* slots = self->mSlots;
        s32 si = self->mOrder[index];
        Target960698* t = Target960698Of(world, slots[si].mHandle);
        if (!t)
            continue;
        const Rec960698* rec = &gReleaseRec960698;
        if (force) {
            EntityBase* owner = world->mEntries[self->mOwner & 0x1FFFF].mEntity;
            owner->GetTypeId();
            rec = AnswerFor960698(owner, world, &slots[si].mRec);
        }
        if (rec->mKind == 0x1344B4AA) {
            if (slots[si].mFlags & 2)
                slots[si].mFlags &= ~2u;
            if (self->mPending.mCount >= 2)
                first |= index == self->mPending.mData[0];
            DropPending960698(self, index);
            slots[si].mKey = 0xFFFFFFFF;
        } else {
            if (t->mBusy)
                continue;
            first |= self->mPending.mCount == 0;
            PushPending960698(&self->mPending, &index);
        }
        Release960698(t, world, rec);
        slots[si].mRec = *rec;
        if (rec->mKind == 0x1344B4AA)
            continue;
        u32 state = self->mState;
        self->mState = state | 1;
        if (!(state & 0x10)) {
            self->mState = state | 0x11;
            self->mA = self->mConfig->mA;
            self->mState = (state | 0x11) & ~8u;
            self->mB = self->mConfig->mB;
        }
    }
    self->mFlags |= 0x1000000;
    if (first) {
        Finish960698(self, world);
    } else if (self->mPending.mCount == 0) {
        EntityBase* scene = world->mEntries[self->mScene & 0x1FFFF].mEntity;
        scene->GetTypeId();
        Wake960698(scene);
    }
    if (self->mPending.mCount != 0 || force || (self->mFlags & 0x0408C040))
        return true;
    Message960698 msg;
    msg.mKind = 6;
    msg.mRec = &gReleaseRec960698;
    msg.mArg = 3;
    self->mFlags |= 0x800;
    Dispatch960698(self, world, &msg);
    return true;
}
