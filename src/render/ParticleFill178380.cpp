// Fills the vertex buffer of a particle scene node: the vertex layout is built once (attribute list through
// Fn_7100128E9C / Fn_710015A99C, offsets by Fn_7100129190, registered with BuildEntries10F870 into +0x88).
// The node's draw mode (vtable +0x50) decides the order: modes 1 / 2 sort the live particles first
// (Fn_710017F5B0 against the camera position, the list on the stack or for more than 128 particles on the
// heap); otherwise particles go in emitter order (mode 3 through the emitter's index map). The buffer comes
// from the GPU arenas (Alloc99C8A0, inlined); every live particle (+0x18 alpha > 0) writes its position,
// its format's extra attributes, size, the clamped colour and the curve values as halves, and its 0x30-byte
// payload. Names are guesses.
#include "memory/Alloc.h"
#include "util/Heap.h"

struct Region178380 {
    u8* mHeap;      // 0x00
    u8 m08[8];
    u32 mLock;      // 0x10
    u8 m14[0x14];
    u8* mBase;      // 0x28
    u8 m30[0x10];
    u32 mLimit;     // 0x40
    u32 mUsed;      // 0x44
    u8 m48[0x20];
};
static_assert(sizeof(Region178380) == 0x68);

struct Arenas178380 {
    u32 mCount;
    Region178380 mShared[32];  // 0x08
};
extern ENGINE_API Arenas178380 gArenas178380 __asm__("g_710182D6A0");  // 0x710182D6A0

struct Particle178380 {
    f32 mPos[3];       // 0x00
    f32 mColor[4];     // 0x0C, alpha last
    f32 mSize;         // 0x1C
    u8 _20[4];
    u8 mPayload[0x30]; // 0x24
    u8 _54[4];
};
static_assert(sizeof(Particle178380) == 0x58);

struct CurveKey178380 {
    f32 a, b;
    u8 _08[4];
};

struct IndexMap178380 {
    u8 _00[0x10];
    s16* mIndices;  // 0x10
};

struct Extra178380 {
    u8 _00[0x10];
    u8* mData;  // 0x10
};

struct Emitter178380 {
    u8 _00[0x10];
    s16* mMap;                       // 0x10
    u8 _18[8];
    Particle178380* mParticles;      // 0x20
    s32 mCount;                      // 0x28
    u8 _2C[0x14];
    Extra178380* mExtra;             // 0x40
    CurveKey178380* mKeys;           // 0x48
    s32 mKeyCount;                   // 0x50
    u8 _54[4];
    u8 mSource[0x5C];                // 0x58
    u8 mFixedPos[12];                // 0xB4
    u8 _C0[0x28];
    s16 mStride;                     // 0xE8
};

struct Format178380 {
    u32 mExtraCount;  // 0x00
    u32 mBlocks;      // 0x04, 16-byte blocks copied from the extra data
    s32 mConvert;     // 0x08, index into the converters
};

struct FormatHolder178380 {
    u16 mFlags;  // 0x00
    u8 _02[0x16];
    Format178380* mFormat;  // 0x18
};

struct Scene178380 {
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
    virtual s32 Mode();  // +0x50
    u8 _08[0xE8];
    FormatHolder178380* mHolder;  // 0xF0
};

struct Args178380 {
    void* mOwner;   // 0x00
    u8* mCamera;    // 0x08
    u8 _10[0x10];
    f32 mScale;     // 0x20
};

struct Node178380 {
    u8 _00[0x38];
    Scene178380* mScene;    // 0x38
    Emitter178380* mEmitter;  // 0x40
    u8 _48[0x38];
    u32 mVertexSize;        // 0x80
    u32 mBytes;             // 0x84
    s32 mLayout;            // 0x88
    u8 _8C[4];
    u32 mAllocId;           // 0x90
    u32 mAllocOffset;       // 0x94
    u64 mAllocSize;         // 0x98
    u8* mAllocPtr;          // 0xA0
    u8 _A8[0x54];
    s32 mWritten;           // 0xFC
};

struct Mtx34_178380 {
    f32 m[12];
};

struct Attr178380 {
    u32 mIndex;   // 0x00
    u8 _04[4];
    u32 mOffset;  // 0x08
    u8 _0C[8];
    u8 mUsed;     // 0x14
    u8 _15[3];
    u32 mOne;     // 0x18
};
static_assert(sizeof(Attr178380) == 0x1C);

