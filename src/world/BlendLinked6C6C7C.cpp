// Drives the objects linked to a component under kind 0x15739134 (only when it has such a link): a
// curve gives a blend value at the component's time (clamped to or wrapped into the parameters'
// range, then clamped to [0, 1]); the translation of the object linked under kind 0x5061ED8F (zero
// without one) is the origin. Every live linked object then gets Fn_7100434960 with these values and
// the parameters' name, or Fn_7100661B00 when the blend is about zero. Names are guesses.
#include "util/String.h"

extern const f32 kBlendEps6C6C7C __asm__("g_71013BEEAC");  // 0x71013BEEAC, 1e-5
extern const void* const gFilterVt6C6C7C[] __asm__("g_71017BDB50");  // 0x71017BDB50

f32 EvaluateCurveRaw(const void* curve, f32 x, const void* cache);  // 0x7100018C20

struct LinkObject6C6C7C {
    u8 _00[0x18];
    u32 mId;     // 0x18
    u8 mFlags;   // 0x1C, bits 1-2 = state (2 = alive)
};
struct LinkSlot6C6C7C {
    LinkObject6C6C7C* mObject;
    u64 _08;
};
struct LinkDb6C6C7C {
    u8 _000000[0x570128];
    LinkSlot6C6C7C mSlots[1];  // 0x570128, indexed by handle & 0x1FFFF
};
struct World6C6C7C {
    u8 _00[0x38];
    LinkDb6C6C7C mDb;  // 0x38
};

struct [[gnu::packed]] LinkEntry6C6C7C {
    u32 mKind;  // 0x00
    u8 _04[0x30 - 4];
};
struct LinkList6C6C7C {
    u8 _00[0x10];
    s32 mCount;              // 0x10
    u8 _14[4];
    LinkEntry6C6C7C* mData;  // 0x18
};
struct LinkOwner6C6C7C {
    u8 _00[0x40];
    LinkList6C6C7C mLinks;  // 0x40
};

struct Params6C6C7C {
    u8 _00[8];
    u8 mCurve[0x20];  // 0x08
    f32 mMin;         // 0x28
    f32 mMax;         // 0x2C
    u8 _30[2];
    s8 mMode;         // 0x32, 1: clamp, 2: wrap
    u8 _33[5];
    String mName;     // 0x38
    u32 m50;          // 0x50
    f32 m54;          // 0x54
    f32 m58;          // 0x58
    f32 m5C;          // 0x5C
};

struct Comp6C6C7C {
    u8 _00[0x10];
    LinkOwner6C6C7C* mOwner;  // 0x10
    u8 _18[0x18];
    Params6C6C7C* mParams;    // 0x30
    u8 _38[0x48];
    f32 mTime;                // 0x80
};

struct Filter6C6C7C {
    const void* mVtbl;
};
struct OptMatrix6C6C7C {
    f32 m[3][4];
    bool mValid;  // 0x30
};
OptMatrix6C6C7C LinkedNodeMatrix6C6C7C(World6C6C7C* world, Comp6C6C7C* ctx, u32 kind, Filter6C6C7C* filter)
    __asm__("fn_7100128170");  // 0x7100128170

struct LinkQuery6C6C7C {
    World6C6C7C* mWorld;      // 0x00
    LinkList6C6C7C* mList;    // 0x08
    Comp6C6C7C* mOwner;       // 0x10
    LinkDb6C6C7C* mDb;        // 0x18
    u32 mKind;                // 0x20
    void* mFilter;            // 0x28
};
struct LinkCursor6C6C7C {
    u32 mHandle;   // 0x00
    void* mCur;    // 0x08
    void* mEnd;    // 0x10
    bool mActive;  // 0x18
    u8 _19[7];
    u32 m20;       // 0x20
    u8 _24[4];
    u64 m28[4];    // 0x28
    u32 mResult;   // 0x48
};
void NextLinked6C6C7C(LinkQuery6C6C7C* q, LinkEntry6C6C7C** it, LinkEntry6C6C7C* end, LinkCursor6C6C7C* cur)
    __asm__("_Z25NextLinkedCandidate06221CP15LinkQuery06221CPP15LinkEntry06221CS2_P16LinkCursor06221C");

// a name that holds a reference to its buffer
struct NameRef6C6C7C {
    const char* mData;
    StringBuffer* mBuffer;
    size_t mLength;
    NameRef6C6C7C(const String& s) : mData(s.mData), mBuffer(s.mBuffer), mLength(s.mLength) {
        if (mBuffer)
            __atomic_add_fetch(&mBuffer->refCount, 1, __ATOMIC_SEQ_CST);
    }
    ~NameRef6C6C7C() {
        if (mBuffer && __atomic_sub_fetch(&mBuffer->refCount, 1, __ATOMIC_SEQ_CST) == 0)
            Free(mBuffer);
    }
};

