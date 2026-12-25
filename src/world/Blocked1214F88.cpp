// Whether an entity's way is free: not while busy (+0x1A8) or held (+0x1BB). Its 0x0A6893AB target must be alive
// with a known id (+0x30 +0x38) whose weight in the view's table (ctx +0x7F5F0, sorted ids at +0x50, weights of
// 0x18 bytes at +0x60) is above zero. When Fn_7100092E60 allows it, the 0x21C57D2B record's contacts are checked
// first: a contact object (Get121FD70) that counts (material A, or not B / C and deeper than the limit; with
// +0x1B4 its record decides, Get28F0E0) and is not linked to a 0x70156B52 object frees the way unless its flags
// hit the entity's mask (+0x80); if every such contact is masked the way is blocked. Otherwise (and when no
// contact decided) the 0x647EFCCA shape (a kind-7 shape is inflated into a new box shape first) is swept from the
// entity's (or its 0x0AB8E103 anchor's) transform 20 units along a fixed direction (Fn_7100091E70): no hit, no
// contacts or only contacts that block mean blocked. Returns !blocked. Names are guesses.
// Status M: equiv REAL-EQUAL (87 % / 89 %, MP4_EQUIV_INTRET=1) with tools/synth/Blocked1214F88.py; 7 of 7 break
// tests caught.
#include "game/EntityWorld.h"
#include "unk/ParamSet.h"
#include "util/Heap.h"
#include "util/SharedPtr.h"

extern "C" void* memcpy(void* dst, const void* src, size_t n);
void* operator new(size_t size, const char* tag, void* heap);

extern const f32 kDepth1214F88 __asm__("g_71013BE978");      // 0x71013BE978
extern const f32 kInflateX1214F88 __asm__("g_71013BE734");   // 0x71013BE734
extern const f32 kInflateZ1214F88 __asm__("g_71013BE718");   // 0x71013BE718
extern const f32 kSweepDepth1214F88 __asm__("g_71013BE8B0"); // 0x71013BE8B0
extern const f32 kSweepDir1214F88[3] __asm__("g_71013BFA94"); // 0x71013BFA94
extern const u32 gMaterialA1214F88 __asm__("g_71019C343C");  // 0x71019C343C
extern const u32 gMaterialB1214F88 __asm__("g_71019C3464");  // 0x71019C3464
extern const u32 gMaterialC1214F88 __asm__("g_71019C3450");  // 0x71019C3450
extern const u8 gShapeBaseVtbl1214F88[] __asm__("g_710179F3D8");  // 0x710179F3D8
extern const u8 gBoxCtrlVtbl1214F88[] __asm__("g_71017BF728");    // 0x71017BF728
extern const u8 gBoxVtbl1214F88[] __asm__("g_71017BF7B0");        // 0x71017BF7B0
extern const char kTag1214F88[] __asm__("g_71013B3A56");          // "NA(0)"

struct Mtx1214F88 {
    f32 m[3][4];
};

// a contact half: the first unless it has no id
struct Half1214F88 {
    u8 _00[8];
    f32 mA[2];       // 0x08
    u8 _10[0x0C];
    u32 mMaterial;   // 0x1C
    u8 _20[8];
    u32 mFlags;      // 0x28
    u8 _2C[4];
    s32 mId;         // 0x30
    u8 _34[4];
    f32 mB[2];       // 0x38
    u8 _40[4];
    u8 mUseB;        // 0x44
    u8 _45[3];
};
static_assert(sizeof(Half1214F88) == 0x48);

struct Contact1214F88 {
    Half1214F88 mHalf[2];
};

template <typename T, s32 N>
struct HybridVec1214F88 {
    s32 mCount;         // 0x00
    u8 mOnHeap;         // 0x04
    u8 pad05[3];
    s32 mInlineCount;   // 0x08
    T mInline[N];       // 0x0C
    u8 padInline[4];
    s32 mHeapCount;
    s32 mHeapCapacity;
    T* mHeapData;
    T* mItems;

    [[gnu::always_inline]] void Init() {
        mCount = 0;
        mOnHeap = 0;
        mInlineCount = 0;
        mHeapCount = 0;
        mHeapCapacity = 0;
        mHeapData = nullptr;
        mItems = mInline;
    }
};
struct Range1214F88 {
    s32 mFirst;
    s32 mLast;
};
struct Packed1214F88 {
    f32 v[3];
};
struct Hits1214F88 {
    HybridVec1214F88<Range1214F88, 4> mRanges;        // 0x000
    HybridVec1214F88<Contact1214F88, 16> mContacts;   // 0x048
    HybridVec1214F88<Packed1214F88, 48> mNormals;     // 0x970
    s32 mLast;                                        // 0xBD8
};
static_assert(__builtin_offsetof(Hits1214F88, mContacts) == 0x48);
static_assert(__builtin_offsetof(Hits1214F88, mNormals) == 0x970);

