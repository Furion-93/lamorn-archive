// Writes the vertices of plain particles (effect/ParticleSystem.h), one for each particle that is to be seen, into
// memory of the GPU arenas. A vertex has the position, the records of the material (render/MaterialParams.h), the
// size, the colour and the texture offset as halves, 0x30 bytes of the particle and the rows of the material. The
// description says in which order: as they are, sorted along the view, or by a list of the effect. The layout of the
// vertices is made once. Names are guesses, except for NParticleSceneNode::SSortedParticleListItem.
#include "effect/ParticleRenderState.h"
#include "memory/Alloc.h"
#include "util/Heap.h"

// --- memory of the GPU (render/GpuArena99C8A0.cpp) ---

struct GpuRegion {
    u8* mHeap;  // 0x00
    u8 _08[8];
    u32 mLock;  // 0x10, 2: full
    u8 _14[0x14];
    u8* mBase;  // 0x28
    u8 _30[0x10];
    u32 mLimit;  // 0x40
    u32 mUsed;   // 0x44
    u8 _48[0x20];
};
static_assert(sizeof(GpuRegion) == 0x68);

struct GpuArenas {
    u32 mCount;
    GpuRegion mShared[32];  // 0x08
};
extern ENGINE_API GpuArenas gGpuArenas __asm__("g_710182D6A0");  // 0x710182D6A0

struct GpuMemory {
    u32 mId;      // 0x00
    u32 mOffset;  // 0x04, in the page
    u64 mSize;    // 0x08
    u8* mPtr;     // 0x10
};

static constexpr u32 kPageSize = 0x200000;

void GrowRegion(void* owner, u8** heap, u32 size) __asm__("Fn_710099CBF0");

// --- the layout of the vertices ---

struct VertexAttribute {
    u32 mStream;  // 0x00
    u8 _04[4];
    u32 mOffset;  // 0x08
    u8 _0C[8];
    bool mIsPerInstance;  // 0x14
    u8 _15[3];
    u32 mDivisor;  // 0x18
};
static_assert(sizeof(VertexAttribute) == 0x1C);

struct VertexLayout {
    s32 mCount;                  // 0x000
    bool mIsOnHeap;              // 0x004
    s32 mInlineCount;            // 0x008
    VertexAttribute mInline[8];  // 0x00C
    u32 mHeapCount;              // 0x0EC
    u32 mHeapSize;               // 0x0F0
    u32 mHeapCapacity;           // 0x0F4
    void* mHeapData;             // 0x0F8
    VertexAttribute* mData;      // 0x100
    u32 mSizes[24];              // 0x108, of the vertex by the stream
};

enum VertexFormat : u32 { kHalf4 = 0x14, kHalf2 = 0x22, kFloat3 = 0x25, kFloat4 = 0x28 };

void ReserveAttributes(VertexLayout* layout, u64 count) __asm__("Fn_7100128E9C");
void AddAttribute(VertexLayout* layout, u32 stream, s32 attribute, u32 format) __asm__("Fn_710015A99C");
void SortAttributes(VertexAttribute* begin, VertexAttribute* end, u8* order) __asm__("Fn_7100129190");
u32 RegisterLayout(void* layouts, const VertexAttribute* attributes,
                   u32 count) __asm__("_Z18BuildEntries10F870PvPK14SrcEntry10F870j");

extern const s32 kRecordAttributes[] __asm__("g_71013CEC54");  // 0x71013CEC54
extern const s32 kRowAttributes[] __asm__("g_71013CEC94");     // 0x71013CEC94
extern u8* const gAttributeOrder __asm__("g_71018238A8");      // the GOT entry 0x71018238A8, read as data

struct Renderer {
    u8 _0000[0x3010];
    void* mLayouts;  // 0x3010
};
extern Renderer* gRenderer __asm__("g_710182E4F0");  // 0x710182E4F0

// --- the node ---

enum SortMode : s32 { kUnsorted = 0, kAlongView = 1, kSorted2 = 2, kByOrderList = 3 };

struct SpriteDesc : SystemDesc {
    [[gnu::always_inline]] s32 GetSortMode() { return ((s32(*)(SpriteDesc*))(*(void***)this)[0x50 / 8])(this); }

    u8 _C0[0xF0 - 0xC0];
    ParticleMaterial* mMaterial;  // 0xF0
};
static_assert(__builtin_offsetof(SpriteDesc, mMaterial) == 0xF0);

