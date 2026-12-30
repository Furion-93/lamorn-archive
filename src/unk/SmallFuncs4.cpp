// Small list helpers and accessors (work3, round 4). Names are guesses.
#include "camera/TrackedPoints.h"
#include "camera/View.h"
#include "game/EntityWorld.h"
#include "math/CMath.h"
#include "math/Types.h"
#include "math/VectorMath.h"
#include "ui/CharacterPose.h"
#include "util/DefaultId20.h"
#include "util/LinkedNodes.h"
#include "util/Opaque.h"
#include "util/OptionalOf.h"
#include "util/VirtualSlots.h"

void PushBack(LinkedNodes<8>* self, LinkedNode<8>* node)
    __asm__("_Z14PushBackA0A370P10ListA0A370P10NodeA0A370");  // 0x7100A0A370

// 0x7100A0A370
void PushBack(LinkedNodes<8>* self, LinkedNode<8>* node) {  // hot
    LinkedNode<8>* tail = self->mTail;
    node->mPrev = tail;
    node->mNext = nullptr;
    if (tail)
        tail->mNext = node;
    self->mCount++;
    if (!self->mHead)
        self->mHead = node;  // cold
    if (self->mTail == tail)
        self->mTail = node;
}

void PushFront(LinkedNodes<0x50>* self, LinkedNode<0x50>* node)
    __asm__("_Z15PushFrontB53180P10ListB53180ILi80EEP10LinkB53180ILi80EE");  // 0x7100B53180
void PushFront(LinkedNodes<0x98>* self, LinkedNode<0x98>* node)
    __asm__("_Z15PushFrontB532DCP10ListB53180ILi152EEP10LinkB53180ILi152EE");  // 0x7100B532DC
void PushFront(LinkedNodes<0x188>* self, LinkedNode<0x188>* node)
    __asm__("_Z15PushFrontB53438P10ListB53180ILi392EEP10LinkB53180ILi392EE");  // 0x7100B53438
void PushFrontB53594(LinkedNodes<0x38>* self, LinkedNode<0x38>* node)
    __asm__("_Z15PushFrontB53594P10ListB53180ILi56EEP10LinkB53180ILi56EE");  // 0x7100B53594

// 0x7100B53180
void PushFront(LinkedNodes<0x50>* self, LinkedNode<0x50>* node) {  // hot
    LinkedNode<0x50>* head = self->mHead;
    node->mPrev = nullptr;
    node->mNext = head;
    if (head)
        head->mPrev = node;  // cold
    self->mCount++;
    if (self->mHead == head)
        self->mHead = node;
    if (!self->mTail)
        self->mTail = node;
}

// 0x7100B532DC
void PushFront(LinkedNodes<0x98>* self, LinkedNode<0x98>* node) {  // hot
    LinkedNode<0x98>* head = self->mHead;
    node->mPrev = nullptr;
    node->mNext = head;
    if (head)
        head->mPrev = node;  // cold
    self->mCount++;
    if (self->mHead == head)
        self->mHead = node;
    if (!self->mTail)
        self->mTail = node;
}

// 0x7100B53438
void PushFront(LinkedNodes<0x188>* self, LinkedNode<0x188>* node) {  // hot
    LinkedNode<0x188>* head = self->mHead;
    node->mPrev = nullptr;
    node->mNext = head;
    if (head)
        head->mPrev = node;  // cold
    self->mCount++;
    if (self->mHead == head)
        self->mHead = node;
    if (!self->mTail)
        self->mTail = node;
}

// 0x7100B53594
void PushFrontB53594(LinkedNodes<0x38>* self, LinkedNode<0x38>* node) {  // hot
    LinkedNode<0x38>* head = self->mHead;
    node->mPrev = nullptr;
    node->mNext = head;
    if (head)
        head->mPrev = node;  // cold
    self->mCount++;
    if (self->mHead == head)
        self->mHead = node;
    if (!self->mTail)
        self->mTail = node;
}

