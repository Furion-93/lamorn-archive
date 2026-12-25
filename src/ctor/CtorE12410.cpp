// Draws a batch of bounding boxes as instanced unit cubes: every box is tested against the frustum
// planes; visible ones get a 3x4 instance matrix (axis aligned, or turned to the camera for billboard
// boxes) written into the instance stream, culled ones keep their item for the next frame in the
// object's pool. Then the render states, the draw command and the instance streams are set up, each
// visible item draws itself and is queued with its box key in the object's draw list. Names are guesses.
// M: 0x11B8 bytes (original 0x1114), loop and block layout differ; equiv with tools/synth/DrawBoxesE12410.py
// 90 % / 90 % covered, with tools/synth/CtorE12410.py 95 % / 93 % (400 states), 0 different.
#include <arm_neon.h>
#include "audio/SoundShape.h"
#include "math/Transform.h"
#include "memory/Alloc.h"
#include "render/RenderStateBlock.h"
#include "util/Heap.h"
#include "util/KeyedSharedPtr.h"

struct ContextE12410;

// something that draws itself between Begin and End (vtable +0x10 / +0x18)
struct DrawItemE12410;
struct DrawItemVtblE12410 {
    void* _00[2];
    void (*Begin)(DrawItemE12410* self, ContextE12410* ctx);  // 0x10
    void (*End)(DrawItemE12410* self, ContextE12410* ctx);    // 0x18
};
struct DrawItemE12410 {
    DrawItemVtblE12410* vtbl;
};

typedef TKeyedPtr<DrawItemE12410> ItemPtrE12410;

// an object deleted through vtable +8
struct DeletableE12410;
struct DeletableVtblE12410 {
    void* _00;
    void (*Delete)(DeletableE12410* self);  // 0x08
};
struct DeletableE12410 {
    DeletableVtblE12410* vtbl;
};

struct BufferE12410;
struct MapArgsE12410 {
    u8 mMode;                  // 0x00
    u32 mOffset;               // 0x04
    u32 mSize;                 // 0x08
    float32x4_t* mPtr;         // 0x10
    DeletableE12410* mExtra;   // 0x18
};
struct BufferVtblE12410 {
    void* _00[2];
    void (*Map)(BufferE12410* self, ContextE12410* ctx, MapArgsE12410* args);    // 0x10
    void (*Unmap)(BufferE12410* self, ContextE12410* ctx, MapArgsE12410* args);  // 0x18
};
struct BufferE12410 {
    BufferVtblE12410* vtbl;
};

// a mapped range of a buffer, unmapped when it goes away
struct MappingE12410 {
    ContextE12410* mCtx;   // 0x00
    BufferE12410* mBuf;    // 0x08
    MapArgsE12410 mArgs;   // 0x10

    [[gnu::always_inline]] MappingE12410(ContextE12410* ctx, BufferE12410* buf, u32 size) {
        mCtx = ctx;
        mBuf = buf;
        mArgs.mMode = 2;
        mArgs.mOffset = 0;
        mArgs.mSize = size;
        mArgs.mPtr = nullptr;
        mArgs.mExtra = nullptr;
        buf->vtbl->Map(buf, ctx, &mArgs);
    }
    [[gnu::always_inline]] ~MappingE12410() {
        if (mArgs.mPtr)
            mBuf->vtbl->Unmap(mBuf, mCtx, &mArgs);
        if (DeletableE12410* e = mArgs.mExtra) {
            mArgs.mExtra = nullptr;
            e->vtbl->Delete(e);
        }
    }
};

struct StreamE12410;
struct StreamVtblE12410 {
    void (*Destroy)(StreamE12410* self);  // 0x00
};
struct StreamE12410 {
    StreamVtblE12410* vtbl;  // 0x00
    BufferE12410* mBuffer;   // 0x08
    u64 m10;
    u32 m18;
    u32 mSize;               // 0x1C
    u32 mStride;             // 0x20
    u8 _24[4];
};
static_assert(sizeof(StreamE12410) == 0x28);

