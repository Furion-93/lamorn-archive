// More small helpers (constructors, plane tests, grid lookups). Names are guesses.
#include "types.h"
#include "util/String.h"

inline void* operator new(size_t, void* ptr) noexcept {
    return ptr;
}

struct NamedIds;
void InitNamedIds(NamedIds* p) __asm__("_Z18InitNamedIds5BD768P14NamedIds5BD768");  // 0x71005BD768
struct Settings76BBA4 {
    void Reset();  // 0x710076BBA4
};
struct HashVal43BB0 {
    u32 w[5];
};
const HashVal43BB0* GetDefaultHashVal43BB0() __asm__("Fn_71001CFE90");  // 0x71001CFE90

// 0x118 bytes
struct NamedEntry {
    String mName;        // 0x000
    u64 mUnk18;          // 0x018
    u32 mUnk20;          // 0x020
    u8 unk24[4];
    u8 mIds[0x80];       // 0x028, NamedIds
    u8 mSettings[0x3C];  // 0x0A8, Settings76BBA4
    HashVal43BB0 mHash;  // 0x0E4, 4-aligned
    String mLabel;       // 0x0F8
    float mScale;        // 0x110
    bool mFlagA;         // 0x114
    bool mFlagB;         // 0x115
    bool mFlagC;         // 0x116
    bool mFlagD;         // 0x117

    NamedEntry() __asm__("Fn_71009457D0");
};

// 0x71009457D0
NamedEntry::NamedEntry() : mName(MakeString("")), mUnk18(0), mUnk20(0) {
    InitNamedIds((NamedIds*)mIds);
    ((Settings76BBA4*)mSettings)->Reset();
    mHash = *GetDefaultHashVal43BB0();
    new (&mLabel) String(MakeString(""));
    mScale = 0.5f;
    mFlagA = true;
    mFlagB = true;
    mFlagC = false;
    mFlagD = false;
}

struct Planes {
    u32 mCount;                // 0x00
    struct {
        float nx, ny, nz, d;   // 0x04 + i * 0x10
    } mPlanes[12];
    u8 unk_c4[4];
    u8 mMask;                  // 0xC8, planes that count
};
struct Sphere {
    float x, y, z, r;
};

// is the sphere inside (or touching) every enabled plane?
// M: equiv finds no difference (100 %); its only notes are s2/s3, which are not part of the bool result
bool SphereInside(const Planes* self, const Sphere* s) __asm__("fn_7100D5B498");
// 0x7100D5B498
bool SphereInside(const Planes* self, const Sphere* s) {
    u64 n = self->mCount;
    Sphere sphere = *s;
    s = &sphere;
    u64 i;
    for (i = 0; i < n; i++) {
        if ((self->mMask >> i) & 1) {
            const auto& p = self->mPlanes[i];
            if (p.nx * s->x + p.ny * s->y + p.nz * s->z - p.d - s->r > 0.0f)
                break;
        }
    }
    return i >= n;
}

struct Box {
    float min[3];
    float max[3];
};

// where the box lies against the enabled planes: 0 outside one of them, 1 crossing one, 2 inside all
// M: equiv finds no difference (100 %); its only notes are s2/s3, which are not part of the u32 result
u32 ClassifyBox(const Planes* self, const Box* b) __asm__("fn_7100DACEB0");
// 0x7100DACEB0
u32 ClassifyBox(const Planes* self, const Box* b) {
    u64 n = self->mCount;
    if (n == 0)
        return 2;
    Box box = *b;
    u32 state = 1;  // 1 inside so far, 2 crossing
    for (u64 i = 0; i < n; i++) {
        if ((self->mMask >> i) & 1) {
            const auto& p = self->mPlanes[i];
            f32 fx = p.nx >= 0.0f ? box.min[0] : box.max[0];
            f32 fy = p.ny >= 0.0f ? box.min[1] : box.max[1];
            f32 fz = p.nz >= 0.0f ? box.min[2] : box.max[2];
            if (p.nx * fx + p.ny * fy + p.nz * fz >= p.d)
                return 0;
            if (state == 1) {
                f32 nx = p.nx >= 0.0f ? box.max[0] : box.min[0];
                f32 ny = p.ny >= 0.0f ? box.max[1] : box.min[1];
                f32 nz = p.nz >= 0.0f ? box.max[2] : box.min[2];
                if (p.nx * nx + p.ny * ny + p.nz * nz >= p.d)
                    state = 2;
            }
        }
    }
    return state == 1 ? 2 : state == 2 ? 1 : 0;
}

