// Loads a sound description from a stream: its guid, the asset found by the source for {'CSMP', guid,
// the owner's guid}, an id resolved through a4 (Fn_7100B88BC0), two u16 flags, 24 words, six keyed
// curves (missing ones of the first and the fourth default to the constant 1), two values and a block
// (Fn_7100473548), two 5-point curves made from the words (the values of the first one mirrored), and a shared u32
// holding the count of the resolved id. Curve 5 is clamped into [0, 48000]; when it has keys and the
// first value's kind is at least 11, its value at 0 replaces that value (kind 8, or -1 when not
// positive). Locks the asset at the end. Names are guesses.
// equiv: REAL-EQUAL with tools/synth/Load472304.py (MP4_EQUIV_VOIDRET=0, --real --no-step-in --native
// 0x7100144F8C,0x7100047F30,0x7100019F00,0x71000B8400,0x7100018C20), 61 % / 78 % (uncovered: frees before the first
// moves, the self-assignment and buffer-is-the-temporary paths, wrap mode 2 after mode 1 was set, unbuffered
// reads); seven breaks come out DIFFERENT.
#include "audio/Curve.h"
#include "game/AssetRef.h"
#include "game/InputStream.h"
#include "memory/Alloc.h"
#include "util/Heap.h"
#include "util/SharedPtr.h"

inline void* operator new(size_t, void* where) noexcept {
    return where;
}

typedef u64 U64A4_472304 __attribute__((aligned(4)));

struct Guid472304 {
    U64A4_472304 mLo;  // 0x00
    U64A4_472304 mHi;  // 0x08
};

struct AssetDesc472304 {
    u32 mTag;             // 0x00, 'CSMP'
    Guid472304 mGuid;     // 0x04
    Guid472304 mOwner;    // 0x14
    u8 pad24[4];
    u64 m28;              // 0x28
};

struct Owner472304 {
    u8 pad00[0x14];
    Guid472304 mGuid;  // 0x14
    u8 pad24[4];
    u64 m28;           // 0x28
};

class AssetSource472304 {
public:
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual void V18();
    virtual AssetRef Find(const AssetDesc472304* desc);  // +0x20
};

struct Block472304 {
    u32 m00[5];  // 0x00
};

struct ShapeArena;

// a keyed curve (SoundCurve) with its arena buffer
struct Curve472304 {
    ShapeArena* mArena;  // 0x00
    void* mArenaBuf;     // 0x08
    s32 mCount;          // 0x10
    s32 mCapacity;       // 0x14
    void* mData;         // 0x18
    f32 mMin;            // 0x20
    f32 mMax;            // 0x24
    u8 mPreMode;         // 0x28
    u8 mPostMode;        // 0x29
    s8 mOutMode;         // 0x2A
    u8 pad2B[5];
};
static_assert(sizeof(Curve472304) == 0x30);

// the keys a curve is built from (Fn_7100275680)
struct Keys472304 {
    ShapeArena* mArena;  // 0x00
    void* mArenaBuf;     // 0x08
    s32 mCount;          // 0x10
    s32 mCapacity;       // 0x14
    CurveKey* mData;     // 0x18
};

[[gnu::always_inline]] inline void InitCurve472304(Curve472304* c) {
    c->mArena = nullptr;
    c->mArenaBuf = nullptr;
    c->mCount = 0;
    c->mCapacity = 0;
    c->mData = nullptr;
    c->mMin = -3.4028235e38f;
    c->mMax = 3.4028235e38f;
    c->mPreMode = 0;
    c->mPostMode = 0;
    c->mOutMode = 0;
}

// Last: the source is not used again (its arena buffer is not reset)
template <bool Last = false>
[[gnu::always_inline]] inline void MoveCurve472304(Curve472304* d, Curve472304* s) {
    if (d != s) {
        d->mCount = 0;
        if (d->mData && d->mArenaBuf != d->mData)
            HeapFree(d->mData);
        d->mArena = s->mArena;
        d->mArenaBuf = nullptr;
        void* buf = s->mArenaBuf;
        if (!Last)
            s->mArenaBuf = s;
        if (buf)
            d->mArenaBuf = buf == s ? (void*)d : buf;
        d->mCount = s->mCount;
        d->mCapacity = s->mCapacity;
        d->mData = s->mData;
    }
    __builtin_memcpy(&d->mMin, &s->mMin, 11);
}

[[gnu::always_inline]] inline void DestroyCurve472304(Curve472304* c) {
    if (c->mArenaBuf != c->mData && c->mData)
        HeapFree(c->mData);
}