struct StreamsE12410 {
    s32 mCount;               // 0x00
    u8 _04[4];
    StreamE12410 mStreams[2];  // 0x08
    u32 m58;                  // 0x58
    u8 _5C[4];

    [[gnu::always_inline]] ~StreamsE12410() {
        for (s64 i = 0; i < mCount; i++)
            mStreams[i].vtbl->Destroy(&mStreams[i]);
    }
};
static_assert(sizeof(StreamsE12410) == 0x60);

struct OptStreamsE12410 {
    union {
        StreamsE12410 mValue;  // 0x00
    };
    u8 mEngaged;  // 0x60

    [[gnu::always_inline]] ~OptStreamsE12410() {
        if (mEngaged)
            mValue.~StreamsE12410();
    }
    [[gnu::always_inline]] void Reset() {
        if (mEngaged)
            mValue.~StreamsE12410();
        mEngaged = 0;
    }
};
static_assert(sizeof(OptStreamsE12410) == 0x68);

// assigns an engaged optional
void AssignStreams128CD4(OptStreamsE12410* self, OptStreamsE12410* other) __asm__("Fn_7100128CD4");

// vertex layout builder (as Layout178380 in render/ParticleFill178380.cpp)
struct LayoutE12410 {
    s32 mCount;        // 0x000
    u8 _004[0xF4];
    void* mHeapData;   // 0x0F8
    void* mData;       // 0x100
    u8 _108[0x60];

    [[gnu::always_inline]] ~LayoutE12410() { HeapFree(mHeapData); }
};
struct LayoutDescE12410 {
    void* mData;
    s64 mCount;
};
void LayoutInit128E5C(LayoutE12410* self, u32 n) __asm__("Fn_7100128E5C");
void LayoutAdd15A99C(LayoutE12410* self, u32 a1, s32 attr, u32 type) __asm__("Fn_710015A99C");
void LayoutAlign1290F0(LayoutE12410* self, u32 a1) __asm__("Fn_71001290F0");
void LayoutFinish129120(LayoutE12410* self) __asm__("Fn_7100129120");
OptStreamsE12410 MakeStreams129388(LayoutDescE12410* desc) __asm__("Fn_7100129388");

// program / type filter merged into a draw command
struct ProgE12410 {
    DeletableVtblE12410* vtbl;
    u64 m08;
    u64 m10;
    u32 m18;
    s32 m1C;
};
extern ProgE12410 gDefaultProgE12410 __asm__("g_7101874710");

struct ProgPtrE12410 {
    ProgE12410* mPtr;
    [[gnu::always_inline]] ~ProgPtrE12410() {
        if (ProgE12410* p = mPtr) {
            mPtr = nullptr;
            ((DeletableE12410*)p)->vtbl->Delete((DeletableE12410*)p);
        }
    }
};
ProgPtrE12410 MakeProg1624B0() __asm__("_Z10Init1624B0P9Obj1624B0");

struct EntryE12410 {
    u64 a, b;
};

struct DrawCmdE12410 {
    s32 mKey;                    // 0x000
    u8 _004[4];
    u64 mMaskA;                  // 0x008
    u64 mMaskB;                  // 0x010
    u32 mMaskC;                  // 0x018
    u16 mCount;                  // 0x01C
    u8 _01E[2];
    EntryE12410 mEntries[20];    // 0x020
    ProgE12410* mProgs[20];      // 0x160

    [[gnu::always_inline]] void Add(ProgE12410* p) {
        if (mKey == -2)
            mKey = p->m1C;
        mMaskA |= p->m08;
        mMaskB |= p->m10;
        mMaskC |= p->m18;
        mEntries[mCount] = {p->m08, p->m10};
        mProgs[mCount] = p;
        mCount++;
    }
};
static_assert(sizeof(DrawCmdE12410) == 0x200);

