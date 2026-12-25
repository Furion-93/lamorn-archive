// Computes a value and hands it (scaled by the config's factor) to the 0xD855B36E entity linked to self's
// owner under 0x3308E76E (filtered iterator Fn_7100085A70, layout as in AttachTracker5FE714.cpp). Mode 1
// combines the values behind two handles (add, subtract, multiply, divide (1 when the divisor is near zero),
// min, max); mode 0 sums, multiplies, or takes the min / max of the values of the objects linked under
// 0xF2833AA4 (iterator Fn_7100065950, as in AllLinked424290.cpp; 0 when none has a value). Names are guesses.
// The locals are declared filter, iterator, query: the original's frame (query at sp, iterator at sp + 0x40).
// equiv (tools/synth/LinkedValue53E840.py, --native for Begin, Get53ED20 and CFloatValueComponent::SetValue): REAL-EQUAL at
// 100 % / 100 %; the query words (kinds, filter) are read only by the stubbed iterators, so a changed kind is
// not seen there; check.py shows both kinds and the filter vtable as in the original.
#include "game/EntityWorld.h"
#include "world/AttachTracker5FE714.h"

struct Filter53E840 {
    void* mVtable;
};
extern u8 vt_Filter53E840[] __asm__("g_71017BDB50");

struct Config53E840 {
    u8 _00[8];
    s32 mMode;      // 0x08: 0 linked objects, 1 two handles
    s32 mAggregate; // 0x0C: 0 sum, 1 product, 2 min, 3 max
    s32 mOp;        // 0x10: 0 add, 1 sub, 2 mul, 3 div, 4 min, 5 max
    f32 mScale;     // 0x14
};

struct Self53E840 {
    u8 _00[0x10];
    u8* mOwner;              // 0x10, links at +0x40
    u8 _18[0x30 - 0x18];
    Config53E840* mConfig;   // 0x30
    u8 _38[0x48 - 0x38];
    u32 mHandleA;            // 0x48
    u32 mHandleB;            // 0x4C
};

struct LinkList53E840 {
    u8 _00[0x10];
    s32 mCount;  // 0x10
    u8 _14[4];
    u8* mData;   // 0x18, 0x30 byte entries
};

struct Query53E840 {
    LinkList53E840* mList;   // 0x00
    Self53E840* mSelf;       // 0x08
    u8* mDb;                 // 0x10
    u32 mKind;               // 0x18
    Filter53E840* mFilter;   // 0x20
};

struct State53E840 {
    u8 _00[0x18];
    u8 mUnk18;      // 0x18
    u8 _19[7];
    u32 mUnk20;     // 0x20
    u8 _24[4];
    u64 mUnk28[4];  // 0x28
    u32 mHandle;    // 0x48
};

struct Range53E840 {
    u8* mCur;
    u8* mEnd;
    Query53E840* mQuery;
    State53E840 mState;  // 0x18
};
static_assert(sizeof(Range53E840) == 0x68);

void Advance53E840(Query53E840* q, Range53E840* it, u8* end, State53E840* st) __asm__("Fn_7100065950");
Range53E840 Begin53E840(Query53E840* q) __asm__("Fn_7100734984");  // 0x7100734984
void AdvanceFiltered53E840(Query5FE714* q, Iter5FE714* it, u8* end, State5FE714* st) __asm__("Fn_7100085A70");

struct Value53E840 {
    f32 mValue;
    bool mValid;
};
Value53E840 GetValue53E840(EntityWorld* world, u32 handle) __asm__("_Z9Get53ED20P9Obj53ED20mf");  // 0x710053ED20
void Apply53E840(EntityBase* e, EntityWorld* world, f32 value) __asm__("_ZN20CFloatValueComponent8SetValueEP12StateContextf");          // 0x710018523C

static inline f32 Min53E840(f32 a, f32 b) {
    return a - b >= 0.0f ? b : a;
}
static inline f32 Max53E840(f32 a, f32 b) {
    return a - b >= 0.0f ? a : b;
}

void LinkedValue53E840(Self53E840* self, EntityWorld* world) __asm__("fn_710053E840");

