// Picks the contact of a manifold whose normal (on the body's side) is the most horizontal one and returns
// that normal, the contact point and its id; on the way it collects the distinct walkable normals (y in
// [-0.707, 0.766]) in a small buffer of 20 that spills into a heap array, and flags a second, non-parallel
// one. Small buffer as Pod12Spill653460. Names are guesses.
// M: REAL-EQUAL with tools/synth/ContactNormals38409C.py (59 %); the rest cannot run: with more than 20
// contacts Reserve spills before the loop, so the in-loop spill, the copies of old elements and the regrowth
// of the heap array never happen.
#include "shapes/PushPod12.h"
#include "util/Heap.h"
#include "memory/Alloc.h"

void Free(void* ptr);  // 0x7100002A38
void GrowPod12_38409C(PodArray12* a, u64 n) __asm__("Fn_7101234708");  // 0x7101234708
void PushPod12_38409C(PodArray12* a, const Pod12* value) __asm__("Fn_7100385B2C");  // 0x7100385B2C

struct Pod12Spill38409C {
    s32 mCount;         // 0x00
    u8 mSpilled;        // 0x04
    s32 mInlineCount;   // 0x08
    Pod12 mInline[20];  // 0x0C
    PodArray12 mHeap;   // 0x100
    Pod12* mCursor;     // 0x110

    Pod12Spill38409C() : mCount(0), mSpilled(0), mInlineCount(0), mHeap{0, 0, nullptr}, mCursor(mInline) {}
    ~Pod12Spill38409C() { HeapFree(mHeap.mData); }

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
            PushPod12_38409C(&mHeap, it);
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
            PushPod12<GrowPod12_38409C>(&mHeap, &v);
            mCursor = mHeap.mData;
        } else {
            mInline[mInlineCount++] = v;
        }
        mCount++;
    }
};

struct Vec3f38409C {
    f32 x, y, z;
};
struct ContactSide38409C {
    u8 _00[4];
    s16 mPoint;           // 0x04
    u8 _06[2];
    Vec3f38409C mNormal;  // 0x08
    u8 _14[0x34 - 0x14];
    u32 mBody;            // 0x34
    u8 _38[0x48 - 0x38];
};
struct Contact38409C {
    ContactSide38409C mSide[2];
};
struct Manifold38409C {
    u8 _00[0x48];
    s32 mCount;                  // 0x48
    u8 _4C[0x968 - 0x4C];
    Contact38409C* mContacts;    // 0x968
    u8 _970[0xBD0 - 0x970];
    Vec3f38409C* mPoints;        // 0xBD0
};
struct Body38409C {
    u8 _00[4];
    u32 mId;  // 0x04
};

bool FlattestContact38409C(void* unused, const Body38409C* body, const Manifold38409C* m, Vec3f38409C* normal,
                           Vec3f38409C* point, u32* id, bool* second) __asm__("fn_710038409C");  // 0x710038409C

// 0x710038409C
bool FlattestContact38409C(void* unused, const Body38409C* body, const Manifold38409C* m, Vec3f38409C* normal,
                           Vec3f38409C* point, u32* id, bool* second) {
    Pod12Spill38409C seen;
    seen.Reserve((u64)(s64)m->mCount);
    s32 n = m->mCount;
    f32 best = -1.0f;
    bool any = false;
    for (Contact38409C *c = m->mContacts, *end = c + n; c != end; c++) {
        bool mine = c->mSide[0].mBody != body->mId;
        ContactSide38409C* s = &c->mSide[1];
        if (mine)  // cold
            s = &c->mSide[0];  // cold
        const ContactSide38409C* o = mine ? &c->mSide[1] : &c->mSide[0];
        f32 a = __builtin_fabsf(s->mNormal.y);
        if (!(any && !(a < best))) {
            best = a;
            *normal = s->mNormal;
            *point = m->mPoints[o->mPoint];
            *id = s->mBody;
        }
        any = true;
        if (*second)
            continue;
        f32 y = s->mNormal.y;
        if (y > 0.76604444f || !(y >= -0.70710677f))
            continue;
        const Vec3f38409C* v = (const Vec3f38409C*)seen.mCursor;
        bool parallel = true;
        for (s32 i = 0; i < seen.mCount; i++) {
            f32 nx = s->mNormal.x, nz = s->mNormal.z;
            f32 cx = v[i].y * nz + v[i].z * -y;
            f32 cy = v[i].z * nx + v[i].x * -nz;
            [[gnu::nodebug]] f32 cz = v[i].x * y + v[i].y * -nx;
            if (!(__builtin_fabsf(cx * cx + cy * cy + cz * cz) < 0.1f)) {
                parallel = false;
                break;
            }
        }
        if (!parallel) {
            *second = true;
            continue;
        }
        seen.Push(*(const Pod12*)&s->mNormal);
    }
    return n != 0;
}
