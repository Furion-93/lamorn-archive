// Aberax_SelectFourShotVolleyVariation: picks at random where the Aberax' volley comes from, one of the four places
// whose weak point still has health. When his target is outside a cone in front of him, only the places of the target's
// side are kept, if there are any. Names are guesses, except that of the script function; which side is which is one
// too.
// Status M (generated INCONCLUSIVE rule, see below): 289 differences (one callee-saved register less: the count is
// reloaded from the stack instead of kept in a register, the signed square is formed as dot * |dot|, the erase loops
// are laid out differently). Generated equiv INCONCLUSIVE 85 % / 82 %, 0 different, no notes; breaks (a wrong choice
// code, erase predicate, side test) are not caught: the controllers' values and RandomRangeI are stubbed.
#include "ai/Aberax.h"

extern const f32 kFrontCone __asm__("g_71013BEFD4");  // 0x71013BEFD4, squared cosine

struct ShotPlaces {
    s32 mCount;
    u32 mItems[4];

    void Push(u32 v) { mItems[mCount++] = v; }
    u32* begin() { return mItems; }
    u32* end() { return mItems + mCount; }
    void Erase(u32* it) {
        s64 i = it - mItems;
        for (u32* src = it + 1; src != end(); ++src)
            mItems[i++] = *src;
        mCount = i;
    }
};

static inline bool IsUsable(Aberax* self, EntityWorld* world, const AberaxProps::Reference& point) {
    return HasHealth(FindWeakPoint(self, world, &point.mId), world);
}

void SelectFourShotVolleyVariation(Aberax* self,
                                   EntityWorld* world) __asm__("_Z14PickSideCF430CP12PickerCF430CP11EntityWorld");

// 0x7100CF430C
void SelectFourShotVolleyVariation(Aberax* self, EntityWorld* world) {  // hot
    ShotPlaces places;
    places.mCount = 0;
    self->mVolleyVariation = -1;
    bool left = false;
    bool right = false;
    if (IsUsable(self, world, self->mProps->mLeftPoint1)) {
        places.Push(kShotLeft1);
        left = true;
    }
    if (WeakPoint* point = FindWeakPoint(self, world, &self->mProps->mLeftPoint0.mId)) {
        if (IsActive(point)) {
            EntityBase* holder = world->mEntries[point->mHealthHolder & 0x1FFFF].mEntity;  // warm
            holder->GetTypeId();                                                           // warm
            AiHealth* health = ((AiHealthHolder*)holder)->mHealth;                         // warm
            if (!(__builtin_fabsf(health->Get(world)) < kNoHealth)) {                      // warm
                places.Push(kShotLeft0);                                                   // warm
                left = true;                                                               // warm
            }
        }
    }
    if (IsUsable(self, world, self->mProps->mRightPoint1)) {
        places.Push(kShotRight1);
        right = true;
    }
    if (WeakPoint* point = FindWeakPoint(self, world, &self->mProps->mRightPoint0.mId)) {
        if (IsActive(point)) {
            EntityBase* holder = world->mEntries[point->mHealthHolder & 0x1FFFF].mEntity;  // warm
            holder->GetTypeId();                                                           // warm
            AiHealth* health = ((AiHealthHolder*)holder)->mHealth;                         // warm
            if (!(__builtin_fabsf(health->Get(world)) < kNoHealth)) {                      // warm
                places.Push(kShotRight0);                                                  // warm
                right = true;                                                              // warm
            }
        }
    }
    EntityBase* targeting = world->mEntries[self->mTargeting & 0x1FFFF].mEntity;
    targeting->GetTypeId();
    if (AiEntity* target = FindTarget((Targeting*)targeting, world)) {
        const AiTransform* own = self->mEntity->mTransform;
        const AiTransform* other = target->mTransform;
        f32 dx = other->mPos.x - own->m[0][3];
        f32 dy = 0.0f;
        f32 dz = other->mPos.z - own->m[2][3];
        f32 dot = own->m[0][2] * dx + own->m[1][2] * dy + own->m[2][2] * dz;
        f32 forward = own->m[0][2] * own->m[0][2] + own->m[1][2] * own->m[1][2] + own->m[2][2] * own->m[2][2];
        f32 dist = dx * dx + dy * dy + dz * dz;
        f32 signedDot = dot >= 0.0f ? dot * dot : -(dot * dot);
        if (signedDot <= dist * (forward * kFrontCone)) {
            f32 side = own->m[0][0] * dx + own->m[1][0] * dy + own->m[2][0] * dz;
            if (side > 0.0f && right) {
                for (u32* it = places.begin(); it != places.end();) {
                    if ((*it & ~1u) != kShotRight0)
                        places.Erase(it);
                    else
                        ++it;
                }
            } else if (!(side > 0.0f) && left) {
                for (u32* it = places.begin(); it != places.end();) {
                    if (*it >= kShotRight0)
                        places.Erase(it);
                    else
                        ++it;
                }
            }
        }
    }
    if (places.mCount != 0)
        self->mVolleyVariation = places.mItems[RandomRangeI(&self->mEntity->mRoom->mSeed, 0, places.mCount - 1)];
}