struct DrawArgs {
    void* mOwner;  // 0x00
    u8* mView;     // 0x08
    u8 _10[0x10];
    f32 mSizeScale;  // 0x20
};

struct SpriteNode {
    u8 _00[0x38];
    SpriteDesc* mDesc;            // 0x38
    ParticleRenderState* mState;  // 0x40
    u8 _48[0x38];
    u32 mVertexSize;    // 0x80
    u32 mMaxSize;       // 0x84
    s32 mLayout;        // 0x88, -1: not made yet
    GpuMemory mMemory;  // 0x90
    u8 _A8[0x54];
    s32 mNumVertices;  // 0xFC
};
static_assert(__builtin_offsetof(SpriteNode, mMemory) == 0x90);
static_assert(__builtin_offsetof(SpriteNode, mNumVertices) == 0xFC);

struct Mtx34 {
    f32 m[12];
};
u8* GetCamera(u8* view) __asm__("Fn_7100DA04EC");
Mtx34 PlacementToMatrix(EffectPlacement* placement) __asm__("Fn_7100283AF4");
void GetInverseAxes(Mtx34* out, u8* axes) __asm__("Fn_71000C8ADC");
Mtx34 Multiply(const Mtx34& a, const Mtx34& b) __asm__("_Z14Mtx34Mul5712F8RK5Mtx34S1_");

struct SSortedParticleListItem {
    u8 _00[8];
    s32 mIndex;  // 0x08
};

struct VertexWriter {
    ~VertexWriter() {
        if (mOwnsBuffer)
            HeapFree(mBuffer);
    }

    ParticleFormat* mFormat;  // 0x00
    MaterialParams* mParams;  // 0x08
    u8* mCursor;              // 0x10
    bool mOwnsBuffer;         // 0x18
    u8* mBuffer;              // 0x20
    u32 mSize;                // 0x28
};

// The particles that are to be seen; returns how many
s32 SortParticles(SSortedParticleListItem* out, DrawnParticle** particles, Vec3* axis,
                  s32 mode) __asm__("Fn_710017F5B0");
u64 WriteVertex(SpriteNode* self, VertexWriter* writer, DrawnParticle* particle, u64 index,
                f32 sizeScale) __asm__("_Z10Init1800A4P9Obj1800A4PhS1_jf");

typedef void (*RecordConverter)(const void* records, void* out, u32 count);
extern RecordConverter gRecordConverters[] __asm__("g_7101785250");  // 0x7101785250
extern const f32 kMinusOne __asm__("g_71013BE970");                  // 0x71013BE970
extern const f32 kOne __asm__("g_71013BE6FC");                       // 0x71013BE6FC

void FillVertices(SpriteNode* self, DrawArgs* args) __asm__("fn_7100178380");

