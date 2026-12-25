// The contact pass over the world's colliders (callers: WorldUpdateTaskA/B): every collider in the world's
// hash list (+0x6F0178: buckets of 16 bytes, a chain head at +0x10, the next collider at +0x40) that is
// always active (vcall +0xC8) or whose layer mask (vcall +0xA0) meets the broadphase's (+0xAEE50) queries the
// sort-and-sweep broadphase with its box (vcall +0x70). Hits of another group (+0x20 -> +0x18, else
// 0x71013CE3C0) that are colliders (type hash 0x3F069BE4) and were not processed yet make a pair: a pair
// already in the broadphase's pair set (a red-black tree of handle pairs, lower first, whose nodes come
// from a pool at +0x50020) is skipped; else each side that wants the other (vcall +0xC0) and was not
// processed is told (vcall +0x88) when Fn_710002C600 accepts the pair, and the pair goes into the set
// (at most 0x1FA0). A bitset of processed slots goes with the pair set to the world's delegates
// (Init2D0B8) at the end. Names are guesses.
// Status M: tools/synth/Fn2BD00.py, equiv.py --real --no-step-in --max-insns 200000 REAL-EQUAL (94 %), mutants
// 22/24 caught (one not executed). Not covered: a heap block left in the pass, one rotation case.
#include "util/Heap.h"
#include "util/RBTree.h"

struct SweepAabb2BD00 {
    f32 mMin[3];
    f32 mMax[3];
};

struct SweepResult2BD00 {
    s32 mCount;
    u32 mHandles[0x80];

    // the last handle takes the place of the removed one
    [[gnu::always_inline]] void Erase(u32* it) {
        u32* end = mHandles + mCount;
        if (it == end)
            return;
        if (it + 1 != end)
            *it = mHandles[mCount - 1];
        mCount--;
    }
};

struct Group2BD00 {
    u8 _00[0x18];
    u32 mId;  // 0x18
};

extern const u32 g_71013CE3C0 __asm__("g_71013CE3C0");  // the id without a group

struct ObjectTable2BD00;

struct Collider2BD00 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual u32 GetTypeHash();  // 0x18
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual void Unk48();
    virtual void Unk50();
    virtual void Unk58();
    virtual void Unk60();
    virtual void Unk68();
    virtual SweepAabb2BD00 GetBox(ObjectTable2BD00* world);  // 0x70
    virtual void Unk78();
    virtual void Unk80();
    virtual void OnContact(ObjectTable2BD00* world, Collider2BD00* other);  // 0x88
    virtual void Unk90();
    virtual void Unk98();
    virtual const u32* GetLayers();  // 0xA0
    virtual void UnkA8();
    virtual void UnkB0();
    virtual void UnkB8();
    virtual bool WantsContact(ObjectTable2BD00* world, Collider2BD00* other);  // 0xC0
    virtual bool AlwaysActive();  // 0xC8

    u8 _08[0x10];
    u32 mId;               // 0x18
    u8 mFlags;             // 0x1C, bits 1-2 = state (2 = alive)
    u8 _1D[3];
    Group2BD00* mGroup;    // 0x20
    u8 _28[0x18];
    Collider2BD00* mNext;  // 0x40

    [[gnu::always_inline]] u32 GroupId() const { return *(mGroup ? &mGroup->mId : &g_71013CE3C0); }
};

struct ColliderChain2BD00 {
    u8 _00[0x10];
    Collider2BD00* mFirst;  // 0x10
};

struct ColliderBucket2BD00 {
    ColliderChain2BD00* mChain;
    u64 _08;
};

struct ColliderMap2BD00 {
    u8 _00[0x10];
    s32 mCount;                     // 0x10
    u8 _14[4];
    ColliderBucket2BD00* mBuckets;  // 0x18
};

struct Obj2D0B8;
struct ContactPass2BD00;
// Init2D0B8 (0x710002D0B8): calls the delegates with (world, pass)
void RunContactDelegates2BD00(Obj2D0B8* self, ObjectTable2BD00* world, ContactPass2BD00* pass) __asm__(
    "_Z9Init2D0B8P8Obj2D0B8mmf");