class Source {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual const u8* Get(u32 id);  // 0x28
};
struct Ref {
    Source* mSource;
    u32 mId;
};
struct Values {
    u8 unk00[0xF4];
    float mNormal;  // 0xF4
    float mA;       // 0xF8
    float mB;       // 0xFC
};

float SelectValue(const Ref* self, const Values* values) __asm__("fn_7100F0C0B0");
// 0x7100F0C0B0
float SelectValue(const Ref* self, const Values* values) {
    const float* v;
    if (self->mSource->Get(self->mId)[0x42B] & 1)
        v = &values->mA;
    else if (self->mSource->Get(self->mId)[0x42C] & 1)  // cold
        v = &values->mB;  // cold
    else
        v = &values->mNormal;  // cold
    return *v;
}

struct Grid {
    u32 v[3][2];
};
struct Src {
    u8 unk00[0xC];
    Grid mA;     // 0x0C
    Grid mB;     // 0x24
    u8 unk3C[0x14];
    u32 mParam;  // 0x50
};
struct Sel {
    u8 unk00[0xC];
    s32 mColumn;  // 0x0C
};
struct Result {
    u32 data[0x15];
    Result(u32 value, u32 param) __asm__("Fn_71001F00D8");
};

Result MakeFromGrid(const Sel* sel, s32 row, const Src* src, s32 which) __asm__("fn_7100EF5414");
// 0x7100EF5414
Result MakeFromGrid(const Sel* sel, s32 row, const Src* src, s32 which) {
    u32 a[3][2] = {
        {src->mA.v[0][0], src->mA.v[0][1]},
        {src->mA.v[1][0], src->mA.v[1][1]},
        {src->mA.v[2][0], src->mA.v[2][1]},
    };
    u32 b[3][2] = {
        {src->mB.v[0][0], src->mB.v[0][1]},
        {src->mB.v[1][0], src->mB.v[1][1]},
        {src->mB.v[2][0], src->mB.v[2][1]},
    };
    u32(*grid)[2] = which == 0 ? a : b;
    return Result(grid[row][sel->mColumn], src->mParam);
}

// ---- the duration of an animation: from its key list, a fixed value or a child
struct AnimKey {
    float mTime;  // 0x00
    u8 unk04[0x18];
};
struct AnimData {
    u8 unk00[0x98];
    s32 mKeyCount;    // 0x98
    AnimKey* mKeys;   // 0xA0
    u8 unkA8[0x20];
    s32 mMode;        // 0xC8
    float mDuration;  // 0xCC
    u8 unkD0[8];
    bool mUseData;    // 0xD8
};
class AnimChild {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual float GetDuration();  // 0x28
};
class AnimBaseA11830DC {
public:
    virtual void UnkA00();
    AnimData* mData;  // 0x08
    u8 unk10[8];
};
class AnimBaseB {
public:
    virtual float GetDuration() = 0;
};
class Anim11830DC : public AnimBaseA11830DC, public AnimBaseB {
public:
    float GetDuration() override;
    u8 unk20[0x30];
    AnimChild* mChild;     // 0x50
    u8 unk58[0x18];
    float mFixedDuration;  // 0x70
};

// 0x71011830DC
float Anim11830DC::GetDuration() {
    AnimData* data = mData;
    if (data->mUseData) {
        switch (data->mMode) {
        case 1:
            if (data->mKeyCount == 0)
                return 0.0f;
            return data->mKeys[data->mKeyCount - 1].mTime - data->mKeys[0].mTime;  // warm
        case 2:
            return mFixedDuration;  // warm
        default:
            return data->mDuration;
        }
    }
    if (mChild)
        return mChild->GetDuration();
    return 0.0f;
}

// ---- set a rotation and mark it changed unless it is (nearly) the same
struct Quat {
    float w, x, y, z;
};
struct Node {
    u8 unk00[8];
    u64 mDirty;          // 0x08
    u8 unk10[0x48];
    Quat mRotation;  // 0x58
};

static inline bool NearlyEqual(float a, float b) {
    return __builtin_fabsf(a - b) < __FLT_EPSILON__;
}

void SetRotation(Node* node, const Quat* rot) __asm__("fn_7100174A50");
// 0x7100174A50
void SetRotation(Node* node, const Quat* rot) {
    Quat& cur = node->mRotation;
    if (NearlyEqual(cur.x, rot->x) &&
        NearlyEqual(cur.y, rot->y) &&
        NearlyEqual(cur.z, rot->z) &&
        NearlyEqual(cur.w, rot->w))
        return;
    cur = *rot;  // cold
    node->mDirty |= 0x10;  // cold
}

