// Finds the colliders of the world that touch each other and tells them. Every collider that is always active or in one
// of the broadphase's layers asks the broadphase for those near its box. Those of its own group and those that had
// their turn already do not count. Each remaining pair is looked at once: the sides that want to know of the other one
// are told when the two touch. In the end the world's delegates get all pairs. Called by WorldUpdateTaskA/B. Names are
// guesses.
// Status M: tools/synth/Fn2BD00.py, equiv.py --real --no-step-in --max-insns 200000 REAL-EQUAL (94 %), mutants
// 22/24 caught (one not executed). Not covered: a heap block left in the pass, one rotation case.
#include "game/ComponentTypes.h"
#include "game/EntityWorld.h"
#include "math/MinMax.h"
#include "util/Bits.h"
#include "util/Heap.h"
#include "world/ComponentLists.h"
#include "world/Entity.h"
#include "world/SweepBroadphase.h"

extern const u32 kNoEntity __asm__("g_71013CE3C0");  // the handle without an entity

struct Collider : EntityHead {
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
    virtual Box GetBox(EntityWorld* world);  // 0x70
    virtual void Unk78();
    virtual void Unk80();
    virtual void OnContact(EntityWorld* world, Collider* other);  // 0x88
    virtual void Unk90();
    virtual void Unk98();
    virtual const u32* GetLayers();  // 0xA0
    virtual void UnkA8();
    virtual void UnkB0();
    virtual void UnkB8();
    virtual bool WantsContact(EntityWorld* world, Collider* other);  // 0xC0
    virtual bool AlwaysActive();  // 0xC8

    Entity* mEntity;  // 0x20
    u8 _28[0x18];
    Collider* mNext;  // 0x40

    [[gnu::always_inline]] u32 EntityHandle() const { return *(mEntity ? &mEntity->mHandle : &kNoEntity); }
};

struct ContactDelegates;
struct ContactPass;
// Init2D0B8 (0x710002D0B8): calls the delegates with (world, pass)
void RunContactDelegates(ContactDelegates* self, EntityWorld* world, ContactPass* pass) __asm__(
    "_Z9Init2D0B8P8Obj2D0B8mmf");

[[gnu::always_inline]] static inline Collider* FindAlive(EntityWorld* world, u32 handle) {
    if (handle == kNullHandle)
        return nullptr;
    return (Collider*)FindAliveEntity(world, handle);
}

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

struct HandleBits {
    u32 mWords[0xC00];

    [[gnu::always_inline]] bool Test(u32 id) const {
        u32 i = SlotOf(id);
        return TestBit(mWords, i);
    }
    [[gnu::always_inline]] void Set(u32 id) {
        u32 i = SlotOf(id);
        AddBit(mWords, i);
    }
};

// what the delegates get
struct ContactPass {
    HandleBits* mProcessed;
    ContactPairPool* mPairs;
    u64 mUnk10;
    void* mHeap;  // 0x18, freed afterwards
};

// the broadphase with what this file does to its set of pairs
struct PairSet : SweepBroadphase {
    [[gnu::always_inline]] bool HasPair(u32 lo, u32 hi) {
        ContactPairNode* found = nullptr;
        for (ContactPairNode* n = (ContactPairNode*)mPairs.mMap.mTree.root; n;) {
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
        ContactPairNode* n = (ContactPairNode*)mPairs.Take();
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
        RBNode* n = mPairs.mMap.mTree.root;
        if (!n) {
            ContactPairNode* added = NewPair(nullptr, kRBBlack, lo, hi);
            mPairs.mMap.mTree.leftmost = mPairs.mMap.mTree.rightmost = mPairs.mMap.mTree.root = added->Link();
            mPairs.mMap.mCount++;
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
            if (parent == mPairs.mMap.mTree.leftmost)
                mPairs.mMap.mTree.leftmost = added->Link();
        } else {
            parent->right = added->Link();
            if (parent == mPairs.mMap.mTree.rightmost)
                mPairs.mMap.mTree.rightmost = added->Link();
        }
        mPairs.mMap.mCount++;
        InsertFixup(&mPairs.mMap.mTree, added->Link());
    }
};

// whether their shapes touch (a guess)
bool AreTouching(EntityWorld* world, Collider* a, Collider* b) __asm__("Fn_710002C600");


void FindContacts(PairSet* self, EntityWorld* world) __asm__("Fn_710002BD00");

// 0x710002BD00
void FindContacts(PairSet* self, EntityWorld* world) {
    HandleBits processed;
    __builtin_memset(&processed, 0, sizeof(processed));
    if (RBNode* root = self->mPairs.mMap.mTree.root)
        FreeTree(&self->mPairs, root);
    self->mPairs.mMap.Clear();

    ComponentCursor<Collider> cursor(ListsOf<Collider>(world, kColliderList));
    while (cursor.mValid) {
        Collider* collider = cursor.Take();
        if (collider->AlwaysActive() || (*collider->GetLayers() & self->mLayers)) {
            SweepResult hits;
            hits.mCount = 0;
            Box box = collider->GetBox(world);
            self->Query(world, &hits, (const SweepQueryOwner*)collider, &box);
            if (hits.mCount != 0) {
                u32 group = collider->EntityHandle();
                for (u32* it = hits.mHandles; it != hits.mHandles + hits.mCount;) {
                    Collider* other = FindAlive(world, *it);
                    if (!other || other->GetClassType() != kColliderClass) {
                        ++it;
                        continue;
                    }
                    if (other->EntityHandle() == group || processed.Test(other->mHandle)) {
                        hits.Erase(it);
                        continue;
                    }
                    ++it;
                }
            }
            u32 id = collider->mHandle;
            for (u32* it = hits.mHandles; it != hits.mHandles + hits.mCount; ++it) {
                Collider* other = FindAlive(world, *it);
                if (!other || other->GetClassType() != kColliderClass)
                    continue;
                u32 oid = other->mHandle;
                u32 lo = SmallerOf(oid, id);
                u32 hi = LargerOf(id, oid);
                if (self->HasPair(lo, hi))
                    continue;
                bool tellOther = other->WantsContact(world, collider) && !processed.Test(other->mHandle);
                bool tellCur = collider->WantsContact(world, other) && !processed.Test(collider->mHandle);
                if ((tellOther || tellCur) && AreTouching(world, collider, other)) {
                    if (tellOther)
                        other->OnContact(world, collider);
                    if (tellCur)
                        collider->OnContact(world, other);
                }
                if (self->mPairs.mMap.mCount < 0x1FA0)
                    self->AddPair(lo, hi);
            }
            processed.Set(collider->mHandle);
        }
    }

    ContactPass pass;
    pass.mProcessed = &processed;
    pass.mPairs = &self->mPairs;
    pass.mUnk10 = 0;
    pass.mHeap = nullptr;
    RunContactDelegates((ContactDelegates*)world->mRooms, world, &pass);
    HeapFree(pass.mHeap);
}
