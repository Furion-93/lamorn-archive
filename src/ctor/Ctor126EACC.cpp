// build-flags: -fno-builtin-memcpy
// Message handler of a component (0x710126EACC). For a message from another sender while the owner
// entity is of kind 0xD8 with a positive charge (+0xED4), the charge ratio against a threshold from the
// tuning (+0x634 for modes 1, 2, 4, else +0x638) is sent as a float event (kind 0x10) through the delegate
// at +0xD40. Otherwise, unless blocked, it adds the sender's +0x3DC to +0xDDC and forwards the message.
// Names are guesses.
#include "types.h"
#include "util/DefaultId20.h"

extern "C" void* memcpy(void*, const void*, unsigned long);

struct EntityE6EACC {
    virtual void Unk00();
    virtual void Unk08();
    virtual u32 GetTypeHash();  // 0x10
    u8 _08[0x10];
    u32 mId;     // 0x18
    u8 mFlags;   // 0x1C
    u8 _1D[0xED4 - 0x1D];
    f32 mCharge;  // 0xED4
};

struct SlotE6EACC {
    EntityE6EACC* mObject;
    u64 _08;
};

struct WorldE6EACC {
    u8 _00[0x570160];
    SlotE6EACC mSlots[1];  // 0x570160
};

struct IdHolderE6EACC {
    u8 _00[0x18];
    u32 mId;  // 0x18
};

struct TuningE6EACC {
    u8 _00[0x634];
    f32 mThresholdA;  // 0x634
    f32 mThresholdB;  // 0x638
};

struct SenderE6EACC {
    u8 _00[0x3DC];
    f32 mAmount;  // 0x3DC
};

struct MessageE6EACC {
    u8 _00[0x1C];
    u32 mPhase;    // 0x1C
    u8 _20[4];
    u32 mBlocked;  // 0x24
};

struct ValueE6EACC {
    u32 mUnk[3];
    DefaultId20 mA;
    DefaultId20 mB;
};
static_assert(sizeof(ValueE6EACC) == 0x34);

// a float event with an attached value
struct EventE6EACC {
    u32 mKind;                // 0x00
    const DefaultId20* mType; // 0x08
    u8 mValue[0x34];          // 0x10
    f32 mRatio;               // 0x44
    u32 mUnk48;               // 0x48
    s32 mUnk4C;               // 0x4C
    s32 mUnk50;               // 0x50
    u32 mUnk54;               // 0x54
    bool mFlag58[4];          // 0x58
    u32 mUnk5C;               // 0x5C
};
static_assert(sizeof(EventE6EACC) == 0x60);

struct DelegateE6EACC {
    u8 _00[8];
    void* mObject;  // 0x08
    u64 mFunc;      // 0x10
    s64 mAdjust;    // 0x18, bit 0: virtual
    u64 mExtra;     // 0x20
};

using SendE6EACC = void (*)(void* object, WorldE6EACC* world, u32 id, EventE6EACC* ev);

struct SelfE6EACC {
    u8 _00[0x20];
    IdHolderE6EACC* mIdHolder;  // 0x20
    u8 _28[8];
    TuningE6EACC* mTuning;      // 0x30
    u8 _38[0xC78 - 0x38];
    u32 mKind;                  // 0xC78
    u8 _C7C[0xD40 - 0xC7C];
    DelegateE6EACC* mSend;      // 0xD40
    u8 _D48[0xD60 - 0xD48];
    u32 mMode;                  // 0xD60
    u8 _D64[0xD8C - 0xD64];
    u32 mOwner;                 // 0xD8C
    u8 _D90[0xDBC - 0xD90];
    u32 mFlags;                 // 0xDBC
    u8 _DC0[0xDDC - 0xDC0];
    f32 mTotal;                 // 0xDDC
};
static_assert(__builtin_offsetof(SelfE6EACC, mTotal) == 0xDDC);

extern const u32 gNoIdE6EACC __asm__("g_71013CE3C0");

void ForwardE6EACC(SelfE6EACC* self, WorldE6EACC* world, bool own) __asm__("Fn_7100CDECD0");

static inline EntityE6EACC* FindE6EACC(WorldE6EACC* world, u32 handle) {
    if (handle == 0xFFFFFFFF)
        return nullptr;  // inline-cold
    EntityE6EACC* e = world->mSlots[handle & 0x1FFFF].mObject;
    if (!e || e->mId != handle || (e->mFlags & 6) != 2)
        return nullptr;  // inline-cold
    if (e->GetTypeHash() != 0x1F969D66)
        return nullptr;  // inline-cold
    return e;
}

void OnMessageE6EACC(SelfE6EACC* self, WorldE6EACC* world, const u32* sender, SenderE6EACC* from,
                     MessageE6EACC* msg) __asm__("_Z11Init126EACCP10Obj126EACCPhS1_S1_S1_ffffffff");

// 0x710126EACC
// equiv: REAL-EQUAL 100/99 % (tools/synth/Msg126EACC.py); breaks of the mode set, the block bit and the type
// hash come out DIFFERENT
void OnMessageE6EACC(SelfE6EACC* self, WorldE6EACC* world, const u32* sender, SenderE6EACC* from,
                     MessageE6EACC* msg) {
    IdHolderE6EACC* holder = self->mIdHolder;
    bool own = *sender == *(holder ? &holder->mId : &gNoIdE6EACC);
    if (!own) {
        EntityE6EACC* owner = world->mSlots[self->mOwner & 0x1FFFF].mObject;
        owner->GetTypeHash();
        if ((owner->mFlags & 0xF8) == 0xD8 && owner->mCharge > 0.0f) {
            EntityE6EACC* e = FindE6EACC(world, self->mOwner);
            u32 m = self->mMode;
            f32 threshold = (m == 1 || m == 2 || m == 4) ? self->mTuning->mThresholdA
                                                         : self->mTuning->mThresholdB;
            if (!(threshold > 0.0f))
                return;
            f32 ratio = e->mCharge / threshold;
            ValueE6EACC v = {{0, 0, 0}, kDefaultId20, kDefaultId20};
            EventE6EACC ev;
            memcpy(ev.mValue, &v, sizeof(v));
            ev.mKind = 0x10;
            ev.mType = &kDefaultId20;
            ev.mRatio = ratio;
            ev.mUnk48 = 0;
            ev.mUnk4C = -1;
            ev.mUnk50 = -1;
            ev.mUnk54 = 0;
            ev.mFlag58[0] = ev.mFlag58[1] = ev.mFlag58[2] = ev.mFlag58[3] = false;
            ev.mUnk5C = 1;
            if (DelegateE6EACC* d = self->mSend) {
                u32 id = self->mIdHolder->mId;
                if (d->mObject || d->mFunc || (d->mAdjust & 1) || d->mExtra) {
                    void* obj = (u8*)d->mObject + (d->mAdjust >> 1);
                    u64 fn = d->mFunc;
                    if (d->mAdjust & 1)
                        fn = *(u64*)(*(u8**)obj + fn);
                    ((SendE6EACC)fn)(obj, world, id, &ev);
                }
            }
            return;
        }
        if ((self->mFlags & 0x1C00000) || msg->mBlocked)
            return;
    } else if (msg->mBlocked) {
        return;
    }
    if (msg->mPhase > 2)
        return;
    if (self->mKind != 0x1344B4AA)
        self->mTotal += from->mAmount;
    if (!own && (self->mFlags & 0x2000))
        return;
    ForwardE6EACC(self, world, own);
}
