// Component setup (Init62D0D8 family): drops the stale entries of its link list, reads the 0xBCA078F7 (+0x88),
// 0x21C57D2B (+0x8C) and 0xA60A6693 (+0x90) handles (a missing one defers the setup to the world's update
// queue), 0xC0AF4F1D (+0x80), 0xE860F513 (+0x84), 0x81519976 (+0x94, only without both) and 0x3449A5DF (+0x98);
// whether the 0xBCA078F7 entity's records hold 0x325ABCEF with the path (1, 4) (1, 4) (2, 4) (+0xC9); then
// callbacks on the 0x8F6C4769 and 0x7DB10F4C entities and the 0xA60A6693 entity's holder. Names are guesses.
// Status M: equiv REAL-EQUAL (91 % / 97 %, MP4_EQUIV_VOIDRET=1, MP4_EQUIV_POINTEE=32 MP4_EQUIV_POINTEE_SAME=32: the
// callbacks passed are 0x20 bytes) with tools/synth/FnC0338C.py; 23 of 24 mutants noticed, the other one changes a
// relocated address.
#include "game/EntityWorld.h"
#include "unk/ParamSet.h"

void* operator new(size_t size, const char* tag, void* heap);

struct EntryC0338C {
    u8 _00[0x28];
    u8 mFlags;  // 0x28, bit 1: keep
    u8 _29[7];
};

struct EntryVectorC0338C {
    u8 _00[0x10];
    s32 mCount;          // 0x10
    s32 mCapacity;       // 0x14
    EntryC0338C* mData;  // 0x18

    EntryC0338C* Erase(EntryC0338C* first, EntryC0338C* last) __asm__(
        "_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");  // 0x7100407060
};

struct OwnerC0338C {
    u8 _00[0x40];
    EntryVectorC0338C mEntries;  // 0x40
};

// a bound callback: {object, function, 0, 0}
struct CBC0338C {
    void* mSelf;
    void* mFn;
    u64 mUnk10;
    u64 mUnk18;
};


void AddIdCallbackC0338C(EntityBase* owner, const CBC0338C& cb, u32 id) __asm__(
    "_ZN21IdCallbackOwner40DB383AddERK8CallbackIFvvEEj");  // 0x710040DB38
void AddCallbackC0338C(EntityBase* owner, const CBC0338C& cb) __asm__("Fn_71003AFF20");
void AddHeldC0338C(void* holder, const CBC0338C& cb) __asm__("_ZN20CallbackHolder62DD0411AddCallbackERK14InlineCallback");
void QueueUpdateC0338C(u8* queue, void* self, void* arg) __asm__("Fn_71006BAB18");  // 0x71006BAB18

extern "C" void Fn_7100C03A74();
extern "C" void Fn_7100F6A178();
extern "C" void _Z10InitC03B9CP9ObjC03B9Cmmmmmmmffffffff();

struct RecordC0338C {
    s32 mKey;  // 0x00
    u8 _04[0x3C];
};

struct TableC0338C {
    s32 mCount;               // 0x00
    RecordC0338C* mRecords;   // 0x08
};

struct TablesC0338C {
    u8 _00[0x60];
    TableC0338C* mRecords;  // 0x60
};

struct CtxC0338C {
    u8 _00[0x14];
    u16 mTablesOffset;  // 0x14, from the start of the context

    TablesC0338C* Tables() { return (TablesC0338C*)((u8*)this + mTablesOffset); }
};

struct HolderC0338C {
    u8 _00[8];
    CtxC0338C* mCtx;  // 0x08
};

struct AnimatedC0338C : EntityBase {
    u8 _144[0x2E8 - 0x144];
    HolderC0338C** mAnim;  // 0x2E8
};

// a path of (index, kind) steps into a record, -1 terminated
struct QueryC0338C {
    u32 mKey;
    u32 mCount;
    u32 mSteps[16];
};

u64 QueryPathC0338C(RecordC0338C* rec, const u32* path, s32 a2, f32 f0) __asm__("Fn_7100216E2C");

