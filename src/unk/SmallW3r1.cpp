// Small functions (work3, round 12). Names are guesses.
#include "ui/Component.h"
#include "util/ObjId.h"
#include "math/Transform.h"
#include "util/Opaque.h"

// --- 0x7100AFD49C: two value ranges and a cleared tail
struct ValueRange;
void ResetValueRange(ValueRange* r) __asm__("Fn_7100226710");  // 0x7100226710

struct RangePair {
    u8 mA[0x30];  // 0x00, ValueRange
    u8 mB[0x30];  // 0x30, ValueRange
    u64 m60;      // 0x60
    u64 m68;      // 0x68
    u32 m70;      // 0x70
};

void ResetRangePair(RangePair* o) __asm__("_Z20ResetRangePairAFD49CP15RangePairAFD49C");  // 0x7100AFD49C

// 0x7100AFD49C
void ResetRangePair(RangePair* o) {
    ResetValueRange((ValueRange*)o->mA);
    ResetValueRange((ValueRange*)o->mB);
    o->m70 = 0;
    o->m60 = 0;
    o->m68 = 0;
}

// --- 0x7100F10EA4: stores a target id and fires a state
struct IdComponent : CEntityComponent {
    u8 _28[0x20];
    ObjId mTarget;  // 0x48
};

void SetTarget(IdComponent* c, StateContext* ctx, const ObjId* id)
    __asm__("_Z15SetTargetF10EA4P17IdComponentF10EA4P12StateContextPK5ObjId");  // 0x7100F10EA4

// 0x7100F10EA4
void SetTarget(IdComponent* c, StateContext* ctx, const ObjId* id) {
    if (*(const u32*)id == 0x1344B4AA)
        return;
    c->mTarget = *id;
    c->SendState(0xFA007F94, ctx);
}

// --- 0x7100F3CC00: a matrix's translation in the space of another matrix
struct Mtx34;
struct Vec3f {
    f32 x, y, z;
};
Vec3f Mtx34MulPoint(const Mtx34& m, const Vec3f& v);  // 0x710040C238

Vec3f LocalPos(const Matrix34* m, const Matrix34* space) __asm__("_Z14LocalPosF3CC00PK8Matrix34S1_");  // 0x7100F3CC00

// 0x7100F3CC00
Vec3f LocalPos(const Matrix34* m, const Matrix34* space) {
    Matrix34 inv = InvertMatrix34(*space);
    Vec3f p = {m->m[0][3], m->m[1][3], m->m[2][3]};
    return Mtx34MulPoint((const Mtx34&)inv, p);
}

// --- 0x7100A6C078: restarts a slot list with a random delay
struct RandomSrc {
    u8 _00[0x90];
    u32* mSeed;  // 0x90
};

struct SlotSource {
    u8 _00[0x20];
    RandomSrc* mRandom;  // 0x20
    u8 _28[0xD8];
    f32 mDelayMin;  // 0x100
    f32 mDelayMax;  // 0x104
};

struct SlotList {
    SlotSource* mSource;  // 0x000
    u8 _08[8];
    u32 m10;   // 0x010
    u8 _14[4];
    u32 m18;   // 0x018
    u8 _1C[0x244];
    u32 m260;  // 0x260
    u8 _264[0x28];
    f32 mDelay;  // 0x28C
};

void RebuildSlotList(SlotList* l) __asm__("_ZN8SlotList7RebuildEv");  // --- 0x7100368104

void RestartSlotList(SlotList* l) __asm__("_Z21RestartSlotListA6C078P14SlotListA6C078");  // 0x7100A6C078

// 0x7100A6C078
void RestartSlotList(SlotList* l) {
    SlotSource* src = l->mSource;
    l->m10 = 0;
    l->m18 = 0;
    l->m260 = 0;
    u32* seed = src->mRandom->mSeed;
    f32 lo = src->mDelayMin;
    f32 hi = src->mDelayMax;
    u32 v = *seed * 0x41C64E6D + 0x3039;
    __atomic_store_n(seed, v, __ATOMIC_RELAXED);
    f32 r = (f32)(v & 0xFFFFFFF);
    asm("" : "+w"(r));
    asm("" : "+w"(r));
    l->mDelay = r * 3.7252903e-09f * (hi - lo) + lo;
    RebuildSlotList(l);
}

// --- 0x7100B3E064: the first positive of four values, from the last
struct Quad4 {
    u8 _00[0x54];
    f32 m54;  // 0x54
    f32 m58;  // 0x58
    f32 m5C;  // 0x5C
    f32 m60;  // 0x60
};

f32 LastPositive(const Quad4* q) __asm__("_Z18LastPositiveB3E064PK11Quad4B3E064");  // 0x7100B3E064

