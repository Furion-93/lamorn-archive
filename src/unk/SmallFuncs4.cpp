// Small list helpers and accessors (work3, round 4). Names are guesses.
#include "types.h"
#include "util/Opaque.h"

struct Node {
    u64 unk00;
    Node* mPrev;  // 0x08
    Node* mNext;  // 0x10
};

struct ListA0A370 {
    Node* mHead;  // 0x00
    Node* mTail;  // 0x08
    u64 mCount;   // 0x10
};

void PushBack(ListA0A370* self, Node* node) __asm__("_Z14PushBackA0A370P10ListA0A370P10NodeA0A370");  // 0x7100A0A370

// 0x7100A0A370
void PushBack(ListA0A370* self, Node* node) {  // hot
    Node* tail = self->mTail;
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
struct Link {
    u8 unk00[Off];
    Link* mPrev;  // Off
    Link* mNext;  // Off + 8
};

template <int Off>
struct ListB53180 {
    Link<Off>* mHead;  // 0x00
    Link<Off>* mTail;  // 0x08
    u64 mCount;        // 0x10
};

void PushFrontB53180(ListB53180<0x50>* self, Link<0x50>* node)
    __asm__("_Z15PushFrontB53180P10ListB53180ILi80EEP10LinkB53180ILi80EE");  // 0x7100B53180
void PushFrontB532DC(ListB53180<0x98>* self, Link<0x98>* node)
    __asm__("_Z15PushFrontB532DCP10ListB53180ILi152EEP10LinkB53180ILi152EE");  // 0x7100B532DC
void PushFrontB53438(ListB53180<0x188>* self, Link<0x188>* node)
    __asm__("_Z15PushFrontB53438P10ListB53180ILi392EEP10LinkB53180ILi392EE");  // 0x7100B53438
void PushFrontB53594(ListB53180<0x38>* self, Link<0x38>* node)
    __asm__("_Z15PushFrontB53594P10ListB53180ILi56EEP10LinkB53180ILi56EE");  // 0x7100B53594

// 0x7100B53180
void PushFrontB53180(ListB53180<0x50>* self, Link<0x50>* node) {  // hot
    Link<0x50>* head = self->mHead;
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
void PushFrontB532DC(ListB53180<0x98>* self, Link<0x98>* node) {  // hot
    Link<0x98>* head = self->mHead;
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
void PushFrontB53438(ListB53180<0x188>* self, Link<0x188>* node) {  // hot
    Link<0x188>* head = self->mHead;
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
void PushFrontB53594(ListB53180<0x38>* self, Link<0x38>* node) {  // hot
    Link<0x38>* head = self->mHead;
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
    InitIdPair((IdPair*)mIds);
    InitMember(mMember);
    mA = 10.0f;
    mB = 3.0f;
}

struct Handler {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Handle(void* owner, u32 arg);  // 0x18
};

u64 GetInner(void* p) __asm__("Fn_710069D914");
Handler* GetHandler(u64 obj) __asm__("Fn_7100A83474");

struct OwnerA83430 {
    u8 unk00[0x6F0298];
    void* mInner;  // 0x6F0298
};

void Dispatch(OwnerA83430* self, u32 arg) __asm__("_Z14DispatchA83430P11OwnerA83430j");  // 0x7100A83430

// 0x7100A83430
void Dispatch(OwnerA83430* self, u32 arg) {
    GetHandler(GetInner(self->mInner))->Handle(self, arg);
}

void PushFrontB5435C(ListB53180<0x128>* self, Link<0x128>* node)
    __asm__("_Z15PushFrontB5435CP10ListB53180ILi296EEP10LinkB53180ILi296EE");  // 0x7100B5435C
void PushFrontB544C0(ListB53180<0x38>* self, Link<0x38>* node)
    __asm__("_Z15PushFrontB544C0P10ListB53180ILi56EEP10LinkB53180ILi56EE");  // 0x7100B544C0
void PushFrontB54624(ListB53180<0xd8>* self, Link<0xd8>* node)
    __asm__("_Z15PushFrontB54624P10ListB53180ILi216EEP10LinkB53180ILi216EE");  // 0x7100B54624
void PushFrontB54788(ListB53180<0xa8>* self, Link<0xa8>* node)
    __asm__("_Z15PushFrontB54788P10ListB53180ILi168EEP10LinkB53180ILi168EE");  // 0x7100B54788
void PushFrontB548EC(ListB53180<0xc8>* self, Link<0xc8>* node)
    __asm__("_Z15PushFrontB548ECP10ListB53180ILi200EEP10LinkB53180ILi200EE");  // 0x7100B548EC
void PushFrontB54A50(ListB53180<0x38>* self, Link<0x38>* node)
    __asm__("_Z15PushFrontB54A50P10ListB53180ILi56EEP10LinkB53180ILi56EE");  // 0x7100B54A50
void PushFrontB54BB4(ListB53180<0x1e8>* self, Link<0x1e8>* node)
    __asm__("_Z15PushFrontB54BB4P10ListB53180ILi488EEP10LinkB53180ILi488EE");  // 0x7100B54BB4
void PushFrontB54D18(ListB53180<0x38>* self, Link<0x38>* node)
    __asm__("_Z15PushFrontB54D18P10ListB53180ILi56EEP10LinkB53180ILi56EE");  // 0x7100B54D18
void PushFrontB54E7C(ListB53180<0x180>* self, Link<0x180>* node)
    __asm__("_Z15PushFrontB54E7CP10ListB53180ILi384EEP10LinkB53180ILi384EE");  // 0x7100B54E7C
void PushFrontB54FE0(ListB53180<0xd8>* self, Link<0xd8>* node)
    __asm__("_Z15PushFrontB54FE0P10ListB53180ILi216EEP10LinkB53180ILi216EE");  // 0x7100B54FE0
void PushFrontB55144(ListB53180<0x40>* self, Link<0x40>* node)
    __asm__("_Z15PushFrontB55144P10ListB53180ILi64EEP10LinkB53180ILi64EE");  // 0x7100B55144
void PushFrontB5540C(ListB53180<0x48>* self, Link<0x48>* node)
    __asm__("_Z15PushFrontB5540CP10ListB53180ILi72EEP10LinkB53180ILi72EE");  // 0x7100B5540C
void PushFrontB552A8(ListB53180<0x430>* self, Link<0x430>* node)
    __asm__("_Z15PushFrontB552A8P10ListB53180ILi1072EEP10LinkB53180ILi1072EE");  // 0x7100B552A8

// 0x7100B5435C
void PushFrontB5435C(ListB53180<0x128>* self, Link<0x128>* node) {  // hot
    Link<0x128>* head = self->mHead;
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
void PushFrontB544C0(ListB53180<0x38>* self, Link<0x38>* node) {  // hot
    Link<0x38>* head = self->mHead;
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
void PushFrontB54624(ListB53180<0xd8>* self, Link<0xd8>* node) {  // hot
    Link<0xd8>* head = self->mHead;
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
void PushFrontB54788(ListB53180<0xa8>* self, Link<0xa8>* node) {  // hot
    Link<0xa8>* head = self->mHead;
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
void PushFrontB548EC(ListB53180<0xc8>* self, Link<0xc8>* node) {  // hot
    Link<0xc8>* head = self->mHead;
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
void PushFrontB54A50(ListB53180<0x38>* self, Link<0x38>* node) {  // hot
    Link<0x38>* head = self->mHead;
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
void PushFrontB54BB4(ListB53180<0x1e8>* self, Link<0x1e8>* node) {  // hot
    Link<0x1e8>* head = self->mHead;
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
void PushFrontB54D18(ListB53180<0x38>* self, Link<0x38>* node) {  // hot
    Link<0x38>* head = self->mHead;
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
void PushFrontB54E7C(ListB53180<0x180>* self, Link<0x180>* node) {  // hot
    Link<0x180>* head = self->mHead;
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
void PushFrontB54FE0(ListB53180<0xd8>* self, Link<0xd8>* node) {  // hot
    Link<0xd8>* head = self->mHead;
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
void PushFrontB55144(ListB53180<0x40>* self, Link<0x40>* node) {  // hot
    Link<0x40>* head = self->mHead;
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
void PushFrontB5540C(ListB53180<0x48>* self, Link<0x48>* node) {  // hot
    Link<0x48>* head = self->mHead;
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
void PushFrontB552A8(ListB53180<0x430>* self, Link<0x430>* node) {  // hot
    Link<0x430>* head = self->mHead;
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

const void* GetDefaultBlock() __asm__("Fn_71001CFE90");  // 0x71001CFE90, 0x14 bytes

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

struct Vec3 {
    f32 x, y, z;
};

Vec3 Reflect(const Vec3* v, const Vec3* n)
    __asm__("_Z14Reflect12374BCPK12Vec3_12374BCS1_");  // 0x71012374BC

// 0x71012374BC
Vec3 Reflect(const Vec3* v, const Vec3* n) {
    f32 nx = n->x + n->x;
    f32 ny = n->y + n->y;
    f32 nz = n->z + n->z;
    f32 d = n->x * v->x + n->y * v->y + n->z * v->z;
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

void PushFrontB56388(ListB53180<0x208>* self, Link<0x208>* node)
    __asm__("_Z15PushFrontB56388P10ListB53180ILi520EEP10LinkB53180ILi520EE");  // 0x7100B56388
void PushFrontB564F4(ListB53180<0x3b0>* self, Link<0x3b0>* node)
    __asm__("_Z15PushFrontB564F4P10ListB53180ILi944EEP10LinkB53180ILi944EE");  // 0x7100B564F4
void PushFrontB56660(ListB53180<0x2a8>* self, Link<0x2a8>* node)
    __asm__("_Z15PushFrontB56660P10ListB53180ILi680EEP10LinkB53180ILi680EE");  // 0x7100B56660
void PushFrontB567CC(ListB53180<0x9b0>* self, Link<0x9b0>* node)
    __asm__("_Z15PushFrontB567CCP10ListB53180ILi2480EEP10LinkB53180ILi2480EE");  // 0x7100B567CC
void PushFrontB56938(ListB53180<0x2e0>* self, Link<0x2e0>* node)
    __asm__("_Z15PushFrontB56938P10ListB53180ILi736EEP10LinkB53180ILi736EE");  // 0x7100B56938

// 0x7100B56388
void PushFrontB56388(ListB53180<0x208>* self, Link<0x208>* node) {  // hot
    Link<0x208>* head = self->mHead;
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
void PushFrontB564F4(ListB53180<0x3b0>* self, Link<0x3b0>* node) {  // hot
    Link<0x3b0>* head = self->mHead;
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
void PushFrontB56660(ListB53180<0x2a8>* self, Link<0x2a8>* node) {  // hot
    Link<0x2a8>* head = self->mHead;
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
void PushFrontB567CC(ListB53180<0x9b0>* self, Link<0x9b0>* node) {  // hot
    Link<0x9b0>* head = self->mHead;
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
void PushFrontB56938(ListB53180<0x2e0>* self, Link<0x2e0>* node) {  // hot
    Link<0x2e0>* head = self->mHead;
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

struct OwnerA872C4 {
    u8 unk00[0x8C848];
    KeyList mList;  // 0x8C848
};

bool HasKey(OwnerA872C4* self, const u32* key) __asm__("_Z12HasKeyA872C4P11OwnerA872C4PKj");  // 0x7100A872C4

// 0x7100A872C4
bool HasKey(OwnerA872C4* self, const u32* key) {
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

struct HandlePage {
    u32 mHeader;      // 0x00
    u32 mItems[1024]; // 0x04
};

struct HandleTable {
    u8 unk00[0x30];
    HandlePage** mGroups[8];  // 0x30
};

u32* LookupHandleABAE08(HandleTable* self, u32 handle)
    __asm__("_Z18LookupHandleABAE08P17HandleTableABAE08j");  // 0x7100ABAE08

// m: clang drops the redundant handle == -1 test (the original keeps it as a separate early return)
// 0x7100ABAE08
u32* LookupHandleABAE08(HandleTable* self, u32 handle) {
    if (handle == 0xFFFFFFFF)
        return nullptr;
    if ((handle & 0x1F0000) != 0x70000)
        return nullptr;
    HandlePage** pages = self->mGroups[(handle >> 21) & 7];
    if (!pages)
        return nullptr;
    return &pages[handle & 0x3F]->mItems[(handle >> 6) & 0x3FF];
}

struct OptU32 {
    u32 mValue;
    bool mHas;
};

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

OptU32 FindValue(Table* self, const u32* key) __asm__("_Z15FindValueB652E0P11TableB652E0PKj");  // 0x7100B652E0

// 0x7100B652E0
[[gnu::cold]] OptU32 FindValue(Table* self, const u32* key) {  // hot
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

struct ReadyCheck {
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

struct Quantized {
    u8 unk00[0x14];
    u16 mDataOffset;  // 0x14, the value is at this + mDataOffset + 0x18
};

void SetQuantized(Quantized* self, f32 value) __asm__("_Z18SetQuantizedE4D21CP15QuantizedE4D21Cf");  // 0x7100E4D21C

extern "C" f32 floorf(f32);

// m: register choice (s0/s1 swapped)
// 0x7100E4D21C
void SetQuantized(Quantized* self, f32 value) {  // hot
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

u32* LookupHandleE56BBC(HandleTable* self, u32 handle)
    __asm__("_Z18LookupHandleE56BBCP17HandleTableABAE08j");  // 0x7100E56BBC

// m: clang drops the redundant handle == -1 test (the original keeps it as a separate early return)
// 0x7100E56BBC
u32* LookupHandleE56BBC(HandleTable* self, u32 handle) {
    if (handle == 0xFFFFFFFF)
        return nullptr;
    if ((handle & 0x1F0000) != 0x90000)
        return nullptr;
    HandlePage** pages = self->mGroups[(handle >> 21) & 7];
    if (!pages)
        return nullptr;
    return &pages[handle & 0x3F]->mItems[(handle >> 6) & 0x3FF];
}

struct Query {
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