namespace {

#define INLINE [[gnu::always_inline]] inline

INLINE u16 ToHalf(f32 value) {
    u32 bits = __builtin_bit_cast(u32, value);
    u32 exponent = (bits >> 23) & 0xFF;
    if (exponent == 0xFF)
        return 0x7C00;
    if (exponent < 0x71)
        return 0;
    return ((bits >> 16) & 0x8000) | ((bits >> 13) & 0x3FF) | ((((bits >> 23) << 10) + 0x4000) & 0x7C00);
}

INLINE f32 Clamp01(f32 v) {
    v = 0.0f - v >= 0.0f ? 0.0f : v;
    return v + kMinusOne >= 0.0f ? kOne : v;
}

INLINE void CopyBytes(u8* dst, const u8* src, u32 size) {
#pragma nounroll
    for (u32 i = 0; i < size; i++)
        dst[i] = src[i];
}

INLINE void MakeLayout(SpriteNode* self) {
    VertexLayout layout;
    layout.mCount = 0;
    layout.mIsOnHeap = false;
    layout.mInlineCount = 0;
    layout.mData = layout.mInline;
    layout.mHeapSize = 0;
    layout.mHeapCapacity = 0;
    layout.mHeapData = nullptr;
    ReserveAttributes(&layout, 0);
    layout.mSizes[0] = 0;
    layout.mSizes[1] = 0;

    ParticleFormat* format = self->mDesc->mMaterial->mFormat;
    ReserveAttributes(&layout, format->mNumRecords + format->mNumRows + 7);
    AddAttribute(&layout, 0, 0, kFloat3);  // the position
    for (u32 i = 0; i < format->mNumRecords; i++)
        AddAttribute(&layout, 0, i + 9 > 15 ? -1 : kRecordAttributes[i + 9], kFloat4);
    AddAttribute(&layout, 0, 0xE, kFloat4);  // the size
    AddAttribute(&layout, 0, 0xF, kHalf2);   // these two: the colour and the texture offset
    AddAttribute(&layout, 0, 0x15, kHalf4);
    AddAttribute(&layout, 0, 0x10, kFloat4);  // DrawnParticle::mUnk24
    AddAttribute(&layout, 0, 0x11, kFloat4);
    AddAttribute(&layout, 0, 0x12, kFloat4);
    for (u32 i = 0; i < format->mNumRows; i++)
        AddAttribute(&layout, 0, i + 12 > 15 ? -1 : kRowAttributes[i + 12], kFloat4);

    s32 maxParticles = self->mState->mMaxParticles;
    for (s32 i = 0; i < layout.mCount; i++) {
        layout.mData[i].mIsPerInstance = true;
        layout.mData[i].mDivisor = 1;
    }
    SortAttributes(layout.mData, layout.mData + layout.mCount, gAttributeOrder);
    for (s32 i = 0; i < layout.mCount; i++)
        layout.mData[i].mOffset = layout.mSizes[layout.mData[i].mStream];
    u32 size = layout.mSizes[0];
    self->mVertexSize = size;
    self->mMaxSize = size * maxParticles;
    self->mLayout = gRenderer ? RegisterLayout(gRenderer->mLayouts, layout.mData, layout.mCount) : 0xFFFFFFFF;
    HeapFree(layout.mHeapData);
}

// Memory in the first region that is free and has room, never across a page. False without memory.
INLINE bool AllocVertices(SpriteNode* self, void* owner, u32 size) {
    if (size != 0 && size <= kPageSize) {
        u32 count = gGpuArenas.mCount;
        for (u64 i = 0; i < count; i++) {
            GpuRegion* region = &gGpuArenas.mShared[i];
            u32 expected = 0;
            if (!__atomic_compare_exchange_n(&region->mLock, &expected, 1, false, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST))
                continue;
            u32 used = region->mUsed;
            u32 at = (used + 7) & ~7u;
            u32 next = ((used | (kPageSize - 8)) + 8) & ~(kPageSize - 1);
            bool fits = at + size <= (used & ~(kPageSize - 1)) + kPageSize;
            u32 start = fits ? at : next;
            u32 end = fits ? at + size : next + size;
            if (end > region->mLimit + kPageSize) {
                __atomic_store_n(&region->mLock, size <= 0x400 ? 2 : 0, __ATOMIC_SEQ_CST);
                continue;
            }
            region = &gGpuArenas.mShared[(u32)i];
            if (region->mHeap == nullptr)
                GrowRegion(owner, &region->mHeap, kPageSize);
            u8* base = region->mBase;
            region->mUsed = start + size;
            __atomic_store_n(&region->mLock, 0, __ATOMIC_SEQ_CST);
            u32 offset = start & (kPageSize - 8);
            self->mMemory = {(u32)i & 0x7FF, offset, size, base + offset};
            return base != nullptr;
        }
    }
    self->mMemory = {0xFFFFFFFF, 0, 0, nullptr};
    return false;
}

// the way of the view in the space of the effect
INLINE Vec3 GetViewAxis(SpriteNode* self, const DrawArgs* args, const ParticleMaterial* material) {
    if (material->mFlags & ParticleMaterial::kHasSortAxis)
        return self->mState->mSortAxis;
    u8* camera = GetCamera(args->mView);
    Mtx34 placement = PlacementToMatrix(&self->mState->mPlacement);
    Mtx34 inverse;
    GetInverseAxes(&inverse, camera + 0x18);
    Mtx34 product = Multiply(inverse, placement);
    return {product.m[8], product.m[9], product.m[10]};
}

// As WriteVertex. Returns the end of the vertex.
INLINE u8* WriteUnsortedVertex(SpriteNode* self, const ParticleFormat* format, const MaterialParams* params, u8* out,
                               const DrawnParticle* particle, s32 index, f32 sizeScale) {
    f32 size = particle->mSize;
    __builtin_memcpy(out, &particle->mPos, sizeof(Vec3));
    out += sizeof(Vec3);
    if (u32 count = format->mNumRecords) {
        gRecordConverters[format->mConverter](params->mRecords.mData + (s32)(count * index), out, count);
        out += format->mNumRecords * 16;
    }
    *(u64*)out = 0x3F8000003F800000ull;  // {1, 1, size, 1}
    *(u32*)(out + 0xC) = 0x3F800000;
    *(f32*)(out + 8) = sizeScale * size;
    u64 r = ToHalf(Clamp01(particle->mColor[0]));
    u64 g = ToHalf(Clamp01(particle->mColor[1]));
    u64 b = ToHalf(Clamp01(particle->mColor[2]));
    u64 a = ToHalf(Clamp01(particle->mColor[3]));
    *(u64*)(out + 0x10) = r | g << 16 | b << 32 | a << 48;
    ParticleRenderState* state = self->mState;
    s32 last = state->mNumTextureOffsets - 1;
    const TextureOffset* offset = &state->mTextureOffsets[last < index ? last : index];
    *(u16*)(out + 0x18) = ToHalf(offset->mU);
    *(u16*)(out + 0x1A) = ToHalf(offset->mV);
    __builtin_memcpy(out + 0x1C, particle->mUnk24, sizeof(particle->mUnk24));
    out += 0x4C;
    if (u32 count = format->mNumRows) {
        u32 size = count * sizeof(ParamRow);
        CopyBytes(out, (const u8*)params->mRows.mData + size * index, size);
        out += size;
    }
    return out;
}

INLINE s32 WriteVertices(SpriteNode* self, const DrawArgs* args, VertexWriter* writer,
                         const SSortedParticleListItem* sorted, s32 count) {
    ParticleRenderState* state = self->mState;
    DrawnParticle** particles = &state->mParticles;
    s32 written = 0;
    if (sorted) {
        for (s32 i = 0; i < count; i++) {
            s32 index = sorted[i].mIndex;
            if ((*particles)[index].mColor[3] > 0.0f) {
                WriteVertex(self, writer, &(*particles)[index], index, args->mSizeScale);
                written++;
            }
        }
        return written;
    }
    s32 mode = self->mDesc->GetSortMode();
    u8* out = writer->mCursor;
    for (s32 i = 0; i < count; i++) {
        s32 index = mode == kByOrderList ? state->mOrder[i] : i;
        const DrawnParticle* particle = &(*particles)[index];
        if (!(particle->mColor[3] > 0.0f))
            continue;
        out = WriteUnsortedVertex(self, writer->mFormat, writer->mParams, out, particle, index, args->mSizeScale);
        written++;
    }
    writer->mCursor = out;
    return written;
}

#undef INLINE

}  // namespace

