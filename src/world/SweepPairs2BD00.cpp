// Finds the colliders of the world that touch each other and tells them. Every collider that is always active or in one
// of the broadphase's layers asks the broadphase for those near its box. Those of its own group and those that had
// their turn already do not count. Each remaining pair is looked at once: the sides that want to know of the other one
// are told when the two touch. In the end the world's delegates get all pairs. Called by WorldUpdateTaskA/B. Names are
// guesses.
// Status M: tools/synth/Fn2BD00.py, equiv.py --real --no-step-in --max-insns 200000 REAL-EQUAL (94 %), mutants
// 22/24 caught (one not executed). Not covered: a heap block left in the pass, one rotation case.
#include "util/Heap.h"
#include "world/SweepBroadphase.h"

struct ColliderGroup {
    u8 _00[0x18];
    u32 mId;  // 0x18
};

extern const u32 kNoGroup __asm__("g_71013CE3C0");  // the id without a group

struct ColliderWorld;

struct Collider {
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
    virtual SweepAabb GetBox(ColliderWorld* world);  // 0x70
    virtual void Unk78();
    virtual void Unk80();
    virtual void OnContact(ColliderWorld* world, Collider* other);  // 0x88
    virtual void Unk90();
    virtual void Unk98();
    virtual const u32* GetLayers();  // 0xA0
    virtual void UnkA8();
    virtual void UnkB0();
    virtual void UnkB8();
    virtual bool WantsContact(ColliderWorld* world, Collider* other);  // 0xC0
    virtual bool AlwaysActive();  // 0xC8

    u8 _08[0x10];
    u32 mId;               // 0x18
    u8 mFlags;             // 0x1C, bits 1-2 = state (2 = alive)
    u8 _1D[3];
    ColliderGroup* mGroup;    // 0x20
    u8 _28[0x18];
    Collider* mNext;  // 0x40

    [[gnu::always_inline]] u32 GroupId() const { return *(mGroup ? &mGroup->mId : &kNoGroup); }
};

struct ColliderChain {
    u8 _00[0x10];
    Collider* mFirst;  // 0x10
};

struct ColliderBucket {
    ColliderChain* mChain;
    u64 _08;
};

struct ColliderMap {
    u8 _00[0x10];
    s32 mCount;                     // 0x10
    u8 _14[4];
    ColliderBucket* mBuckets;  // 0x18
};

struct ContactDelegates;
struct ContactPass;
// Init2D0B8 (0x710002D0B8): calls the delegates with (world, pass)
void RunContactDelegates(ContactDelegates* self, ColliderWorld* world, ContactPass* pass) __asm__(
    "_Z9Init2D0B8P8Obj2D0B8mmf");

struct ColliderSlot {
    Collider* mObject;
    u64 _08;
};

struct ColliderWorld {
    u8 _000000[0x570160];
    ColliderSlot mSlots[0x18000];  // 0x570160, indexed by handle & 0x1FFFF
    u8 _6F0160[0x18];
    ColliderMap* mColliders;     // 0x6F0178
    u8 _6F0180[0xE0];
    ContactDelegates* mContactDelegates;      // 0x6F0260

    [[gnu::always_inline]] Collider* Live(u32 handle) {
        if (handle == 0xFFFFFFFF)
            return nullptr;
        Collider* obj = mSlots[handle & 0x1FFFF].mObject;
        if (!obj || obj->mId != handle || (obj->mFlags & 6) != 2)
            return nullptr;
        return obj;
    }
};
static_assert(__builtin_offsetof(ColliderWorld, mColliders) == 0x6F0178);
static_assert(__builtin_offsetof(ColliderWorld, mContactDelegates) == 0x6F0260);

// an RBNode with the pair in its tail padding
struct ContactPairNode {
    RBNode* mLeft;    // 0x00
    RBNode* mRight;   // 0x08
    RBNode* mParent;  // 0x10
    s32 mColor;       // 0x18
    u32 mLo;          // 0x1C
    u32 mHi;          // 0x20

    RBNode* Link() { return (RBNode*)this; }
};

struct ContactPairBlock {
    ContactPairBlock* mFree;  // 0x00, the free list while unused
    ContactPairNode mNode;    // 0x08
};
static_assert(sizeof(ContactPairBlock) == 0x30);