struct ObjectSlot2BD00 {
    Collider2BD00* mObject;
    u64 _08;
};

struct ObjectTable2BD00 {
    u8 _000000[0x570160];
    ObjectSlot2BD00 mSlots[0x18000];  // 0x570160, indexed by handle & 0x1FFFF
    u8 _6F0160[0x18];
    ColliderMap2BD00* mColliders;     // 0x6F0178
    u8 _6F0180[0xE0];
    Obj2D0B8* mContactDelegates;      // 0x6F0260

    [[gnu::always_inline]] Collider2BD00* Live(u32 handle) {
        if (handle == 0xFFFFFFFF)
            return nullptr;
        Collider2BD00* obj = mSlots[handle & 0x1FFFF].mObject;
        if (!obj || obj->mId != handle || (obj->mFlags & 6) != 2)
            return nullptr;
        return obj;
    }
};
static_assert(__builtin_offsetof(ObjectTable2BD00, mColliders) == 0x6F0178);
static_assert(__builtin_offsetof(ObjectTable2BD00, mContactDelegates) == 0x6F0260);

// an RBNode with the pair in its tail padding
struct PairNode2BD00 {
    RBNode* mLeft;    // 0x00
    RBNode* mRight;   // 0x08
    RBNode* mParent;  // 0x10
    s32 mColor;       // 0x18
    u32 mLo;          // 0x1C
    u32 mHi;          // 0x20

    RBNode* Link() { return (RBNode*)this; }
};

struct PairBlock2BD00 {
    PairBlock2BD00* mFree;  // 0x00, the free list while unused
    PairNode2BD00 mNode;    // 0x08
};
static_assert(sizeof(PairBlock2BD00) == 0x30);

struct PoolTreeNode;
struct NodePool {
    u8* mBase;                 // 0x00, 0x5EE00 bytes
    PairBlock2BD00* mFreeList; // 0x08

    void FreeTree(PoolTreeNode* node);  // 0x7100017A9C
};

struct ContactBits2BD00 {
    u32 mWords[0xC00];

    [[gnu::always_inline]] bool Test(u32 id) const {
        u32 i = id & 0x1FFFF;
        return mWords[i >> 5] >> (i & 31) & 1;
    }
    [[gnu::always_inline]] void Set(u32 id) {
        u32 i = id & 0x1FFFF;
        mWords[i >> 5] |= 1u << (i & 31);
    }
};

struct SweepBroadphase2BD00;

// what the delegates get
struct ContactPass2BD00 {
    ContactBits2BD00* mProcessed;
    NodePool* mPairs;
    u64 mUnk10;
    void* mHeap;  // 0x18, freed afterwards
};

struct SweepBroadphase2BD00 {
    u8 _00000[0x50020];
    NodePool mPool;         // 0x50020
    u32 _50030;
    u32 mPairCount;         // 0x50034
    RBTreeAnchor mPairs;    // 0x50038
    u8 _50050[0xAEE50 - 0x50050];
    u32 mLayers;            // 0xAEE50

    void Query(ObjectTable2BD00* world, SweepResult2BD00* out, const Collider2BD00* owner,
               const SweepAabb2BD00* box) __asm__(
        "_ZN15SweepBroadphase5QueryEP11ObjectTableP11SweepResultPK15SweepQueryOwnerPK9SweepAabb");  // 0x710002C9C0

    [[gnu::always_inline]] bool HasPair(u32 lo, u32 hi) {
        PairNode2BD00* found = nullptr;
        for (PairNode2BD00* n = (PairNode2BD00*)mPairs.root; n;) {
            if (n->mLo < lo || (n->mLo == lo && n->mHi < hi)) {
                n = (PairNode2BD00*)n->mRight;
            } else {
                found = n;
                n = (PairNode2BD00*)n->mLeft;
            }
        }
        return found && !(lo < found->mLo || (lo == found->mLo && hi < found->mHi));
    }

