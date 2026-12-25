// Message handler of a chain component (an entity with a list of linked entities): unless its table entry
// (+0x30's key in the world's sorted table) is flagged, a message with the flag set just fires the
// component's 0x123EEEC3 connections. With a chain start (+0x5C) other than the sender, the links of the
// two ends are gathered: the linked components with the right tag (+0x58) give their pairs
// (Fn_7100F10720), the others are kept; then the pairs grow through the kept links' 0xFFC315E1 neighbours
// (InitF10860, no duplicates) and every pair is registered (Fn_71008C84A4); the 0x6A1BE9AB connections
// fire. Without a chain start the sender is told to go (5), the next one in the list (or the found
// 0xCFC535BC entity) to come (4). Finally Fn_7100ACD4DC. Names are guesses.
#include "game/EntityWorld.h"
#include "ui/Component.h"
#include "util/Heap.h"

void* operator new[](size_t size, const char* tag, void* heap);
extern "C" void* memcpy(void* dst, const void* src, size_t n);
extern const u32 kParamDefault;  // 0x71013CE3C0
extern const u32 kNextKindF0FB18 __asm__("g_71013CFDEC");  // 0x71013CFDEC

// a pair of linked ends
struct PairF0FB18 {
    u32 mA;          // 0x00
    u8 _04[0x10];
    u32 mB;          // 0x14
    u8 _18[0x10];
};
static_assert(sizeof(PairF0FB18) == 0x28);

struct PairVecF0FB18 {
    s32 mCount;
    s32 mCapacity;
    PairF0FB18* mData;
};
struct LinkVecF0FB18 {
    s32 mCount;
    s32 mCapacity;
    u64* mData;
};

// an end of the chain
struct EndF0FB18 {
    u32 mId;     // 0x1344B4AA: none
    u8 _04[0x10];
};
static_assert(sizeof(EndF0FB18) == 0x14);

struct TableEntryF0FB18 {
    u32 mKey;
    u8 _04[0x10];
};
struct FlagF0FB18 {
    u8 mSet;
    u8 _01;
};
struct TableF0FB18 {
    u8 _00[0x28];
    s32 mCount;                  // 0x28
    u8 _2C[4];
    TableEntryF0FB18* mEntries;  // 0x30, sorted by key
    u8 _38[8];
    FlagF0FB18* mFlags;          // 0x40, one per entry
};

struct KeyHolderF0FB18 {
    u8 _00[0x1C];
    u32 mKey;  // 0x1C
};

struct ChainF0FB18 : CEntityComponent {
    u8 _28[0x30 - 0x28];
    KeyHolderF0FB18* mKeyHolder;  // 0x30
    s32 mMemberCount;             // 0x38
    u8 _3C[4];
    u32* mMembers;                // 0x40
    s32 mLinkCount;               // 0x48
    u8 _4C[4];
    u64* mLinks;                  // 0x50, {handle, tag}
    u32 mTag;                     // 0x58
    u32 mStart;                   // 0x5C
};

struct ParamsF0FB18 {
    u8 _00[0x1C];
    u8 mFlags;       // 0x1C
    u8 _1D[0xB0 - 0x1D];
    u32* mValues;    // 0xB0
    u8 _B8[0xC8 - 0xB8];
    s32 mCount;      // 0xC8
    u8 _CC[4];
    u32* mKeys;      // 0xD0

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
};

struct WorldInnerF0FB18 {
    u8 _00[8];
    u8* mTables;  // 0x08, the table at +0x81C08
};
struct CtxF0FB18 {
    u8 _00[0x10];
    WorldInnerF0FB18* mInner;  // 0x10
};

void ReservePairsF0FB18(PairVecF0FB18* v, u64 n) __asm__("_Z21ReservePodElemsF105BCP12PodElemArrayILm40EEm");
void ReserveLinksF0FB18(LinkVecF0FB18* v, s64 n) __asm__("fn_710090E9D8");
void PushLinkF0FB18(LinkVecF0FB18* v, const u64* link) __asm__("Fn_710090E974");
void GetEndF0FB18(EndF0FB18* out, EntityWorld* world, u32 handle) __asm__("Fn_7100F10670");
void* FindChainF0FB18(void* params, EntityWorld* world) __asm__("Fn_7100F10A4C");
void PairsOfF0FB18(PairVecF0FB18* out, EntityWorld* world, void* chain, const EndF0FB18* a, const EndF0FB18* b)
    __asm__("Fn_7100F10720");
void InsertPairsF0FB18(PairVecF0FB18* v, PairF0FB18* pos, s64 n, PairF0FB18* data)
    __asm__("_Z10InitF10B2CP9ObjF10B2Cmmmf");
void GrowPairsF0FB18(PairVecF0FB18* out, EntityWorld* world, EntityBase* e, const EndF0FB18* a, const EndF0FB18* b,
                     const PairF0FB18* pair) __asm__("_Z10InitF10860P9ObjF10860mPhS1_S1_S1_");
