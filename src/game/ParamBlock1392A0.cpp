// Builds the parameter block of a filled parameter pool (a NodePool of typed values: key +0x8, type +0xC, next
// +0xE, the value from +0x14). An empty pool gives a bare block (Fn_7100139D9C), a single value of kU32 to kMatrix a
// block of its own kind; otherwise one allocation holds a 0x28-byte header (vtable 0x7101777850, the 128-bit
// mask of the keys, the type id of `type`, the descriptor offset 0x28 and the count), one u32 descriptor per
// value sorted by key (key | ((flags | offset) << 16)) and then the values grouped by type: u32, f32, 16 bytes
// (twice), 64 bytes, references (0x38, flag 0x4000), asset handles (0x60, locked, flag 0x4000) and owned
// pointers (8, moved, flag 0x8000). `out` receives the alignment and size. Names are guesses.
// Status M: tools/synth/Fn1392A0.py, equiv.py --real --no-step-in REAL-EQUAL apart from a left-over x2 at the
// type id call (93 % covered); mutants 19/24 caught, 5 inconclusive (behind that note), none missed.
#include "game/AssetAcquire.h"
#include "memory/Alloc.h"
#include "unk/NodePool.h"
#include "util/Bytes.h"
#include "util/VectorInsert.h"  // placement new
#include "util/VirtualSlots.h"

struct ParamNode {
    u8 _00[8];
    s32 mKey;      // 0x08
    s16 mType;     // 0x0C
    u16 mNext;     // 0x0E, 0xFFFF ends the chain
    u16 mOffset;   // 0x10, where the value went in the block
    u8 _12[2];
    u8 mValue[4];  // 0x14
};

// the nodes of the kinds that hold more than plain numbers; names are guesses
struct ReferenceNode : ParamNode {
    struct ParamSource* mSource;  // 0x18
    RefCounted* mOwner;           // 0x20
    u8 mExtraA[0x20];             // 0x28
    bool mHasExtraA;              // 0x48
    u8 _49[7];
    u8 mExtraB[0x10];             // 0x50
    u32 mExtraBArg;               // 0x60
    u8 _64[4];
    bool mHasExtraB;              // 0x68
};
OFFSET_ASSERT(ReferenceNode, mSource, 0x18);
OFFSET_ASSERT(ReferenceNode, mHasExtraB, 0x68);

struct TextureNode : ParamNode {
    u8 mRef[0x10];   // 0x18, AssetRef
    u64 mUnk28;      // 0x28
    u8 mDesc[0x20];  // 0x30
};
OFFSET_ASSERT(TextureNode, mDesc, 0x30);

struct OwnedNode : ParamNode {
    u64 mObject;  // 0x18, a pointer
};
OFFSET_ASSERT(OwnedNode, mObject, 0x18);

struct ParamEntry {
    u32 mKey;
    u16 mNode;  // offset of the node in the pool's buffer
    u16 _06;
};

struct ParamMask {
    u64 mWords[2];
    [[gnu::always_inline]] void Set(s64 key) { mWords[(u64)key >> 6] |= 1ull << key; }
};

// the header every block (and single value) starts with
struct ParamHeader {
    const void* mVtable;  // 0x00
    ParamMask mMask;      // 0x08
    u32 mArg;             // 0x18
    u32 mTypeId;          // 0x1C
};

struct ParamBlock {
    ParamHeader mHeader;  // 0x00
    u16 mDescOffset;      // 0x20
    u16 mCount;           // 0x22
    u8 _24[4];
    u32 mDesc[1];         // 0x28
};

struct ParamOut {
    u64 mAlign;
    u64 mSize;
};

struct ParamBlockPtr {
    ParamHeader* mPtr;
    ~ParamBlockPtr();  // (never run here: makes it a result in memory)
};

struct ParamType;

// a reference value (0x38 bytes)
struct ParamSource : VirtualSlots<5> {
    virtual const ResHandle& GetHandle();  // +0x28
};
struct ParamRef {
    const void* mVtable;   // 0x00
    u32 mKey;              // 0x08
    u32 mKind;             // 0x0C, 1
    ParamSource* mSource;  // 0x10
    RefCounted* mOwner;    // 0x18
    ResHandle mHandle;     // 0x20
    u32 mUnk30;            // 0x30
};