struct IdPair;
void InitIdPair(IdPair* p) __asm__("_Z16InitIdPair5989FCP12IdPair5989FC");  // 0x71005989FC
void InitMember(void* self) __asm__("Fn_710043E9AC");

extern const void* const kVtable34F0D280[] __asm__("kVtable12E39F4");  // 0x7101817870

struct Obj12E39F4 {
    const void* mVtable;
    u8 mIds[0x2C];  // 0x08
    u8 mMember[8];  // 0x34
    f32 mA;         // 0x3C
    f32 mB;         // 0x40

    Obj12E39F4();  // 0x71012E39F4
};

// 0x71012E39F4
Obj12E39F4::Obj12E39F4() {
    mVtable = kVtable34F0D280;
    InitIdPair((IdPair*)mIds);
    InitMember(mMember);
    mA = 10.0f;
    mB = 3.0f;
}

CameraDirector* GetDirectorOf(MainView* view) __asm__("Fn_710069D914");                 // 0x710069D914
TrackedPointRegistry* GetTrackedPoints(CameraDirector* director) __asm__("Fn_7100A83474");  // 0x7100A83474

void RemoveTrackedPoint(EntityWorld* world, u32 id) __asm__("_Z14DispatchA83430P11OwnerA83430j");  // 0x7100A83430

// 0x7100A83430
void RemoveTrackedPoint(EntityWorld* world, u32 id) {
    GetTrackedPoints(GetDirectorOf(MainViewOf(world)))->Remove(world, id);
}

void PushFront(LinkedNodes<0x128>* self, LinkedNode<0x128>* node)
    __asm__("_Z15PushFrontB5435CP10ListB53180ILi296EEP10LinkB53180ILi296EE");  // 0x7100B5435C
void PushFrontB544C0(LinkedNodes<0x38>* self, LinkedNode<0x38>* node)
    __asm__("_Z15PushFrontB544C0P10ListB53180ILi56EEP10LinkB53180ILi56EE");  // 0x7100B544C0
void PushFrontB54624(LinkedNodes<0xd8>* self, LinkedNode<0xd8>* node)
    __asm__("_Z15PushFrontB54624P10ListB53180ILi216EEP10LinkB53180ILi216EE");  // 0x7100B54624
void PushFront(LinkedNodes<0xa8>* self, LinkedNode<0xa8>* node)
    __asm__("_Z15PushFrontB54788P10ListB53180ILi168EEP10LinkB53180ILi168EE");  // 0x7100B54788
void PushFront(LinkedNodes<0xc8>* self, LinkedNode<0xc8>* node)
    __asm__("_Z15PushFrontB548ECP10ListB53180ILi200EEP10LinkB53180ILi200EE");  // 0x7100B548EC
void PushFrontB54A50(LinkedNodes<0x38>* self, LinkedNode<0x38>* node)
    __asm__("_Z15PushFrontB54A50P10ListB53180ILi56EEP10LinkB53180ILi56EE");  // 0x7100B54A50
void PushFront(LinkedNodes<0x1e8>* self, LinkedNode<0x1e8>* node)
    __asm__("_Z15PushFrontB54BB4P10ListB53180ILi488EEP10LinkB53180ILi488EE");  // 0x7100B54BB4
void PushFrontB54D18(LinkedNodes<0x38>* self, LinkedNode<0x38>* node)
    __asm__("_Z15PushFrontB54D18P10ListB53180ILi56EEP10LinkB53180ILi56EE");  // 0x7100B54D18
void PushFront(LinkedNodes<0x180>* self, LinkedNode<0x180>* node)
    __asm__("_Z15PushFrontB54E7CP10ListB53180ILi384EEP10LinkB53180ILi384EE");  // 0x7100B54E7C
void PushFrontB54FE0(LinkedNodes<0xd8>* self, LinkedNode<0xd8>* node)
    __asm__("_Z15PushFrontB54FE0P10ListB53180ILi216EEP10LinkB53180ILi216EE");  // 0x7100B54FE0