void RegisterPairF0FB18(void* table, const u32* a, const u32* b) __asm__("Fn_71008C84A4");
void TellF0FB18(void* comp, EntityWorld* world, u32 what) __asm__("Fn_7100F0F5D8");
u32 FindLinkedF0FB18(void* comp, void* objects, u32 kind, u32 type) __asm__("Fn_7100065570");
void* LinkedCastF0FB18(void* params, EntityWorld* world) __asm__("_Z16LinkedCast90E870PK12Params90E870P11World90E870");
void FinishF0FB18(ChainF0FB18* self, EntityWorld* world, u32 handle) __asm__("Fn_7100ACD4DC");

static inline TableF0FB18* TableOfF0FB18(EntityWorld* world) {
    return *(TableF0FB18**)(((CtxF0FB18*)world)->mInner->mTables + 0x81C08);
}

inline void* operator new(size_t, void* where) noexcept {
    return where;
}

static inline void FireStateF0FB18(ChainF0FB18* self, EntityWorld* world, u32 state, SenderInfo* sender,
                                   void* argsMem) {
    sender->sender = self->mId;
    memcpy(sender->ref, self->mEntity->ref, sizeof(sender->ref));
    sender->valid = true;
    ConnectionArgs* args = new (argsMem) ConnectionArgs(ConnectionArgs::Direct{});
    ComponentDef* def = self->mDef;
    for (Connection *c = def->connections, *ce = c + def->numConnections; c != ce; ++c)
        if (c->state == state)
            FireConnection(self, (StateContext*)world, c, args, sender);
    args->~ConnectionArgs();
}

// the locals, in the original's frame order
struct FrameF0FB18 {
    union {
        alignas(8) u8 args1[sizeof(ConnectionArgs)];
        u64 link;
        PairF0FB18 pair;
    };
    EndF0FB18 cb2;
    u8 _pad1[4];
    EndF0FB18 ca2;
    u8 _pad2[4];
    EndF0FB18 cb1;
    u8 _pad3[4];
    EndF0FB18 ca1;
    u8 _pad4[4];
    LinkVecF0FB18 kept;
    EndF0FB18 b;
    EndF0FB18 a;
    PairVecF0FB18 pairs;
    alignas(8) u8 args2[sizeof(ConnectionArgs)];
    union {
        SenderInfo sender;
        PairVecF0FB18 found;
        PairVecF0FB18 grown;
    };
};

static inline EntityBase* AliveF0FB18(EntityWorld* world, u32 h) {
    if (h == 0xFFFFFFFF)
        return nullptr;
    EntityBase* e = world->mEntries[h & 0x1FFFF].mEntity;
    if (!e || e->mHandle != h || (e->mFlags & 6) != 2)
        return nullptr;
    return e;
}

static inline ParamsF0FB18* ParamsOfF0FB18(EntityBase* e) {
    return *(ParamsF0FB18**)((u8*)e + 0x20);
}

void HandleF0FB18(ChainF0FB18* self, EntityWorld* world, EntityBase* sender, bool flag) __asm__("fn_7100F0FB18");

