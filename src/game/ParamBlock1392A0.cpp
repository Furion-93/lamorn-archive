// Builds the parameter block of a filled parameter pool (a NodePool of typed values: key +0x8, type +0xC, next
// +0xE, the value from +0x14). An empty pool gives a bare block (Fn_7100139D9C), a single value of type 0-4 a
// block of its own kind; otherwise one allocation holds a 0x28-byte header (vtable 0x7101777850, the 128-bit
// mask of the keys, the type id of `type`, the descriptor offset 0x28 and the count), one u32 descriptor per
// value sorted by key (key | ((flags | offset) << 16)) and then the values grouped by type: u32, f32, 16 bytes
// (twice), 64 bytes, references (0x38, flag 0x4000), asset handles (0x60, locked, flag 0x4000) and owned
// pointers (8, moved, flag 0x8000). `out` receives the alignment and size. Names are guesses.
// Status M: tools/synth/Fn1392A0.py, equiv.py --real --no-step-in REAL-EQUAL apart from a left-over x2 at the
// type id call (93 % covered); mutants 19/24 caught, 5 inconclusive (behind that note), none missed.
#include "game/AssetAcquire.h"
#include "unk/NodePool.h"
#include "util/VectorInsert.h"  // placement new

struct ParamNode1392A0 {
    u8 _00[8];
    s32 mKey;      // 0x08
    s16 mType;     // 0x0C
    u16 mNext;     // 0x0E, 0xFFFF ends the chain
    u16 mOffset;   // 0x10, where the value went in the block
    u8 _12[2];
    u8 mValue[4];  // 0x14
};

struct ParamEntry1392A0 {
    u32 mKey;
    u16 mNode;  // offset of the node in the pool's buffer
    u16 _06;
};

struct ParamMask1392A0 {
    u64 mWords[2];
    [[gnu::always_inline]] void Set(s64 key) { mWords[(u64)key >> 6] |= 1ull << key; }
};

// the header every block (and single value) starts with
struct ParamHeader1392A0 {
    const void* mVtable;     // 0x00
    ParamMask1392A0 mMask;   // 0x08
    u32 mArg;                // 0x18
    u32 mTypeId;             // 0x1C
};

struct ParamBlock1392A0 {
    ParamHeader1392A0 mHeader;  // 0x00
    u16 mDescOffset;            // 0x20
    u16 mCount;                 // 0x22
    u8 _24[4];
    u32 mDesc[1];               // 0x28
};

struct ParamOut1392A0 {
    u64 mAlign;
    u64 mSize;
};

struct ParamBlockPtr1392A0 {
    ParamHeader1392A0* mPtr;
    ~ParamBlockPtr1392A0();  // (never run here: makes it a result in memory)
};

struct ParamType1392A0;

// a reference value (0x38 bytes)
struct ParamSource1392A0 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual const ResHandle& GetHandle();  // +0x28
};
struct ParamRef1392A0 {
    const void* mVtable;          // 0x00
    u32 mKey;                     // 0x08
    u32 mKind;                    // 0x0C, 1
    ParamSource1392A0* mSource;   // 0x10
    RefCounted* mOwner;           // 0x18
    ResHandle mHandle;            // 0x20
    u32 mUnk30;                   // 0x30
};

// an asset value (0x60 bytes)
struct ParamAsset1392A0 {
    const void* mVtable;  // 0x00
    u32 mKey;             // 0x08
    u32 mKind;            // 0x0C, 1
    u8 mFlag;             // 0x10
    u8 _11[7];
    alignas(8) u8 mRef[0x10];  // 0x18, AssetRef
    u64 mUnk28;           // 0x28
    u64 mUnk30;           // 0x30
    RefCounted* mEmpty;   // 0x38
    u8 mDesc[0x20];       // 0x40
};