struct PassArgsE12410 {
    u64 m00;    // 0x000
    u32 m08;    // 0x008
    u8 _00C[0x24];
    u32 m30;    // 0x030
    u8 _034[4];
    u64 m38;    // 0x038
    u64 m40;    // 0x040
    u8 _048[0x114];
    u8 m15C;    // 0x15C
    u8 _15D[3];
};
static_assert(sizeof(PassArgsE12410) == 0x160);

struct PassE12410;
struct PassObjE12410;
struct PassObjVtblE12410 {
    void* _00[11];
    void (*End)(PassObjE12410* self, u64 a, void* rest);  // 0x58
};
struct PassObjE12410 {
    PassObjVtblE12410* vtbl;
};
struct PassE12410 {
    u64 mA;               // 0x00
    PassObjE12410* mObj;  // 0x08
    u8 mRest[0x160];      // 0x10
};
void BeginPass52C54(PassE12410* out, ContextE12410* ctx, DrawCmdE12410* cmd, PassArgsE12410* args, s32 a4)
    __asm__("Fn_7100052C54");

struct StreamListE12410 {
    struct Entry {
        BufferE12410* mBuffer;
        u32 m18;
        u32 mStride;
    };
    s32 mCount;        // 0x00
    u8 _04[4];
    Entry mEntries[2];  // 0x08
    u32 m28;           // 0x28
    u8 _2C[4];

    [[gnu::always_inline]] StreamListE12410() : m28(0xFFFFFFFF) {}
    [[gnu::always_inline]] explicit StreamListE12410(const StreamsE12410& s) {
        mCount = 0;
        m28 = s.m58;
        for (u32 i = 0; i < (u32)s.mCount; i++) {
            Entry& e = mEntries[mCount];
            e.mBuffer = s.mStreams[i].mBuffer;
            e.m18 = s.mStreams[i].m18;
            e.mStride = s.mStreams[i].mStride;
            mCount++;
        }
    }
    [[gnu::always_inline]] void Assign(const StreamListE12410& o) {
        mCount = o.mCount;
        if (mCount)
            __builtin_memcpy(mEntries, o.mEntries, (s64)mCount * sizeof(Entry));
        m28 = o.m28;
    }
};
struct PassStreamsE12410 {
    StreamListE12410 a, b;
};
void SetStreams55720(ContextE12410* ctx, PassStreamsE12410* s) __asm__("Fn_7100055720");

struct GfxProgE12410 {
    u8 _00[0x90];
    u64 m90;
    u8 _98[8];
    u32 mA0;
};
struct GfxE12410 {
    u8 _000[0x490];
    StreamsE12410 mStreams;   // 0x490
    u8 _4F0[0x10];
    GfxProgE12410* mProg;     // 0x500
    u8 _508[8];
    u32 m510;
    u8 _514[4];
    u32 m518;
    u8 _51C[0xC];
    u8 m528;
    u8 _529[3];
    u32 m52C;
};
extern GfxE12410** gGfxE12410 __asm__("g_71018238F8");  // 0x71018238F8

struct CameraE12410 {
    u8 _000[0x10];
    u8 mDrawList[0x230];  // 0x010
    Matrix34 mMatrix;     // 0x240
};

struct ContextE12410 {
    u8 _000[0xC];
    s8 mCamera;            // 0x00C
    u8 _00D[0x808 - 0xD];
    GfxProgE12410* mProg;  // 0x808
    u32 m810;
    u8 _814[4];
    u64 m818;
    u32 m820;

    [[gnu::always_inline]] CameraE12410* Camera() { return (CameraE12410*)((u8*)this + mCamera * 0x2CC); }
};

struct BoxE12410 {
    AudioVec3 mMin;  // 0x00
    AudioVec3 mMax;  // 0x0C
    u64 mKey;        // 0x18
    u8 mFlags;       // 0x20, bit 1: turned to the camera
    u8 _21[7];
};
static_assert(sizeof(BoxE12410) == 0x28);