// ---- the result of an owner's getter delegate, or a copy of the default value when it is empty
struct Value {
    u8 data[0xE38];
    Value(const Value& other) __asm__("_ZN7HitHalfC2ERKS_");
    ~Value();
};
const Value& GetDefaultValue() __asm__("Fn_71006249BC");

class DelegateTarget;
struct Delegate {
    DelegateTarget* mObj;                     // 0x00
    Value (DelegateTarget::*mFn)(u64, u64, u64);  // 0x08
    void* mExtra;                                   // 0x18

    bool operator==(const Delegate& o) const {
        return mObj == o.mObj && mFn == o.mFn && mExtra == o.mExtra;
    }
};
struct Obj155118 {
    u8 unk00[0xA0];
    Delegate mGetter;  // 0xA0
};

Value Get155118(Obj155118* self, u64 a, u64 b, u64 c)
    __asm__("_Z9Get155118P9Obj155118mmm");

// 0x7100155118
Value Get155118(Obj155118* self, u64 a, u64 b, u64 c) {  // hot
    if (self->mGetter == Delegate())
        return GetDefaultValue();
    return (self->mGetter.mObj->*self->mGetter.mFn)(a, b, c);  // cold
}

// ---- the position a parameter names: the parameter's entity, a located entity or a fallback
struct Vec3 {
    f32 x, y, z;
};
struct OptVec3 {
    Vec3 v;  // 0x00
    bool valid;     // 0x0C
    OptVec3(const OptVec3& other);  // not trivially copyable: returned through memory
};
struct ParamSet {
    u8 unk00[0x8C];
    u16 mFlags;  // 0x8C
};
struct EntityWorld;
struct EntityBase;
Vec3 ParamEntityPos(const ParamSet* p, EntityWorld* world)
    __asm__("_Z20ParamEntityPos2AD430PK8ParamSetP11EntityWorld");  // 0x71002AD430
EntityBase* CastEntity(EntityBase* e) __asm__("_Z16CastEntity4F06ACP10EntityBase");  // 0x71004F06AC
EntityBase* FindEntity(const ParamSet* p, EntityWorld* world) __asm__("Fn_7100F1E5D4");
OptVec3 LocateEntity(EntityBase* e, EntityWorld* world) __asm__("Fn_7100F4E7D8");
Vec3 FallbackPos(EntityWorld* world, const ParamSet* p) __asm__("Fn_71001B9490");

Vec3 ParamPos(EntityWorld* world, const ParamSet* p) __asm__("fn_7100224BF0");
// 0x7100224BF0
[[gnu::cold]] Vec3 ParamPos(EntityWorld* world, const ParamSet* p) {
    if (p->mFlags & 0x80)
        return ParamEntityPos(p, world);  // hot 100000
    if (EntityBase* e = CastEntity(FindEntity(p, world))) {
        OptVec3 r = LocateEntity(e, world);
        if (r.valid)
            return r.v;
    }
    return FallbackPos(world, p);  // cold
}

// ---- the VECF resource factory: reads the header, then wraps a new vector field object
#include "memory/ThreadAlloc.h"
#include "util/Heap.h"

struct InputVecf;
struct HeaderVecf {
    u8 data[0x28];
};
struct ResultVecf {
    bool mOk;
    void* mObj;
    ResultVecf() {}
    ResultVecf(const ResultVecf& other);  // returned through memory
};
u16 GetThreadAllocFlagsOutline();  // 0x71002E5F4C
void ReadHeaderVecf(HeaderVecf* out, InputVecf* in) __asm__("Fn_710036D114");
void ConstructVecf(void* obj, InputVecf* in) __asm__("Fn_710096D8B0");
void WrapVecf(ResultVecf* out, void* obj) __asm__("Fn_710096D7C0");

ResultVecf CreateVecf(void* self, InputVecf* in) __asm__("_Z10CreateVecfv");
// 0x710096D740
ResultVecf CreateVecf(void*, InputVecf* in) {
    AllocFlagsScope scope(GetThreadAllocFlagsOutline() | kAllocUseScope);
    HeaderVecf header;
    ReadHeaderVecf(&header, in);
    void* obj = operator new(0x48, "NA(0)", nullptr);
    ConstructVecf(obj, in);
    ResultVecf result;
    WrapVecf(&result, obj);
    return result;
}