struct Value472304 {
    u32 mKind;   // 0x00
    f32 mValue;  // 0x04
    u64 m08;     // 0x08
};

struct Block200_472304 {
    u64 m00;  // 0x00
    u64 m08;  // 0x08
};

// the holder of the shared u32 (vtable 0x71017866B8)
struct Holder472304 {
    const void* mVtable;  // 0x00
    s32 mRefCount;        // 0x08
    u8 pad0C[4];
    u32 mValue;           // 0x10
    u32 m14;              // 0x14
};
extern const u8 gHolderVtable472304[] __asm__("g_71017866B8");  // 0x71017866B8

struct Self472304 {
    Guid472304 mGuid;              // 0x000
    Guid472304 mOwner;             // 0x010
    AssetRef mAsset;               // 0x020
    u64 m30;                       // 0x030
    TSharedPtr<u32> mResolved;     // 0x038
    u16 m48;                       // 0x048
    u16 m4A;                       // 0x04A
    Block472304 m4C;               // 0x04C
    u32 mWords[24];                // 0x060
    Curve472304 mCurves[6];        // 0x0C0
    Value472304 m1E0;              // 0x1E0
    Value472304 m1F0;              // 0x1F0
    Block200_472304 m200;          // 0x200
    CurvePoints mPoints[2];        // 0x210
    TSharedPtr<u32> mCount;        // 0x268
};
static_assert(__builtin_offsetof(Self472304, mCount) == 0x268);
static_assert(__builtin_offsetof(Self472304, mPoints) == 0x210);

struct Source4_472304 {
    Block472304 mBlock;  // 0x00
};

void ReadGuid472304(Guid472304* out, CInputStream* in) __asm__("Fn_7100144F8C");  // 0x7100144F8C
TSharedPtr<u32> Resolve472304(Source4_472304* src, u32 id) __asm__("Fn_7100B88BC0");  // 0x7100B88BC0
void ReadCurve472304(Curve472304* out, CInputStream* in, ShapeArena* arena)
    __asm__("_Z17ReadKeyList1E2D58P13KeyList1E2D58P12CInputStreamP10ShapeArena");  // 0x71001E2D58
void ReadValue472304(Value472304* out, CInputStream* in) __asm__("_Z10InitB88F20P9ObjB88F20Ph");  // 0x7100B88F20
void ReadBlock472304(Block200_472304* out, CInputStream* in) __asm__("Fn_7100473548");  // 0x7100473548
void BuildCurve472304(Curve472304* out, Keys472304* keys, u32 a2, u32 a3, u32 a4, f32 f0, f32 f1)
    __asm__("Fn_7100275680");  // 0x7100275680

// the constant curve 1
[[gnu::always_inline]] inline void DefaultCurve472304(Curve472304* curve, Curve472304* tmp) {
    Keys472304 keys;
    keys.mArena = nullptr;
    keys.mArenaBuf = nullptr;
    keys.mCount = 1;
    keys.mCapacity = 1;
    CurveKey* key = (CurveKey*)operator new[](sizeof(CurveKey), "NA(0)", nullptr);
    keys.mData = key;
    key->x = 0.0f;
    key->y = 1.0f;
    key->mInMode = 2;
    key->mType = 2;
    key->mFlags = 1;
    key->unk0B = 0;
    key->mIn[0] = 0.0f;
    key->mIn[1] = 0.0f;
    key->mOut[0] = 0.0f;
    key->mOut[1] = 0.0f;
    BuildCurve472304(tmp, &keys, 0, 0, 0, 1.0f, 1.0f);
    if (keys.mData && keys.mArenaBuf != keys.mData)
        HeapFree(keys.mData);
    MoveCurve472304(curve, tmp);
}

void Load472304(Self472304* self, CInputStream* in, AssetSource472304* source, const Owner472304* owner,
                Source4_472304* ids) __asm__("Fn_7100472304");

