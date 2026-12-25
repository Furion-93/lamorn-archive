// Proximity slots around the player: each frame one fifth of the 0x1000 slots (the frame counter mod 5
// picks which) compares the squared distance of the player to the slot's point with the slot's squared
// radius. A slot whose 0x749749F1 object is in state 3 and that was entered sends 'PMCA' to every object
// linked from it (except 0x351763D9 ones), one that was left remembers whether the object is armed (flags
// 0x98) and sends 'PMCI'; while the player stays inside, the object named 0xDF31EC16 in its parameters is
// updated (CImageWidget::TickPlacement) unless its bit 2 at +0x1E0 is set. Names are guesses.
// equiv (tools/synth/ProximitySlotsF0E4EC.py, the handler a natively run copy): REAL-EQUAL at 100 % / 100 %.
// The message words (ids, 'PMCA' / 'PMCI', the extra word from g_71013CFA08) are read only by the handler
// from the frame, which equiv compares weakly; check.py shows them stored at the original's offsets.
#include "game/EntityWorld.h"
#include "util/SharedPtr.h"

extern const u32 kParamDefault;     // 0x71013CE3C0, returned for a missing name
extern const u32 gEventExtraF0E4EC __asm__("g_71013CFA08");

class HandlerF0E4EC;

struct EventF0E4EC {
    EventF0E4EC(u32 id, u32 value, const TSharedPtr<void>& payload)
        : mSourceId(id), mOwnerId(id), mTargetId(id), mHandled(0), mValue(value), mExtra(gEventExtraF0E4EC),
          mPayload(payload) {}

    u32 mSourceId;   // 0x00
    u32 mOwnerId;    // 0x04
    u32 mTargetId;   // 0x08
    u8 _0C[0x30];
    u8 mHandled;     // 0x3C
    u8 _3D[3];
    u32 mValue;      // 0x40
    u32 mExtra;      // 0x44
    TSharedPtr<void> mPayload;  // 0x48
};

struct HandlerSlotF0E4EC {
    u8 _0000[0x3FF0];
    HandlerF0E4EC* mObject;                                  // 0x3FF0
    void (HandlerF0E4EC::*mHandler)(const EventF0E4EC&);    // 0x3FF8
};

struct OwnerF0E4EC {
    u8 _00[0x90];
    HandlerSlotF0E4EC* mHandler;  // 0x90
};

// the entity fields used here (EntityBase is larger, so these overlay it)
struct TargetF0E4EC {
    u8 _00[0x18];
    u32 mHandle;          // 0x18
    u8 _1C[4];
    OwnerF0E4EC* mOwner;  // 0x20
};

struct StateF0E4EC {
    u8 _0000[0x3DB4];
    s32 mState;  // 0x3DB4
};

struct ObjectF0E4EC {
    u8 _00[0x1C];
    u8 mFlags;            // 0x1C
    u8 _1D[0x90 - 0x1D];
    StateF0E4EC* mState;  // 0x90
    u8 _98[0xA8 - 0x98];
    s32 mValueCount;      // 0xA8
    u8 _AC[4];
    u32* mValues;         // 0xB0, handles
    u8 _B8[0xE8 - 0xB8];
    s32 mKeyCount;        // 0xE8
    u8 _EC[4];
    u32* mKeys;           // 0xF0

    [[gnu::always_inline]] const u32& Get(u32 key) const {
        const u32* end = mKeys + mKeyCount;
        const u32* it = mKeys;
        for (; it != end; ++it)
            if (*it == key)
                break;
        if (it == end)
            return kParamDefault;
        return mValues[it - mKeys];
    }
};

static_assert(__builtin_offsetof(ObjectF0E4EC, mKeys) == 0xF0);

struct SlotF0E4EC {
    u32 mHandle;     // 0x00
    f32 mPos[3];     // 0x04
    f32 mRadiusSq;   // 0x10
    u8 mArmed;       // 0x14
    u8 mInside;      // 0x15
    u8 _16[2];
};

struct SelfF0E4EC {
    u8 _00[0x98];
    SlotF0E4EC mSlots[0x1000];  // 0x98
};

struct PlayerF0E4EC {
    u8 _000[8];
    u32 mHandle;   // 0x08
    u8 _00C[0x188 - 0xC];
    u8* mRide;     // 0x188, its handle at +0x18
    u8* mMount;    // 0x190, its handle at +0x18
};

