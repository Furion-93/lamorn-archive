// Updates an AI's awareness of its target (+0x120) and second target (+0x124): drops dead watchers from the
// list at +0x4DC8, advances the timers; while the owner is busy (Get1CB870) or awareness is off, releases the
// two id records and stops. Otherwise the target (a live 0xD8-flagged entity) is checked: when it is in view
// (Fn_71001CB9D0) the "seen" record (+0x5F0, refreshed when its time has passed) decides whether to test it
// again (Fn_71001CC4C8 and the filters at +0xF0), the sighting keeps the memory timer full and stores its
// position in the 5-entry map at +0x370 (the oldest entry goes when full); a lost target lets the timer run
// down. A flagged target hands its owner on (Fn_71001CDDEC). Expired entries of the maps at +0x250 / +0x370
// go, the "search" record (+0x5D8) is refreshed, the predicates at +0x178 vote, and the target is dropped,
// re-chosen (Fn_71001CC038) or the alert timer (+0x4DE0) grows; past the alert limit the alert event is
// sent once. Names are guesses.
// Status M (tools/synth/Fn1CAE3C.py: REAL-EQUAL 98 % / 98 %, 24/24 breaks caught): 2892 bytes against 2600.
#include "game/EntityWorld.h"
#include "util/RBTree.h"

template <class T>
static inline T& At(void* p, u32 off) {
    return *(T*)((u8*)p + off);
}

struct Record_1CAE3C {
    u32 w[5];
};
extern const u32 kNoId_1CAE3C __asm__("g_71013CE3C0");
extern const f32 kFrame_1CAE3C __asm__("g_71013BE780");  // 1 / 60
extern const f32 kRecordTime_1CAE3C __asm__("g_71013BE918");  // 0.15
extern const f32 kMinusMax_1CAE3C __asm__("g_71013BE980");  // -9999
extern const f32 kMax_1CAE3C __asm__("g_71013BE4F8");  // 9999
extern const u32 kAlertEvent_1CAE3C __asm__("g_7101908238");

Record_1CAE3C QueryRecord_1CAE3C(u8* mgr, u32 id, EntityWorld* world, u32 kind, f32 f0, f32 f1, f32 f2)
    __asm__("Fn_71001C4968");
void RemoveIdRecord_1CAE3C(u8* mgr, const Record_1CAE3C* key) __asm__("_Z14RemoveIdRecordP14IdRecordBucketPK11IdBucketKey");

struct Watcher_1CAE3C {
    u32 mHandle;
    u8 _04[8];
};
struct WatcherList_1CAE3C;
Watcher_1CAE3C* EraseWatcher_1CAE3C(WatcherList_1CAE3C* v, Watcher_1CAE3C* first, Watcher_1CAE3C* last)
    __asm__("_Z18EraseElem12_1CED24P18Elem12Vector4946DCP13Elem12_4946DCS2_");

// an id-keyed map with its nodes from a pool
// the RBNode fields with the key in its padding
struct SeenNode_1CAE3C {
    RBNode* left;     // 0x00
    RBNode* right;    // 0x08
    RBNode* parent;   // 0x10
    s32 color;        // 0x18
    u32 mKey;         // 0x1C
    f32 mPos[3];      // 0x20
    f32 mAge;         // 0x2C
};
struct SeenElem_1CAE3C {
    SeenElem_1CAE3C* mNext;
    SeenNode_1CAE3C mNode;
};
static_assert(sizeof(SeenNode_1CAE3C) == 0x30);
struct SeenMap_1CAE3C {
    u8 _00[8];
    SeenElem_1CAE3C* mFree;  // 0x08
    u8 _10[4];
    s32 mCount;              // 0x14
    RBTreeAnchor mTree;      // 0x18
};
struct Iter_1CAE3C {
    RBNode* node;
    RBTreeAnchor* tree;
};
Iter_1CAE3C EraseSeen_1CAE3C(SeenMap_1CAE3C* map, Iter_1CAE3C it) __asm__("Fn_71001CEC68");
Iter_1CAE3C EraseHeard_1CAE3C(void* map, Iter_1CAE3C it) __asm__("Fn_71007E581C");