    [[gnu::always_inline]] PairNode2BD00* NewPair(RBNode* parent, s32 color, u32 lo, u32 hi) {
        PairBlock2BD00* block = mPool.mFreeList;
        mPool.mFreeList = block->mFree;
        block->mFree = nullptr;
        PairNode2BD00* n = &block->mNode;
        n->mColor = color;
        n->mRight = nullptr;
        n->mParent = parent;
        n->mLo = lo;
        n->mHi = hi;
        n->mLeft = nullptr;
        return n;
    }

    [[gnu::always_inline]] static void RotateLeft(RBTreeAnchor* tree, RBNode* x) {
        RBNode* y = x->right;
        RBNode* b = y->left;
        if (!x->parent)
            tree->root = y;
        else if (x->parent->left == x)
            x->parent->left = y;
        else
            x->parent->right = y;
        y->parent = x->parent;
        x->parent = y;
        y->left = x;
        if (b)
            b->parent = x;
        x->right = b;
    }
    [[gnu::always_inline]] static void RotateRight(RBTreeAnchor* tree, RBNode* x) {
        RBNode* y = x->left;
        RBNode* b = y->right;
        if (!x->parent)
            tree->root = y;
        else if (x->parent->left == x)
            x->parent->left = y;
        else
            x->parent->right = y;
        y->parent = x->parent;
        x->parent = y;
        y->right = x;
        if (b)
            b->parent = x;
        x->left = b;
    }
    [[gnu::always_inline]] static void InsertFixup(RBTreeAnchor* tree, RBNode* x) {
        for (;;) {
            RBNode* p = x->parent;
            if (!p || p->color != kRBRed)
                break;
            RBNode* gp = p->parent;
            if (p == gp->left) {
                RBNode* uncle = gp->right;
                if (uncle && uncle->color == kRBRed) {
                    p->color = kRBBlack;
                    uncle->color = kRBBlack;
                    x->parent->parent->color = kRBRed;
                    x = x->parent->parent;
                    continue;
                }
                if (x == p->right) {
                    RotateLeft(tree, p);
                    x = p;
                }
                x->parent->color = kRBBlack;
                x->parent->parent->color = kRBRed;
                RotateRight(tree, x->parent->parent);
            } else {
                RBNode* uncle = gp->left;
                if (uncle && uncle->color == kRBRed) {
                    p->color = kRBBlack;
                    uncle->color = kRBBlack;
                    x->parent->parent->color = kRBRed;
                    x = x->parent->parent;
                    continue;
                }
                if (x == p->left) {
                    RotateRight(tree, p);
                    x = p;
                }
                x->parent->color = kRBBlack;
                x->parent->parent->color = kRBRed;
                RotateLeft(tree, x->parent->parent);
            }
        }
        tree->root->color = kRBBlack;
    }

    // unique insert of the pair
    [[gnu::always_inline]] void AddPair(u32 lo, u32 hi) {
        RBNode* n = mPairs.root;
        if (!n) {
            PairNode2BD00* added = NewPair(nullptr, kRBBlack, lo, hi);
            mPairs.leftmost = mPairs.rightmost = mPairs.root = added->Link();
            mPairCount++;
            return;
        }
        RBNode* parent;
        bool left;
        for (;;) {
            parent = n;
            PairNode2BD00* p = (PairNode2BD00*)n;
            if (lo < p->mLo || (lo == p->mLo && hi < p->mHi)) {
                n = n->left;
                if (!n) {
                    left = true;
                    break;
                }
            } else {
                if (!(p->mLo < lo || p->mHi < hi))
                    return;
                n = n->right;
                if (!n) {
                    left = false;
                    break;
                }
            }
        }
        PairNode2BD00* added = NewPair(parent, kRBRed, lo, hi);
        if (left) {
            parent->left = added->Link();
            if (parent == mPairs.leftmost)
                mPairs.leftmost = added->Link();
        } else {
            parent->right = added->Link();
            if (parent == mPairs.rightmost)
                mPairs.rightmost = added->Link();
        }
        mPairCount++;
        InsertFixup(&mPairs, added->Link());
    }
};