// M: equiv no difference (tools/synth/Fn178380.py, 160 states, 83 % covered, weak notes only on the stack behind the
// axis; uncovered: copy variants for
// unaligned or long blocks, the heap sort list, frees). 20 of 21 executed mutations differ (5 weakly).
// 0x7100178380
void FillVertices(SpriteNode* self, DrawArgs* args) {
    ParticleRenderState* state = self->mState;
    ParticleMaterial* material = self->mDesc->mMaterial;
    VertexWriter writer = {material->mFormat, state->mParams, nullptr, false, nullptr, 0};
    s32 count = state->mNumParticles;
    if (count == 0)
        return;
    if (self->mLayout == -1)
        MakeLayout(self);

    s32 mode = self->mDesc->GetSortMode();
    SSortedParticleListItem* sorted = nullptr;
    void* heapList = nullptr;
    if (mode != kUnsorted && mode != kByOrderList) {
        if (count > 0x80) {
            heapList = AllocTagged((s64)count * sizeof(SSortedParticleListItem), 0, 1, 8, "NA(0)",
                                   "NParticleSceneNode::SSortedParticleListItem");
            sorted = (SSortedParticleListItem*)heapList;
        } else {
            sorted = (SSortedParticleListItem*)__builtin_alloca((s64)count * sizeof(SSortedParticleListItem));
        }
        Vec3 axis;
        if (mode == kAlongView)
            axis = GetViewAxis(self, args, material);
        count = SortParticles(sorted, &state->mParticles, &axis, mode);
    }

    u32 size = self->mVertexSize * count;
    if (AllocVertices(self, args->mOwner, size)) {
        writer.mSize = size;
        writer.mBuffer = self->mMemory.mPtr;
        writer.mCursor = writer.mBuffer;
        self->mNumVertices = WriteVertices(self, args, &writer, sorted, count);
        if (self->mMemory.mPtr)
            self->mMemory.mPtr = nullptr;
    } else {
        self->mNumVertices = 0;
    }
    if (heapList)
        HeapFree(heapList);
}