struct Shape1214F88 {
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual void V18();
    virtual s32 Kind();  // +0x20
    u32 m08;
    u32 mId;             // 0x0C
    u64 m10;             // 0x10
    u64 m18;             // 0x18
    u32 m20;             // 0x20
    f32 mMin[2];         // 0x24
    f32 mMinZ;           // 0x2C
    f32 mMaxX;           // 0x30
    f32 mMaxY;           // 0x34
    f32 mMaxZ;           // 0x38
    u32 m3C;
    u32 m40;             // 0x40
};

// the inflated box: a shared control block with the shape behind it
struct Box1214F88 {
    const void* mCtrlVtbl;  // 0x00
    s32 mRefCount;          // 0x08
    u8 _0C[4];
    const void* mVtbl;      // 0x10
    s32 m18;                // 0x18
    u32 mId;                // 0x1C
    u64 m20;                // 0x20
    u64 m28;                // 0x28
    u32 m30;                // 0x30
    f32 mBox[6];            // 0x34
    f32 m4C;                // 0x4C
    u32 m50;                // 0x50
    u8 m54;                 // 0x54
};

struct Holder1214F88 {
    u8 _00[0x38];
    Shape1214F88* mShape;   // 0x38
    RefCounted* mOwner;     // 0x40
};

struct Ent1214F88 {
    virtual void V00();
    virtual void V08();
    virtual u32 GetTypeId();   // +0x10
    virtual u32 GetTypeId2();  // +0x18
    virtual void V20();
    virtual void V28();
    virtual void V30();
    virtual void V38();
    virtual void V40();
    virtual void V48();
    virtual void V50();
    virtual void V58();
    virtual void V60();
    virtual void V68();
    virtual void V70();
    virtual void V78();
    virtual u8* Records(EntityWorld* world);  // +0x80
};

struct Params1214F88 {
    u8 _00[0x38];
    Mtx1214F88* mTransform;  // 0x38
    u8 _40[0xB0 - 0x40];
    u32* mValues;            // 0xB0
    u8 _B8[0xC8 - 0xB8];
    s32 mCount2;             // 0xC8
    u8 _CC[4];
    u32* mKeys2;             // 0xD0
    u8 _D8[0xE8 - 0xD8];
    s32 mCount;              // 0xE8
    u8 _EC[4];
    u32* mKeys;              // 0xF0

    const u32& Get(u32 key) const {
        const u32* result = &kParamDefault;
        const u32* end = mKeys + mCount;
        const u32* it = mKeys;
        for (; it != end; ++it)
            if (*it == key)
                break;
        if (it != end)
            result = &mValues[it - mKeys];
        return *result;
    }
    const u32& Get2(u32 key) const {
        const u32* result = &kParamDefault;
        const u32* end = mKeys2 + mCount2;
        const u32* it = mKeys2;
        for (; it != end; ++it)
            if (*it == key)
                break;
        if (it != end)
            result = &mValues[it - mKeys2];
        return *result;
    }
};

struct Self1214F88 {
    u8 _000[0x20];
    Params1214F88* mParams;  // 0x020
    u8 _028[0x60 - 0x28];
    void* mFilterA;          // 0x060
    u8 _068[8];
    void* mFilterB;          // 0x070
    u8 _078[8];
    u32 mMask;               // 0x080
    u8 _084[0x1A8 - 0x84];
    s32 mBusy;               // 0x1A8
    u8 _1AC[0x1B4 - 0x1AC];
    u8 mByRecord;            // 0x1B4
    u8 _1B5[0x1BB - 0x1B5];
    u8 mHeld;                // 0x1BB
};

struct ContactObj1214F88 {
    u8 _00[0xC];
    f32 mDepth;     // 0x0C
    u8 _10[0x0C];
    u32 mMaterial;  // 0x1C
    u8 _20[8];
    u32 mFlags;     // 0x28
    u8 _2C[8];
    u32 mLink;      // 0x34
};

struct Record1214F88 {
    u32 mHandle;            // 0x000
    u8 _004[0xC];
    u8 mInfo[0x210];        // 0x010
    s32 mCount;             // 0x220
    u8 _224[0xB40 - 0x224];
    u8* mEntries;           // 0xB40, 0x90 each
};

