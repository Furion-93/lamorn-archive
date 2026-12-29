// Tells the player's state what the bike aims at, for the display: the targets it has locked for its shots while the
// fire button is held, and the ones it chooses from. The component is the one behind the script functions
// BikeProjectile_UpdateAcquiredTargetsQueue (0x71003B94D0, fills mAcquired), BikeProjectile_UpdateTargetSelection
// (0x7100448158, fills mTargets and mUnk17D8) and BikeProjectile_CancelHeldFiring (0x7100CD6EB4, clears mIsHeld).
// All other names are guesses.
// M: 105 differences (the lookup result's position is not copied through a stack temporary, so the frame is
// 0x10 smaller; the failed first lookup goes through a jump of its own). Generated equiv INCONCLUSIVE 88 % / 88 %,
// 0 different, no notes; a swapped list source is caught, the last-entry index and the flag mask are not.
#include "game/BikeProjectile.h"
#include "game/ComponentTypes.h"
#include "game/EntityWorld.h"
#include "game/GameSession.h"
#include "math/Types.h"
#include "unk/ParamSet.h"

// std::optional<Vec3>
struct OptPos {
    Vec3 mPos;
    bool mHas;

    OptPos& operator=(const OptPos& other) {
        if (other.mHas) {
            mPos = other.mPos;
            if (!mHas)
                mHas = true;
        } else {
            mHas = false;
        }
        return *this;
    }
};

struct TargetPosition {
    Vec3 mPos;  // 0x00
    u8 _0C[0x18];
    bool mValid;  // 0x24
};

struct TargetEntity {
    u8 _00[0x18];
    u32 mHandle;  // 0x18
};

// the part of PlayerState that is about targets
struct PlayerTargets {
    u8 _0000[0x100];
    u32 mBikeTarget;  // 0x100
    u8 _0104[4];
    OptPos mBikeTargetPos;  // 0x108, set flag at 0x114
    u8 _0115[0xCA8 - 0x115 - 3];
    TargetList mBikeUnkCA8;    // 0x0CA8
    TargetList mBikeAcquired;  // 0x1250
    TargetList mBikeTargets;   // 0x17F8
    u8 _1DA0[0x213C - 0x1DA0];
    u32 mUnk213C;  // 0x213C
};

struct Blockable : EntityBase {
    u8 _144[0x1B4 - 0x144];
    u8 mIsOn;  // 0x1B4
};

static constexpr u32 kBlocker = 0xFB450C40;
struct Blocker : EntityBase {
    u8 _144[0x2309 - 0x144];
    u8 mBlocks;  // 0x2309
};

TargetPosition FindTargetPosition(EntityWorld* world, TargetEntity* key, s32 a, u32 b, f32 c,
                                  f32 d) __asm__("Fn_710020E140");

// FindTypedEntityTwiceOnce on the entry table itself (a macro: its code keeps the line of the use)
#define FIND_TWICE(table, handle, type)                                                                             \
    ({                                                                                                                 \
        u32 h_ = (handle);                                                                                             \
        EntityBase* e_;                                                                                                \
        if (h_ == kNullHandle || !(e_ = (table)[SlotOf(h_)].mEntity) || e_->mHandle != h_ || !IsAlive(e_) || \
            e_->GetTypeId() != (type) || e_->GetTypeId() != (type))                                                    \
            e_ = nullptr;                                                                                              \
        e_;                                                                                                            \
    })

void PublishBikeTargets(BikeProjectile* self, EntityWorld* world, GameSession* session) __asm__(
    "_Z18UpdateTargetCD6674P11OwnerCD6674P11EntityWorldP12HolderCD6674");

// 0x7100CD6674
void PublishBikeTargets(BikeProjectile* self, EntityWorld* world, GameSession* session) {  // hot
    PlayerTargets* c = (PlayerTargets*)session->mPlayer;
    if (!c)
        return;
    EntityEntry* table = world->mEntries;
    u32 th = self->mParams->GetCounted(kTypeBikeMount);  // inline GetCounted
    EntityBase* te;
    if (th == kNullHandle || !(te = table[SlotOf(th)].mEntity) || te->mHandle != th || !IsAlive(te) ||
        te->GetTypeId() != kTypeBikeMount || te->GetTypeId() != kTypeBikeMount) {
        asm("");  // cold
    } else if (((Blockable*)te)->mIsOn) {
        ParamSet* ps = world->mPlayer->mParams;  // warm 30
        if (ps) {  // warm 30
            Blocker* b = (Blocker*)FIND_TWICE(table, ps->GetCounted(kBlocker), kBlocker);  // warm 30  // inline GetCounted
            if (b && b->mBlocks)  // warm 30
                return;  // warm 30
        }
    }
    // clang-format off
    TargetList list = self->mIsHeld || IsBikeShooting(self, world)
                          ? TargetList(self->mAcquired)  // cold
                          : TargetList();
    // clang-format on
    c->mBikeAcquired = list;
    PlayerState* player = GetState((StateContext*)world)->mSession->mPlayer;
    if (player) {
        if (*(u8*)&player->mModes & 0x60) {
            c->mBikeTargets = self->mTargets;                       // warm 100
            c->mBikeUnkCA8 = self->mUnk17D8;                        // warm 100
            s32 n = self->mAcquired.mCount;                         // warm 100
            TargetEntity* key = nullptr;                            // warm 100
            if (n != 0) {                                           // warm 20
                u32 h = self->mAcquired.mData[n - 1].mEntity;       // warm 20
                if (h != kNullHandle) {                             // warm 20
                    if (EntityBase* e = FindAliveEntity(world, h))  // warm 20
                        key = (TargetEntity*)e->mParams;            // warm 20
                }
            }
            if (key) {                                                                  // warm 100
                c->mUnk213C = 0;                                                        // warm 100
                c->mBikeTarget = key->mHandle;                                          // warm 20
                TargetPosition r = FindTargetPosition(world, key, -1, 0, 0.0f, -1.0f);  // warm 20
                OptPos pos;                                                             // warm 20
                if (r.mValid) {                                                         // warm 20
                    pos.mPos = r.mPos;                                                  // warm 20
                    pos.mHas = true;                                                    // warm 20
                } else {
                    pos.mHas = false;  // cold
                }
                c->mBikeTargetPos = pos;         // warm 20
            } else {                             // warm 100
                c->mUnk213C = 0;                 // warm 100
                c->mBikeTargetPos.mHas = false;  // warm 100
                c->mBikeTarget = kNullHandle;    // warm 100
            }
        }
    }
}  // inline warm 50 ~TargetList
