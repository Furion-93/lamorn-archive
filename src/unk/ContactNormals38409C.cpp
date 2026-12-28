// The steepest thing that a body touches: the contact with the most horizontal normal gives the normal, the point and
// the entity. It also tells whether the body is in a corner, that is, touches two walls that are not parallel; floors
// and ceilings do not count for this. Returns whether it touches anything. Names are guesses.
// M: REAL-EQUAL with tools/synth/ContactNormals38409C.py (59 %); the rest cannot run: with more than 20
// contacts Reserve spills before the loop, so the in-loop spill, the copies of old elements and the regrowth
// of the heap array never happen.
#include "physics/Physics.h"
#include "shapes/PushPod12.h"
#include "util/Heap.h"
#include "memory/Alloc.h"

void Free(void* ptr);  // 0x7100002A38
void GrowNormals(PodArray12* a, u64 n) __asm__("Fn_7101234708");  // 0x7101234708
void PushNormal(PodArray12* a, const Pod12* value) __asm__("Fn_7100385B2C");  // 0x7100385B2C

// the walls so far: 20 of them inside, more on the heap (phys::SmallVec in another order of steps)
struct WallNormals {
    s32 mCount;         // 0x00
    u8 mSpilled;        // 0x04
    s32 mInlineCount;   // 0x08
    Pod12 mInline[20];  // 0x0C
    PodArray12 mHeap;   // 0x100
    Pod12* mCursor;     // 0x110

    WallNormals() : mCount(0), mSpilled(0), mInlineCount(0), mHeap{0, 0, nullptr}, mCursor(mInline) {}
    ~WallNormals() { HeapFree(mHeap.mData); }

    [[gnu::always_inline]] void Spill(u64 n) {
        mSpilled = 1;
        if ((u64)mHeap.mCapacity < n) {
            Pod12* p = (Pod12*)operator new[](n * sizeof(Pod12), "NA(0)", nullptr);
            for (s32 i = 0, c = mHeap.mCount; i < c; i++)
                p[i] = mHeap.mData[i];
            Free(mHeap.mData);
            mHeap.mData = p;
            mHeap.mCapacity = (s32)n;
        }
        for (Pod12 *it = mInline, *end = it + mInlineCount; it != end; ++it)
            PushNormal(&mHeap, it);
        mCursor = mHeap.mData;
    }
    [[gnu::always_inline]] void Reserve(u64 n) {
        if (!mSpilled) {
            if (n <= 20)
                return;
            Spill(n);
            if (!mSpilled)
                return;
        }
        if ((u64)mHeap.mCapacity < n) {
            Pod12* p = (Pod12*)operator new[](n * sizeof(Pod12), "NA(0)", nullptr);
            Pod12* old = mHeap.mData;
            for (s32 i = 0, c = mHeap.mCount; i < c; i++)
                p[i] = old[i];
            HeapFree(old);
            mHeap.mData = p;
            mHeap.mCapacity = (s32)n;
        }
        mCursor = mHeap.mData;
    }
    [[gnu::always_inline]] void Push(const Pod12& v) {
        if (!mSpilled) {
            if ((u64)(s64)mCount + 1 < 21) {
                mInline[mInlineCount++] = v;
                mCount++;
                return;
            }
            Spill((u64)(s64)mCount + 1);
        }
        if (mSpilled) {
            PushPod12<GrowNormals>(&mHeap, &v);
            mCursor = mHeap.mData;
        } else {
            mInline[mInlineCount++] = v;
        }
        mCount++;
    }
};

// the head of a phys::Body
struct EntityBody {
    u8 _00[4];
    u32 mEntity;  // 0x04, handle
};

static constexpr f32 kMaxUp = 0.76604444f;    // cos 40 degrees, what is steeper is no floor
static constexpr f32 kMinUp = -0.70710677f;   // -cos 45 degrees, below is a ceiling
static constexpr f32 kParallel = 0.1f;        // of the squared sine of the angle between two walls

bool FindSteepestContact(void* unused, const EntityBody* body, const phys::CastHits* hits, phys::Vec3* normal,
                         phys::Vec3* point, u32* entity, bool* isCorner) __asm__("fn_710038409C");

// 0x710038409C
bool FindSteepestContact(void* unused, const EntityBody* body, const phys::CastHits* hits, phys::Vec3* normal,
                         phys::Vec3* point, u32* entity, bool* isCorner) {
    WallNormals walls;
    walls.Reserve((u64)(s64)hits->mContacts.mCount);
    s32 count = hits->mContacts.mCount;
    f32 lowest = -1.0f;
    bool any = false;
    for (phys::ContactPair *pair = hits->mContacts.mData, *end = pair + count; pair != end; pair++) {
        bool isFirst = pair->mSides[0].mEntity != body->mEntity;
        phys::Contact* other = &pair->mSides[1];
        if (isFirst)  // cold
            other = &pair->mSides[0];  // cold
        const phys::Contact* own = isFirst ? &pair->mSides[1] : &pair->mSides[0];
        f32 slope = __builtin_fabsf(other->mNormal.y);
        if (!(any && !(slope < lowest))) {
            lowest = slope;
            *normal = other->mNormal;
            *point = hits->mPoints.mData[own->mFirstPoint];
            *entity = other->mEntity;
        }
        any = true;
        if (*isCorner)
            continue;
        f32 y = other->mNormal.y;
        if (y > kMaxUp || !(y >= kMinUp))
            continue;
        const phys::Vec3* wall = (const phys::Vec3*)walls.mCursor;
        bool isParallel = true;
        for (s32 i = 0; i < walls.mCount; i++) {
            f32 x = other->mNormal.x, z = other->mNormal.z;
            f32 crossX = wall[i].y * z + wall[i].z * -y;
            f32 crossY = wall[i].z * x + wall[i].x * -z;
            [[gnu::nodebug]] f32 crossZ = wall[i].x * y + wall[i].y * -x;
            if (!(__builtin_fabsf(crossX * crossX + crossY * crossY + crossZ * crossZ) < kParallel)) {
                isParallel = false;
                break;
            }
        }
        if (!isParallel) {
            *isCorner = true;
            continue;
        }
        walls.Push(*(const Pod12*)&other->mNormal);
    }
    return count != 0;
}