struct Weight1214F88 {
    f32 mWeight;
    u8 _04[0x14];
};
struct Key1214F88 {
    u32 mKey;
    u8 _04[0x10];
};
struct WeightTable1214F88 {
    u8 _00[0x48];
    s32 mCount;            // 0x48
    u8 _4C[4];
    Key1214F88* mKeys;     // 0x50, sorted
    u8 _58[8];
    Weight1214F88* mWeights;  // 0x60
};
struct ViewFlags1214F88 {
    u8 _00[0x98];
    u8 mFlags;  // 0x98
};
struct View1214F88 {
    u8 _000[0x1A0];
    ViewFlags1214F88* mFlags;  // 0x1A0
};
struct CtxInner1214F88 {
    u8 _00[8];
    u8* mTables;
};
struct Ctx1214F88 {
    u8 _00[0x10];
    CtxInner1214F88* mInner;
};

bool AllowContacts1214F88(EntityWorld* world) __asm__("Fn_7100092E60");
ContactObj1214F88* ContactOf1214F88(EntityWorld* world, u8* entry) __asm__("_Z10Get121FD70P10Obj121FD70Ph");
bool Counts1214F88(void* info, const void* contact) __asm__("_Z9Get28F0E0P9Obj28F0E0Ph");
void EnsureScene1214F88(EntityWorld* world) __asm__("Fn_710017316C");
u32 Sweep1214F88(void* scene, void* shape, const Mtx1214F88* at, void* filterB, void* filterA, s32 mask,
                 const f32* dir, f32* length, Hits1214F88* hits) __asm__("Fn_7100091E70");

bool Blocked1214F88(Self1214F88* self, EntityWorld* world) __asm__("fn_7101214F88");

static inline Ent1214F88* Typed1214F88(EntityWorld* world, u32 h, u32 type) {
    return (Ent1214F88*)FindTypedEntity(world, h, type);
}

static inline u8* TablesOf1214F88(EntityWorld* world) {
    return ((Ctx1214F88*)world)->mInner->mTables;
}

static inline void** SceneSlot1214F88(EntityWorld* world) {
    return (void**)((u8*)world + 0x6F02B8);
}