struct GameF0E4EC {
    u8 _000[8];
    PlayerF0E4EC* mPlayer;  // 0x08
};

struct SessionF0E4EC {
    GameF0E4EC* mGame;  // 0x000
    u8 _008[0x68C - 8];
    u32 mFrame;         // 0x68C
};

void UpdateF0E4EC(EntityBase* e, EntityWorld* world)
    __asm__("_ZN12CImageWidget13TickPlacementEP12StateContextf");  // 0x7100082DF8, for the images

static inline EntityBase* LiveF0E4EC(EntityWorld* world, u32 handle) {
    EntityBase* e = world->mEntries[handle & 0x1FFFF].mEntity;
    if (!e || e->mHandle != handle || (e->mFlags & 6) != 2)
        return nullptr;
    return e;
}

static inline void NotifyLinkedF0E4EC(EntityWorld* world, ObjectF0E4EC* o, u32 value) {
    for (u32* it = o->mValues, *end = o->mValues + o->mValueCount; it != end; ++it) {
        u32 h = *it;
        if (h == 0xFFFFFFFF)
            continue;
        EntityBase* te = LiveF0E4EC(world, h);
        if (!te || te->GetTypeId() == 0x351763D9)
            continue;
        TargetF0E4EC* t = (TargetF0E4EC*)te;
        TSharedPtr<void> empty;
        EventF0E4EC e(t->mHandle, value, empty);
        HandlerSlotF0E4EC* hs = t->mOwner->mHandler;
        (hs->mObject->*hs->mHandler)(e);
    }
}

void ProximitySlotsF0E4EC(SelfF0E4EC* self, EntityWorld* world) __asm__("fn_7100F0E4EC");

// 0x7100F0E4EC
void ProximitySlotsF0E4EC(SelfF0E4EC* self, EntityWorld* world) {
    SessionF0E4EC* session = (SessionF0E4EC*)((u8*)world + 0x6F0298);
    PlayerF0E4EC* p = session->mGame->mPlayer;
    u32 ph = p->mRide ? *(u32*)(p->mRide + 0x18) : p->mMount ? *(u32*)(p->mMount + 0x18) : p->mHandle;
    u8* xf = *(u8**)((u8*)world->mEntries[ph & 0x1FFFF].mEntity + 0x38);
    f32 px = *(f32*)(xf + 0xC), py = *(f32*)(xf + 0x1C), pz = *(f32*)(xf + 0x2C);
    for (u64 i = session->mFrame % 5; i < 0x1000; i += 5) {
        SlotF0E4EC* s = &self->mSlots[i];
        u32 h = s->mHandle;
        if (h == 0xFFFFFFFF)
            continue;
        f32 dx = s->mPos[0] - px, dy = s->mPos[1] - py, dz = s->mPos[2] - pz;
        f32 d2 = dx * dx + dy * dy + dz * dz;
        if (s->mInside == (d2 <= s->mRadiusSq)) {
            if (!(d2 <= s->mRadiusSq))
                continue;
            EntityBase* oe = LiveF0E4EC(world, h);
            if (!oe || oe->GetTypeId() != 0x749749F1)
                continue;
            ObjectF0E4EC* o = (ObjectF0E4EC*)oe;
            u32 th = o->Get(0xDF31EC16);
            if (th == 0xFFFFFFFF)
                continue;
            EntityBase* t = LiveF0E4EC(world, th);
            if (!t || t->GetTypeId() != 0xDF31EC16 || (*((u8*)t + 0x1E0) & 4))
                continue;
            UpdateF0E4EC(t, world);
            continue;
        }
        EntityBase* oe = LiveF0E4EC(world, h);
        if (!oe || oe->GetTypeId() != 0x749749F1)
            continue;
        ObjectF0E4EC* o = (ObjectF0E4EC*)oe;
        if (o->mState->mState != 3)
            continue;
        if (d2 <= s->mRadiusSq) {
            s->mInside = 1;
            if (!s->mArmed)
                continue;
            NotifyLinkedF0E4EC(world, o, 0x41434D50);  // 'PMCA'
        } else {
            s->mInside = 0;
            s->mArmed = (o->mFlags & 0x98) == 0x98;
            if (!s->mArmed)
                continue;
            NotifyLinkedF0E4EC(world, o, 0x49434D50);  // 'PMCI'
        }
    }
}