// ---- move a range of small vectors (inline storage for 5 words) into raw memory
struct SmallVec {
    u32 mId;         // 0x00
    bool mHeap;      // 0x04, the data is mHeapData
    s32 mCount;      // 0x08
    u32 mInline[5];  // 0x0C
    u32 mUnk20;      // 0x20
    u32 mUnk24;      // 0x24
    u32* mHeapData;  // 0x28
    u32* mData;      // 0x30
};
void MoveSmallVecs(SmallVec* first, SmallVec* last, SmallVec* dest) __asm__("fn_71001C3710");
void MoveSmallVecsNext(SmallVec* first, SmallVec* last, SmallVec* dest) __asm__("Fn_71001C3710");

// 0x71001C3710
void MoveSmallVecs(SmallVec* first, SmallVec* last, SmallVec* dest) {
    if (first == last)
        return;  // cold
    dest->mId = first->mId;
    dest->mHeap = first->mHeap;
    first->mId = 0;
    first->mHeap = false;
    s32 n = first->mCount;
    dest->mCount = n;
#pragma clang loop unroll(disable)
    for (s64 i = 0; i < n; i++)  // cold
        dest->mInline[i] = first->mInline[i];  // cold
    first->mCount = 0;
    dest->mUnk20 = first->mUnk20;
    dest->mUnk24 = first->mUnk24;
    dest->mHeapData = first->mHeapData;
    first->mUnk20 = 0;
    first->mUnk24 = 0;
    first->mHeapData = nullptr;
    if (dest->mHeap)
        dest->mData = dest->mHeapData;  // cold
    else
        dest->mData = dest->mInline;
    MoveSmallVecsNext(first + 1, last, dest + 1);
}

// ---- the base format of a compressed / special format (the format itself for the others)
bool IsSpecialFormat(u32 format) __asm__("Fn_71001E7B00");

u32 BaseFormat(u32 format) __asm__("fn_71001E7A50");
// 0x71001E7A50
u32 BaseFormat(u32 format) {  // hot
    if (!IsSpecialFormat(format))
        return format;
    u32 base;
    if (format - 0x51 < 2) {
        base = 0x1E;
    } else if (format - 0x43 < 0xE) {
        base = 0xD;
    } else {
        switch (format) {
        case 0x15:
        case 0x17:
        case 0x19:
            base = 0xD;
            break;
        case 0x16:
        case 0x18:
            base = 0xC;
            break;
        case 0x1A:
            base = 0;
            break;
        case 0x1B:
            base = 1;
            break;
        case 0x1C:
            base = 0x20;
            break;
        case 0x1D:
            base = 0x21;
            break;
        default:
            base = format == 0x54 ? 0xD : 0xC;
            break;
        }
    }
    return base;
}

// ---- a 16-byte value in place in an in-memory stream (the stream skips past it)
#include "game/InputStream.h"

struct Vec4 {
    f32 x, y, z, w;
};

Vec4 ReadVec4InPlace(CInputStream* in) __asm__("fn_71005956C0");
// 0x71005956C0
Vec4 ReadVec4InPlace(CInputStream* in) {
    u64 offset = in->mTotalRead;  // hot 100000
    const u8* data = in->mData;
    in->SkipInline(sizeof(Vec4));
    return *(const Vec4*)(data + offset);
}

// ---- blend colors for a mode: the color itself, with zero / one around it
// M: equiv EQUAL (100 %); the cases are laid out in another order
struct Color {
    f32 r, g, b, a;
};
struct Blend {
    u8 unk00[8];
    Color mLow;    // 0x08
    Color mColor;  // 0x18
    Color mHigh;   // 0x28
};

void SetBlend(Blend* self, s32 mode, const Color* color) __asm__("fn_71006D8B58");
// 0x71006D8B58
void SetBlend(Blend* self, s32 mode, const Color* color) {  // hot
    switch (mode) {
    case 4:
        self->mLow = {color->r, color->g, color->b, 0.0f};  // count 600
        self->mColor = *color;  // count 600
        self->mHigh = self->mLow;  // count 600
        break;
    case 1:
    case 2:
        self->mLow = {0.0f, 0.0f, 0.0f, 1.0f};  // count 500
        self->mColor = *color;  // count 500
        self->mHigh = {0.0f, 0.0f, 0.0f, 1.0f};  // count 500
        break;
    case 3:
        self->mLow = {1.0f, 1.0f, 1.0f, 1.0f};  // count 200
        self->mColor = *color;  // count 200
        self->mHigh = {1.0f, 1.0f, 1.0f, 1.0f};  // count 200
        break;
    case 5:
        self->mLow = {1.0f, 1.0f, 1.0f, 1.0f};  // count 100
        self->mColor = {1.0f, 1.0f, 1.0f, 1.0f};  // count 100
        self->mHigh = {1.0f, 1.0f, 1.0f, 1.0f};  // count 100
        break;
    default:  // another mode leaves the colors as they are
        break;
    }
}