static inline RBNode* Next(RBNode* n) {
    if (RBNode* r = n->right) {
        while (r->left)
            r = r->left;
        return r;
    }
    RBNode* p = n->parent;
    while (p && p->right == n) {
        n = p;
        p = p->parent;
    }
    return p;
}

struct Predicate_1CAE3C;
struct PredicateEntry_1CAE3C {
    Predicate_1CAE3C* mObj;
    bool (Predicate_1CAE3C::*mFn)(EntityWorld* world);
    u8 _18[8];
};
struct Filter_1CAE3C {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual bool Accept(EntityWorld* world, void* self, void* owner, void* target);  // 0x20
};
struct FilterEntry_1CAE3C {
    Filter_1CAE3C* mObj;
    u8 _08[8];
};

struct Params_1CAE3C {
    u8 _000[0x1AC];
    f32 mMemory;      // 0x1AC
    f32 mSeenTime;    // 0x1B0
    f32 mAlertLimit;  // 0x1B4
};

// the awareness block at +0x4DC8
struct Awareness_1CAE3C {
    s32 mCount;                 // 0x00, watchers
    u8 _04[4];
    Watcher_1CAE3C* mWatchers;  // 0x08
    f32 mLost;                  // 0x10
    f32 mMemory;                // 0x14
    f32 mAlert;                 // 0x18
    f32 mTimeA;                 // 0x1C
    f32 mTimeB;                 // 0x20
    f32 mSearch;                // 0x24
    bool mOn;                   // 0x28
    u8 _29;
    bool mSeen;                 // 0x2A
    u8 mUnk2B;                  // 0x2B
    u8 mUnk2C;                  // 0x2C
    bool mSearching;            // 0x2D
    u8 _2E[3];
    bool mAlerted;              // 0x31
};

struct Obj1CAE3C {
    u8 _0000[0x20];
    u8* mOwner;                       // 0x20
    u8 _0028[8];
    Params_1CAE3C* mParams;           // 0x30
    u8 _0038[0xE8 - 0x38];
    s32 mFilterCount;                 // 0xE8
    u8 _00EC[4];
    FilterEntry_1CAE3C* mFilters;     // 0xF0
    u8 _00F8[0x120 - 0xF8];
    u32 mTarget;                      // 0x120
    u32 mSecond;                      // 0x124
    u8 _0128[4];
    u32 mUnk12C;                      // 0x12C
    u8 _0130[0x170 - 0x130];
    s32 mPredCount;                   // 0x170
    u8 _0174[4];
    PredicateEntry_1CAE3C* mPreds;    // 0x178
    u8 _0180[0x250 - 0x180];
    u8 mHeard[0x120];                 // 0x250, anchor at +0x18
    SeenMap_1CAE3C mSeenMap;          // 0x370
    // +0x5D8 / +0x5F0: the search and seen records (time at +8), their flags at +0x5EC / +0x604
};

bool Busy_1CAE3C(u8* owner, EntityWorld* world) __asm__("_Z9Get1CB870P9Obj1CB870Ph");
bool InView_1CAE3C(Obj1CAE3C* self, EntityWorld* world, EntityBase* target) __asm__("Fn_71001CB9D0");
bool Valid_1CAE3C(EntityWorld* world, void* obj) __asm__("Fn_71001CBC40");
u32 Choose_1CAE3C(Obj1CAE3C* self, EntityWorld* world, u32 none) __asm__("Fn_71001CC038");
bool Notice_1CAE3C(Obj1CAE3C* self, EntityWorld* world, EntityBase* target) __asm__("Fn_71001CC4C8");
void SetTarget_1CAE3C(Obj1CAE3C* self, EntityWorld* world, const u32* id) __asm__("Fn_71001CDDEC");
void Alert_1CAE3C(u32 event, EntityWorld* world, Obj1CAE3C* self) __asm__("Fn_71001CE8B0");