struct HandleBits {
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

// what the delegates get
struct ContactPass {
    HandleBits* mProcessed;
    NodePool* mPairs;
    u64 mUnk10;
    void* mHeap;  // 0x18, freed afterwards
};

// the broadphase with what this file does to its set of pairs
struct PairSet : SweepBroadphase {
    [[gnu::always_inline]] bool HasPair(u32 lo, u32 hi) {
        ContactPairNode* found = nullptr;
        for (ContactPairNode* n = (ContactPairNode*)mPairs.root; n;) {
            if (n->mLo < lo || (n->mLo == lo && n->mHi < hi)) {
                n = (ContactPairNode*)n->mRight;
            } else {
                found = n;
                n = (ContactPairNode*)n->mLeft;
            }
        }
        return found && !(lo < found->mLo || (lo == found->mLo && hi < found->mHi));
    }

    [[gnu::always_inline]] ContactPairNode* NewPair(RBNode* parent, s32 color, u32 lo, u32 hi) {
        ContactPairBlock* block = mPool.mFreeList;
        mPool.mFreeList = block->mFree;
        block->mFree = nullptr;
        ContactPairNode* n = &block->mNode;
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
            ContactPairNode* added = NewPair(nullptr, kRBBlack, lo, hi);
            mPairs.leftmost = mPairs.rightmost = mPairs.root = added->Link();
            mPairCount++;
            return;
        }
        RBNode* parent;
        bool left;
        for (;;) {
            parent = n;
            ContactPairNode* p = (ContactPairNode*)n;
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
        ContactPairNode* added = NewPair(parent, kRBRed, lo, hi);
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

// whether their shapes touch (a guess)
bool AreTouching(ColliderWorld* world, Collider* a, Collider* b) __asm__("Fn_710002C600");

static constexpr u32 kColliderType = 0x3F069BE4;

void FindContacts(PairSet* self, ColliderWorld* world) __asm__("Fn_710002BD00");

// 0x710002BD00
void FindContacts(PairSet* self, ColliderWorld* world) {
    HandleBits processed;
    __builtin_memset(&processed, 0, sizeof(processed));
    if (self->mPairs.root)
        self->mPool.FreeTree((PoolTreeNode*)self->mPairs.root);
    self->mPairCount = 0;
    self->mPairs = {};

    ColliderMap* map = world->mColliders;
    if (map->mCount != 0) {
        ColliderBucket* bucket = map->mBuckets;
        ColliderBucket* end = bucket + map->mCount;
        Collider* collider = nullptr;
        for (; bucket != end; ++bucket) {
            if (bucket->mChain && (collider = bucket->mChain->mFirst))
                break;
        }
        if (bucket != end) {
            Collider** link = &bucket->mChain->mFirst;
            for (;;) {
                // the next collider first
                Collider* next = *(collider ? &collider->mNext : link);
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
                if (collider->AlwaysActive() || (*collider->GetLayers() & self->mLayers)) {
                    SweepResult hits;
                    hits.mCount = 0;
                    SweepAabb box = collider->GetBox(world);
                    self->Query((ObjectTable*)world, &hits, (const SweepQueryOwner*)collider, &box);
                    if (hits.mCount != 0) {
                        u32 group = collider->GroupId();
                        for (u32* it = hits.mHandles; it != hits.mHandles + hits.mCount;) {
                            Collider* other = world->Live(*it);
                            if (!other || other->GetTypeHash() != kColliderType) {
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
                    u32 id = collider->mId;
                    for (u32* it = hits.mHandles; it != hits.mHandles + hits.mCount; ++it) {
                        Collider* other = world->Live(*it);
                        if (!other || other->GetTypeHash() != kColliderType)
                            continue;
                        u32 oid = other->mId;
                        u32 lo = oid < id ? oid : id;
                        u32 hi = id > oid ? id : oid;
                        if (self->HasPair(lo, hi))
                            continue;
                        bool tellOther = other->WantsContact(world, collider) && !processed.Test(other->mId);
                        bool tellCur = collider->WantsContact(world, other) && !processed.Test(collider->mId);
                        if ((tellOther || tellCur) && AreTouching(world, collider, other)) {
                            if (tellOther)
                                other->OnContact(world, collider);
                            if (tellCur)
                                collider->OnContact(world, other);
                        }
                        if (self->mPairCount < 0x1FA0)
                            self->AddPair(lo, hi);
                    }
                    processed.Set(collider->mId);
                }
                if (last)
                    break;
                collider = next;
            }
        }
    }

    ContactPass pass;
    pass.mProcessed = &processed;
    pass.mPairs = &self->mPool;
    pass.mUnk10 = 0;
    pass.mHeap = nullptr;
    RunContactDelegates(world->mContactDelegates, world, &pass);
    HeapFree(pass.mHeap);
}
