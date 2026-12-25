// Small list helpers and accessors (work3, round 4). Names are guesses.
#include "types.h"
#include "util/Opaque.h"

struct NodeA0A370 {
    u64 unk00;
    NodeA0A370* mPrev;  // 0x08
    NodeA0A370* mNext;  // 0x10
};

struct ListA0A370 {
    NodeA0A370* mHead;  // 0x00
    NodeA0A370* mTail;  // 0x08
    u64 mCount;         // 0x10
};

void PushBackA0A370(ListA0A370* self, NodeA0A370* node);  // 0x7100A0A370

// 0x7100A0A370
void PushBackA0A370(ListA0A370* self, NodeA0A370* node) {  // hot
    NodeA0A370* tail = self->mTail;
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

template <int Off>
struct LinkB53180 {
    u8 unk00[Off];
    LinkB53180* mPrev;  // Off
    LinkB53180* mNext;  // Off + 8
};

template <int Off>
struct ListB53180 {
    LinkB53180<Off>* mHead;  // 0x00
    LinkB53180<Off>* mTail;  // 0x08
    u64 mCount;              // 0x10
};

void PushFrontB53180(ListB53180<0x50>* self, LinkB53180<0x50>* node);  // 0x7100B53180
void PushFrontB532DC(ListB53180<0x98>* self, LinkB53180<0x98>* node);  // 0x7100B532DC
void PushFrontB53438(ListB53180<0x188>* self, LinkB53180<0x188>* node);  // 0x7100B53438
void PushFrontB53594(ListB53180<0x38>* self, LinkB53180<0x38>* node);  // 0x7100B53594

// 0x7100B53180
void PushFrontB53180(ListB53180<0x50>* self, LinkB53180<0x50>* node) {  // hot
    LinkB53180<0x50>* head = self->mHead;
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
void PushFrontB532DC(ListB53180<0x98>* self, LinkB53180<0x98>* node) {  // hot
    LinkB53180<0x98>* head = self->mHead;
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
void PushFrontB53438(ListB53180<0x188>* self, LinkB53180<0x188>* node) {  // hot
    LinkB53180<0x188>* head = self->mHead;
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
void PushFrontB53594(ListB53180<0x38>* self, LinkB53180<0x38>* node) {  // hot
    LinkB53180<0x38>* head = self->mHead;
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

struct IdPair5989FC;
void InitIdPair5989FC(IdPair5989FC* p);  // 0x71005989FC
void InitMember43E9AC(void* self) __asm__("Fn_710043E9AC");

extern const void* const kVtable12E39F4[];  // 0x7101817870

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
    mVtable = kVtable12E39F4;
    InitIdPair5989FC((IdPair5989FC*)mIds);
    InitMember43E9AC(mMember);
    mA = 10.0f;
    mB = 3.0f;
}

struct HandlerA83430 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Handle(void* owner, u32 arg);  // 0x18
};

u64 GetInnerA83430(void* p) __asm__("Fn_710069D914");
HandlerA83430* GetHandlerA83430(u64 obj) __asm__("Fn_7100A83474");

struct OwnerA83430 {
    u8 unk00[0x6F0298];
    void* mInner;  // 0x6F0298
};

void DispatchA83430(OwnerA83430* self, u32 arg);  // 0x7100A83430

// 0x7100A83430
void DispatchA83430(OwnerA83430* self, u32 arg) {
    GetHandlerA83430(GetInnerA83430(self->mInner))->Handle(self, arg);
}

void PushFrontB5435C(ListB53180<0x128>* self, LinkB53180<0x128>* node);  // 0x7100B5435C
void PushFrontB544C0(ListB53180<0x38>* self, LinkB53180<0x38>* node);  // 0x7100B544C0
void PushFrontB54624(ListB53180<0xd8>* self, LinkB53180<0xd8>* node);  // 0x7100B54624
void PushFrontB54788(ListB53180<0xa8>* self, LinkB53180<0xa8>* node);  // 0x7100B54788
void PushFrontB548EC(ListB53180<0xc8>* self, LinkB53180<0xc8>* node);  // 0x7100B548EC
void PushFrontB54A50(ListB53180<0x38>* self, LinkB53180<0x38>* node);  // 0x7100B54A50
void PushFrontB54BB4(ListB53180<0x1e8>* self, LinkB53180<0x1e8>* node);  // 0x7100B54BB4
void PushFrontB54D18(ListB53180<0x38>* self, LinkB53180<0x38>* node);  // 0x7100B54D18
void PushFrontB54E7C(ListB53180<0x180>* self, LinkB53180<0x180>* node);  // 0x7100B54E7C
void PushFrontB54FE0(ListB53180<0xd8>* self, LinkB53180<0xd8>* node);  // 0x7100B54FE0
void PushFrontB55144(ListB53180<0x40>* self, LinkB53180<0x40>* node);  // 0x7100B55144
void PushFrontB5540C(ListB53180<0x48>* self, LinkB53180<0x48>* node);  // 0x7100B5540C
void PushFrontB552A8(ListB53180<0x430>* self, LinkB53180<0x430>* node);  // 0x7100B552A8

// 0x7100B5435C
void PushFrontB5435C(ListB53180<0x128>* self, LinkB53180<0x128>* node) {  // hot
    LinkB53180<0x128>* head = self->mHead;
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
void PushFrontB544C0(ListB53180<0x38>* self, LinkB53180<0x38>* node) {  // hot
    LinkB53180<0x38>* head = self->mHead;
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
void PushFrontB54624(ListB53180<0xd8>* self, LinkB53180<0xd8>* node) {  // hot
    LinkB53180<0xd8>* head = self->mHead;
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
void PushFrontB54788(ListB53180<0xa8>* self, LinkB53180<0xa8>* node) {  // hot
    LinkB53180<0xa8>* head = self->mHead;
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
void PushFrontB548EC(ListB53180<0xc8>* self, LinkB53180<0xc8>* node) {  // hot
    LinkB53180<0xc8>* head = self->mHead;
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
void PushFrontB54A50(ListB53180<0x38>* self, LinkB53180<0x38>* node) {  // hot
    LinkB53180<0x38>* head = self->mHead;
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
void PushFrontB54BB4(ListB53180<0x1e8>* self, LinkB53180<0x1e8>* node) {  // hot
    LinkB53180<0x1e8>* head = self->mHead;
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
void PushFrontB54D18(ListB53180<0x38>* self, LinkB53180<0x38>* node) {  // hot
    LinkB53180<0x38>* head = self->mHead;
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
void PushFrontB54E7C(ListB53180<0x180>* self, LinkB53180<0x180>* node) {  // hot
    LinkB53180<0x180>* head = self->mHead;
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
void PushFrontB54FE0(ListB53180<0xd8>* self, LinkB53180<0xd8>* node) {  // hot
    LinkB53180<0xd8>* head = self->mHead;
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
void PushFrontB55144(ListB53180<0x40>* self, LinkB53180<0x40>* node) {  // hot
    LinkB53180<0x40>* head = self->mHead;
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
void PushFrontB5540C(ListB53180<0x48>* self, LinkB53180<0x48>* node) {  // hot
    LinkB53180<0x48>* head = self->mHead;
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
void PushFrontB552A8(ListB53180<0x430>* self, LinkB53180<0x430>* node) {  // hot
    LinkB53180<0x430>* head = self->mHead;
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

struct OffsetEntryE54CF8 {
    u16 mKey;     // 0x00
    u16 mOffset;  // 0x02
};

struct OffsetTableE54CF8 {
    s16 mCount;                     // 0x00
    u16 unk02;
    OffsetEntryE54CF8 mEntries[1];  // 0x04
};

struct OffsetTableOwnerE54CF8 {
    u8 unk00[0x70];
    OffsetTableE54CF8* mTable;  // 0x70
};

void* FindByKeyE54CF8(OffsetTableOwnerE54CF8* self, u16 key);  // 0x7100E54CF8

// m: register choice (key and entry pointer swapped)
// 0x7100E54CF8
void* FindByKeyE54CF8(OffsetTableOwnerE54CF8* self, u16 key) {
    OffsetTableE54CF8* table = self->mTable;
    s32 count = table->mCount;
    if (count < 1)
        return nullptr;
    OffsetEntryE54CF8* e = table->mEntries;
    do {
        if (e->mKey == key)
            return (u8*)table + e->mOffset;
        e++;
    } while (--count);
    return nullptr;
}

void NopDtor46DAF0(void* p) __asm__("Fn_710046DAF0");

struct ElemF3B010 {
    u8 unk00[0xC];
    u8 mA[0x18];  // 0x0C
    u8 mB[0x24];  // 0x24
};

void DestroyRangeF3B010(ElemF3B010* begin, ElemF3B010* end);  // 0x7100F3B010

// 0x7100F3B010
void DestroyRangeF3B010(ElemF3B010* begin, ElemF3B010* end) {
    for (; begin != end; ++begin) {
        NopDtor46DAF0(begin->mB);
        NopDtor46DAF0(begin->mA);
    }
}

const void* GetDefaultBlock1CFE90() __asm__("Fn_71001CFE90");  // 0x71001CFE90, 0x14 bytes

extern const void* const kVtableA1A600[];  // 0x710181AB88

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
    mVtable = kVtableA1A600;
    mUnk08 = 0;
    mUnk10 = {};
    InitMember43E9AC(mMember);
    __builtin_memcpy(mBlock, GetDefaultBlock1CFE90(), 0x14);
    mUnk44 = 0;
}

struct IdRefs50D52C;
void InitIdRefs50D52C(IdRefs50D52C* p);  // 0x710050D52C

struct Settings11DA710 {
    u8 mIds[0x80];  // 0x00, IdRefs50D52C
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
    InitIdRefs50D52C((IdRefs50D52C*)mIds);
    mA = 0.5f;
    mB = 0.5f;
    mC = 360.0f;
    mD = 0.1f;
    mE = 1.0f;
    mFlag = 1;
}

struct Vec3_12374BC {
    f32 x, y, z;
};

Vec3_12374BC Reflect12374BC(const Vec3_12374BC* v, const Vec3_12374BC* n);  // 0x71012374BC

// m: register choice (s17 vs s2)
// 0x71012374BC
Vec3_12374BC Reflect12374BC(const Vec3_12374BC* v, const Vec3_12374BC* n) {
    f32 nx = n->x + n->x;
    f32 ny = n->y + n->y;
    f32 nz = n->z + n->z;
    f32 d = n->x * v->x + n->y * v->y + n->z * v->z;
    f32 x = nx * d;
    f32 y = ny * d;
    f32 z = nz * d;
    return {v->x - x, v->y - y, v->z - z};
}

struct RangeA46438 {
    u8 unk00[8];
    s32 mMax;    // 0x08
    u8 mActive;  // 0x0C
};

struct CursorA46438 {
    u8 unk00[0x30];
    RangeA46438* mRange;  // 0x30
    s32 mIndex;           // 0x38
    u8 mValid;            // 0x3C
};

void RefreshA46438(CursorA46438* self);  // 0x7100A46438

// m: clang sinks both index stores into one (the original stores 0 and the remainder separately)
// 0x7100A46438
void RefreshA46438(CursorA46438* self) {  // hot
    RangeA46438* range = self->mRange;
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

void PushFrontB56388(ListB53180<0x208>* self, LinkB53180<0x208>* node);  // 0x7100B56388
void PushFrontB564F4(ListB53180<0x3b0>* self, LinkB53180<0x3b0>* node);  // 0x7100B564F4
void PushFrontB56660(ListB53180<0x2a8>* self, LinkB53180<0x2a8>* node);  // 0x7100B56660
void PushFrontB567CC(ListB53180<0x9b0>* self, LinkB53180<0x9b0>* node);  // 0x7100B567CC
void PushFrontB56938(ListB53180<0x2e0>* self, LinkB53180<0x2e0>* node);  // 0x7100B56938

// 0x7100B56388
void PushFrontB56388(ListB53180<0x208>* self, LinkB53180<0x208>* node) {  // hot
    LinkB53180<0x208>* head = self->mHead;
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
void PushFrontB564F4(ListB53180<0x3b0>* self, LinkB53180<0x3b0>* node) {  // hot
    LinkB53180<0x3b0>* head = self->mHead;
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
void PushFrontB56660(ListB53180<0x2a8>* self, LinkB53180<0x2a8>* node) {  // hot
    LinkB53180<0x2a8>* head = self->mHead;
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
void PushFrontB567CC(ListB53180<0x9b0>* self, LinkB53180<0x9b0>* node) {  // hot
    LinkB53180<0x9b0>* head = self->mHead;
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
void PushFrontB56938(ListB53180<0x2e0>* self, LinkB53180<0x2e0>* node) {  // hot
    LinkB53180<0x2e0>* head = self->mHead;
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

struct Pose1172F60 {
    u64 unk00;
    u8 mA[8];   // 0x08, Float2
    u8 mB[8];   // 0x10, Float2
    u8 mFlagA;  // 0x18
    u8 mFlagB;  // 0x19
};

void CopyPose1172F60(const Pose1172F60* src, Pose1172F60* dst);  // 0x7101172F60

// 0x7101172F60
void CopyPose1172F60(const Pose1172F60* src, Pose1172F60* dst) {
    CopyFloat2((const Float2*)src->mA, (Float2*)dst->mA);
    CopyFloat2((const Float2*)src->mB, (Float2*)dst->mB);
    dst->mFlagA = src->mFlagA;
    dst->mFlagB = src->mFlagB;
}

struct KeyEntryA872C4 {
    const u32* mKey;  // 0x00
    u8 unk08[0x28];
};

struct KeyListA872C4 {
    s32 mCount;               // 0x00
    KeyEntryA872C4* mItems;   // 0x08
};

struct OwnerA872C4 {
    u8 unk00[0x8C848];
    KeyListA872C4 mList;  // 0x8C848
};

bool HasKeyA872C4(OwnerA872C4* self, const u32* key);  // 0x7100A872C4

// 0x7100A872C4
bool HasKeyA872C4(OwnerA872C4* self, const u32* key) {
    KeyListA872C4* list = Opaque(&self->mList);
    s32 count = list->mCount;
    if (count == 0)
        return false;
    KeyEntryA872C4* it = list->mItems;
    KeyEntryA872C4* end = it + count;
    for (; it != end; ++it) {
        if (*it->mKey == *key)
            return true;
    }
    return false;
}

struct HandlePageABAE08 {
    u32 mHeader;      // 0x00
    u32 mItems[1024]; // 0x04
};

struct HandleTableABAE08 {
    u8 unk00[0x30];
    HandlePageABAE08** mGroups[8];  // 0x30
};

u32* LookupHandleABAE08(HandleTableABAE08* self, u32 handle);  // 0x7100ABAE08

// m: clang drops the redundant handle == -1 test (the original keeps it as a separate early return)
// 0x7100ABAE08
u32* LookupHandleABAE08(HandleTableABAE08* self, u32 handle) {
    if (handle == 0xFFFFFFFF)
        return nullptr;
    if ((handle & 0x1F0000) != 0x70000)
        return nullptr;
    HandlePageABAE08** pages = self->mGroups[(handle >> 21) & 7];
    if (!pages)
        return nullptr;
    return &pages[handle & 0x3F]->mItems[(handle >> 6) & 0x3FF];
}

struct OptU32B652E0 {
    u32 mValue;
    bool mHas;
};

struct EntryB652E0 {
    u32 mKey;      // 0x00
    u8 unk04[0x14];
    u32 mValue;    // 0x18
    u8 unk1C[8];
};

struct TableB652E0 {
    u8 unk00[0x468];
    s32 mCount;            // 0x468
    EntryB652E0* mItems;   // 0x470
};

OptU32B652E0 FindValueB652E0(TableB652E0* self, const u32* key);  // 0x7100B652E0

// 0x7100B652E0
[[gnu::cold]] OptU32B652E0 FindValueB652E0(TableB652E0* self, const u32* key) {  // hot
    EntryB652E0* it = self->mItems;
    EntryB652E0* end = it + self->mCount;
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

struct ReadyCheckD442A4 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual void Unk48();
    virtual void Unk50();
    virtual bool IsReady();  // +0x58
};

struct ReadyNodeD442A4 {
    u64 unk00;
    ReadyNodeD442A4* mNext;   // 0x08
    ReadyCheckD442A4* mObj;   // 0x10
};

struct ReadyListD442A4 {
    u8 unk00[0x50];
    ReadyNodeD442A4* mHead;  // 0x50
};

bool AllReadyD442A4(ReadyListD442A4* self);  // 0x7100D442A4

// 0x7100D442A4
[[gnu::cold]] bool AllReadyD442A4(ReadyListD442A4* self) {
    bool ready = true;
    for (ReadyNodeD442A4* n = self->mHead; n; n = n->mNext)
        ready &= n->mObj->IsReady();
    return ready;
}

struct QuantizedE4D21C {
    u8 unk00[0x14];
    u16 mDataOffset;  // 0x14, the value is at this + mDataOffset + 0x18
};

void SetQuantizedE4D21C(QuantizedE4D21C* self, f32 value);  // 0x7100E4D21C

extern "C" f32 floorf(f32);

// m: register choice (s0/s1 swapped)
// 0x7100E4D21C
void SetQuantizedE4D21C(QuantizedE4D21C* self, f32 value) {  // hot
    f32* slot = (f32*)((u8*)self + self->mDataOffset + 0x18);
    f32 scaled = value * 1024.0f;
    scaled = scaled + 0.5f;
    f32 q = floorf(scaled) * (1.0f / 1024.0f);
    if (*slot == q)
        return;
    if (q < 0.0f)  // cold
        return;  // cold
    *slot = q;  // cold
}

u32* LookupHandleE56BBC(HandleTableABAE08* self, u32 handle);  // 0x7100E56BBC

// m: clang drops the redundant handle == -1 test (the original keeps it as a separate early return)
// 0x7100E56BBC
u32* LookupHandleE56BBC(HandleTableABAE08* self, u32 handle) {
    if (handle == 0xFFFFFFFF)
        return nullptr;
    if ((handle & 0x1F0000) != 0x90000)
        return nullptr;
    HandlePageABAE08** pages = self->mGroups[(handle >> 21) & 7];
    if (!pages)
        return nullptr;
    return &pages[handle & 0x3F]->mItems[(handle >> 6) & 0x3FF];
}

struct QueryE5F454 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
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
    virtual void Unk70();
    virtual void Unk78();
    virtual void Unk80();
    virtual void Unk88();
    virtual void Unk90();
    virtual void Unk98();
    virtual void UnkA0();
    virtual void UnkA8();
    virtual void UnkB0();
    virtual void UnkB8();
    virtual void UnkC0();
    virtual bool Check();  // +0xC8
};

struct OnceE5F454 {
    u8 unk00[0xE];
    u8 mDone : 1;  // 0x0E
    u8 mBits : 7;
    u8 unk0F[9];
    QueryE5F454* mQuery;  // 0x18
};

bool CheckOnceE5F454(OnceE5F454* self);  // 0x7100E5F454

// 0x7100E5F454
[[gnu::cold]] bool CheckOnceE5F454(OnceE5F454* self) {
    if (self->mDone)
        return true;
    bool result = self->mQuery->Check();
    self->mDone = 1;
    return result;
}

struct StateEF4944 {
    u8 unk00[0x64];
    f32 mA;      // 0x64
    u8 mMode;    // 0x68
    u8 unk69[3];
    f32 mB;      // 0x6C
};

struct ContextEF4944 {
    u8 unk00[0x7AC];
    u8 mFlagA;   // 0x7AC
    u8 unk7AD[4];
    u8 mFlagB;   // 0x7B1
};

bool IsDoneEF4944(StateEF4944* self, ContextEF4944* ctx);  // 0x7100EF4944

// 0x7100EF4944
bool IsDoneEF4944(StateEF4944* self, ContextEF4944* ctx) {
    if (!self->mMode)
        return ctx->mFlagA != 0;
    if (ctx->mFlagB)
        return true;
    if (!(self->mA > 0.0f))
        return false;
    return self->mB <= 0.0f;
}

struct SettingsF3A204 {
    u8 unk00[0x140];
    u8 mEnabled;  // 0x140
};

struct BitsF3A204 {
    SettingsF3A204** mSettings;  // 0x00
    u8 unk08[0x18];
    u8 mBitsA;      // 0x20, bit 7 cleared on reset
    u8 unk21[3];
    u32 mUnk24;     // 0x24
    u8 unk28[0x10];
    u8 mBitsB;      // 0x38, bit 7 cleared on reset, bit 6 set when disabled
    u8 unk39[0xB];
    u8 mPending;    // 0x44
};

void ResetBitsF3A204(BitsF3A204* self);  // 0x7100F3A204

// 0x7100F3A204
void ResetBitsF3A204(BitsF3A204* self) {  // hot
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
