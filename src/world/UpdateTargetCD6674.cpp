// Updates the target lists of a controller (+0x1A0 of the third argument): unless the parameter entity
// 0x387CD84E has its flag +0x1B4 and the parameter entity 0xFB450C40 of the world's parameter user has its
// flag +0x2309, the controller's list +0x1250 becomes the owner's list +0x138 (when the owner's flag +0x1D90
// is set or its link is active) or empty. When the player's object (+0x10 -> +8 -> +0x7F5D0 -> +0x1A0) has one
// of the flags 0x60 at +0x98, the lists +0x17F8 and +0xCA8 take the owner's +0x1230 and +0x17D8, and the
// position +0x108 (set flag +0x114) is looked up for the last entry of the owner's list +0x138 (cleared when
// there is none). Names are guesses.
// M: 105 differences (the lookup result's position is not copied through a stack temporary, so the frame is
// 0x10 smaller; the failed first lookup goes through a jump of its own). Generated equiv INCONCLUSIVE 88 % / 88 %,
// 0 different, no notes; a swapped list source is caught, the last-entry index and the flag mask are not.
#include "game/EntityWorld.h"
#include "unk/ParamSet.h"
#include "util/Heap.h"

struct Object27E390;
struct ObjectTable;
bool IsLinkActive27E390(Object27E390* self, ObjectTable* world);

struct ItemCD6674 {
    u8 _00[0xC];
    u32 mHandle;  // 0x0C
    u8 _10[0x1C];
};
static_assert(sizeof(ItemCD6674) == 0x2C);

// a vector of 0x2C-byte items with room for 32 in place; a bigger one lives on the heap (mHeap)
struct ListCD6674 {
    s32 mCount;   // 0x000
    u8 m004;
    s32 m008;
    ItemCD6674 mInline[32];  // 0x00C
    u8 _58C[4];
    u32 m590;     // 0x590
    u32 m594;     // 0x594
    void* mHeap;  // 0x598
    ItemCD6674* mData;  // 0x5A0

    ListCD6674() : mCount(0), m004(0), m008(0), m590(0), m594(0), mHeap(nullptr), mData(mInline) {}
    [[gnu::always_inline]] ListCD6674(const ListCD6674& other) : ListCD6674() { Insert(mData, other.mData, other.mData + other.mCount); }
    ~ListCD6674() {
        if (mHeap)
            HeapFree(mHeap);  // inline-cold
    }
    ListCD6674& operator=(const ListCD6674& other) {
        if (this != &other) {
            mCount = 0;
            m008 = 0;
            m590 = 0;
            Insert(mData, other.mData, other.mData + other.mCount);
        }
        return *this;
    }
    void Insert(ItemCD6674* at, const ItemCD6674* first, const ItemCD6674* last) __asm__("Fn_710011C2FC");
};
static_assert(sizeof(ListCD6674) == 0x5A8);

struct Vec3CD6674 {
    f32 x, y, z;
};

// std::optional<Vec3>
struct OptPosCD6674 {
    Vec3CD6674 mPos;
    bool mHas;

    OptPosCD6674& operator=(const OptPosCD6674& other) {
        if (other.mHas) {
            mPos = other.mPos;
            if (!mHas)
                mHas = true;
        } else {
            mHas = false;
        }
        return *this;
    }
};

struct LookupCD6674 {
    Vec3CD6674 mPos;  // 0x00
    u8 _0C[0x18];
    bool mValid;  // 0x24
};

struct LookupKeyCD6674 {
    u8 _00[0x18];
    u32 m18;  // 0x18
};

struct ControllerCD6674 {
    u8 _0000[0x100];
    u32 mKey;          // 0x100
    u8 _0104[4];
    OptPosCD6674 mPos;  // 0x108, set flag at 0x114
    u8 _0115[0xCA8 - 0x115 - 3];
    ListCD6674 mListCA8;   // 0x0CA8
    ListCD6674 mList1250;  // 0x1250
    ListCD6674 mList17F8;  // 0x17F8
    u8 _1DA0[0x213C - 0x1DA0];
    u32 m213C;         // 0x213C
};

struct HolderCD6674 {
    u8 _000[0x1A0];
    ControllerCD6674* mController;  // 0x1A0
};

struct PlayerObjCD6674 {
    u8 _00[0x98];
    u8 mFlags;  // 0x98
};

struct PlayerCD6674 {
    u8 _000[0x1A0];
    PlayerObjCD6674* mObj;  // 0x1A0
};

struct GameCD6674 {
    u8 _00000[0x7F5D0];
    PlayerCD6674* mPlayer;  // 0x7F5D0
};

struct SessionCD6674 {
    u8 _00[8];
    GameCD6674* mGame;  // 0x08
};

struct ParamUserCD6674 {
    u8 _00[0x20];
    ParamSet* mParams;  // 0x20
};

struct WorldCD6674 : EntityWorld {};