struct ObjC0338C {
    u8 _00[0x10];
    OwnerC0338C* mOwner;      // 0x10
    u8 _18[8];
    const ParamSet* mParams;  // 0x20
    u8 _28[0x80 - 0x28];
    u32 mHandle80;  // 0x80, 0xC0AF4F1D
    u32 mHandle84;  // 0x84, 0xE860F513
    u32 mHandle88;  // 0x88, 0xBCA078F7
    u32 mHandle8C;  // 0x8C, 0x21C57D2B
    u32 mHandle90;  // 0x90, 0xA60A6693
    u32 mHandle94;  // 0x94, 0x81519976
    u32 mHandle98;  // 0x98, 0x3449A5DF
    u8 _9C[0xC9 - 0x9C];
    u8 mHasRecord;  // 0xC9
};

void InitC0338C(ObjC0338C* self, EntityWorld* world) __asm__("_Z10InitC0338CP9ObjC0338CPhffffffff");

static inline EntityBase* UncheckedC0338C(EntityEntry* table, u32 h) {
    EntityBase* e = table[h & 0x1FFFF].mEntity;
    e->GetTypeId();
    return e;
}

// 0x7100C0338C
void InitC0338C(ObjC0338C* self, EntityWorld* world) {
    OwnerC0338C* owner = self->mOwner;
    if (owner->mEntries.mCount != 0) {
        EntryC0338C* it = owner->mEntries.mData;
        do {
            if (!(it->mFlags & 2))
                it = owner->mEntries.Erase(it, it + 1);  // cold
            else
                it++;
        } while (it != owner->mEntries.mData + owner->mEntries.mCount);
    }
    const ParamSet* p = self->mParams;
    self->mHandle88 = p->GetCounted(0xBCA078F7);
    self->mHandle8C = p->GetCounted(0x21C57D2B);
    bool ok = self->mHandle88 != 0xFFFFFFFF && self->mHandle8C != 0xFFFFFFFF;
    self->mHandle90 = p->GetCounted(0xA60A6693);
    if (!ok || self->mHandle90 == 0xFFFFFFFF) {
        QueueUpdateC0338C((u8*)world + 0x38, self, nullptr);
        return;
    }
    self->mHandle80 = p->GetCounted(0xC0AF4F1D);
    self->mHandle84 = p->GetCounted(0xE860F513);
    if (self->mHandle80 == 0xFFFFFFFF && self->mHandle84 == 0xFFFFFFFF)
        self->mHandle94 = p->GetCounted(0x81519976);
    self->mHandle98 = p->GetCounted(0x3449A5DF);
    EntityEntry* table = world->mEntries;
    {
        AnimatedC0338C* e = (AnimatedC0338C*)UncheckedC0338C(table, self->mHandle88);
        CtxC0338C* ctx = (*e->mAnim)->mCtx;
        QueryC0338C q = {0x325ABCEF, 8, {1, 4, 1, 4, 2, 4, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
                                         0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF}};
        bool has = false;
        if (TableC0338C* t = ctx->Tables()->mRecords) {
            RecordC0338C* it = t->mRecords;
            s32 count = t->mCount;
            RecordC0338C* end = it + count;
            if (count > 0) {
                s64 len = ((u64)end - (u64)it) / sizeof(RecordC0338C);
                do {
                    s64 half = (u64)len >> 1;
                    RecordC0338C* mid = it + half;
                    if (mid->mKey < (s32)0x325ABCEF) {
                        it = ++mid;
                        len -= half + 1;
                    } else {
                        len = half;
                    }
                } while (len > 0);
            }
            if (it != end && !((s32)0x325ABCEF < it->mKey))
                has = QueryPathC0338C(it, &q.mCount, -1, 100.0f) < 0xFFFFFFFF00000000ull;
        }
        self->mHasRecord = has;
    }
    const ParamSet* p2 = self->mParams;
    if (EntityBase* t = FindTypedEntityOnce(world, p2->GetCounted(0x8F6C4769), 0x8F6C4769)) {
        CBC0338C cb = {self, (void*)&Fn_7100C03A74, 0, 0};
        AddIdCallbackC0338C(t, cb, 1);
    }
    if (EntityBase* t = FindTypedEntityOnce(world, p2->GetCounted(0x7DB10F4C), 0x7DB10F4C)) {
        CBC0338C cb = {self, (void*)&Fn_7100F6A178, 0, 0};
        AddCallbackC0338C(t, cb);
    }
    {
        EntityBase* e = UncheckedC0338C(table, self->mHandle90);
        CBC0338C cb = {self, (void*)&_Z10InitC03B9CP9ObjC03B9Cmmmmmmmffffffff, 0, 0};
        AddHeldC0338C(e, cb);
    }
}