// ---- a view of an object's table with a shared static fallback (registered for destruction once)
extern "C" int __cxa_guard_acquire(u64* guard);
extern "C" void __cxa_guard_release(u64* guard);
int RegisterAtExit(void (*dtor)(void*), void* obj, void* dso) __asm__("Fn_7100015B50");
ENGINE_API void StaticDtor(void* obj) __asm__("Fn_7100588AC0");
extern u8 G_71018D1F00[] __asm__("g_71018D1F00");  // guard
extern u8 G_71018272C0[] __asm__("g_71018272C0");  // the static object
extern u8 G_71017725E0[] __asm__("g_71017725E0");  // dso handle

struct Owner8EF640 {
    u8 unk00[0x10];
    u8* mTable;  // 0x10
};
struct View {
    void* mKey;        // 0x00
    u8* mEntries;      // 0x08
    Owner8EF640* mOwner;  // 0x10
    u8* mData;         // 0x18
    u32 mHash;         // 0x20
    u8* mFallback;     // 0x28
};

View MakeView(Owner8EF640* owner, u8* key) __asm__("fn_71008EF640");
// 0x71008EF640
View MakeView(Owner8EF640* owner, u8* key) {
    if (!(__atomic_load_n(G_71018D1F00, __ATOMIC_ACQUIRE) & 1)) {
        if (__cxa_guard_acquire((u64*)G_71018D1F00)) {  // cold
            RegisterAtExit(StaticDtor, G_71018272C0, G_71017725E0);  // cold
            __cxa_guard_release((u64*)G_71018D1F00);  // cold
        }
    }
    View v;
    v.mKey = key;  // hot 100000
    v.mEntries = owner->mTable + 0x40;
    v.mOwner = owner;
    v.mData = key + 0x38;
    v.mHash = 0x0E7F8934;
    v.mFallback = G_71018272C0;
    return v;
}

// ---- set up a pool of 64 free entries (ids 0xFF..0x13E, truncated to a byte) once
struct alignas(8) Handle {
    u8 mId;
    u8 mPad[3];
    s32 mNext;
};
struct Entry {
    u8 mData[0x1F8];
    bool mUsed;      // 0x1F8
    Handle mHandle;  // 0x200
};
struct Pool {
    s32 mCount;          // 0x0000
    u8 unk04[4];
    Entry mEntries[64];  // 0x0008
    void Reset();        // 0x7100904230
};
struct Owner90418C {
    s32 mFree;        // 0x0000
    bool mReady;      // 0x0004
    Pool mPool;       // 0x0008
    u8 unk8210[0x104];
    u32 mUnk8314;     // 0x8314
    s32 mUnk8318;     // 0x8318
    u32 mUnk831C[4];  // 0x831C
};

static inline Handle MakeHandle(u32 id) {
    Handle h;
    h.mId = (u8)id;
    h.mNext = -1;
    return h;
}

void InitPool(Owner90418C* self) __asm__("fn_710090418C");
void ResetPool(Pool* pool) __asm__("Fn_7100904230");
// Status M: equiv INCONCLUSIVE 100 / 100 % (eqbatch, big budget, weak notes only); mutations: different 10 (83.3 %), inconclusive 2 (16.7 %).
// 0x710090418C
void InitPool(Owner90418C* self) {
    if (self->mReady)
        return;  // cold
    ResetPool(&self->mPool);
    self->mPool.mCount = 0;
    Handle h;
    for (u32 id = 0xFF; id != 0x13F; id++) {
        Entry& e = self->mPool.mEntries[self->mPool.mCount];
        h.mId = (u8)id;
        h.mNext = -1;
        e.mHandle = h;
        e.mUsed = false;
        self->mPool.mCount++;
    }
    self->mFree = 0x3F;
    self->mReady = true;
    self->mUnk8314 = 0;
    self->mUnk8318 = -1;
    self->mUnk831C[0] = 0;
    self->mUnk831C[1] = 0;
    self->mUnk831C[2] = 0;
    self->mUnk831C[3] = 0;
}