struct OwnerCD6674 {
    u8 _0000[0x20];
    ParamSet* mParams;       // 0x0020
    u8 _0028[0x138 - 0x28];
    ListCD6674 mList138;     // 0x0138
    u8 _06E0[0x1230 - 0x6E0];
    ListCD6674 mList1230;    // 0x1230
    ListCD6674 mList17D8;    // 0x17D8
    u8 _1D80[0x1D90 - 0x1D80];
    u8 mForce;               // 0x1D90
};
static_assert(__builtin_offsetof(OwnerCD6674, mList17D8) == 0x17D8);

struct TargetEntityCD6674 : EntityBase {
    u8 _144[0x1B4 - 0x144];
    u8 m1B4;  // 0x1B4
};

struct BlockerCD6674 : EntityBase {
    u8 _144[0x2309 - 0x144];
    u8 m2309;  // 0x2309
};

LookupCD6674 LookupPosCD6674(EntityWorld* world, LookupKeyCD6674* key, s32 a, u32 b, f32 c, f32 d)
    __asm__("Fn_710020E140");

static inline u8* RawCD6674(void* p, u64 off) { return (u8*)p + off; }

// FindTypedEntityTwiceOnce on the entry table itself (a macro: its code keeps the line of the use)
#define FIND_TWICE_IN_CD6674(table, handle, type)                                                         \
    ({                                                                                                     \
        u32 h_ = (handle);                                                                                 \
        EntityBase* e_;                                                                                    \
        if (h_ == 0xFFFFFFFF || !(e_ = (table)[h_ & 0x1FFFF].mEntity) || e_->mHandle != h_ ||               \
            (e_->mFlags & 6) != 2 || e_->GetTypeId() != (type) || e_->GetTypeId() != (type))               \
            e_ = nullptr;                                                                                  \
        e_;                                                                                                \
    })

void UpdateTargetCD6674(OwnerCD6674* self, EntityWorld* world, HolderCD6674* holder);

// 0x7100CD6674
void UpdateTargetCD6674(OwnerCD6674* self, EntityWorld* world, HolderCD6674* holder) {  // hot
    ControllerCD6674* c = holder->mController;
    if (!c)
        return;
    EntityEntry* table = world->mEntries;
    u32 th = self->mParams->GetCounted(0x387CD84E);  // inline GetCounted
    EntityBase* te;
    if (th == 0xFFFFFFFF || !(te = table[th & 0x1FFFF].mEntity) || te->mHandle != th || (te->mFlags & 6) != 2 ||
        te->GetTypeId() != 0x387CD84E || te->GetTypeId() != 0x387CD84E) {
        asm("");  // cold
    } else if (((TargetEntityCD6674*)te)->m1B4) {
        ParamSet* ps = (*(ParamUserCD6674**)RawCD6674(world, 0x6F0268))->mParams;  // warm 30
        if (ps) {  // warm 30
            BlockerCD6674* b = (BlockerCD6674*)FIND_TWICE_IN_CD6674(table, ps->GetCounted(0xFB450C40), 0xFB450C40);  // warm 30  // inline GetCounted
            if (b && b->m2309)  // warm 30
                return;  // warm 30
        }
    }
    ListCD6674 list = self->mForce || IsLinkActive27E390((Object27E390*)self, (ObjectTable*)world)
                          ? ListCD6674(self->mList138)  // cold
                          : ListCD6674();
    c->mList1250 = list;
    PlayerObjCD6674* player = (*(SessionCD6674**)RawCD6674(world, 0x10))->mGame->mPlayer->mObj;
    if (player) {
    if (player->mFlags & 0x60) {
        c->mList17F8 = self->mList1230;  // warm 100
        c->mListCA8 = self->mList17D8;  // warm 100
        s32 n = self->mList138.mCount;  // warm 100
        LookupKeyCD6674* key = nullptr;  // warm 100
        if (n != 0) {  // warm 20
            u32 h = self->mList138.mData[n - 1].mHandle;  // warm 20
            if (h != 0xFFFFFFFF) {  // warm 20
                if (EntityBase* e = FindAliveEntity(world, h))  // warm 20
                    key = *(LookupKeyCD6674**)RawCD6674(e, 0x20);  // warm 20
            }
        }
        if (key) {  // warm 100
            c->m213C = 0;  // warm 100
            c->mKey = key->m18;  // warm 20
            LookupCD6674 r = LookupPosCD6674(world, key, -1, 0, 0.0f, -1.0f);  // warm 20
            OptPosCD6674 pos;  // warm 20
            if (r.mValid) {  // warm 20
                pos.mPos = r.mPos;  // warm 20
                pos.mHas = true;  // warm 20
            } else {
                pos.mHas = false;  // cold
            }
            c->mPos = pos;  // warm 20
        } else {  // warm 100
            c->m213C = 0;  // warm 100
            c->mPos.mHas = false;  // warm 100
            c->mKey = 0xFFFFFFFF;  // warm 100
        }
    }
    }
}  // inline warm 50 ~ListCD6674