struct PlaneE12410 {
    f32 x, y, z, w;
};
struct FrustumE12410 {
    u32 mCount;              // 0x00
    PlaneE12410 mPlanes[12];  // 0x04
    u8 _C4[4];
    u8 mMask;                // 0xC8, bit per plane
};

struct PairE12410 {
    u64 a, b;
};

// queued item: the drawn item, the caller's pair and the box key
struct QueuedE12410 {
    ItemPtrE12410 mItem;
    PairE12410 mPair;
    u64 mKey;

    [[gnu::always_inline]] QueuedE12410(ItemPtrE12410&& item, const PairE12410& pair, u64 key)
        : mItem(static_cast<ItemPtrE12410&&>(item)), mPair(pair), mKey(key) {}
};
static_assert(sizeof(QueuedE12410) == 0x28);

struct QueueE12410 {
    s32 mCount;
    s32 mCapacity;
    QueuedE12410* mData;
};
void QueueReallocB9AC68(QueueE12410* self, s64 cap) __asm__("Fn_7100B9AC68");

struct PoolE12410 {
    s32 mCount;
    s32 mCapacity;
    ItemPtrE12410* mData;
};
void ReserveHeapSharedInline(PoolE12410* self, s64 cap)
    __asm__("_Z23ReserveHeapSharedInlineP12PolicyVectorI10TSharedPtrIvE16HeapInlinePolicyEm");

struct ObjE12410 {
    PoolE12410 mPool;             // 0x00
    QueueE12410 mQueue;           // 0x10
    u8 _020[0x28];
    ProgE12410* mProg;            // 0x48
    OptStreamsE12410 mStreams;    // 0x50
};

void GrowPoolB9A390(ObjE12410* self, u64 n) __asm__("_Z10InitB9A390P9ObjB9A390m");
ItemPtrE12410 MakeItem16973C(void* unused) __asm__("Fn_710016973C");
void UpdateDrawList13A74(void* list) __asm__("Fn_7100013A74");
void DrawInstances0F510(ContextE12410* ctx, u32 a1, u32 a2, u32 a3, u32 a4, u32 first, u32 n)
    __asm__("Fn_710000F510");

void ResizeStream5296B4(StreamE12410* self, u32 size, u32 a2, u32 a3) __asm__("Fn_71005296B4");
Matrix34 LookAt12CDEC(const AudioVec3* eye, const AudioVec3* target, const AudioVec3* up,
                      f32 minLength);  // 0x710012CDEC

extern const RenderStateViewport kZeroW1E12410 __asm__("g_71013C2D30");  // {0, 0, 0, 1}

void DrawBoxesE12410(ContextE12410* self, ObjE12410* obj, const BoxE12410* boxes, u64 count,
                     const FrustumE12410* frustum, const PairE12410* pair)
    __asm__("_Z10InitE12410P9ObjE12410PhmmS1_m");

[[gnu::always_inline]] inline void PoolPush(PoolE12410* p, ItemPtrE12410& v) {
    if (p->mCount >= p->mCapacity)
        ReserveHeapSharedInline(p, p->mCapacity == 0 ? 4 : p->mCapacity * 2);
    new (&p->mData[p->mCount++]) ItemPtrE12410(static_cast<ItemPtrE12410&&>(v));
}

[[gnu::always_inline]] inline void PoolReserve(PoolE12410* p, s64 n) {
    if (n <= p->mCapacity)
        return;
    u32 d = p->mCapacity * 2;
    s64 cap = (s32)(d > 1 ? d : 1);
    while ((u64)cap < (u64)n)
        cap *= 2;
    u64 bytes = cap * sizeof(ItemPtrE12410);
    ItemPtrE12410* data = bytes ? (ItemPtrE12410*)operator new[](bytes, "NA(0)", nullptr) : nullptr;
    if (p->mCount) {
        ItemPtrE12410* dst = data;
        for (ItemPtrE12410* s = p->mData; s != p->mData + p->mCount; s++, dst++)
            new (dst) ItemPtrE12410(static_cast<ItemPtrE12410&&>(*s));
        for (ItemPtrE12410* s = p->mData; s != p->mData + p->mCount; s++)
            s->~ItemPtrE12410();
    }
    HeapFree(p->mData);
    p->mData = data;
    p->mCapacity = cap;
}