void PushFront(LinkedNodes<0x40>* self, LinkedNode<0x40>* node)
    __asm__("_Z15PushFrontB55144P10ListB53180ILi64EEP10LinkB53180ILi64EE");  // 0x7100B55144
void PushFront(LinkedNodes<0x48>* self, LinkedNode<0x48>* node)
    __asm__("_Z15PushFrontB5540CP10ListB53180ILi72EEP10LinkB53180ILi72EE");  // 0x7100B5540C
void PushFront(LinkedNodes<0x430>* self, LinkedNode<0x430>* node)
    __asm__("_Z15PushFrontB552A8P10ListB53180ILi1072EEP10LinkB53180ILi1072EE");  // 0x7100B552A8

// 0x7100B5435C
void PushFront(LinkedNodes<0x128>* self, LinkedNode<0x128>* node) {  // hot
    LinkedNode<0x128>* head = self->mHead;
    node->mPrev = nullptr;
    node->mNext = head;
    if (head)
        head->mPrev = node;  // warm 1
    self->mCount++;
    if (self->mHead == head)
        self->mHead = node;  // warm 2
    if (!self->mTail)
        self->mTail = node;
}

// 0x7100B544C0
void PushFrontB544C0(LinkedNodes<0x38>* self, LinkedNode<0x38>* node) {  // hot
    LinkedNode<0x38>* head = self->mHead;
    node->mPrev = nullptr;
    node->mNext = head;
    if (head)
        head->mPrev = node;  // warm 1
    self->mCount++;
    if (self->mHead == head)
        self->mHead = node;  // warm 2
    if (!self->mTail)
        self->mTail = node;
}

// 0x7100B54624
void PushFrontB54624(LinkedNodes<0xd8>* self, LinkedNode<0xd8>* node) {  // hot
    LinkedNode<0xd8>* head = self->mHead;
    node->mPrev = nullptr;
    node->mNext = head;
    if (head)
        head->mPrev = node;  // warm 1
    self->mCount++;
    if (self->mHead == head)
        self->mHead = node;  // warm 2
    if (!self->mTail)
        self->mTail = node;
}

// 0x7100B54788
void PushFront(LinkedNodes<0xa8>* self, LinkedNode<0xa8>* node) {  // hot
    LinkedNode<0xa8>* head = self->mHead;
    node->mPrev = nullptr;
    node->mNext = head;
    if (head)
        head->mPrev = node;  // warm 1
    self->mCount++;
    if (self->mHead == head)
        self->mHead = node;  // warm 2
    if (!self->mTail)
        self->mTail = node;
}

// 0x7100B548EC
void PushFront(LinkedNodes<0xc8>* self, LinkedNode<0xc8>* node) {  // hot
    LinkedNode<0xc8>* head = self->mHead;
    node->mPrev = nullptr;
    node->mNext = head;
    if (head)
        head->mPrev = node;  // warm 1
    self->mCount++;
    if (self->mHead == head)
        self->mHead = node;  // warm 2
    if (!self->mTail)
        self->mTail = node;
}

// 0x7100B54A50
void PushFrontB54A50(LinkedNodes<0x38>* self, LinkedNode<0x38>* node) {  // hot
    LinkedNode<0x38>* head = self->mHead;
    node->mPrev = nullptr;
    node->mNext = head;
    if (head)
        head->mPrev = node;  // warm 1
    self->mCount++;
    if (self->mHead == head)
        self->mHead = node;  // warm 2
    if (!self->mTail)
        self->mTail = node;
}

// 0x7100B54BB4
void PushFront(LinkedNodes<0x1e8>* self, LinkedNode<0x1e8>* node) {  // hot
    LinkedNode<0x1e8>* head = self->mHead;
    node->mPrev = nullptr;
    node->mNext = head;
    if (head)
        head->mPrev = node;  // warm 1
    self->mCount++;
    if (self->mHead == head)
        self->mHead = node;  // warm 2
    if (!self->mTail)
        self->mTail = node;
}