static inline u8* Manager(EntityWorld* world) {
    return At<u8*>(At<u8*>(At<u8*>(world, 0x10), 8), 0x7F5D0) + 0x338;
}
static inline f32 Now(EntityWorld* world) {
    return At<f32>(At<u8*>(world, 0x6F0268), 0xA4);
}
static inline u32 OwnerId(Obj1CAE3C* self) {
    return *(self->mOwner ? (const u32*)(self->mOwner + 0x18) : &kNoId_1CAE3C);
}

void Init1CAE3C(Obj1CAE3C* self, EntityWorld* world, f32 dt) __asm__("_Z10Init1CAE3CP9Obj1CAE3CPhf");

// 0x71001CAE3C
void Init1CAE3C(Obj1CAE3C* self, EntityWorld* world, f32 dt) {
    Awareness_1CAE3C* aw = (Awareness_1CAE3C*)((u8*)self + 0x4DC8);
    u8* raw = (u8*)self;
    At<u16>(aw, 0x2B) = 0;
    if (aw->mCount != 0) {
        Watcher_1CAE3C* w = aw->mWatchers;
        while (w != aw->mWatchers + aw->mCount) {
            u32 h = w->mHandle;
            EntityBase* e;
            if (h == 0xFFFFFFFF || !(e = FindAliveEntity(world, h)) || !At<void*>(e, 0x20)) {
                EraseWatcher_1CAE3C((WatcherList_1CAE3C*)aw, w, w + 1);  // cold
                continue;
            }
            ++w;
        }
    }
    aw->mTimeA = aw->mTimeA + dt;
    aw->mTimeB = aw->mTimeB + dt;
    if (Busy_1CAE3C(self->mOwner, world) || !aw->mOn) {
        if (At<bool>(raw, 0x5EC))
            RemoveIdRecord_1CAE3C(Manager(world), (Record_1CAE3C*)(raw + 0x5D8));
        bool seen = At<bool>(raw, 0x604);
        At<bool>(raw, 0x5EC) = false;
        if (seen)
            RemoveIdRecord_1CAE3C(Manager(world), (Record_1CAE3C*)(raw + 0x5F0));
        At<bool>(raw, 0x604) = false;
        self->mUnk12C = 0;
        return;
    }

    bool had = self->mTarget != 0xFFFFFFFF;
    if (self->mSecond != 0xFFFFFFFF) {
        EntityBase* e = FindAliveEntity(world, self->mSecond);
        void* o;
        if (!e || !(o = At<void*>(e, 0x20)) || !Valid_1CAE3C(world, o))
            self->mSecond = 0xFFFFFFFF;
    }
    bool clear = true;
    EntityBase* tgt = nullptr;
    EntityBase* te;
    if (self->mTarget != 0xFFFFFFFF && (te = FindAliveEntity(world, self->mTarget)) &&
        (tgt = At<EntityBase*>(te, 0x20)) && (At<u8>(tgt, 0x1C) & 0xF8) == 0xD8) {
        if (InView_1CAE3C(self, world, tgt)) {
            if (!At<bool>(raw, 0x604) || Now(world) > At<f32>(raw, 0x5F8) + kFrame_1CAE3C) {
                Record_1CAE3C r = QueryRecord_1CAE3C(Manager(world), OwnerId(self), world, 8, 0.0f, kRecordTime_1CAE3C,
                                                     kFrame_1CAE3C);
                At<Record_1CAE3C>(raw, 0x5F0) = r;
                if (!At<bool>(raw, 0x604))
                    At<bool>(raw, 0x604) = true;
            }
            if (Now(world) >= At<f32>(raw, 0x5F8)) {
                At<bool>(raw, 0x604) = false;
                bool ok = false;
                if (Notice_1CAE3C(self, world, tgt)) {
                    ok = true;
                    if (self->mFilterCount != 0) {
                        ok = false;
                        for (s32 i = 0; i < self->mFilterCount; i++) {
                            Filter_1CAE3C* f = self->mFilters[i].mObj;
                            if (f && f->Accept(world, self, self->mOwner, tgt)) {
                                ok = true;
                                break;
                            }
                        }
                    }
                }
                aw->mSeen = ok;
            }
            if (aw->mSeen) {
                Params_1CAE3C* p = self->mParams;
                aw->mMemory = p->mMemory;
                u32 h = self->mTarget;
                EntityBase* e2;
                void* o2;
                if (h != 0xFFFFFFFF && p->mSeenTime > 0.0f && (e2 = FindAliveEntity(world, h)) &&
                    (o2 = At<void*>(e2, 0x20))) {
                    SeenMap_1CAE3C& map = self->mSeenMap;
                    if (map.mCount == 5) {
                        RBNode* lb = nullptr;
                        for (RBNode* n = map.mTree.root; n;) {
                            if (((SeenNode_1CAE3C*)n)->mKey < h) {
                                n = n->right;
                            } else {
                                lb = n;
                                n = n->left;
                            }
                        }
                        if (!lb || h < ((SeenNode_1CAE3C*)lb)->mKey) {
                            Iter_1CAE3C best = {nullptr, &map.mTree};
                            f32 oldest = -3.40282347e+38f;
                            for (RBNode* n = map.mTree.leftmost; n; n = RBTreeNext(&map.mTree, n)) {
                                f32 age = ((SeenNode_1CAE3C*)n)->mAge;
                                if (age > oldest) {
                                    oldest = age;
                                    best = {n, &map.mTree};
                                }
                            }
                            EraseSeen_1CAE3C(&map, best);
                        }
                    }
                    SeenNode_1CAE3C* node;
                    RBNode* n = map.mTree.root;
                    if (!n) {
                        SeenElem_1CAE3C* el = map.mFree;
                        map.mFree = el->mNext;
                        node = &el->mNode;
                        node->right = nullptr;
                        node->parent = nullptr;
                        el->mNext = nullptr;
                        node->color = 0;
                        node->mKey = h;
                        node->mPos[0] = node->mPos[1] = 0.0f;
                        node->mPos[2] = node->mAge = 0.0f;
                        node->left = nullptr;
                        map.mTree.root = (RBNode*)node;
                        map.mTree.leftmost = (RBNode*)node;
                        map.mCount++;
                        map.mTree.rightmost = (RBNode*)node;
                    } else {
                        for (;;) {
                            RBNode* at = n;
                            u32 k = ((SeenNode_1CAE3C*)at)->mKey;
                            if (k > h) {
                                n = at->left;
                                if (n)
                                    continue;
                                SeenElem_1CAE3C* el = map.mFree;
                                node = &el->mNode;
                                map.mFree = el->mNext;
                                node->left = nullptr;
                                el->mNext = nullptr;
                                node->right = nullptr;
                                node->parent = at;
                                node->mPos[2] = node->mAge = 0.0f;
                                node->mPos[0] = node->mPos[1] = 0.0f;
                                node->color = 1;
                                node->mKey = h;
                                at->left = (RBNode*)node;
                                if (at == map.mTree.leftmost)
                                    map.mTree.leftmost = (RBNode*)node;
                            } else if (k < h) {
                                n = at->right;
                                if (n)
                                    continue;
                                SeenElem_1CAE3C* el = map.mFree;
                                node = &el->mNode;
                                map.mFree = el->mNext;
                                node->left = nullptr;
                                el->mNext = nullptr;
                                node->right = nullptr;
                                node->parent = at;
                                node->mPos[2] = node->mAge = 0.0f;
                                node->mPos[0] = node->mPos[1] = 0.0f;
                                node->color = 1;
                                node->mKey = h;
                                at->right = (RBNode*)node;
                                if (at == map.mTree.rightmost)
                                    map.mTree.rightmost = (RBNode*)node;
                            } else {
                                node = (SeenNode_1CAE3C*)at;
                                break;
                            }
                            map.mCount++;
                            RBTreeInsertFixup(&map.mTree, (RBNode*)node);
                            break;
                        }
                    }
                    node->mAge = 0.0f;
                    const f32* pos = (const f32*)(At<u8*>(o2, 0x38) + 0x3C);
                    node->mPos[0] = pos[0];
                    node->mPos[1] = pos[1];
                    node->mPos[2] = pos[2];
                }
            } else if (self->mTarget != self->mSecond) {
                f32 m = aw->mMemory - dt;
                aw->mMemory = 0.0f - m >= 0.0f ? 0.0f : m;
            }
            f32 lost = aw->mLost;
            if (lost > 0.0f) {
                lost = lost - dt;
                lost = 0.0f - lost >= 0.0f ? 0.0f : lost;
                aw->mLost = lost;
            }
            had = false;
            clear = !(lost <= 0.0f) ? aw->mMemory <= 0.0f : true;
        }
        if (At<u16>(tgt, 0x8C) & 0x80) {
            u32 id = *(At<u8*>(tgt, 0x20) ? (const u32*)(At<u8*>(tgt, 0x20) + 0x18) : &kNoId_1CAE3C);
            if (id != self->mTarget)
                SetTarget_1CAE3C(self, world, &id);
        }
    }

    {
        RBTreeAnchor* tree = (RBTreeAnchor*)(raw + 0x268);
        Iter_1CAE3C it = {tree->leftmost, tree};
        while (it.node || it.tree != tree) {
            if (Now(world) - At<f32>(it.node, 0x20) > 2.0f)
                it = EraseHeard_1CAE3C(raw + 0x250, it);
            else
                it.node = Next(it.node);
        }
    }
    {
        SeenMap_1CAE3C& map = self->mSeenMap;
        Iter_1CAE3C it = {map.mTree.leftmost, &map.mTree};
        while (it.node || it.tree != &map.mTree) {
            SeenNode_1CAE3C* n = (SeenNode_1CAE3C*)it.node;
            n->mAge = n->mAge + dt;
            if (n->mAge > self->mParams->mSeenTime)
                it = EraseSeen_1CAE3C(&map, it);
            else
                it.node = Next(it.node);
        }
    }
    if (!At<bool>(raw, 0x5EC) || At<f32>(raw, 0x5E0) + kFrame_1CAE3C < Now(world)) {
        Record_1CAE3C r = QueryRecord_1CAE3C(Manager(world), OwnerId(self), world, 5, 0.0f, kRecordTime_1CAE3C,
                                             kFrame_1CAE3C);
        At<Record_1CAE3C>(raw, 0x5D8) = r;
        if (!At<bool>(raw, 0x5EC))
            At<bool>(raw, 0x5EC) = true;
    }
    bool vote = true;
    for (PredicateEntry_1CAE3C* p = self->mPreds; p != self->mPreds + self->mPredCount; ++p) {
        if (!(p->mObj->*p->mFn)(world)) {
            vote = false;
            break;
        }
    }
    bool go = clear && vote;
    if (had) {
        u32 id;
        if (go) {
            id = Choose_1CAE3C(self, world, 0xFFFFFFFF);
            SetTarget_1CAE3C(self, world, &id);
            self->mUnk12C = 0;
        } else {
            id = 0xFFFFFFFF;
            SetTarget_1CAE3C(self, world, &id);
        }
    } else if (go) {
        if (At<bool>(raw, 0x5EC) && Now(world) >= At<f32>(raw, 0x5E0)) {
            u32 id = Choose_1CAE3C(self, world, 0xFFFFFFFF);
            if (id != 0xFFFFFFFF || aw->mMemory <= 0.0f)
                SetTarget_1CAE3C(self, world, &id);
            self->mUnk12C = 0;
        }
    }
    if (self->mTarget == 0xFFFFFFFF && go) {
        f32 a = aw->mAlert + dt;
        aw->mAlert = a + kMinusMax_1CAE3C >= 0.0f ? kMax_1CAE3C : a;
    }
    f32 alert = aw->mAlert;
    if (alert > 2.0f) {
        aw->mSearch = 0.0f;
    } else if (aw->mSearching) {
        aw->mSearch = aw->mSearch + dt;
    }
    if (!aw->mAlerted && alert >= self->mParams->mAlertLimit) {
        Alert_1CAE3C(kAlertEvent_1CAE3C, world, self);
        aw->mAlerted = true;
    }
}