// 0x7100F0FB18
void HandleF0FB18(ChainF0FB18* self, EntityWorld* world, EntityBase* sender, bool flag) {
    FrameF0FB18 f;
    TableF0FB18* table = TableOfF0FB18(world);
    u32 key = self->mKeyHolder->mKey;
    TableEntryF0FB18* begin = table->mEntries;
    TableEntryF0FB18* end = begin + table->mCount;
    TableEntryF0FB18* it = begin;
    if (table->mCount > 0) {
        s64 len = (u64)((char*)end - (char*)begin) / sizeof(TableEntryF0FB18);
        do {
            s64 half = (u64)len >> 1;
            TableEntryF0FB18* mid = it + half;
            bool less = mid->mKey < key;
            len = less ? len - half - 1 : half;
            it = less ? mid + 1 : it;
        } while (len > 0);
    }
    bool flagged = false;
    if (it != end && !(self->mKeyHolder->mKey < it->mKey) && table->mFlags)
        flagged = table->mFlags[it - begin].mSet != 0;
    if (!flagged && flag) {
        FireStateF0FB18(self, world, 0x123EEEC3, &f.sender, f.args1);
        return;
    }
    u32 start = self->mStart;
    u32 result;
    if (start != 0xFFFFFFFF) {
        u32 own = sender->mHandle;
        f.pairs = {0, 0, nullptr};
        ReservePairsF0FB18(&f.pairs, (s64)self->mLinkCount * 2);
        if (start != own) {
            GetEndF0FB18(&f.a, world, start);
            GetEndF0FB18(&f.b, world, own);
            if (f.a.mId != 0x1344B4AA && f.b.mId != 0x1344B4AA) {
                f.kept = {0, 0, nullptr};
                ReserveLinksF0FB18(&f.kept, self->mLinkCount);
                for (u64 *l = self->mLinks, *le = l + self->mLinkCount; l != le; ++l) {
                    f.link = *l;
                    EntityBase* e = AliveF0FB18(world, (u32)f.link);
                    ParamsF0FB18* p;
                    if (!e || !(p = ParamsOfF0FB18(e)) || (p->mFlags & 0xF8) != 0xD8)
                        continue;
                    if (self->mTag != (u32)(f.link >> 32)) {
                        PushLinkF0FB18(&f.kept, &f.link);
                        continue;
                    }
                    EntityBase* chain = (EntityBase*)FindChainF0FB18(p, world);
                    if (!chain || chain->GetTypeId() != 0xFFC315E1)
                        continue;
                    f.ca1 = f.a;
                    f.cb1 = f.b;
                    PairsOfF0FB18(&f.found, world, chain, &f.ca1, &f.cb1);
                    PairF0FB18* fd = f.found.mData;
                    InsertPairsF0FB18(&f.pairs, f.pairs.mData + f.pairs.mCount, f.found.mCount, fd);
                    HeapFree(fd);
                }
                s32 count = f.pairs.mCount;
                if (count > 0) {
                    s32 cap = f.pairs.mCapacity;
                    PairF0FB18* data = f.pairs.mData;
                    s64 keptCount = f.kept.mCount;
                    u64* keptBegin = f.kept.mData;
                    u64* keptEnd = keptBegin + keptCount;
                    for (s64 i = 0; i < count; i++) {
                        if (keptCount == 0)
                            continue;
                        PairF0FB18* cur = &data[i];
                        for (u64* l = keptBegin; l != keptEnd; ++l) {
                            EntityBase* e = AliveF0FB18(world, (u32)*l);
                            ParamsF0FB18* p;
                            if (!e || !(p = ParamsOfF0FB18(e)))
                                continue;
                            EntityBase* n = AliveF0FB18(world, p->Get(0xFFC315E1));
                            if (!n || n->GetTypeId() != 0xFFC315E1 || n->GetTypeId() != 0xFFC315E1)
                                continue;
                            f.ca2 = f.a;
                            f.cb2 = f.b;
                            memcpy(&f.pair, cur, sizeof(f.pair));
                            GrowPairsF0FB18(&f.grown, world, n, &f.ca2, &f.cb2, &f.pair);
                            PairF0FB18* gd = f.grown.mData;
                            for (PairF0FB18 *g = gd, *ge = g + f.grown.mCount; g != ge; ++g) {
                                PairF0FB18* q = data;
                                PairF0FB18* qe = data + count;
                                for (; q != qe; ++q)
                                    if (q->mA == g->mA && q->mB == g->mB)
                                        break;
                                if (q != qe)
                                    continue;
                                if (count >= cap) {
                                    s32 grow = cap == 0 ? 4 : cap * 2;
                                    if ((u32)cap < (u32)grow) {
                                        PairF0FB18* fresh = (PairF0FB18*)operator new[]((s64)grow * sizeof(PairF0FB18),
                                                                                         "NA(0)", nullptr);
                                        for (s32 k = 0; k < count; k++)
                                            memcpy(&fresh[k], &data[k], sizeof(PairF0FB18));
                                        HeapFree(data);
                                        cap = grow;
                                        f.pairs.mCapacity = grow;
                                        data = fresh;
                                        f.pairs.mData = fresh;
                                    }
                                }
                                memcpy(&data[count], g, sizeof(PairF0FB18));
                                count++;
                            }
                            f.pairs.mCount = count;
                            HeapFree(gd);
                        }
                    }
                }
                for (PairF0FB18 *q = f.pairs.mData, *qe = q + count; q != qe; ++q)
                    RegisterPairF0FB18(TableOfF0FB18(world), &q->mA, &q->mB);
                FireStateF0FB18(self, world, 0x6A1BE9AB, &f.sender, f.args2);
                HeapFree(f.kept.mData);
            }
        }
        HeapFree(f.pairs.mData);
        result = 0xFFFFFFFF;
    } else {
        TellF0FB18(sender, world, 5);
        u32 h = FindLinkedF0FB18(sender, (u8*)world + 0x38, kNextKindF0FB18, 0xCFC535BC);
        u32 next;
        EntityBase* e = AliveF0FB18(world, h);
        if (e && e->GetTypeId() == 0xCFC535BC && e->mHandle != 0xFFFFFFFF) {
            next = e->mHandle;
        } else {
            // the member before the sender (the last one before the first)
            s32 n = self->mMemberCount;
            u32* m = self->mMembers;
            next = m[n - 1];
            if (n != 0 && m[0] != sender->mHandle) {
                u32 prev = m[0];
                next = prev;
                for (s32 k = 1; k < n; k++) {
                    if (m[k] == sender->mHandle)
                        break;
                    prev = m[k];
                    next = prev;
                }
            }
        }
        if (EntityBase* ne = AliveF0FB18(world, next)) {
            if (void* p = ParamsOfF0FB18(ne))
                if (void* c = LinkedCastF0FB18(p, world))
                    TellF0FB18(c, world, 4);
        }
        result = sender->mHandle;
    }
    FinishF0FB18(self, world, result);
}