struct DriveArgs6C6C7C {
    f32 mBlend;          // 0x00
    f32 mOrigin[3];      // 0x04
    f32 mA, mB;          // 0x10
    f32 m18;             // 0x18
    u32 m1C;             // 0x1C
    bool mHasName;       // 0x20
    NameRef6C6C7C mName; // 0x28
    u8 _40[0x10];
    bool m50;            // 0x50
    DriveArgs6C6C7C(f32 blend, f32 x, f32 y, f32 z, f32 a, f32 b, f32 c, u32 d, const String& name)
        : mBlend(blend), mOrigin{x, y, z}, mA(a), mB(b), m18(c), m1C(d), mHasName(name.mLength != 0),
          mName(name), m50(false) {}
};

void Drive434960(World6C6C7C* world, LinkObject6C6C7C* obj, DriveArgs6C6C7C* args) __asm__("Fn_7100434960");
void Rest661B00(LinkObject6C6C7C* obj) __asm__("Fn_7100661B00");

static inline f32 Clamp6C6C7C(f32 v, f32 lo, f32 hi) {
    v = lo - v >= 0.0f ? lo : v;
    return v - hi >= 0.0f ? hi : v;
}

static inline LinkObject6C6C7C* ObjectOf6C6C7C(LinkDb6C6C7C* db, u32 h) {
    if (h == 0xFFFFFFFF)
        return nullptr;
    LinkObject6C6C7C* o = db->mSlots[h & 0x1FFFF].mObject;
    if (!o || o->mId != h || (o->mFlags & 6) != 2)
        return nullptr;
    return o;
}

void BlendLinked6C6C7C(Comp6C6C7C* self, World6C6C7C* world);  // 0x71006C6C7C

// M: the original keeps the mode 1 / 2 blocks and the matrix translation load out of line (layout)
// 0x71006C6C7C
void BlendLinked6C6C7C(Comp6C6C7C* self, World6C6C7C* world) {
    LinkList6C6C7C* list = &self->mOwner->mLinks;
    LinkEntry6C6C7C* e = list->mData;
    for (LinkEntry6C6C7C* end = e + list->mCount; e != end; ++e)
        if (e->mKind == 0x15739134)
            break;
    if (e == list->mData + list->mCount)
        return;

    Params6C6C7C* p = self->mParams;
    f32 v = EvaluateCurveRaw(p->mCurve, self->mTime, nullptr);
    switch (p->mMode) {
    case 1:
        v = Clamp6C6C7C(v, p->mMin, p->mMax);
        break;
    case 2: {
        f32 lo = p->mMin, hi = p->mMax;
        f32 range = hi - lo;
        if (range <= 0.0f) {
            v = lo;
        } else if (v > hi + 1.1920929e-7f) {
            v -= range * (f32)((s32)((v - hi) / range) + 1);
        } else if (v < lo + -1.1920929e-7f) {
            s32 n = (s32)((v - lo) / range);
            v += range * (f32)((n < 0 ? -n : n) + 1);
        }
        break;
    }
    }
    f32 blend = Clamp6C6C7C(v, 0.0f, 1.0f);

    bool valid;
    f32 x = 0.0f, y = 0.0f, z = 0.0f;
    {
        Filter6C6C7C filter = {gFilterVt6C6C7C};
        OptMatrix6C6C7C m = LinkedNodeMatrix6C6C7C(world, self, 0x5061ED8F, &filter);
        valid = m.mValid;
        if (valid) {
            x = m.m[0][3];
            y = m.m[1][3];
            z = m.m[2][3];
        }
    }

    list = &self->mOwner->mLinks;
    LinkQuery6C6C7C q = {world, list, self, &world->mDb, 0x15739134, nullptr};
    struct {
        LinkEntry6C6C7C* it;
        LinkEntry6C6C7C* end;
        LinkQuery6C6C7C* q;
        LinkCursor6C6C7C cur;
    } range;
    range.it = list->mData;
    range.end = list->mData + list->mCount;
    range.q = &q;
    range.cur.mActive = false;
    range.cur.m20 = 0xFFFFFFFF;
    range.cur.m28[0] = 0;
    range.cur.m28[1] = 0;
    range.cur.m28[2] = 0;
    range.cur.m28[3] = 0;
    range.cur.mResult = 0xFFFFFFFF;
    if (list->mCount != 0)
        NextLinked6C6C7C(&q, &range.it, range.end, &range.cur);
    while (range.it != range.end) {
        if (LinkObject6C6C7C* o = ObjectOf6C6C7C(&world->mDb, range.cur.mResult)) {
            if (__builtin_fabsf(blend) < kBlendEps6C6C7C) {
                Rest661B00(o);
            } else {
                f32 a = 0.0f, b = 0.0f;
                if (valid) {
                    a = p->m58;
                    b = p->m5C;
                }
                DriveArgs6C6C7C args(blend, x, y, z, a, b, p->m54, p->m50, p->mName);
                Drive434960(world, o, &args);
            }
        }
        NextLinked6C6C7C(range.q, &range.it, range.end, &range.cur);
    }
}