// 0x7100B54D18
void PushFrontB54D18(LinkedNodes<0x38>* self, LinkedNode<0x38>* node) {  // hot
    LinkedNode<0x38>* head = self->mHead;
    node->mPrev = nullptr;
    node->mNext = head;
    if (head)
        head->mPrev = node;  // warm 1
    self->mCount++;
    if (self->mHead == head)
        self->mHead = node;  // warm 2
    if (!self->mTail)
        self->mTail = node;
}

// 0x7100B54E7C
void PushFront(LinkedNodes<0x180>* self, LinkedNode<0x180>* node) {  // hot
    LinkedNode<0x180>* head = self->mHead;
    node->mPrev = nullptr;
    node->mNext = head;
    if (head)
        head->mPrev = node;  // warm 1
    self->mCount++;
    if (self->mHead == head)
        self->mHead = node;  // warm 2
    if (!self->mTail)
        self->mTail = node;
}

// 0x7100B54FE0
void PushFrontB54FE0(LinkedNodes<0xd8>* self, LinkedNode<0xd8>* node) {  // hot
    LinkedNode<0xd8>* head = self->mHead;
    node->mPrev = nullptr;
    node->mNext = head;
    if (head)
        head->mPrev = node;  // warm 1
    self->mCount++;
    if (self->mHead == head)
        self->mHead = node;  // warm 2
    if (!self->mTail)
        self->mTail = node;
}

// 0x7100B55144
void PushFront(LinkedNodes<0x40>* self, LinkedNode<0x40>* node) {  // hot
    LinkedNode<0x40>* head = self->mHead;
    node->mPrev = nullptr;
    node->mNext = head;
    if (head)
        head->mPrev = node;  // warm 1
    self->mCount++;
    if (self->mHead == head)
        self->mHead = node;  // warm 2
    if (!self->mTail)
        self->mTail = node;
}

// 0x7100B5540C
void PushFront(LinkedNodes<0x48>* self, LinkedNode<0x48>* node) {  // hot
    LinkedNode<0x48>* head = self->mHead;
    node->mPrev = nullptr;
    node->mNext = head;
    if (head)
        head->mPrev = node;  // warm 1
    self->mCount++;
    if (self->mHead == head)
        self->mHead = node;  // warm 2
    if (!self->mTail)
        self->mTail = node;
}

// 0x7100B552A8
void PushFront(LinkedNodes<0x430>* self, LinkedNode<0x430>* node) {  // hot
    LinkedNode<0x430>* head = self->mHead;
    node->mPrev = nullptr;
    node->mNext = head;
    if (head)
        head->mPrev = node;  // cold
    self->mCount++;
    if (self->mHead == head)
        self->mHead = node;
    if (!self->mTail)
        self->mTail = node;
}

struct OffsetEntry {
    u16 mKey;     // 0x00
    u16 mOffset;  // 0x02
};

struct OffsetTable {
    s16 mCount;               // 0x00
    u16 unk02;
    OffsetEntry mEntries[1];  // 0x04
};

struct OffsetTableOwner {
    u8 unk00[0x70];
    OffsetTable* mTable;  // 0x70
};

void* FindByKey(OffsetTableOwner* self, u16 key)
    __asm__("_Z15FindByKeyE54CF8P22OffsetTableOwnerE54CF8t");  // 0x7100E54CF8

// m: register choice (key and entry pointer swapped)
// 0x7100E54CF8
void* FindByKey(OffsetTableOwner* self, u16 key) {
    OffsetTable* table = self->mTable;
    s32 count = table->mCount;
    if (count < 1)
        return nullptr;
    OffsetEntry* e = table->mEntries;
    do {
        if (e->mKey == key)
            return (u8*)table + e->mOffset;
        e++;
    } while (--count);
    return nullptr;
}

void NopDtor(void* p) __asm__("Fn_710046DAF0");