[[gnu::always_inline]] inline void PoolErase(PoolE12410* p, ItemPtrE12410* first, ItemPtrE12410* last) {
    for (ItemPtrE12410* s = first; s != last; s++)
        s->~ItemPtrE12410();
    s64 i = first - p->mData;
    for (ItemPtrE12410* s = last; s != p->mData + p->mCount; s++, i++) {
        new (&p->mData[i]) ItemPtrE12410(static_cast<ItemPtrE12410&&>(*s));
        s->~ItemPtrE12410();
    }
    p->mCount = i;
}

[[gnu::always_inline]] inline void QueuePush(QueueE12410* q, ItemPtrE12410&& item, const PairE12410& pair, u64 key) {
    s64 n = (s64)q->mCount + 1;
    if (n > q->mCapacity) {
        u32 d = q->mCapacity * 2;
        s64 cap = (s32)(d > 1 ? d : 1);
        while ((u64)cap < (u64)n)
            cap *= 2;
        QueueReallocB9AC68(q, cap);
    }
    if (q->mCount >= q->mCapacity)
        QueueReallocB9AC68(q, q->mCapacity == 0 ? 4 : q->mCapacity * 2);
    new (&q->mData[q->mCount++]) QueuedE12410(static_cast<ItemPtrE12410&&>(item), pair, key);
}

// one instance: the rows of m scaled by e
[[gnu::always_inline]] inline void WriteInstance(float32x4_t* out, const Matrix34& m, float32x4_t x, float32x4_t y,
                                                 float32x4_t z) {
    for (int r = 0; r < 3; r++) {
        float32x4_t t = {0.0f, 0.0f, 0.0f, m.m[r][3]};
        out[r] = vaddq_f32(t, vfmaq_n_f32(vfmaq_n_f32(vmulq_n_f32(x, m.m[r][0]), y, m.m[r][1]), z, m.m[r][2]));
    }
}

[[gnu::always_inline]] inline bool InFrustum(const FrustumE12410* f, const AudioVec3& c, f32 r) {
    for (u64 j = 0; j < f->mCount; j++) {
        if ((f->mMask >> j) & 1) {
            const PlaneE12410& p = f->mPlanes[j];
            if (p.x * c.x + p.y * c.y + p.z * c.z - p.w - r > 0.0f)
                return false;
        }
    }
    return true;
}