struct Layout178380 {
    s32 mCount;            // 0x000
    u8 mOnHeap;            // 0x004
    s32 mInlineCount;      // 0x008
    Attr178380 mInline[8];  // 0x00C
    u32 mHeapCount;        // 0x0EC
    u32 mHeapSize;         // 0x0F0
    u32 mHeapCap;          // 0x0F4
    void* mHeapData;       // 0x0F8
    Attr178380* mData;     // 0x100
    u32 mOffsets[24];      // 0x108
};

struct Writer178380 {
    u8* mFormat;        // 0x00 (the format holder's format)
    u8* mExtra;         // 0x08
    u8* mCursor;        // 0x10
    u8 mOwned;          // 0x18
    u8 _19[7];
    u8* mBuffer;        // 0x20
    u32 mSize;          // 0x28
};

struct Sorted178380 {
    u8 _00[8];
    s32 mIndex;  // 0x08
};

typedef void (*Convert178380)(const void* src, void* dst, u32 count);
extern Convert178380 gConverters178380[] __asm__("g_7101785250");  // 0x7101785250
extern const s32 kExtraAttrs178380[] __asm__("g_71013CEC54");       // 0x71013CEC54
extern const s32 kBlockAttrs178380[] __asm__("g_71013CEC94");       // 0x71013CEC94
extern const f32 kMinusOne178380 __asm__("g_71013BE970");           // 0x71013BE970
extern const f32 kOne178380 __asm__("g_71013BE6FC");                // 0x71013BE6FC
extern u8* const gAttrOrder178380 __asm__("g_71018238A8");         // the GOT entry 0x71018238A8, read as data
struct Registry178380 {
    u8 _0000[0x3010];
    void* mEntries;  // 0x3010
};
extern Registry178380* gRegistry178380 __asm__("g_710182E4F0");    // 0x710182E4F0

void LayoutReserve128E9C(Layout178380* l, u64 n) __asm__("Fn_7100128E9C");
void LayoutAdd15A99C(Layout178380* l, u32 a1, s32 attr, u32 type) __asm__("Fn_710015A99C");
void LayoutOffsets129190(Attr178380* begin, Attr178380* end, u8* order) __asm__("Fn_7100129190");
u32 BuildEntries10F870(void* self, const Attr178380* src, u32 count) __asm__("_Z18BuildEntries10F870PvPK14SrcEntry10F870j");
void GrowRegion178380(void* owner, u8** heap, u32 size) __asm__("Fn_710099CBF0");
u8* CameraOf178380(u8* camera) __asm__("Fn_7100DA04EC");
Mtx34_178380 SourceMatrix178380(u8* src) __asm__("Fn_7100283AF4");
void CameraMatrix178380(Mtx34_178380* out, u8* cam) __asm__("Fn_71000C8ADC");
Mtx34_178380 Mtx34Mul178380(const Mtx34_178380& a, const Mtx34_178380& b) __asm__("_Z14Mtx34Mul5712F8RK5Mtx34S1_");
s32 SortParticles17F5B0(Sorted178380* out, Particle178380** particles, u8* eye, s32 mode) __asm__("Fn_710017F5B0");
u64 WriteParticle1800A4(Node178380* self, Writer178380* w, Particle178380* p, u64 index, f32 scale)
    __asm__("_Z10Init1800A4P9Obj1800A4PhS1_jf");

void Fn_7100178380(Node178380* self, Args178380* args) __asm__("fn_7100178380");

namespace {

[[gnu::always_inline]] inline u16 Half(f32 f) {
    u32 b = __builtin_bit_cast(u32, f);
    u32 e = (b >> 23) & 0xFF;
    if (e == 0xFF)
        return 0x7C00;
    if (e < 0x71)
        return 0;
    return ((b >> 16) & 0x8000) | ((b >> 13) & 0x3FF) | ((((b >> 23) << 10) + 0x4000) & 0x7C00);
}

[[gnu::always_inline]] inline f32 Clamp01(f32 v) {
    v = 0.0f - v >= 0.0f ? 0.0f : v;
    v = v + kMinusOne178380 >= 0.0f ? kOne178380 : v;
    return v;
}

[[gnu::always_inline]] inline void CopyBytes(u8* dst, const u8* src, u32 n) {
#pragma nounroll
    for (u32 i = 0; i < n; i++)
        dst[i] = src[i];
}

}  // namespace