struct Elem {
    u8 unk00[0xC];
    u8 mA[0x18];  // 0x0C
    u8 mB[0x24];  // 0x24
};

void DestroyRange(Elem* begin, Elem* end) __asm__("_Z18DestroyRangeF3B010P10ElemF3B010S0_");  // 0x7100F3B010

// 0x7100F3B010
void DestroyRange(Elem* begin, Elem* end) {
    for (; begin != end; ++begin) {
        NopDtor(begin->mB);
        NopDtor(begin->mA);
    }
}

extern const void* const kVtable86428169[] __asm__("kVtableA1A600");  // 0x710181AB88

struct ObjA1A600 {
    const void* mVtable;
    u64 mUnk08;      // 0x08
    struct { u64 a, b, c; } mUnk10;  // 0x10
    u8 mMember[8];   // 0x28
    u8 mBlock[0x14]; // 0x30
    u32 mUnk44;      // 0x44

    ObjA1A600();  // 0x7100A1A600
};

// m: instruction scheduling of the zero stores (the original post-increments x0 on the first stp)
// 0x7100A1A600
ObjA1A600::ObjA1A600() {
    mVtable = kVtable86428169;
    mUnk08 = 0;
    mUnk10 = {};
    InitMember(mMember);
    __builtin_memcpy(mBlock, GetDefaultBlock(), 0x14);
    mUnk44 = 0;
}

struct IdRefs;
void InitIdRefs(IdRefs* p) __asm__("_Z16InitIdRefs50D52CP12IdRefs50D52C");  // 0x710050D52C

struct Settings11DA710 {
    u8 mIds[0x80];  // 0x00, IdRefs
    f32 mA;         // 0x80
    f32 mB;         // 0x84
    f32 mC;         // 0x88
    f32 mD;         // 0x8C
    f32 mE;         // 0x90
    u8 mFlag;       // 0x94

    Settings11DA710();  // 0x71011DA710
};

// 0x71011DA710
Settings11DA710::Settings11DA710() {
    InitIdRefs((IdRefs*)mIds);
    mA = 0.5f;
    mB = 0.5f;
    mC = 360.0f;
    mD = 0.1f;
    mE = 1.0f;
    mFlag = 1;
}

Vec3 Reflect(const Vec3* v, const Vec3* n)
    __asm__("_Z14Reflect12374BCPK12Vec3_12374BCS1_");  // 0x71012374BC

// 0x71012374BC
Vec3 Reflect(const Vec3* v, const Vec3* n) {
    f32 nx = n->x + n->x;
    f32 ny = n->y + n->y;
    f32 nz = n->z + n->z;
    f32 d = Dot(*n, *v);
    f32 x = nx * d;
    f32 y = ny * d;
    f32 z = nz * d;
    return {v->x - x, v->y - y, v->z - z};
}

struct Range {
    u8 unk00[8];
    s32 mMax;    // 0x08
    u8 mActive;  // 0x0C
};

struct Cursor {
    u8 unk00[0x30];
    Range* mRange;  // 0x30
    s32 mIndex;     // 0x38
    u8 mValid;      // 0x3C
};

void Refresh(Cursor* self) __asm__("_Z13RefreshA46438P12CursorA46438");  // 0x7100A46438

// m: clang sinks both index stores into one (the original stores 0 and the remainder separately)
// 0x7100A46438
void Refresh(Cursor* self) {  // hot
    Range* range = self->mRange;
    if (!range->mActive) {
        self->mValid = 0;  // warm 2
        return;  // warm 2
    }
    if (!self->mValid) {
        self->mIndex = 0;
        asm volatile("" ::: "memory");
        self->mValid = 1;
        return;
    }
    self->mIndex = self->mIndex % (range->mMax + 1);  // warm 1
    self->mValid = 1;  // warm 1
}

void PushFront(LinkedNodes<0x208>* self, LinkedNode<0x208>* node)
    __asm__("_Z15PushFrontB56388P10ListB53180ILi520EEP10LinkB53180ILi520EE");  // 0x7100B56388