// 0x710053E840
void LinkedValue53E840(Self53E840* self, EntityWorld* world) {
    Objects5FE714* objects = (Objects5FE714*)((u8*)world + 0x38);
    EntityBase* target;
    {
        LinkList53E840* links = (LinkList53E840*)(self->mOwner + 0x40);
        Filter53E840 filter;
        filter.mVtable = vt_Filter53E840;
        Iter5FE714 it;
        Query5FE714 q;
        q.mObjects = objects;
        q.mList = (SharedEntry30Vector*)links;
        q.mSelf = (Self5FE714*)self;
        q.mObjects2 = objects;
        q.mKind = 0x3308E76E;
        q.mUnk28 = 0;
        q.mType = 0xD855B36E;
        q.mFilter = (u64)&filter;
        u8* data = links->mData;
        s32 count = links->mCount;
        it.mCur = data;
        it.mEnd = data + (s64)count * 0x30;
        it.mQuery = &q;
        it.mState.mUnk18 = 0;
        it.mState.mUnk20 = 0xFFFFFFFF;
        it.mState.mHandle = 0xFFFFFFFF;
        it.mState.mUnk28[0] = it.mState.mUnk28[1] = it.mState.mUnk28[2] = it.mState.mUnk28[3] = 0;
        if (count == 0)
            return;
        AdvanceFiltered53E840(&q, &it, data + (s64)count * 0x30, &it.mState);
        u32 handle = it.mState.mHandle;
        if (it.mCur == it.mEnd || handle == 0xFFFFFFFF)
            return;
        target = world->mEntries[handle & 0x1FFFF].mEntity;
        if (!target || target->mHandle != handle || (target->mFlags & 6) != 2 ||
            (s32)target->GetTypeId() != (s32)0xD855B36E)
            return;
    }

    Config53E840* cfg = self->mConfig;
    f32 value = 0.0f;
    if (cfg->mMode == 1) {
        f32 a = 0.0f;
        if (self->mHandleA != 0xFFFFFFFF) {
            Value53E840 v = GetValue53E840(world, self->mHandleA);
            if (v.mValid)
                a = v.mValue;
        }
        f32 b = 0.0f;
        if (self->mHandleB != 0xFFFFFFFF) {
            Value53E840 v = GetValue53E840(world, self->mHandleB);
            if (v.mValid)
                b = v.mValue;
        }
        cfg = self->mConfig;
        switch (cfg->mOp) {
        case 0:
            value = a + b;
            break;
        case 1:
            value = a - b;
            break;
        case 2:
            value = a * b;
            break;
        case 3:
            value = __builtin_fabsf(b) < 1e-5f ? 1.0f : a / b;
            break;
        case 4:
            value = Min53E840(a, b);
            break;
        case 5:
            value = Max53E840(a, b);
            break;
        }
    } else if (cfg->mMode == 0) {
        Filter53E840 filter;
        filter.mVtable = vt_Filter53E840;
        Range53E840 r;
        Query53E840 q = {(LinkList53E840*)(self->mOwner + 0x40), self, (u8*)objects, 0xF2833AA4, &filter};
        switch (cfg->mAggregate) {
        case 1: {
            LinkList53E840* links = q.mList;
            u8* data = links->mData;
            s32 count = links->mCount;
            r.mCur = data;
            r.mEnd = data + (s64)count * 0x30;
            r.mQuery = &q;
            r.mState.mUnk18 = 0;
            r.mState.mUnk20 = 0xFFFFFFFF;
            r.mState.mHandle = 0xFFFFFFFF;
            r.mState.mUnk28[0] = r.mState.mUnk28[1] = r.mState.mUnk28[2] = r.mState.mUnk28[3] = 0;
            if (count != 0)
                Advance53E840(&q, &r, r.mEnd, &r.mState);
            bool found = false;
            f32 product = 1.0f;
            for (; r.mCur != r.mEnd; Advance53E840(r.mQuery, &r, r.mEnd, &r.mState)) {
                Value53E840 v = GetValue53E840(world, r.mState.mHandle);
                if (v.mValid) {
                    product *= v.mValue;
                    found = true;
                }
            }
            value = found ? product : 0.0f;
            break;
        }
        case 0: {
            r = Begin53E840(&q);
            f32 sum = 0.0f;
            for (; r.mCur != r.mEnd; Advance53E840(r.mQuery, &r, r.mEnd, &r.mState)) {
                Value53E840 v = GetValue53E840(world, r.mState.mHandle);
                if (v.mValid)
                    sum += v.mValue;
            }
            value = sum;
            break;
        }
        case 2: {
            r = Begin53E840(&q);
            bool found = false;
            f32 min = 3.4028235e38f;
            for (; r.mCur != r.mEnd; Advance53E840(r.mQuery, &r, r.mEnd, &r.mState)) {
                Value53E840 v = GetValue53E840(world, r.mState.mHandle);
                if (v.mValid) {
                    min = Min53E840(v.mValue, min);
                    found = true;
                }
            }
            value = found ? min : 0.0f;
            break;
        }
        case 3: {
            r = Begin53E840(&q);
            bool found = false;
            f32 max = -3.4028235e38f;
            for (; r.mCur != r.mEnd; Advance53E840(r.mQuery, &r, r.mEnd, &r.mState)) {
                Value53E840 v = GetValue53E840(world, r.mState.mHandle);
                if (v.mValid) {
                    max = Max53E840(v.mValue, max);
                    found = true;
                }
            }
            value = found ? max : 0.0f;
            break;
        }
        }
        cfg = self->mConfig;
    }
    Apply53E840(target, world, value * cfg->mScale);
}