// an asset value (0x60 bytes)
struct ParamAsset {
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

extern u8 kReferenceValueVtable[] __asm__("g_7101777A38");  // read through GOT entry 0x7101822FA0
extern u8 kTextureValueVtable[] __asm__("g_71017779F8");  // asset value vtable (read through GOT entry 0x7101822F98)
extern u8 kParamHeaderVtable[] __asm__("g_7101776518");  // header base vtable (read through GOT entry 0x7101822F28)
extern u8 kParamBlockVtable[] __asm__("g_7101777850");
extern u8 kParamU32Vtable[] __asm__("g_71017774A8");
extern u8 kParamType3BaseVtable[] __asm__("g_7101777718");
extern u8 kParamType3Vtable[] __asm__("g_71017776B0");
extern u8 kParamF32Vtable[] __asm__("g_7101777510");
extern u8 kParamType2Vtable[] __asm__("g_71017775E0");
extern u8 kParam64Vtable[] __asm__("g_7101777780");

u32 FindOrAddGuidSlot(const ParamType* type) __asm__("fn_7100131530");
void InitParamHeader(ParamHeader* self, const ParamType* type, u32 arg) __asm__("Fn_7100202EF0");
void InitEmptyParams(void* self, const ParamType* type, u64 arg) __asm__("Fn_7100139D9C");
void InitParamF32(void* self, const ParamType* type, u64 arg, u32 key, const f32* value)
    __asm__("Fn_7100139ED4");
void InitParam16(void* self, const ParamType* type, u64 arg, u32 key, const void* value)
    __asm__("Fn_7100139F28");
void InitParam64(void* self, const ParamType* type, u64 arg, u32 key, const void* value)
    __asm__("Fn_7100139F80");
void SortParamEntries(ParamEntry* first, ParamEntry* last) __asm__("_Z10Init139C70P9Obj139C70mf");
void InitParamRefA(void* dst, u32 key, const void* src, const void* extra) __asm__("Fn_71001310E0");
void InitParamRefB(void* dst, u32 key, const void* src, const void* extra, u32 n) __asm__("Fn_7100139DEC");

ParamBlockPtr BuildParamBlock(NodePool* pool, const ParamType* type, u32 arg, ParamOut* out)
    __asm__("Fn_71001392A0");

static constexpr u64 kParamSize[8] = {4, 4, 0x10, 0x10, 0x40, 0x38, 0x60, 8};
static constexpr u64 kParamAlign[8] = {4, 4, 4, 4, 4, 8, 8, 8};

[[gnu::always_inline]] static inline u64 AlignUp(u64 x, u64 a) {
    return (x + a - 1) & -a;
}

// 0x71001392A0
ParamBlockPtr BuildParamBlock(NodePool* pool, const ParamType* type, u32 arg, ParamOut* out) {
    ParamBlockPtr result;
    pool->mIsTaken = 1;
    u32 count = pool->mCount;
    if (count == 1 && !(*((u8*)pool + 0x438) & 1)) {
        ParamNode* node = (ParamNode*)pool->mBuffer.mData;
        switch (node->mType) {
        case PoolNode::kU32: {
            ParamHeader* h = (ParamHeader*)HeapAlloc(0x28);
            s32 key = node->mKey;
            u32 value = *(u32*)node->mValue;
            InitParamHeader(h, type, arg);
            ParamMask m = {};
            m.Set(key);
            ((u32*)h)[8] = key;
            ((u32*)h)[9] = value;
            h->mMask.mWords[0] |= m.mWords[0];
            h->mMask.mWords[1] |= m.mWords[1];
            h->mVtable = kParamU32Vtable;
            result.mPtr = h;
            return result;
        }
        case PoolNode::kF32: {
            ParamHeader* h = (ParamHeader*)HeapAlloc(0x28);
            f32 value = *(f32*)node->mValue;
            InitParamF32(h, type, arg, node->mKey, &value);
            h->mVtable = kParamF32Vtable;
            result.mPtr = h;
            return result;
        }
        case PoolNode::kVec4: {
            ParamHeader* h = (ParamHeader*)HeapAlloc(0x38);
            InitParam16(h, type, arg, node->mKey, node->mValue);
            h->mVtable = kParamType2Vtable;
            result.mPtr = h;
            return result;
        }
        case PoolNode::kWords4: {
            ParamHeader* h = (ParamHeader*)HeapAlloc(0x38);
            s32 key = node->mKey;
            InitParamHeader(h, type, arg);
            ParamMask m = {};
            m.Set(key);
            ((u32*)h)[8] = key;
            h->mVtable = kParamType3BaseVtable;
            __builtin_memcpy((u8*)h + 0x24, node->mValue, 0x10);
            h->mMask.mWords[0] |= m.mWords[0];
            h->mMask.mWords[1] |= m.mWords[1];
            h->mVtable = kParamType3Vtable;
            result.mPtr = h;
            return result;
        }
        case PoolNode::kMatrix: {
            ParamHeader* h = (ParamHeader*)HeapAlloc(0x68);
            InitParam64(h, type, arg, node->mKey, node->mValue);
            h->mVtable = kParam64Vtable;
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
        void* h = HeapAlloc(0x20);
        InitEmptyParams(h, type, arg);
        result.mPtr = (ParamHeader*)h;
        return result;
    }

    // the entries go behind the nodes
    count = pool->mCount;
    u64 aligned = ((u64)pool->mBuffer.mSize + 3) & ~3ull;
    pool->Grow(aligned + (u64)count * 8);
    u8* data = pool->mBuffer.mData;
    ParamEntry* entries = (ParamEntry*)(data + aligned);
    u8 counts[8] = {};
    ParamMask mask = {};
    if (data) {
        ParamEntry* e = entries;
        u16 off = 0;
        ParamNode* node = (ParamNode*)data;
        for (;;) {
            e->mKey = node->mKey;
            e->mNode = off;
            counts[node->mType]++;
            ParamMask m = {};
            m.Set(node->mKey);
            mask.mWords[0] |= m.mWords[0];
            mask.mWords[1] |= m.mWords[1];
            off = node->mNext;
            if (off == kNoNextNode)
                break;
            data = pool->mBuffer.mData;
            e++;
            if (!data)
                break;
            node = (ParamNode*)(data + off);
        }
    }

    u64 offsets[8];
    u64 size = pool->mCount != 0 ? 0x28 + (u64)pool->mCount * 4 : 0x28;
    for (s32 t = 0; t < 8; t++) {
        offsets[t] = size;
        if (counts[t])
            size = AlignUp(size, kParamAlign[t]) + (u64)counts[t] * kParamSize[t];
    }
    u8* block = (u8*)AllocTagged(size, kAllocAligned, 1, 8, "NA(0)", "uint8_t");
    SortParamEntries(entries, entries + pool->mCount);

    u8 used[8] = {};
    u32 n = 0;
    for (u64 i = 0; i < (n = pool->mCount); i++) {
        ParamEntry* e = &entries[i];
        ParamNode* node = (ParamNode*)(pool->mBuffer.mData + e->mNode);
        s32 t = node->mType;
        if ((u32)t <= 7) {
            u8* base = block + AlignUp(offsets[t], kParamAlign[t]);
            u8* dst = base + used[t] * kParamSize[t];
            switch (t) {
            case PoolNode::kU32:
            case PoolNode::kF32:
                *(u32*)dst = *(u32*)node->mValue;
                break;
            case PoolNode::kVec4:
            case PoolNode::kWords4:
                __builtin_memcpy(dst, node->mValue, 0x10);
                break;
            case PoolNode::kMatrix:
                CopyBytes(dst, node->mValue, 0x40);
                break;
            case PoolNode::kReference: {
                auto* from = (ReferenceNode*)node;
                if (from->mHasExtraA) {
                    InitParamRefA(dst, node->mKey, &from->mSource, from->mExtraA);
                } else if (from->mHasExtraB) {
                    InitParamRefB(dst, node->mKey, &from->mSource, from->mExtraB, from->mExtraBArg);
                } else {
                    ParamRef* r = (ParamRef*)dst;
                    r->mKey = node->mKey;
                    r->mKind = 1;
                    r->mVtable = kReferenceValueVtable + 0x10;
                    r->mSource = from->mSource;
                    r->mOwner = from->mOwner;
                    r->mOwner->AddRef();
                    r->mHandle.mData = nullptr;
                    r->mHandle.mObj.mPtr = &gEmptyKeyedObject;
                    gEmptyKeyedObject.AddRef();
                    r->mUnk30 = 0;
                    if (ParamSource* src = r->mSource) {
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
            case PoolNode::kTexture: {
                auto* from = (TextureNode*)node;
                ParamAsset* a = (ParamAsset*)dst;
                a->mKey = node->mKey;
                a->mKind = 1;
                a->mVtable = kTextureValueVtable + 0x10;
                a->mFlag = 0;
                AssetRef* ref = new (a->mRef) AssetRef(*(const AssetRef*)from->mRef);
                a->mUnk28 = from->mUnk28;
                a->mUnk30 = 0;
                a->mEmpty = &gEmptyKeyedObject;
                gEmptyKeyedObject.AddRef();
                __builtin_memcpy(a->mDesc, from->mDesc, 0x20);
                if (!ref->mLocked) {
                    AcquireAsset(ref->mObj);
                    ref->mLocked = 1;
                }
                break;
            }
            case PoolNode::kOwned: {
                auto* from = (OwnedNode*)node;
                *(u64*)dst = from->mObject;
                from->mObject = 0;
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
        ((ParamBlock*)block)->mDesc[i] = (u16)e->mKey | flags << 16;
    }

    ParamBlock* b = (ParamBlock*)block;
    b->mHeader.mMask.mWords[1] = 0;
    b->mHeader.mVtable = kParamHeaderVtable + 0x10;
    b->mHeader.mMask.mWords[0] = 0;
    b->mHeader.mArg = arg;
    b->mHeader.mTypeId = FindOrAddGuidSlot(type);
    b->mDescOffset = 0x28;
    b->mCount = (u16)n;
    b->mHeader.mMask.mWords[0] |= mask.mWords[0];
    b->mHeader.mVtable = kParamBlockVtable;
    b->mHeader.mMask.mWords[1] |= mask.mWords[1];
    if (out) {
        out->mAlign = 8;
        out->mSize = size;
    }
    result.mPtr = &b->mHeader;
    return result;
}