extern u8 g_7101777A38[] __asm__("g_7101777A38");  // reference value vtable (read through GOT entry 0x7101822FA0)
extern u8 g_71017779F8[] __asm__("g_71017779F8");  // asset value vtable (read through GOT entry 0x7101822F98)
extern u8 g_7101776518[] __asm__("g_7101776518");  // header base vtable (read through GOT entry 0x7101822F28)
extern u8 g_7101777850[] __asm__("g_7101777850");
extern u8 g_71017774A8[] __asm__("g_71017774A8");
extern u8 g_7101777718[] __asm__("g_7101777718");
extern u8 g_71017776B0[] __asm__("g_71017776B0");
extern u8 g_7101777510[] __asm__("g_7101777510");
extern u8 g_71017775E0[] __asm__("g_71017775E0");
extern u8 g_7101777780[] __asm__("g_7101777780");
// the same object as gNullResource, read through its GOT entry 0x7101822E08
extern ENGINE_API RefCounted gEmptyKeyedObject;  // GOT entry 0x7101822E08

void* AllocTagged(size_t size, int flags, int unk, size_t align, const char* tag, const void* heap);
u32 TypeIdOf1392A0(const ParamType1392A0* type) __asm__("fn_7100131530");
void InitParamHeader1392A0(ParamHeader1392A0* self, const ParamType1392A0* type, u32 arg) __asm__("Fn_7100202EF0");
void InitEmptyParams1392A0(void* self, const ParamType1392A0* type, u64 arg) __asm__("Fn_7100139D9C");
void InitParamF32_1392A0(void* self, const ParamType1392A0* type, u64 arg, u32 key, const f32* value)
    __asm__("Fn_7100139ED4");
void InitParam16_1392A0(void* self, const ParamType1392A0* type, u64 arg, u32 key, const void* value)
    __asm__("Fn_7100139F28");
void InitParam64_1392A0(void* self, const ParamType1392A0* type, u64 arg, u32 key, const void* value)
    __asm__("Fn_7100139F80");
void SortParamEntries1392A0(ParamEntry1392A0* first, ParamEntry1392A0* last) __asm__("_Z10Init139C70P9Obj139C70mf");
void InitParamRefA1392A0(void* dst, u32 key, const void* src, const void* extra) __asm__("Fn_71001310E0");
void InitParamRefB1392A0(void* dst, u32 key, const void* src, const void* extra, u32 n) __asm__("Fn_7100139DEC");
void CopyParam64_1392A0(void* dst, const void* src, size_t n) __asm__("memcpy");

ParamBlockPtr1392A0 Fn_71001392A0(NodePool* pool, const ParamType1392A0* type, u32 arg, ParamOut1392A0* out)
    __asm__("Fn_71001392A0");

static constexpr u64 kParamSize1392A0[8] = {4, 4, 0x10, 0x10, 0x40, 0x38, 0x60, 8};
static constexpr u64 kParamAlign1392A0[8] = {4, 4, 4, 4, 4, 8, 8, 8};

[[gnu::always_inline]] static inline u64 AlignUp1392A0(u64 x, u64 a) {
    return (x + a - 1) & -a;
}