void PushFront(LinkedNodes<0x3b0>* self, LinkedNode<0x3b0>* node)
    __asm__("_Z15PushFrontB564F4P10ListB53180ILi944EEP10LinkB53180ILi944EE");  // 0x7100B564F4
void PushFront(LinkedNodes<0x2a8>* self, LinkedNode<0x2a8>* node)
    __asm__("_Z15PushFrontB56660P10ListB53180ILi680EEP10LinkB53180ILi680EE");  // 0x7100B56660
void PushFront(LinkedNodes<0x9b0>* self, LinkedNode<0x9b0>* node)
    __asm__("_Z15PushFrontB567CCP10ListB53180ILi2480EEP10LinkB53180ILi2480EE");  // 0x7100B567CC
void PushFront(LinkedNodes<0x2e0>* self, LinkedNode<0x2e0>* node)
    __asm__("_Z15PushFrontB56938P10ListB53180ILi736EEP10LinkB53180ILi736EE");  // 0x7100B56938

// 0x7100B56388
void PushFront(LinkedNodes<0x208>* self, LinkedNode<0x208>* node) {  // hot
    LinkedNode<0x208>* head = self->mHead;
    node->mPrev = nullptr;
    node->mNext = head;
    if (head)
        head->mPrev = node;  // warm 1
    self->mCount++;
    if (self->mHead == head)
        self->mHead = node;  // warm 2
    if (!self->mTail)
        self->mTail = node;
}

// 0x7100B564F4
void PushFront(LinkedNodes<0x3b0>* self, LinkedNode<0x3b0>* node) {  // hot
    LinkedNode<0x3b0>* head = self->mHead;
    node->mPrev = nullptr;
    node->mNext = head;
    if (head)
        head->mPrev = node;  // warm 1
    self->mCount++;
    if (self->mHead == head)
        self->mHead = node;  // warm 2
    if (!self->mTail)
        self->mTail = node;
}

// 0x7100B56660
void PushFront(LinkedNodes<0x2a8>* self, LinkedNode<0x2a8>* node) {  // hot
    LinkedNode<0x2a8>* head = self->mHead;
    node->mPrev = nullptr;
    node->mNext = head;
    if (head)
        head->mPrev = node;  // warm 1
    self->mCount++;
    if (self->mHead == head)
        self->mHead = node;  // warm 2
    if (!self->mTail)
        self->mTail = node;
}

// 0x7100B567CC
void PushFront(LinkedNodes<0x9b0>* self, LinkedNode<0x9b0>* node) {  // hot
    LinkedNode<0x9b0>* head = self->mHead;
    node->mPrev = nullptr;
    node->mNext = head;
    if (head)
        head->mPrev = node;  // warm 1
    self->mCount++;
    if (self->mHead == head)
        self->mHead = node;  // warm 2
    if (!self->mTail)
        self->mTail = node;
}

// 0x7100B56938
void PushFront(LinkedNodes<0x2e0>* self, LinkedNode<0x2e0>* node) {  // hot
    LinkedNode<0x2e0>* head = self->mHead;
    node->mPrev = nullptr;
    node->mNext = head;
    if (head)
        head->mPrev = node;  // warm 1
    self->mCount++;
    if (self->mHead == head)
        self->mHead = node;  // warm 2
    if (!self->mTail)
        self->mTail = node;
}

struct Float2;
void CopyFloat2(const Float2* src, Float2* dst);  // 0x71011D5578

struct Pose {
    u64 unk00;
    u8 mA[8];   // 0x08, Float2
    u8 mB[8];   // 0x10, Float2
    u8 mFlagA;  // 0x18
    u8 mFlagB;  // 0x19
};

void CopyPose(const Pose* src, Pose* dst) __asm__("_Z15CopyPose1172F60PK11Pose1172F60PS_");  // 0x7101172F60