// 0x7100B3E064
f32 LastPositive(const Quad4* q) {
    f32 v = q->m60;
    if (v > 0.0f)
        return v;
    v = q->m5C;  // warm 10
    if (v > 0.0f)  // warm 10
        return v;  // warm 10
    v = q->m58;  // warm 10
    if (v > 0.0f)  // warm 10
        return v;  // warm 10
    return q->m54;  // warm 10
}

// --- 0x7100B419B8: stores a value through a virtual slot getter
struct SlotHost {
    virtual void V00();
    f32* GetSlot() { return ((f32 * (*)(SlotHost*))(*(void***)this)[0x38 / 8])(this); }
};

void SetSlot(SlotHost* h, f32 v) __asm__("_Z13SetSlotB419B8P14SlotHostB419B8f");  // 0x7100B419B8

// 0x7100B419B8
void SetSlot(SlotHost* h, f32 v) {
    if (f32* p = h->GetSlot())
        *p = v;
}

// --- 0x7100D90ADC: default settings
struct Blob3 {
    u8 mBytes[0x30];
};
extern const Blob3 kDefaults __asm__("g_71013C0168");  // --- 0x71013C0168
void CopyBytes(void* dst, const void* src, size_t size) __asm__("memcpy");

struct Settings {
    f32 m00;  // 0x00
    f32 m04;  // 0x04
    f32 m08;  // 0x08
    f32 m0C;  // 0x0C
    f32 m10;  // 0x10
    f32 m14;  // 0x14
    f32 m18;  // 0x18
    f32 m1C;  // 0x1C
    Blob3 mTable;  // 0x20
};

void InitSettings(Settings* s) __asm__("_Z18InitSettingsD90ADCP14SettingsD90ADC");  // 0x7100D90ADC

// 0x7100D90ADC
void InitSettings(Settings* s) {
    s->m00 = 0.1f;
    s->m04 = 0.0f;
    s->m08 = 0.0f;
    s->m0C = 8.0f;
    Blob3* table = Opaque(&s->mTable);
    s->m10 = 0.0f;
    s->m14 = 1.0f;
    s->m18 = 0.0f;
    s->m1C = 1.0f;
    CopyBytes(table, &kDefaults, sizeof(Blob3));
}

// --- 0x7100DB535C: destructor body of two buffers around an owned-pointer array
void Free(void* ptr);  // 0x7100002A38
struct OwnedVirtualObject;
struct OwnedVirtualPtrArray9E65E4 {
    s32 mCount;                  // 0x00
    OwnedVirtualObject** mData;  // 0x08

    ~OwnedVirtualPtrArray9E65E4();  // 0x71009E65E4
};
void DestroyPtrArray(OwnedVirtualPtrArray9E65E4* a) __asm__("_ZN26OwnedVirtualPtrArray9E65E4D2Ev");  // --- 0x71009E65E4

struct Buffers {
    u64 _00;
    void* mA;                            // 0x08
    OwnedVirtualPtrArray9E65E4 mItems;   // 0x10
    u8 _20[8];
    void* mB;                            // 0x28
};

void DestroyBuffers(Buffers* b) __asm__("_Z20DestroyBuffersDB535CP13BuffersDB535C");  // 0x7100DB535C

// 0x7100DB535C
void DestroyBuffers(Buffers* b) {
    Free(b->mB);
    DestroyPtrArray(&b->mItems);
    Free(b->mA);
}

// --- 0x7100AC2090: an entry of the blob selected by an owner's current slot
struct Blob;
struct Entry;
Entry* FindEntryAC2114(Blob* blob, u32 id) __asm__("_Z15FindEntryAC2114P10BlobAC2114j");  // 0x7100AC2114

struct BlobOwner {
    u8* mBase;   // 0x00
    u8 _08[0x34];
    u16 mCount;  // 0x3C
    u8 _3E[2];
    s16 mSlot;   // 0x40
};

Entry* FindEntryAC2090(const BlobOwner* o, s32 index)
    __asm__("_Z15FindEntryAC2090PK15BlobOwnerAC2090i");  // 0x7100AC2090

// 0x7100AC2090
Entry* FindEntryAC2090(const BlobOwner* o, s32 index) {
    if (index < 0)
        return nullptr;
    s32 count = o->mCount;
    asm("" : "+r"(count));
    if (count <= index)
        return nullptr;
    u8* base = o->mBase;
    s32 slot = o->mSlot;
    asm("" : "+r"(slot));
    const s32* offsets = (const s32*)(base + *(const s32*)(base + 8));
    return FindEntryAC2114((Blob*)(base + offsets[(u32)slot]), index);
}