// 0x71001392A0
ParamBlockPtr1392A0 Fn_71001392A0(NodePool* pool, const ParamType1392A0* type, u32 arg, ParamOut1392A0* out) {
    ParamBlockPtr1392A0 result;
    *((u8*)pool + 0xC) = 1;
    u32 count = pool->mCount;
    if (count == 1 && !(*((u8*)pool + 0x438) & 1)) {
        ParamNode1392A0* node = (ParamNode1392A0*)pool->mBuffer.mData;
        switch (node->mType) {
        case 0: {
            ParamHeader1392A0* h = (ParamHeader1392A0*)operator new(0x28, "NA(0)", nullptr);
            s32 key = node->mKey;
            u32 value = *(u32*)node->mValue;
            InitParamHeader1392A0(h, type, arg);
            ParamMask1392A0 m = {};
            m.Set(key);
            ((u32*)h)[8] = key;
            ((u32*)h)[9] = value;
            h->mMask.mWords[0] |= m.mWords[0];
            h->mMask.mWords[1] |= m.mWords[1];
            h->mVtable = g_71017774A8;
            result.mPtr = h;
            return result;
        }
        case 1: {
            ParamHeader1392A0* h = (ParamHeader1392A0*)operator new(0x28, "NA(0)", nullptr);
            f32 value = *(f32*)node->mValue;
            InitParamF32_1392A0(h, type, arg, node->mKey, &value);
            h->mVtable = g_7101777510;
            result.mPtr = h;
            return result;
        }
        case 2: {
            ParamHeader1392A0* h = (ParamHeader1392A0*)operator new(0x38, "NA(0)", nullptr);
            InitParam16_1392A0(h, type, arg, node->mKey, node->mValue);
            h->mVtable = g_71017775E0;
            result.mPtr = h;
            return result;
        }
        case 3: {
            ParamHeader1392A0* h = (ParamHeader1392A0*)operator new(0x38, "NA(0)", nullptr);
            s32 key = node->mKey;
            InitParamHeader1392A0(h, type, arg);
            ParamMask1392A0 m = {};
            m.Set(key);
            ((u32*)h)[8] = key;
            h->mVtable = g_7101777718;
            __builtin_memcpy((u8*)h + 0x24, node->mValue, 0x10);
            h->mMask.mWords[0] |= m.mWords[0];
            h->mMask.mWords[1] |= m.mWords[1];
            h->mVtable = g_71017776B0;
            result.mPtr = h;
            return result;
        }
        case 4: {
            ParamHeader1392A0* h = (ParamHeader1392A0*)operator new(0x68, "NA(0)", nullptr);
            InitParam64_1392A0(h, type, arg, node->mKey, node->mValue);
            h->mVtable = g_7101777780;
            result.mPtr = h;
            return result;
        }
        default:
            result.mPtr = nullptr;
            break;
        }
    } else if (count == 0) {
        if (out) {
            out->mAlign = 8;
            out->mSize = 0x20;
        }
        void* h = operator new(0x20, "NA(0)", nullptr);
        InitEmptyParams1392A0(h, type, arg);
        result.mPtr = (ParamHeader1392A0*)h;
        return result;
    }

    // the entries go behind the nodes
    count = pool->mCount;
    u64 aligned = ((u64)(s64)pool->mBuffer.mSize + 3) & ~3ull;
    pool->Grow(aligned + (u64)count * 8);
    u8* data = pool->mBuffer.mData;
    ParamEntry1392A0* entries = (ParamEntry1392A0*)(data + aligned);
    u8 counts[8] = {};
    ParamMask1392A0 mask = {};
    if (data) {
        ParamEntry1392A0* e = entries;
        u16 off = 0;
        ParamNode1392A0* node = (ParamNode1392A0*)data;
        for (;;) {
            e->mKey = node->mKey;
            e->mNode = off;
            counts[node->mType]++;
            ParamMask1392A0 m = {};
            m.Set(node->mKey);
            mask.mWords[0] |= m.mWords[0];
            mask.mWords[1] |= m.mWords[1];
            off = node->mNext;
            if (off == 0xFFFF)
                break;
            data = pool->mBuffer.mData;
            e++;
            if (!data)
                break;
            node = (ParamNode1392A0*)(data + off);
        }
    }

    u64 offsets[8];
    u64 size = pool->mCount != 0 ? 0x28 + (u64)pool->mCount * 4 : 0x28;
    for (s32 t = 0; t < 8; t++) {
        offsets[t] = size;
        if (counts[t])
            size = AlignUp1392A0(size, kParamAlign1392A0[t]) + (u64)counts[t] * kParamSize1392A0[t];
    }
    u8* block = (u8*)AllocTagged(size, 2, 1, 8, "NA(0)", "uint8_t");
    SortParamEntries1392A0(entries, entries + pool->mCount);

    u8 used[8] = {};
    u32 n = 0;
    for (u64 i = 0; i < (n = pool->mCount); i++) {
        ParamEntry1392A0* e = &entries[i];
        ParamNode1392A0* node = (ParamNode1392A0*)(pool->mBuffer.mData + e->mNode);
        s32 t = node->mType;
        if ((u32)t <= 7) {
            u8* base = block + AlignUp1392A0(offsets[t], kParamAlign1392A0[t]);
            u8* dst = base + used[t] * kParamSize1392A0[t];
            switch (t) {
            case 0:
            case 1:
                *(u32*)dst = *(u32*)node->mValue;
                break;
            case 2:
            case 3:
                __builtin_memcpy(dst, node->mValue, 0x10);
                break;
            case 4:
                CopyParam64_1392A0(dst, node->mValue, 0x40);
                break;
            case 5: {
                u8* nb = (u8*)node;
                if (nb[0x48]) {
                    InitParamRefA1392A0(dst, node->mKey, nb + 0x18, nb + 0x28);
                } else if (nb[0x68]) {
                    InitParamRefB1392A0(dst, node->mKey, nb + 0x18, nb + 0x50, *(u32*)(nb + 0x60));
                } else {
                    ParamRef1392A0* r = (ParamRef1392A0*)dst;
                    r->mKey = node->mKey;
                    r->mKind = 1;
                    r->mVtable = g_7101777A38 + 0x10;
                    r->mSource = *(ParamSource1392A0**)(nb + 0x18);
                    r->mOwner = *(RefCounted**)(nb + 0x20);
                    r->mOwner->AddRef();
                    r->mHandle.mData = nullptr;
                    r->mHandle.mObj.mPtr = &gEmptyKeyedObject;
                    gEmptyKeyedObject.AddRef();
                    r->mUnk30 = 0;
                    if (ParamSource1392A0* src = r->mSource) {
                        const ResHandle& h = src->GetHandle();
                        if (r->mHandle.mData != h.mData) {
                            r->mHandle.mObj.ReleaseRef();
                            r->mHandle.mData = h.mData;
                            r->mHandle.mObj.mPtr = h.mObj.mPtr;
                            r->mHandle.mObj.mPtr->AddRef();
                        }
                    }
                }
                break;
            }
            case 6: {
                u8* nb = (u8*)node;
                ParamAsset1392A0* a = (ParamAsset1392A0*)dst;
                a->mKey = node->mKey;
                a->mKind = 1;
                a->mVtable = g_71017779F8 + 0x10;
                a->mFlag = 0;
                AssetRef* ref = new (a->mRef) AssetRef(*(const AssetRef*)(nb + 0x18));
                a->mUnk28 = *(u64*)(nb + 0x28);
                a->mUnk30 = 0;
                a->mEmpty = &gEmptyKeyedObject;
                gEmptyKeyedObject.AddRef();
                __builtin_memcpy(a->mDesc, nb + 0x30, 0x20);
                if (!ref->mLocked) {
                    AcquireAsset(ref->mObj);
                    ref->mLocked = 1;
                }
                break;
            }
            case 7: {
                u8* nb = (u8*)node;
                *(u64*)dst = *(u64*)(nb + 0x18);
                *(u64*)(nb + 0x18) = 0;
                break;
            }
            }
            used[node->mType]++;
            node->mOffset = (u16)(dst - block);
            t = node->mType;
        }
        u32 flags = 0;
        if ((u32)(t - 5) < 3)
            flags = (u32)(0x800040004000ull >> ((u32)(t - 5) * 16));
        flags = (flags & ~0x3FFFu) | (node->mOffset & 0x3FFF);
        ((ParamBlock1392A0*)block)->mDesc[i] = (u16)e->mKey | flags << 16;
    }

    ParamBlock1392A0* b = (ParamBlock1392A0*)block;
    b->mHeader.mMask.mWords[1] = 0;
    b->mHeader.mVtable = g_7101776518 + 0x10;
    b->mHeader.mMask.mWords[0] = 0;
    b->mHeader.mArg = arg;
    b->mHeader.mTypeId = TypeIdOf1392A0(type);
    b->mDescOffset = 0x28;
    b->mCount = (u16)n;
    b->mHeader.mMask.mWords[0] |= mask.mWords[0];
    b->mHeader.mVtable = g_7101777850;
    b->mHeader.mMask.mWords[1] |= mask.mWords[1];
    if (out) {
        out->mAlign = 8;
        out->mSize = size;
    }
    result.mPtr = &b->mHeader;
    return result;
}
