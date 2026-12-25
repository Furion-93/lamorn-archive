// The point a component's links of kind 0xAE028CFC (with the filter g_71017BDB50) lead to: the links are walked
// with the keyed link iterator (Fn_710028325C steps it); the first live linked object gives its translation.
// Unless its link data's mode (+8) is 1 that is the answer. With mode 1 and a player object (world +0x6F0268 ->
// +0x20), a linked part of type 0x392DCDF1 with a length (+0x31C) gives the point of the segment from its
// translation along its z axis closest to the player; otherwise a part of type 0xCD85A847 is asked
// (Init2833E4), and when it has no answer the walk goes on with the next link. Names are guesses.
// Status M: equiv --real --no-step-in --native 0x710028325C over tools/synth/NearestLinked282AEC.py: REAL-EQUAL in
// 64 states, 86 % / 86 % covered (the projection between the segment's ends and the iterator's dead reassign path
// stay unseen); mutants 18 different, 1 inconclusive, 2 executed ones missed (that projection). 0x700 vs 0x770 bytes.
#include "audio/AudioVec.h"
#include "game/EntityWorld.h"
#include "util/KeyedSharedPtr.h"
#include "util/Product.h"

extern const f32 kLengthEps282AEC __asm__("g_71013BEEAC");             // 0x71013BEEAC, 1e-5
extern const void* const gFilterVt282AEC[] __asm__("g_71017BDB50");    // 0x71017BDB50
extern const u32 kInvalidHandle282AEC __asm__("kParamDefault");         // 0x71013CE3C0

struct LinkData282AEC {
    u8 _00[8];
    s32 mMode;  // 0x08
};

struct [[gnu::packed]] LinkEntry282AEC {
    u32 mKind;   // 0x00
    u64 mKeyLo;  // 0x04
    u64 mKeyHi;  // 0x0C
    u32 mHandle;  // 0x14
    TKeyedPtr<LinkData282AEC> mData;  // 0x18
    u8 mFlag;  // 0x28
    u8 _29[7];
};
static_assert(sizeof(LinkEntry282AEC) == 0x30);

struct LinkList282AEC {
    u8 _00[0x10];
    s32 mCount;               // 0x10
    u8 _14[4];
    LinkEntry282AEC* mData;  // 0x18
};

struct LinkOwner282AEC {
    u8 _00[0x40];
    LinkList282AEC mLinks;  // 0x40
};

struct Self282AEC {
    u8 _00[0x10];
    LinkOwner282AEC* mOwner;  // 0x10
};

struct Filter282AEC {
    const void* mVtbl;
};

struct LinkQuery282AEC {
    EntityWorld* mWorld;      // 0x00
    LinkList282AEC* mList;    // 0x08
    Self282AEC* mOwner;       // 0x10
    void* mDb;                // 0x18
    u32 mKind;                // 0x20
    Filter282AEC* mFilter;    // 0x28
};

struct LinkCursor282AEC {
    u32 mHandle;    // 0x00
    void* mCur;     // 0x08
    void* mEnd;     // 0x10
    bool mActive;   // 0x18
    u8 _19[7];
    u32 m20;        // 0x20
    u8 _24[4];
    u64 m28[4];     // 0x28
    u32 mResult;    // 0x48
    u8 _4C[4];
};
static_assert(sizeof(LinkCursor282AEC) == 0x50);

void NextLinked282AEC(LinkQuery282AEC* q, LinkEntry282AEC** it, LinkEntry282AEC* end, LinkCursor282AEC* cur)
    __asm__("_Z25NextLinkedCandidate06221CP15LinkQuery06221CPP15LinkEntry06221CS2_P16LinkCursor06221C");

struct LinkRange282AEC {
    LinkEntry282AEC* mIt;    // 0x00
    LinkEntry282AEC* mEnd;   // 0x08
    LinkQuery282AEC* mQuery;  // 0x10
    LinkCursor282AEC mCur;   // 0x18
};
static_assert(sizeof(LinkRange282AEC) == 0x68);

// the current link: its head, its data and its flag
struct LinkValue282AEC {
    u8 mHead[0x18];
    TKeyedPtr<LinkData282AEC> mData;  // 0x18
    u8 mFlag;                         // 0x28
};

// the keyed link iterator: the position, the end, the current value and the current handle
struct LinkIter282AEC {
    LinkRange282AEC mBegin;  // 0x00
    LinkRange282AEC mEnd;    // 0x68
    union {
        LinkValue282AEC mValue;  // 0xD0
    };

    LinkIter282AEC() {}
    bool mHasValue;  // 0x100
    u8 _101[7];
    u32 mHandle;     // 0x108
    bool mHasHandle;  // 0x10C