// 0x7101172F60
void CopyPose(const Pose* src, Pose* dst) {
    CopyFloat2((const Float2*)src->mA, (Float2*)dst->mA);
    CopyFloat2((const Float2*)src->mB, (Float2*)dst->mB);
    dst->mFlagA = src->mFlagA;
    dst->mFlagB = src->mFlagB;
}

struct KeyEntry {
    const u32* mKey;  // 0x00
    u8 unk08[0x28];
};

struct KeyList {
    s32 mCount;        // 0x00
    KeyEntry* mItems;  // 0x08
};

struct KeyListOwner {
    u8 unk00[0x8C848];
    KeyList mList;  // 0x8C848
};

bool HasKey(KeyListOwner* self, const u32* key) __asm__("_Z12HasKeyA872C4P11OwnerA872C4PKj");  // 0x7100A872C4

// 0x7100A872C4
bool HasKey(KeyListOwner* self, const u32* key) {
    KeyList* list = Opaque(&self->mList);
    s32 count = list->mCount;
    if (count == 0)
        return false;
    KeyEntry* it = list->mItems;
    KeyEntry* end = it + count;
    for (; it != end; ++it) {
        if (*it->mKey == *key)
            return true;
    }
    return false;
}

// a number in the pose of a character, null: the value is nowhere or of another type
f32* FindPoseNumber(CharacterPose* self, u32 value)
    __asm__("_Z18LookupHandleABAE08P17HandleTableABAE08j");  // 0x7100ABAE08

// m: clang drops the redundant value == -1 test (the original keeps it as a separate early return)
// 0x7100ABAE08
f32* FindPoseNumber(CharacterPose* self, u32 value) {
    if (value == PoseValue::kNowhere)
        return nullptr;
    if (!PoseValue::IsOfType(value, PoseValue::kNumber))
        return nullptr;
    NumberBlock<f32>** blocks = ((NumberBlocks<f32>*)self)->mKinds[PoseValue::KindOf(value)];
    if (!blocks)
        return nullptr;
    return &blocks[PoseValue::BlockOf(value)]->mNumbers[PoseValue::IndexOf(value)];
}

struct Entry {
    u32 mKey;      // 0x00
    u8 unk04[0x14];
    u32 mValue;    // 0x18
    u8 unk1C[8];
};

struct Table {
    u8 unk00[0x468];
    s32 mCount;     // 0x468
    Entry* mItems;  // 0x470
};

OptionalOf<u32> FindValue(Table* self, const u32* key) __asm__("_Z15FindValueB652E0P11TableB652E0PKj");  // 0x7100B652E0

// 0x7100B652E0
[[gnu::cold]] OptionalOf<u32> FindValue(Table* self, const u32* key) {  // hot
    Entry* it = self->mItems;
    Entry* end = it + self->mCount;
    u32 value = 0;
    bool has = false;
    while (it != end) {
        if (it->mKey == *key) {
            value = it->mValue;
            has = true;
            break;
        }
        ++it;  // warm 2
    }
    return {value, has};
}

struct ReadyCheck : VirtualSlots<11> {
    virtual bool IsReady();  // +0x58
};

struct ReadyNode {
    u64 unk00;
    ReadyNode* mNext;  // 0x08
    ReadyCheck* mObj;  // 0x10
};

struct ReadyList {
    u8 unk00[0x50];
    ReadyNode* mHead;  // 0x50
};

bool AllReady(ReadyList* self) __asm__("_Z14AllReadyD442A4P15ReadyListD442A4");  // 0x7100D442A4

// 0x7100D442A4
[[gnu::cold]] bool AllReady(ReadyList* self) {
    bool ready = true;
    for (ReadyNode* n = self->mHead; n; n = n->mNext)
        ready &= n->mObj->IsReady();
    return ready;
}

// how fast the animations of a character run, rounded to 1/1024; a negative rate is ignored
void SetAnimationRate(AnimatedCharacter* self, f32 value)
    __asm__("_Z18SetQuantizedE4D21CP15QuantizedE4D21Cf");  // 0x7100E4D21C