// M: equiv REAL-EQUAL (tools/synth/Fn178380.py, 160 states, 83 % covered; uncovered: copy variants for
// unaligned or long blocks, the heap sort list, frees). 20 of 21 executed mutations differ (5 weakly).
// 0x7100178380
void Fn_7100178380(Node178380* self, Args178380* args) {
    Writer178380 w;
    w.mBuffer = nullptr;
    w.mSize = 0;
    w.mOwned = 0;
    Scene178380* scene = self->mScene;
    Emitter178380* em = self->mEmitter;
    FormatHolder178380* holder = scene->mHolder;
    Format178380* fmt = holder->mFormat;
    s32 n = em->mCount;
    w.mExtra = (u8*)em->mExtra;
    w.mCursor = nullptr;
    w.mFormat = (u8*)fmt;
    if (n == 0)
        goto done;
    if (self->mLayout == -1) {
        Layout178380 l;
        l.mCount = 0;
        l.mOnHeap = 0;
        l.mInlineCount = 0;
        l.mData = l.mInline;
        l.mHeapSize = 0;
        l.mHeapCap = 0;
        l.mHeapData = nullptr;
        LayoutReserve128E9C(&l, 0);
        l.mOffsets[0] = 0;
        l.mOffsets[1] = 0;
        Format178380* f2 = self->mScene->mHolder->mFormat;
        LayoutReserve128E9C(&l, f2->mExtraCount + f2->mBlocks + 7);
        LayoutAdd15A99C(&l, 0, 0, 0x25);
        if (f2->mExtraCount) {
            s32 k = 9;
            do
                LayoutAdd15A99C(&l, 0, (u32)k > 15 ? -1 : kExtraAttrs178380[k], 0x28);
            while ((u32)(k++ - 8) < f2->mExtraCount);
        }
        LayoutAdd15A99C(&l, 0, 0xE, 0x28);
        LayoutAdd15A99C(&l, 0, 0xF, 0x22);
        LayoutAdd15A99C(&l, 0, 0x15, 0x14);
        LayoutAdd15A99C(&l, 0, 0x10, 0x28);
        LayoutAdd15A99C(&l, 0, 0x11, 0x28);
        LayoutAdd15A99C(&l, 0, 0x12, 0x28);
        if (f2->mBlocks) {
            s32 k = 0xC;
            do
                LayoutAdd15A99C(&l, 0, (u32)k > 15 ? -1 : kBlockAttrs178380[k], 0x28);
            while ((u32)(k++ - 0xB) < f2->mBlocks);
        }
        s32 stride = self->mEmitter->mStride;
        for (s32 i = 0; i < l.mCount; i++) {
            l.mData[i].mUsed = 1;
            l.mData[i].mOne = 1;
        }
        LayoutOffsets129190(l.mData, l.mData + l.mCount, gAttrOrder178380);
        for (s32 i = 0; i < l.mCount; i++)
            l.mData[i].mOffset = l.mOffsets[l.mData[i].mIndex];
        u32 size = l.mOffsets[0];
        self->mVertexSize = size;
        self->mBytes = size * stride;
        u32 r = gRegistry178380 ? BuildEntries10F870(gRegistry178380->mEntries, l.mData, l.mCount) : 0xFFFFFFFF;
        self->mLayout = r;
        HeapFree(l.mHeapData);
    }
    {
        Particle178380** parts = &em->mParticles;
        s32 mode = self->mScene->Mode();
        Sorted178380* sorted = nullptr;
        void* heapList = nullptr;
        if (mode != 0 && mode != 3) {
            if (n > 0x80) {
                void* p = AllocTagged((s64)n * 12, 0, 1, 8, "NA(0)", "NParticleSceneNode::SSortedParticleListItem");
                heapList = p;
                sorted = (Sorted178380*)p;
            } else {
                sorted = (Sorted178380*)__builtin_alloca((s64)n * 12);
            }
            u8 eye[12];
            if (mode == 1) {
                if (holder->mFlags & 4) {
                    __builtin_memcpy(eye, self->mEmitter->mFixedPos, 12);
                } else {
                    u8* cam = CameraOf178380(args->mCamera);
                    Mtx34_178380 src = SourceMatrix178380(self->mEmitter->mSource);
                    Mtx34_178380 cm;
                    CameraMatrix178380(&cm, cam + 0x18);
                    Mtx34_178380 m = Mtx34Mul178380(cm, src);
                    __builtin_memcpy(eye, &m.m[8], 12);
                }
            }
            n = SortParticles17F5B0(sorted, parts, eye, mode);
        }
        u32 size = self->mVertexSize * n;
        u8* out = nullptr;
        if (size != 0 && size <= 0x200000) {
            u32 cnt = gArenas178380.mCount;
            for (u64 i = 0; i < cnt; i++) {
                Region178380* g = &gArenas178380.mShared[i];
                u32 expected = 0;
                if (!__atomic_compare_exchange_n(&g->mLock, &expected, 1, false, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST))
                    continue;
                u32 used = g->mUsed;
                u32 at = (used + 7) & ~7u;
                u32 next = ((used | 0x1FFFF8) + 8) & 0xFFE00000;
                bool fits = at + size <= (used & 0xFFE00000) + 0x200000;
                u32 start = fits ? at : next;
                u32 end = fits ? at + size : next + size;
                if (end > g->mLimit + 0x200000) {
                    __atomic_store_n(&g->mLock, size <= 0x400 ? 2 : 0, __ATOMIC_SEQ_CST);
                    continue;
                }
                g = &gArenas178380.mShared[(u32)i];
                if (g->mHeap == nullptr)
                    GrowRegion178380(args->mOwner, &g->mHeap, 0x200000);
                u8* base = g->mBase;
                g->mUsed = start + size;
                __atomic_store_n(&g->mLock, 0, __ATOMIC_SEQ_CST);
                u32 off = start & 0x1FFFF8;
                self->mAllocId = i & 0x7FF;
                self->mAllocOffset = off;
                out = base + off;
                self->mAllocSize = size;
                self->mAllocPtr = out;
                if (!base) {
                    self->mWritten = 0;
                    goto freelist;
                }
                goto fill;
            }
        }
        self->mAllocId = 0xFFFFFFFF;
        self->mAllocOffset = 0;
        self->mAllocSize = 0;
        self->mAllocPtr = nullptr;
        *(u32*)((u8*)self + 0xA4) = 0;
        self->mWritten = 0;
        goto freelist;
    fill: {
        w.mSize = size;
        w.mOwned = 0;
        w.mBuffer = out;
        w.mCursor = out;
        s32 written = 0;
        if (sorted) {
            for (s32 i = 0; i < n; i++) {
                s32 idx = sorted[i].mIndex;
                Particle178380* p = &(*parts)[idx];
                if (p->mColor[3] > 0.0f) {
                    WriteParticle1800A4(self, &w, &(*parts)[idx], idx, args->mScale);
                    written++;
                }
            }
        } else {
            s32 mode2 = self->mScene->Mode();
            u8* cur = out;
            for (s32 i = 0; i < n; i++) {
                s32 idx = mode2 == 3 ? em->mMap[i] : i;
                Particle178380* p = &(*parts)[idx];
                if (!(p->mColor[3] > 0.0f))
                    continue;
                f32 scale = args->mScale;
                f32 psize = p->mSize;
                __builtin_memcpy(cur, p->mPos, 12);
                u8* v = cur + 0xC;
                if (u32 ne = fmt->mExtraCount) {
                    gConverters178380[fmt->mConvert](*(u8**)em->mExtra + (s64)(s32)(ne * idx) * 0x18, v, ne);
                    v += fmt->mExtraCount * 16;
                }
                *(u64*)v = 0x3F8000003F800000ull;
                *(u32*)(v + 0xC) = 0x3F800000;
                *(f32*)(v + 8) = scale * psize;
                u64 h0 = Half(Clamp01(p->mColor[0]));
                u64 h1 = Half(Clamp01(p->mColor[1]));
                u64 h2 = Half(Clamp01(p->mColor[2]));
                u64 h3 = Half(Clamp01(p->mColor[3]));
                *(u64*)(v + 0x10) = h0 | h1 << 16 | h2 << 32 | h3 << 48;
                Emitter178380* e2 = self->mEmitter;
                s32 last = e2->mKeyCount - 1;
                CurveKey178380* key = &e2->mKeys[last < idx ? last : idx];
                *(u16*)(v + 0x18) = Half(key->a);
                *(u16*)(v + 0x1A) = Half(key->b);
                __builtin_memcpy(v + 0x1C, p->mPayload, 0x30);
                cur = v + 0x4C;
                if (u32 nb = fmt->mBlocks) {
                    u32 len = nb * 16;
                    CopyBytes(cur, em->mExtra->mData + len * idx, len);
                    cur += len;
                }
                written++;
            }
            w.mCursor = cur;
        }
        self->mWritten = written;
        if (self->mAllocPtr)
            self->mAllocPtr = nullptr;
    }
    freelist:
        if (heapList)
            HeapFree(heapList);
    }
done:
    if (w.mOwned)
        HeapFree(w.mBuffer);
}