// 0x7100472304
void Load472304(Self472304* self, CInputStream* in, AssetSource472304* source, const Owner472304* owner,
                Source4_472304* ids) {
    ReadGuid472304(&self->mGuid, in);
    self->mOwner = owner->mGuid;
    {
        AssetDesc472304 desc;
        desc.mTag = 0x43534D50;
        desc.mGuid = self->mGuid;
        desc.mOwner = owner->mGuid;
        desc.m28 = owner->m28;
        AssetRef found = source->Find(&desc);
        new (&self->mAsset) AssetRef(found);
        self->m30 = 0;
    }
    u32 id = in->ReadLongInline();
    new (&self->mResolved) TSharedPtr<u32>(Resolve472304(ids, id));
    self->m48 = in->ReadShortInline();
    self->m4A = in->ReadShortInline();
    self->m4C = ids->mBlock;
    for (s32 i = 0; i < 24; i++)
        self->mWords[i] = in->ReadLongInline();
    for (s32 i = 0; i < 6; i++)
        InitCurve472304(&self->mCurves[i]);
    {
        // one temporary for the first five reads (each read builds it anew, moved from it owns nothing)
        Curve472304 tmp;
        ReadCurve472304(&tmp, in, nullptr);
        MoveCurve472304(&self->mCurves[0], &tmp);
        ReadCurve472304(&tmp, in, nullptr);
        MoveCurve472304(&self->mCurves[1], &tmp);
        ReadCurve472304(&tmp, in, nullptr);
        MoveCurve472304(&self->mCurves[2], &tmp);
        ReadCurve472304(&tmp, in, nullptr);
        MoveCurve472304(&self->mCurves[3], &tmp);
        ReadCurve472304(&tmp, in, nullptr);
        MoveCurve472304(&self->mCurves[4], &tmp);
    }
    {
        Curve472304 tmp;
        ReadCurve472304(&tmp, in, nullptr);
        MoveCurve472304<true>(&self->mCurves[5], &tmp);
    }
    {
        Value472304 v;
        ReadValue472304(&v, in);
        self->m1E0 = v;
    }
    {
        Value472304 v;
        ReadValue472304(&v, in);
        self->m200.m00 = 0;
        self->m200.m08 = 0;
        self->m1F0 = v;
    }
    ReadBlock472304(&self->m200, in);
    f32 range = *(f32*)&self->mWords[5];
    f32 shape = *(f32*)&self->mWords[6];
    self->mPoints[0].mCount = 0;
    if (range > 0.0f) {
        MakeCurve(&self->mPoints[0], range, 0.0f, -shape);
        for (s32 i = 0; i < self->mPoints[0].mCount; i++)
            self->mPoints[0].mItems[i][1] = 1.0f - self->mPoints[0].mItems[i][1];
    }
    range = *(f32*)&self->mWords[7];
    shape = *(f32*)&self->mWords[8];
    self->mPoints[1].mCount = 0;
    if (range > 0.0f)
        MakeCurve(&self->mPoints[1], range, 0.0f, shape);
    new (&self->mCount) TSharedPtr<u32>();
    {
        Curve472304 tmp;
        if (self->mCurves[3].mCount == 0)
            DefaultCurve472304(&self->mCurves[3], &tmp);
        if (self->mCurves[0].mCount == 0)
            DefaultCurve472304(&self->mCurves[0], &tmp);
    }
    if (self->mCurves[1].mPostMode == 1 && self->mCurves[1].mOutMode == 0)
        self->mCurves[1].mOutMode = 1;
    Curve472304* rate = &self->mCurves[5];
    rate->mOutMode = 1;
    rate->mMin = 0.0f;
    rate->mMax = 48000.0f;
    if (rate->mCount != 0 && self->m1E0.mKind >= 11) {
        f32 x = ((const SoundCurve*)rate)->Evaluate(0.0f, nullptr);
        if (x > 0.0f && x != -1.0f) {
            self->m1E0.mKind = 8;
            self->m1E0.mValue = x;
        } else {
            self->m1E0.mKind = 0xFFFFFFFF;
            self->m1E0.mValue = 0.0f;
        }
        self->m1E0.m08 = 0;
    }
    if (u32* p = self->mResolved.mPtr) {
        u32 n = *p;
        if (n != 0 && !(self->m48 & 1)) {
            Holder472304* h = (Holder472304*)AllocTagged(sizeof(Holder472304), 2, 1, 8, "NA(0)", "uint8");
            h->mRefCount = 1;
            h->mVtable = gHolderVtable472304;
            h->mValue = n;
            h->m14 = 0;
            TSharedPtr<u32> tmp(&h->mValue, (RefCounted*)h, TSharedPtr<u32>::AdoptTag());
            self->mCount.MoveFrom(static_cast<TSharedPtr<u32>&&>(tmp));
        }
    }
    if (!self->mAsset.mLocked) {
        AcquireAsset(self->mAsset.mObj);
        self->mAsset.mLocked = 1;
    }
}