    // takes the value of the current link (as Fn_710028325C does after each step)
    [[gnu::always_inline]] void Load() {
        LinkEntry282AEC* e = mBegin.mIt;
        TKeyedPtr<LinkData282AEC> data(e->mData);
        __builtin_memcpy(mValue.mHead, e, 0x18);
        u8 flag = e->mFlag;
        u32 handle = mBegin.mCur.mResult;
        if (!mHasValue) {
            new (&mValue.mData) TKeyedPtr<LinkData282AEC>(static_cast<TKeyedPtr<LinkData282AEC>&&>(data));
            mValue.mFlag = flag;
            mHasValue = true;
        } else {
            mValue.mData.MoveFrom(static_cast<TKeyedPtr<LinkData282AEC>&&>(data));
            mValue.mFlag = flag;
        }
        if (!mHasHandle)
            mHasHandle = true;
        mHandle = handle;
    }
    ~LinkIter282AEC() {
        if (mHasValue)
            mValue.mData.~TKeyedPtr<LinkData282AEC>();
    }
};
static_assert(__builtin_offsetof(LinkIter282AEC, mValue) == 0xD0);
static_assert(__builtin_offsetof(LinkIter282AEC, mHandle) == 0x108);

void StepLinks282AEC(LinkIter282AEC* it) __asm__("Fn_710028325C");  // 0x710028325C

struct OptVec3_282AEC {
    f32 x, y, z;
    bool mHas;  // 0x0C

    // returned through x8 in the original, so not a trivial aggregate
    OptVec3_282AEC() {}
    OptVec3_282AEC(const OptVec3_282AEC& o) : x(o.x), y(o.y), z(o.z), mHas(o.mHas) {}
    ~OptVec3_282AEC() {}
    OptVec3_282AEC& operator=(const OptVec3_282AEC& o) {
        if (this != &o) {
            if (o.mHas) {
                x = o.x;
                y = o.y;
                z = o.z;
                if (!mHas)
                    mHas = true;
            } else {
                mHas = false;
            }
        }
        return *this;
    }
};

struct MatrixState282AEC {
    f32 m[3][4];
    f32 mPos[3];          // 0x30
    f32 mTranslation[3];  // 0x3C
};
struct MatrixOwner282AEC {
    u8 _00[0x38];
    MatrixState282AEC* mState;  // 0x38
};

// an entity's child objects by type: ids and handles side by side
struct Children282AEC {
    u8 _00[0xB0];
    u32* mHandles;  // 0xB0
    u8 _B8[0xE8 - 0xB8];
    s32 mCount;   // 0xE8
    u8 _EC[4];
    u32* mTypes;  // 0xF0
};

struct Segment282AEC {  // type 0x392DCDF1
    u8 _000[0x31C];
    f32 mLength;  // 0x31C
};
struct Part2833E4;
OptVec3_282AEC AskPart2833E4(Part2833E4* part, EntityWorld* world, f32 x, f32 y, f32 z)
    __asm__("_Z10Init2833E4P9Obj2833E4ffff");  // 0x71002833E4

[[gnu::always_inline]] inline MatrixOwner282AEC* OwnerOf282AEC(EntityBase* e) {
    return *(MatrixOwner282AEC**)((u8*)e + 0x20);
}

[[gnu::always_inline]] inline const u32* ChildHandle282AEC(EntityBase* e, u32 type) {
    Children282AEC* c = *(Children282AEC**)((u8*)e + 0x20);
    for (u32 *it = c->mTypes, *end = c->mTypes + c->mCount; it != end; ++it) {
        if (*it == type)
            return &c->mHandles[it - c->mTypes];
    }
    return &kInvalidHandle282AEC;
}

[[gnu::always_inline]] inline EntityBase* Alive282AEC(EntityWorld* world, u32 h) {
    if (h == 0xFFFFFFFF)
        return nullptr;
    EntityBase* e = world->mEntries[h & 0x1FFFF].mEntity;
    if (!e || e->mHandle != h || (e->mFlags & 6) != 2)
        return nullptr;
    return e;
}

[[gnu::always_inline]] inline EntityBase* Typed282AEC(EntityWorld* world, u32 h, u32 type) {
    EntityBase* e = Alive282AEC(world, h);
    if (!e || e->GetTypeId() != type || e->GetTypeId() != type)
        return nullptr;
    return e;
}

OptVec3_282AEC NearestLinked282AEC(Self282AEC* self, EntityWorld* world) __asm__("fn_7100282AEC");

