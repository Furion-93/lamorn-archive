// Small functions (work3, round 12). Names are guesses.
#include "ui/Component.h"
#include "util/ObjId.h"
#include "math/Transform.h"
#include "util/Opaque.h"

// --- 0x7100AFD49C: two value ranges and a cleared tail
struct ValueRange;
void ResetValueRange(ValueRange* r) __asm__("Fn_7100226710");  // 0x7100226710

struct RangePairAFD49C {
    u8 mA[0x30];  // 0x00, ValueRange
    u8 mB[0x30];  // 0x30, ValueRange
    u64 m60;      // 0x60
    u64 m68;      // 0x68
    u32 m70;      // 0x70
};

void ResetRangePairAFD49C(RangePairAFD49C* o);  // 0x7100AFD49C

// 0x7100AFD49C
void ResetRangePairAFD49C(RangePairAFD49C* o) {
    ResetValueRange((ValueRange*)o->mA);
    ResetValueRange((ValueRange*)o->mB);
    o->m70 = 0;
    o->m60 = 0;
    o->m68 = 0;
}

// --- 0x7100F10EA4: stores a target id and fires a state
struct IdComponentF10EA4 : CEntityComponent {
    u8 _28[0x20];
    ObjId mTarget;  // 0x48
};

void SetTargetF10EA4(IdComponentF10EA4* c, StateContext* ctx, const ObjId* id);  // 0x7100F10EA4

// 0x7100F10EA4
void SetTargetF10EA4(IdComponentF10EA4* c, StateContext* ctx, const ObjId* id) {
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

Vec3f LocalPosF3CC00(const Matrix34* m, const Matrix34* space);  // 0x7100F3CC00

// 0x7100F3CC00
Vec3f LocalPosF3CC00(const Matrix34* m, const Matrix34* space) {
    Matrix34 inv = InvertMatrix34(*space);
    Vec3f p = {m->m[0][3], m->m[1][3], m->m[2][3]};
    return Mtx34MulPoint((const Mtx34&)inv, p);
}

// --- 0x7100A6C078: restarts a slot list with a random delay
struct RandomSrcA6C078 {
    u8 _00[0x90];
    u32* mSeed;  // 0x90
};

struct SlotSourceA6C078 {
    u8 _00[0x20];
    RandomSrcA6C078* mRandom;  // 0x20
    u8 _28[0xD8];
    f32 mDelayMin;  // 0x100
    f32 mDelayMax;  // 0x104
};

struct SlotListA6C078 {
    SlotSourceA6C078* mSource;  // 0x000
    u8 _08[8];
    u32 m10;   // 0x010
    u8 _14[4];
    u32 m18;   // 0x018
    u8 _1C[0x244];
    u32 m260;  // 0x260
    u8 _264[0x28];
    f32 mDelay;  // 0x28C
};

void RebuildSlotListA6C078(SlotListA6C078* l) __asm__("_ZN8SlotList7RebuildEv");  // --- 0x7100368104

void RestartSlotListA6C078(SlotListA6C078* l);  // 0x7100A6C078

// 0x7100A6C078
void RestartSlotListA6C078(SlotListA6C078* l) {
    SlotSourceA6C078* src = l->mSource;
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
    RebuildSlotListA6C078(l);
}

// --- 0x7100B3E064: the first positive of four values, from the last
struct Quad4B3E064 {
    u8 _00[0x54];
    f32 m54;  // 0x54
    f32 m58;  // 0x58
    f32 m5C;  // 0x5C
    f32 m60;  // 0x60
};

f32 LastPositiveB3E064(const Quad4B3E064* q);  // 0x7100B3E064

// 0x7100B3E064
f32 LastPositiveB3E064(const Quad4B3E064* q) {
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
struct SlotHostB419B8 {
    virtual void V00();
    f32* GetSlot() { return ((f32 * (*)(SlotHostB419B8*))(*(void***)this)[0x38 / 8])(this); }
};

void SetSlotB419B8(SlotHostB419B8* h, f32 v);  // 0x7100B419B8

// 0x7100B419B8
void SetSlotB419B8(SlotHostB419B8* h, f32 v) {
    if (f32* p = h->GetSlot())
        *p = v;
}

// --- 0x7100D90ADC: default settings
struct Blob30D90ADC {
    u8 mBytes[0x30];
};
extern const Blob30D90ADC kDefaultsD90ADC __asm__("g_71013C0168");  // --- 0x71013C0168
void CopyBytesD90ADC(void* dst, const void* src, size_t size) __asm__("memcpy");

struct SettingsD90ADC {
    f32 m00;  // 0x00
    f32 m04;  // 0x04
    f32 m08;  // 0x08
    f32 m0C;  // 0x0C
    f32 m10;  // 0x10
    f32 m14;  // 0x14
    f32 m18;  // 0x18
    f32 m1C;  // 0x1C
    Blob30D90ADC mTable;  // 0x20
};

void InitSettingsD90ADC(SettingsD90ADC* s);  // 0x7100D90ADC

// 0x7100D90ADC
void InitSettingsD90ADC(SettingsD90ADC* s) {
    s->m00 = 0.1f;
    s->m04 = 0.0f;
    s->m08 = 0.0f;
    s->m0C = 8.0f;
    Blob30D90ADC* table = Opaque(&s->mTable);
    s->m10 = 0.0f;
    s->m14 = 1.0f;
    s->m18 = 0.0f;
    s->m1C = 1.0f;
    CopyBytesD90ADC(table, &kDefaultsD90ADC, sizeof(Blob30D90ADC));
}

// --- 0x7100DB535C: destructor body of two buffers around an owned-pointer array
void Free(void* ptr);  // 0x7100002A38
struct OwnedVirtualObject;
struct OwnedVirtualPtrArray9E65E4 {
    s32 mCount;                  // 0x00
    OwnedVirtualObject** mData;  // 0x08

    ~OwnedVirtualPtrArray9E65E4();  // 0x71009E65E4
};
void DestroyPtrArrayDB535C(OwnedVirtualPtrArray9E65E4* a) __asm__("_ZN26OwnedVirtualPtrArray9E65E4D2Ev");  // --- 0x71009E65E4

struct BuffersDB535C {
    u64 _00;
    void* mA;                            // 0x08
    OwnedVirtualPtrArray9E65E4 mItems;   // 0x10
    u8 _20[8];
    void* mB;                            // 0x28
};

void DestroyBuffersDB535C(BuffersDB535C* b);  // 0x7100DB535C

// 0x7100DB535C
void DestroyBuffersDB535C(BuffersDB535C* b) {
    Free(b->mB);
    DestroyPtrArrayDB535C(&b->mItems);
    Free(b->mA);
}

// --- 0x7100AC2090: an entry of the blob selected by an owner's current slot
struct BlobAC2114;
struct EntryAC2114;
EntryAC2114* FindEntryAC2114(BlobAC2114* blob, u32 id);  // 0x7100AC2114

struct BlobOwnerAC2090 {
    u8* mBase;   // 0x00
    u8 _08[0x34];
    u16 mCount;  // 0x3C
    u8 _3E[2];
    s16 mSlot;   // 0x40
};

EntryAC2114* FindEntryAC2090(const BlobOwnerAC2090* o, s32 index);  // 0x7100AC2090

// 0x7100AC2090
EntryAC2114* FindEntryAC2090(const BlobOwnerAC2090* o, s32 index) {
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
    return FindEntryAC2114((BlobAC2114*)(base + offsets[(u32)slot]), index);
}