// 0x7101214F88
bool Blocked1214F88(Self1214F88* self, EntityWorld* world) {
    if (self->mBusy != 0 || self->mHeld != 0)
        return true;
    u32 th = self->mParams->Get(0x0A6893AB);
    Ent1214F88* target = Typed1214F88(world, th, 0x0A6893AB);
    if (!target)
        return true;
    u32 id = *(u32*)(*(u8**)((u8*)target + 0x30) + 0x38);
    if (id == 0x1344B4AA)
        return true;
    WeightTable1214F88* wt = *(WeightTable1214F88**)(TablesOf1214F88(world) + 0x7F5F0);
    {
        Key1214F88* begin = wt->mKeys;
        Key1214F88* end = begin + wt->mCount;
        Key1214F88* it = begin;
        if (wt->mCount > 0) {
            s64 len = (u64)((char*)end - (char*)begin) / sizeof(Key1214F88);
            do {
                s64 half = (u64)len >> 1;
                Key1214F88* mid = it + half;
                bool less = mid->mKey < id;
                len = less ? len - half - 1 : half;
                it = less ? mid + 1 : it;
            } while (len > 0);
        }
        if (it == end || id < it->mKey || !wt->mWeights || !(wt->mWeights[it - begin].mWeight > 0.0f))
            return true;
    }
    if (AllowContacts1214F88(world)) {
        Ent1214F88* re = Typed1214F88(world, self->mParams->Get(0x21C57D2B), 0x21C57D2B);
        RecordTable* rt;
        u32 link;
        Record1214F88* rec;
        if (re && (rt = world->mRecords) && (link = ((EntityBase*)re)->mLinkHandle) != 0xFFFFFFFF &&
            (rec = (Record1214F88*)rt->mRecords[link & 0x7FF]) && rec->mHandle == link && rec->mCount != 0) {
            bool any = false;
            for (u8 *en = rec->mEntries, *ee = en + rec->mCount * 0x90; en != ee; en += 0x90) {
                ContactObj1214F88* c = ContactOf1214F88(world, en);
                if (!c)
                    continue;
                bool counts;
                if (self->mByRecord) {
                    counts = Counts1214F88(rec->mInfo, c);
                } else {
                    u32 m = c->mMaterial;
                    if (m == gMaterialA1214F88)
                        counts = true;
                    else if (m == gMaterialB1214F88 || m == gMaterialC1214F88)
                        counts = false;
                    else
                        counts = c->mDepth > kDepth1214F88;
                }
                EntityBase* le = c->mLink != 0xFFFFFFFF ? FindAliveEntity(world, c->mLink) : nullptr;
                const Params1214F88* lp = le ? *(const Params1214F88**)((u8*)le + 0x20) : nullptr;
                if (lp && lp->Get(0x70156B52) != 0xFFFFFFFF)
                    goto sweep;
                if (!counts)
                    continue;
                if (!(c->mFlags & self->mMask))
                    return true;
                any = true;
            }
            if (any)
                return false;
        }
    }
sweep:
    if (!self->mFilterA || !self->mFilterB)
        return false;
    {
        void* scene = *SceneSlot1214F88(world);
        if (!scene) {
            EnsureScene1214F88(world);
            scene = *SceneSlot1214F88(world);
        }
        u8* records;
        {
            u32 h = self->mParams->Get(0x21C57D2B);
            if (h == 0xFFFFFFFF)
                h = self->mParams->Get2(0x0FBBDACD);
            EntityBase* e = h != 0xFFFFFFFF ? FindAliveEntity(world, h) : nullptr;
            records = e && ((Ent1214F88*)e)->GetTypeId2() == 0x0FBBDACD ? ((Ent1214F88*)e)->Records((EntityWorld*)world)
                                                                       : nullptr;
        }
        Ent1214F88* se = Typed1214F88(world, self->mParams->Get(0x647EFCCA), 0x647EFCCA);
        if (!se)
            return false;
        Holder1214F88* sh = (Holder1214F88*)se;
        TSharedPtr<Shape1214F88> shape(*(TSharedPtr<Shape1214F88>*)&sh->mShape);
        if (shape.mPtr && shape.mPtr->Kind() == 7) {
            Shape1214F88* s = shape.mPtr;
            u32 sid = s->mId;
            f32 x0 = s->mMin[0] + 0.0f, y0 = s->mMin[1] + 0.0f, z0 = s->mMinZ + kInflateX1214F88;
            f32 x1 = s->mMaxX, y1 = s->mMaxY, z1 = s->mMaxZ + kInflateZ1214F88;
            u32 m40 = s->m40;
            Box1214F88* b = (Box1214F88*)operator new(0x58, kTag1214F88, nullptr);
            b->mVtbl = gShapeBaseVtbl1214F88;
            b->mRefCount = 1;
            b->m18 = -1;
            b->mId = sid;
            b->mCtrlVtbl = gBoxCtrlVtbl1214F88;
            b->mVtbl = gBoxVtbl1214F88;
            b->mBox[0] = x0;
            b->mBox[1] = y0;
            b->mBox[2] = z0;
            b->mBox[3] = x1;
            b->mBox[4] = y1;
            b->mBox[5] = z1;
            b->m4C = 1.0f;
            b->m50 = m40;
            b->m54 = 0;
            b->m30 = s->m20;
            b->m20 = s->m10;
            b->m28 = s->m18;
            shape.MoveFrom(TSharedPtr<Shape1214F88>((Shape1214F88*)&b->mVtbl, (RefCounted*)b,
                                                    TSharedPtr<Shape1214F88>::AdoptTag{}));
        }
        Params1214F88* prm = self->mParams;
        f32 length = 20.0f;
        Hits1214F88 hits;
        hits.mRanges.Init();
        hits.mContacts.Init();
        hits.mNormals.Init();
        hits.mLast = -1;
        Mtx1214F88 at;
        memcpy(&at, prm->mTransform, sizeof(at));
        if (EntityBase* an = FindTypedEntity(world, prm->Get(0x0AB8E103), 0x0AB8E103))
            memcpy(&at, (u8*)an + 0x60, sizeof(at));
        bool blocked = true;
        if (Sweep1214F88(scene, shape.mPtr, &at, self->mFilterB, self->mFilterA, -1, kSweepDir1214F88, &length, &hits)) {
            ViewFlags1214F88* vf = (*(View1214F88**)(TablesOf1214F88(world) + 0x7F5D0))->mFlags;
            bool strict = vf && (vf->mFlags & 0x60);
            for (Contact1214F88 *c = hits.mContacts.mItems, *ce = c + hits.mContacts.mCount; c != ce; ++c) {
                Half1214F88* h = c->mHalf[0].mId != -1 ? &c->mHalf[0] : &c->mHalf[1];
                const f32* v = h->mUseB ? h->mB : h->mA;
                u32 m = h->mMaterial;
                if (m == gMaterialC1214F88)
                    continue;
                if (!(m == gMaterialA1214F88 || m == gMaterialB1214F88 || !(v[1] < kSweepDepth1214F88)))
                    continue;
                bool counted = Counts1214F88(records + 0x10, h);
                if (strict) {
                    if (!counted)
                        continue;
                    if (!(h->mFlags & self->mMask)) {
                        blocked = false;
                        break;
                    }
                } else {
                    if (!counted || !(h->mFlags & self->mMask)) {
                        blocked = false;
                        break;
                    }
                }
            }
        }
        HeapFree(hits.mNormals.mHeapData);
        HeapFree(hits.mContacts.mHeapData);
        HeapFree(hits.mRanges.mHeapData);
        return !blocked;
    }
}
static_assert(__builtin_offsetof(Shape1214F88, m40) == 0x40);