// 0x7100282AEC
OptVec3_282AEC NearestLinked282AEC(Self282AEC* self, EntityWorld* world) {
    OptVec3_282AEC r;
    r.mHas = false;
    Filter282AEC filter = {gFilterVt282AEC};
    LinkList282AEC* list = &self->mOwner->mLinks;
    LinkQuery282AEC q = {world, list, self, (u8*)world + 0x38, 0xAE028CFC, &filter};
    LinkRange282AEC range;
    range.mIt = list->mData;
    range.mEnd = list->mData + list->mCount;
    range.mQuery = &q;
    range.mCur.mActive = false;
    range.mCur.m20 = 0xFFFFFFFF;
    range.mCur.m28[0] = 0;
    range.mCur.m28[1] = 0;
    range.mCur.m28[2] = 0;
    range.mCur.m28[3] = 0;
    range.mCur.mResult = 0xFFFFFFFF;
    if (list->mCount != 0)
        NextLinked282AEC(&q, &range.mIt, range.mEnd, &range.mCur);

    LinkIter282AEC it;
    LinkEntry282AEC* last = q.mList->mData + q.mList->mCount;
    it.mBegin.mIt = range.mIt;
    it.mBegin.mEnd = range.mEnd;
    it.mBegin.mQuery = range.mQuery;
    it.mBegin.mCur.mActive = range.mCur.mActive;
    if (range.mCur.mActive) {
        it.mBegin.mCur.mHandle = range.mCur.mHandle;
        it.mBegin.mCur.mCur = range.mCur.mCur;
        it.mBegin.mCur.mEnd = range.mCur.mEnd;
    }
    __builtin_memcpy(&it.mBegin.mCur.m20, &range.mCur.m20, 0x2C);
    it.mEnd.mIt = last;
    it.mEnd.mEnd = last;
    it.mEnd.mQuery = &q;
    it.mEnd.mCur.mActive = false;
    it.mEnd.mCur.m20 = 0xFFFFFFFF;
    it.mEnd.mCur.m28[0] = 0;
    it.mEnd.mCur.m28[1] = 0;
    it.mEnd.mCur.m28[2] = 0;
    it.mEnd.mCur.m28[3] = 0;
    it.mEnd.mCur.mResult = 0xFFFFFFFF;
    it.mHasValue = false;
    it.mHandle = 0;
    it.mHasHandle = false;
    if (it.mBegin.mIt != it.mBegin.mEnd)
        it.Load();

    while (it.mBegin.mIt != it.mBegin.mEnd) {
        if (EntityBase* e = Alive282AEC(world, it.mHandle)) {
            const f32* t = OwnerOf282AEC(e)->mState->mTranslation;
            r.x = t[0];
            r.y = t[1];
            r.z = t[2];
            if (!r.mHas)
                r.mHas = true;
            if (it.mValue.mData.mPtr->mMode != 1)
                break;
            MatrixOwner282AEC* player = *(MatrixOwner282AEC**)(*(u8**)((u8*)world + 0x6F0268) + 0x20);
            if (!player)
                break;
            const f32* pp = player->mState->mTranslation;
            f32 px = pp[0], py = pp[1], pz = pp[2];
            if (EntityBase* s = Typed282AEC(world, *ChildHandle282AEC(e, 0x392DCDF1), 0x392DCDF1)) {
                f32 len = ((Segment282AEC*)s)->mLength;
                if (!(__builtin_fabsf(len) < kLengthEps282AEC)) {
                    const MatrixState282AEC* m = OwnerOf282AEC(s)->mState;
                    f32 ax = m->mTranslation[0], ay = m->mTranslation[1], az = m->mTranslation[2];
                    f32 bx = ax + Product(len, m->m[0][2]);
                    f32 by = ay + Product(len, m->m[1][2]);
                    f32 bz = az + Product(len, m->m[2][2]);
                    AudioVec3 d = {bx - ax, by - ay, bz - az};
                    AudioVec3 n = CanNormalize(d) ? NormalizedInline(d) : AudioVec3{0.0f, 0.0f, 0.0f};
                    f32 along = (px - ax) * n.x + (py - ay) * n.y + (pz - az) * n.z;
                    f32 rx, ry, rz;
                    if (along < 0.0f) {
                        rx = ax;
                        ry = ay;
                        rz = az;
                    } else if ((px - bx) * n.x + (py - by) * n.y + (pz - bz) * n.z > 0.0f) {
                        rx = bx;
                        ry = by;
                        rz = bz;
                    } else {
                        rx = ax + Product(n.x, along);
                        ry = ay + Product(n.y, along);
                        rz = az + Product(n.z, along);
                    }
                    r.x = rx;
                    r.y = ry;
                    r.z = rz;
                    if (!r.mHas)
                        r.mHas = true;
                    break;
                }
            } else if (EntityBase* p = Typed282AEC(world, *ChildHandle282AEC(e, 0xCD85A847), 0xCD85A847)) {
                r = AskPart2833E4((Part2833E4*)p, world, px, py, pz);
            }
        }
        if (r.mHas)
            break;
        StepLinks282AEC(&it);
    }
    return r;
}