// both sides agree to the contact
bool Fn_710002C600(ObjectTable2BD00* world, Collider2BD00* a, Collider2BD00* b) __asm__("Fn_710002C600");

static constexpr u32 kColliderType2BD00 = 0x3F069BE4;

void Fn_710002BD00(SweepBroadphase2BD00* self, ObjectTable2BD00* world) __asm__("Fn_710002BD00");

// 0x710002BD00
void Fn_710002BD00(SweepBroadphase2BD00* self, ObjectTable2BD00* world) {
    ContactBits2BD00 processed;
    __builtin_memset(&processed, 0, sizeof(processed));
    if (self->mPairs.root)
        self->mPool.FreeTree((PoolTreeNode*)self->mPairs.root);
    self->mPairCount = 0;
    self->mPairs = {};

    ColliderMap2BD00* map = world->mColliders;
    if (map->mCount != 0) {
        ColliderBucket2BD00* bucket = map->mBuckets;
        ColliderBucket2BD00* end = bucket + map->mCount;
        Collider2BD00* cur = nullptr;
        for (; bucket != end; ++bucket) {
            if (bucket->mChain && (cur = bucket->mChain->mFirst))
                break;
        }
        if (bucket != end) {
            Collider2BD00** link = &bucket->mChain->mFirst;
            for (;;) {
                // the next collider first
                Collider2BD00* next = *(cur ? &cur->mNext : link);
                bool last = false;
                if (!next) {
                    for (;;) {
                        if (++bucket == end) {
                            last = true;
                            break;
                        }
                        if (bucket->mChain && (next = bucket->mChain->mFirst)) {
                            link = &bucket->mChain->mFirst;
                            break;
                        }
                    }
                }
                if (cur->AlwaysActive() || (*cur->GetLayers() & self->mLayers)) {
                    SweepResult2BD00 hits;
                    hits.mCount = 0;
                    SweepAabb2BD00 box = cur->GetBox(world);
                    self->Query(world, &hits, cur, &box);
                    if (hits.mCount != 0) {
                        u32 group = cur->GroupId();
                        for (u32* it = hits.mHandles; it != hits.mHandles + hits.mCount;) {
                            Collider2BD00* other = world->Live(*it);
                            if (!other || other->GetTypeHash() != kColliderType2BD00) {
                                ++it;
                                continue;
                            }
                            if (other->GroupId() == group || processed.Test(other->mId)) {
                                hits.Erase(it);
                                continue;
                            }
                            ++it;
                        }
                    }
                    u32 id = cur->mId;
                    for (u32* it = hits.mHandles; it != hits.mHandles + hits.mCount; ++it) {
                        Collider2BD00* other = world->Live(*it);
                        if (!other || other->GetTypeHash() != kColliderType2BD00)
                            continue;
                        u32 oid = other->mId;
                        u32 lo = oid < id ? oid : id;
                        u32 hi = id > oid ? id : oid;
                        if (self->HasPair(lo, hi))
                            continue;
                        bool tellOther = other->WantsContact(world, cur) && !processed.Test(other->mId);
                        bool tellCur = cur->WantsContact(world, other) && !processed.Test(cur->mId);
                        if ((tellOther || tellCur) && Fn_710002C600(world, cur, other)) {
                            if (tellOther)
                                other->OnContact(world, cur);
                            if (tellCur)
                                cur->OnContact(world, other);
                        }
                        if (self->mPairCount < 0x1FA0)
                            self->AddPair(lo, hi);
                    }
                    processed.Set(cur->mId);
                }
                if (last)
                    break;
                cur = next;
            }
        }
    }

    ContactPass2BD00 pass;
    pass.mProcessed = &processed;
    pass.mPairs = &self->mPool;
    pass.mUnk10 = 0;
    pass.mHeap = nullptr;
    RunContactDelegates2BD00(world->mContactDelegates, world, &pass);
    HeapFree(pass.mHeap);
}