// 0x7100E12410
void DrawBoxesE12410(ContextE12410* self, ObjE12410* obj, const BoxE12410* boxes, u64 count,
                     const FrustumE12410* frustum, const PairE12410* pair) {
    if (count == 0)
        return;
    s32 n = (s32)count;
    ItemPtrE12410* saved =
        n >= 1 ? (ItemPtrE12410*)operator new[]((u64)(u32)n * sizeof(ItemPtrE12410), "NA(0)", nullptr) : nullptr;
    for (s64 i = 0; i < (s64)count; i++)
        new (&saved[i]) ItemPtrE12410();

    // take the items of the last frame
    if (n != 0) {
        s64 sn = n;
        if ((u64)sn > (u64)(s64)obj->mPool.mCount) {
            u64 missing = sn - obj->mPool.mCount;
            GrowPoolB9A390(obj, missing);
            for (u64 k = 0; k < missing; k++) {
                PassE12410 unused;
                ItemPtrE12410 t = MakeItem16973C(&unused);
                PoolPush(&obj->mPool, t);
            }
        }
        for (u64 i = 0; i < (u64)sn; i++)
            saved[i].MoveFrom(static_cast<ItemPtrE12410&&>(obj->mPool.mData[i]));
        PoolErase(&obj->mPool, obj->mPool.mData, obj->mPool.mData + sn);
    }

    if (!obj->mStreams.mEngaged) {
        LayoutE12410 b;
        LayoutInit128E5C(&b, 3);
        LayoutAdd15A99C(&b, 0, 0x10, 0x28);
        LayoutAdd15A99C(&b, 0, 0x11, 0x28);
        LayoutAdd15A99C(&b, 0, 0x12, 0x28);
        LayoutAlign1290F0(&b, 1);
        LayoutFinish129120(&b);
        LayoutDescE12410 desc = {b.mData, (s64)b.mCount};
        OptStreamsE12410 opt = MakeStreams129388(&desc);
        if (&obj->mStreams != &opt) {
            if (opt.mEngaged)
                AssignStreams128CD4(&obj->mStreams, &opt);
            else
                obj->mStreams.Reset();
        }
    }

    {
        u32 prod1 = (u32)count * 3;
        u32 bytes = prod1 * sizeof(float32x4_t);
        StreamE12410* s0 = &obj->mStreams.mValue.mStreams[0];
        if (s0->mSize / s0->mStride < (u32)count && obj->mStreams.mValue.mCount != 0)
            ResizeStream5296B4(s0, bytes, 2, 1);
        MappingE12410 map(self, s0->mBuffer, bytes);
        float32x4_t* out = map.mArgs.mPtr;
        if (!out)
            goto done;
        CameraE12410* cam = self->Camera();
        for (u32 i = 0; (u64)i < count; i++) {
            const BoxE12410& box = boxes[i];
            AudioVec3 c = {(box.mMin.x + box.mMax.x) * 0.5f, (box.mMin.y + box.mMax.y) * 0.5f,
                           (box.mMin.z + box.mMax.z) * 0.5f};
            f32 ex = (box.mMax.x - box.mMin.x) * 0.5f;
            f32 ey = (box.mMax.y - box.mMin.y) * 0.5f;
            f32 ez = (box.mMax.z - box.mMin.z) * 0.5f;
            ex = 0.1f - ex >= 0.0f ? 0.1f : ex;
            ey = 0.1f - ey >= 0.0f ? 0.1f : ey;
            ez = 0.1f - ez >= 0.0f ? 0.1f : ez;
            if (!InFrustum(frustum, c, ex + ey + ez)) {
                PoolReserve(&obj->mPool, (s64)obj->mPool.mCount + 1);
                PoolPush(&obj->mPool, saved[i]);
                continue;
            }
            float32x4_t x = {ex, 0.0f, 0.0f, 0.0f};
            float32x4_t y = {0.0f, ey, 0.0f, 0.0f};
            float32x4_t z = {0.0f, 0.0f, ez, 0.0f};
            if (box.mFlags & 2) {
                const Matrix34& cm = cam->mMatrix;
                AudioVec3 target = {cm.m[0][2], cm.m[1][2], cm.m[2][2]};
                AudioVec3 up = {cm.m[0][0], cm.m[1][0], cm.m[2][0]};
                Matrix34 m = LookAt12CDEC(&c, &target, &up, 1.9073486e-06f);
                WriteInstance(out, m, x, y, z);
            } else {
                Matrix34 m = {{{1.0f, 0.0f, 0.0f, c.x}, {0.0f, 1.0f, 0.0f, c.y}, {0.0f, 0.0f, 1.0f, c.z}}};
                WriteInstance(out, m, x, y, z);
            }
            out += 3;
        }
    }

    {
        GfxE12410* gfx = *gGfxE12410;
        UpdateDrawList13A74(self->Camera()->mDrawList);

        {
            RenderStateBlock st;
            st.dirty = 0x40B;
            st.state04 = 2;
            st.state05 = 0;
            st.state08[0] = 1;
            st.state08[1] = 4;
            st.state08[2] = 0;
            st.state14[0] = 0;
            st.state14[1] = 0;
            st.state14[2] = 0;
            st.state20[0] = 0;
            st.state20[1] = 0;
            st.state20[2] = 0;
            st.state20[3] = 0;
            st.state20[4] = 0;
            st.state34 = 0xFF00;
            st.state36 = 0xFF;
            st.state37 = 0;
            st.targetMode = 0xFFFFFFFF;
            st.targetCount = 1;
            RenderStateTarget& t = st.targets[0];
            t.data[0] = 0;
            t.data[1] = 0;
            t.data[2] = 1;
            t.data[3] = 0;
            t.data[4] = 0;
            t.data[5] = 1;
            t.data[6] = 0;
            const u32* def = kDefaultTargetData;
            t.data[7] = def[0];
            t.data[8] = def[1];
            t.data[9] = def[2];
            t.data[10] = def[3];
            t.data[11] = 0xFFFFFFFF;
            st.stateA0 = 0xFF00;
            st.viewportCount = 0;
            st.stateE8 = 1;
            *(RenderStateViewport*)st.stateEC = kZeroW1E12410;
            st.stateFC = 0x3F800000;
            st.state100 = 0;
            st.state104[0] = kDefaultState104A;
            st.state104[1] = kDefaultState104B;
            st.state104[2] = 0;
            st.state110 = 0x3F800000;
            ((RenderDrawContext*)self)->SetStates(&st);
        }

        DrawCmdE12410 cmd;
        cmd.mKey = -2;
        __builtin_memset(&cmd.mMaskA, 0, sizeof(cmd) - 8);
        if (!obj->mProg) {
            ProgPtrE12410 p = MakeProg1624B0();
            ProgE12410* np = p.mPtr;
            p.mPtr = nullptr;
            ProgE12410* old = obj->mProg;
            if (old != np) {
                obj->mProg = np;
                if (old)
                    ((DeletableE12410*)old)->vtbl->Delete((DeletableE12410*)old);
            }
        }
        if (obj->mProg)
            cmd.Add(obj->mProg);
        cmd.Add(&gDefaultProgE12410);

        PassE12410 pass;
        {
            PassArgsE12410 args;
            args.m00 = 0xFFFFFFFFFFFFFFFF;
            args.m08 = 0;
            args.m30 = 0xFFFFFFFF;
            args.m38 = 1;
            args.m40 = 0;
            args.m15C = 0;
            BeginPass52C54(&pass, self, &cmd, &args, -1);
        }
        if (!pass.mObj)
            goto done;

        PassStreamsE12410 streams;
        streams.a.Assign(StreamListE12410(gfx->mStreams));
        streams.b.Assign(StreamListE12410(obj->mStreams.mValue));
        SetStreams55720(self, &streams);

        GfxProgE12410* gp = gfx->mProg;
        self->mProg = gp;
        self->m820 = gfx->m518;
        self->m810 = gp->mA0;
        self->m818 = gp->m90 + gfx->m510;

        u32 inst = 0;
        for (u32 i = 0; (u64)i < count; i++) {
            ItemPtrE12410& s = saved[i];
            if (DrawItemE12410* o = s.mPtr) {
                o->vtbl->Begin(o, self);
                DrawInstances0F510(self, gfx->m528, 0, gfx->m52C, 0, inst, 1);
                s.mPtr->vtbl->End(s.mPtr, self);
                inst++;
            }
            u64 key = boxes[i].mKey;
            ItemPtrE12410 item(static_cast<ItemPtrE12410&&>(s));
            PairE12410 pr = *pair;
            QueuePush(&obj->mQueue, static_cast<ItemPtrE12410&&>(item), pr, key);
        }
        if (pass.mObj)
            pass.mObj->vtbl->End(pass.mObj, pass.mA, pass.mRest);
    }

done:
    if (n != 0) {
        for (ItemPtrE12410* s = saved; s != saved + n; s++)
            s->~ItemPtrE12410();
    }
    HeapFree(saved);
}