// m: register choice (s0/s1 swapped)
// 0x7100E4D21C
void SetAnimationRate(AnimatedCharacter* self, f32 value) {  // hot
    f32* rate = &self->GetAnimations()->mRate;
    f32 scaled = value * 1024.0f;
    scaled = scaled + 0.5f;
    f32 q = floorf(scaled) * (1.0f / 1024.0f);
    if (*rate == q)
        return;
    if (q < 0.0f)  // cold
        return;  // cold
    *rate = q;  // cold
}

// four numbers in the pose of a character, for example a rotation
f32* FindPoseRotation(CharacterPose* self, u32 value)
    __asm__("_Z18LookupHandleE56BBCP17HandleTableABAE08j");  // 0x7100E56BBC

// m: clang drops the redundant value == -1 test (the original keeps it as a separate early return)
// 0x7100E56BBC
f32* FindPoseRotation(CharacterPose* self, u32 value) {
    if (value == PoseValue::kNowhere)
        return nullptr;
    if (!PoseValue::IsOfType(value, PoseValue::kRotation))
        return nullptr;
    NumberBlock<f32>** blocks = ((NumberBlocks<f32>*)self)->mKinds[PoseValue::KindOf(value)];
    if (!blocks)
        return nullptr;
    return &blocks[PoseValue::BlockOf(value)]->mNumbers[PoseValue::IndexOf(value)];
}

struct Query : VirtualSlots<25> {
    virtual bool Check();  // +0xC8
};

struct Once {
    u8 unk00[0xE];
    u8 mDone : 1;  // 0x0E
    u8 mBits : 7;
    u8 unk0F[9];
    Query* mQuery;  // 0x18
};

bool CheckOnce(Once* self) __asm__("_Z15CheckOnceE5F454P10OnceE5F454");  // 0x7100E5F454

// 0x7100E5F454
[[gnu::cold]] bool CheckOnce(Once* self) {
    if (self->mDone)
        return true;
    bool result = self->mQuery->Check();
    self->mDone = 1;
    return result;
}

struct State {
    u8 unk00[0x64];
    f32 mA;      // 0x64
    u8 mMode;    // 0x68
    u8 unk69[3];
    f32 mB;      // 0x6C
};

struct Context {
    u8 unk00[0x7AC];
    u8 mFlagA;   // 0x7AC
    u8 unk7AD[4];
    u8 mFlagB;   // 0x7B1
};

bool IsDone(State* self, Context* ctx) __asm__("_Z12IsDoneEF4944P11StateEF4944P13ContextEF4944");  // 0x7100EF4944

// 0x7100EF4944
bool IsDone(State* self, Context* ctx) {
    if (!self->mMode)
        return ctx->mFlagA != 0;
    if (ctx->mFlagB)
        return true;
    if (!(self->mA > 0.0f))
        return false;
    return self->mB <= 0.0f;
}

struct Settings {
    u8 unk00[0x140];
    u8 mEnabled;  // 0x140
};

struct Bits {
    Settings** mSettings;  // 0x00
    u8 unk08[0x18];
    u8 mBitsA;      // 0x20, bit 7 cleared on reset
    u8 unk21[3];
    u32 mUnk24;     // 0x24
    u8 unk28[0x10];
    u8 mBitsB;      // 0x38, bit 7 cleared on reset, bit 6 set when disabled
    u8 unk39[0xB];
    u8 mPending;    // 0x44
};

void ResetBits(Bits* self) __asm__("_Z15ResetBitsF3A204P10BitsF3A204");  // 0x7100F3A204

// 0x7100F3A204
void ResetBits(Bits* self) {  // hot
    if (!self->mPending)
        return;
    self->mPending = 0;
    self->mBitsA &= 0x7F;
    u8 b = self->mBitsB;
    self->mBitsB = b & 0x7F;
    if (!(*self->mSettings)->mEnabled) {
        self->mUnk24 = 0;  // cold
        self->mBitsB = (b & 0x3F) | 0x40;  // cold
    }
}
