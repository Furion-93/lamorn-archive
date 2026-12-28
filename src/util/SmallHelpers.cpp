// Small leaf helpers that the generators could not express. Names are guesses.
#include "game/EntityWorld.h"
#include "util/Opaque.h"

inline void* operator new(size_t, void* ptr) noexcept {
    return ptr;
}

extern "C" void* memset(void* dst, int c, size_t n);

void SetFixed3(int value) __asm__("Fn_7100628910");  // takes a value with 3 fraction bits

struct LinkNode {
    LinkNode* mNext;  // 0x00 (the list's links start at +8 of the node)
};

void SpinPause() __asm__("fn_7100614DD4");
// 0x7100614DD4
void SpinPause() {
    __builtin_arm_yield();
}

void SetFixed3F(float value) __asm__("fn_7100628900");
// 0x7100628900
void SetFixed3F(float value) {
    SetFixed3((int)(value * 8.0f));
}

// Is `node` in the list that starts at *link (each node's next link is at +8)?
bool ListContains(LinkNode** link, LinkNode* node) __asm__("fn_71006CA210");
// 0x71006CA210
bool ListContains(LinkNode** link, LinkNode* node) {
    LinkNode* n = *link;
    if (n == node || !n)
        return n != nullptr;
    return ListContains((LinkNode**)((u8*)n + 8), node);
}

void ZeroBytes(void* dst, size_t size) __asm__("Fn_7100847E50");
// 0x7100847E50
void ZeroBytes(void* dst, size_t size) {
    memset(dst, 0, size);
}

struct ObjTarget {
    u8 unk000[8];
    struct Inner {
        u8 unk000[0x580];
        float mValue;  // 0x580
    }* mInner;         // 0x008
    u8 unk010[0xB8C - 0x10];
    float mValue;      // 0xB8C
};
struct ObjOwner {
    u8 unk00[0xA8];
    ObjTarget* mTarget;  // 0xA8
};
struct ModeValue {
    u8 unk000[0x22C];
    s32 mMode;  // 0x22C
};

float GetModeValue(ModeValue* self, ObjOwner* owner) __asm__("fn_71007D9C00");
// 0x71007D9C00
float GetModeValue(ModeValue* self, ObjOwner* owner) {
    ObjTarget* target = owner->mTarget;
    s32 mode = self->mMode;
    if (mode == 0)
        return target->mValue;
    if (mode == 1 && target->mInner)  // cold
        return target->mInner->mValue;  // cold
    return 0.0f;  // cold
}

struct PosVec {
    float x, y, z;
};
struct PosSourceConfig {
    u8 unk00[0x4A];
    bool mFlag;  // 0x4A
};
struct PosSource {
    u8 unk00[0x30];
    PosSourceConfig* mCfg;  // 0x30
    u8 unk38[0x28];
    PosVec mPos;     // 0x60
};
PosSource* UpdateFC1210(PosSource* self) __asm__("Fn_7100FC1210");
struct PosVec UpdateFC153C(struct PosSource* self) __asm__("Fn_7100FC153C");

PosVec UpdateAndGetPos(PosSource* self) __asm__("fn_7100FC1804");
// 0x7100FC1804
[[gnu::cold]] PosVec UpdateAndGetPos(PosSource* self) {
    if (self->mCfg->mFlag)
        return UpdateFC1210(self)->mPos;
    return UpdateFC153C(self);  // cold
}

void* Find8FE760(void* self) __asm__("Fn_71008FE760");
struct EvalResult {
    float x, y;
};
EvalResult Eval(void* obj, u64 arg) __asm__("Fn_71002526BC");

float FindAndEval(void* self, u64 arg) __asm__("fn_710086F300");
// 0x710086F300
float FindAndEval(void* self, u64 arg) {
    void* obj = Find8FE760(self);
    if (!obj)
        return 0.0f;  // cold
    return Eval(obj, arg).x;
}

struct NodeItem {
    u8 unk00[8];
    struct ValueNode* mA;  // 0x08
    struct ValueNode* mB;  // 0x10
    u8 unk18[8];
};
struct NodeLink {
    u8 unk00[0x34];
    s32 mKind;   // 0x34
    s32 mIndex;  // 0x38
};
struct ValueNode {
    u8 unk000[0xD0];
    NodeItem* mItems;  // 0x0D0
    u8 unk0D8[0x20];
    NodeLink* mLink;   // 0x0F8
    u8 unk100[0x44];
    float mValue;      // 0x144
};

// follows kind-4 links down to the object that holds the value
float ResolveValue(ValueNode* self) __asm__("fn_71005F2EE4");
// this function itself under another name, so that the recursion stays a tail call
float ResolveValueTail(ValueNode* self) __asm__("Fn_71005F2EE4");
// 0x71005F2EE4
float ResolveValue(ValueNode* self) {
    NodeLink* link = self->mLink;
    if (link && link->mKind == 4) {
        s32 i = link->mIndex;
        NodeItem* item = &self->mItems[i];
        ValueNode* b = item->mB;
        ValueNode* a = item->mA;
        ValueNode* n = b == nullptr ? a : b;
        return ResolveValueTail(n);
    }
    return self->mValue;
}

struct FlagEntry {
    u8 unk00[0x28];
    bool mFlag;  // 0x28
};
FlagEntry* Find6F5D3C(void* key) __asm__("Fn_71006F5D3C");

bool HasFlag(void* a0, void* a1, void* key) __asm__("fn_71006F5D04");
// 0x71006F5D04
bool HasFlag(void* a0, void* a1, void* key) {
    FlagEntry* obj = Find6F5D3C(key);
    return obj && obj->mFlag;
}

// ---- forwarding wrappers

struct IndexList;
struct Layout;
void InitLayout(Layout* o, s32 a, u8 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i,
                const IndexList* list)
    __asm__("_Z16InitLayout629C4CP12Layout629C4CihiiiiiiiPK15IndexList629C4C");  // 0x7100629C4C

void InitLayoutFrom(Layout* o, const s32* a, const u8* b, const s32* c, const s32* d, const s32* e,
                    const s32* f, const s32* g, const s32* h, const s32* i, const IndexList* list)
    __asm__("_Z14InitLayoutFromP12Layout629C4CPKiPKhS2_S2_S2_S2_S2_S2_S2_PK15IndexList629C4C");

// every value comes through a pointer (M: equiv EQUAL; the byte is loaded last here, second in the original)
// 0x7100629C10
void InitLayoutFrom(Layout* o, const s32* a, const u8* b, const s32* c, const s32* d, const s32* e,
                    const s32* f, const s32* g, const s32* h, const s32* i, const IndexList* list) {
    InitLayout(o, *a, *b, *c, *d, *e, *f, *g, *h, *i, list);
}

// a shared reference {object, control block (count at +8), extra}
struct SharedHandle {
    void* mPtr;     // 0x00
    u8* mCtrl;      // 0x08
    u64 mExtra;     // 0x10
};
void Init4BA2DC(SharedHandle* self, u8* a1, u64 a2) __asm__("_Z10Init4BA2DCP9Obj4BA2DCPhm");  // 0x71004BA2DC

SharedHandle CopyAndInit(const SharedHandle* src, u8* arg) __asm__("fn_71004BA2A0");
// 0x71004BA2A0
SharedHandle CopyAndInit(const SharedHandle* src, u8* arg) {
    SharedHandle r = *src;
    if (r.mCtrl)
        __atomic_fetch_add((s32*)(r.mCtrl + 8), 1, __ATOMIC_SEQ_CST);  // cold
    Init4BA2DC(&r, arg, (u64)-1);
    return r;
}

struct ObjInner {
    u8 unk00[8];
    s32 mKind;  // 0x08
};
struct ObjSrc {
    u8 unk00[0x20];
    struct {
        u8 unk00[0x90];
        u8* mBase;  // 0x90
    }* mHolder;     // 0x20
};

void* SelectBase(ObjInner** self, ObjSrc* src, s32 which) __asm__("fn_710093D890");
// 0x710093D890
void* SelectBase(ObjInner** self, ObjSrc* src, s32 which) {
    if (which != 1 || (*self)->mKind == 1)
        return src->mHolder->mBase + 0x90;
    struct Table {
        u8 unk00[0x50];
        u8 mData[1];  // 0x50
    };
    return ((Table*)((EntityWorld*)*self)->mDrawContext)->mData;  // warm
}

struct PoolResult {
    void* mPtr;
    ~PoolResult();
};
struct NodePool;
PoolResult BuildParamBlock(NodePool* pool, const void* type, u64, u64) __asm__("fn_71001392A0");
void* EnsureType() __asm__("Fn_710029A8C0");
extern u8 G_7101831BB8[] __asm__("g_7101831BB8");  // the static type that Fn_710029A8C0 sets up

void BuildTyped29A878(PoolResult* out, NodePool* pool) __asm__("Fn_710029A878");
// 0x710029A878
void BuildTyped29A878(PoolResult* out, NodePool* pool) {
    EnsureType();
    new (out) PoolResult(BuildParamBlock(pool, G_7101831BB8, 0, 0));
}

// result of fn_710022CE58 (in memory)
struct BuildResult {
    u8 data[0x10];
    ~BuildResult();
};
struct BuildParams {
    u8 unk000[0xBA8];
    float mF3;    // 0xBA8
    float mF2;    // 0xBAC
    u8 unkBB0[0x30];
    u32 mA3;      // 0xBE0
    u32 mA4;      // 0xBE4
    u8 unkBE8[8];
    u32 mA5;      // 0xBF0
    u32 mA6;      // 0xBF4
    u8 unkBF8[0x10];
    u32 mA7;      // 0xC08
};
BuildResult Build22CE58(BuildParams* o, u64 a1, u64 a2, u32 a3, u32 a4, u32* a5, u32* a6, u32 a7, float f0,
                         float f1, float f2, float f3, s32 limit) __asm__("fn_710022CE58");

BuildResult Build888FF0(BuildParams* o, u64 a1, u64 a2, u32 a3, float f0, float f1) __asm__("Fn_7100888FF0");
// 0x7100888FF0
BuildResult Build888FF0(BuildParams* o, u64 a1, u64 a2, u32 a3, float f0, float f1) {
    return Build22CE58(o, a1, a2, a3, o->mA4, &o->mA5, &o->mA6, o->mA7, f0, f1, o->mF2, o->mF3, -1);
}

BuildResult Build6892E4(BuildParams* o, u64 a1, u64 a2, float f0, float f1) __asm__("fn_71006892E4");
// 0x71006892E4
BuildResult Build6892E4(BuildParams* o, u64 a1, u64 a2, float f0, float f1) {
    return Build22CE58(o, a1, a2, o->mA3, o->mA4, &o->mA5, &o->mA6, o->mA7, f0, f1, o->mF2, o->mF3, -1);
}

struct Opts {
    u64 v[4];
};
// returned through x8 (the caller's result goes straight on)
struct RunResult {
    u64 v[2];
    RunResult(const RunResult&);
};
RunResult Run1B5378(void* a0, u64 a1, u64 a2, void* a3, u32 a4, void* a5, u32 a6, u32 a7, Opts opts,
                       void* extra) __asm__("Fn_71001B5378");

RunResult Run8B3250(void* a0, u64 a1, u64 a2) __asm__("fn_71008B3250");
// 0x71008B3250
RunResult Run8B3250(void* a0, u64 a1, u64 a2) {
    return Run1B5378(a0, a1, a2, nullptr, 1, nullptr, 5, 0, Opts{}, nullptr);
}

// ---- float helpers

struct Range {
    u8 unk00[0x18];
    u8 mA[0x30];   // 0x18
    u8 mB[0x1C];   // 0x48
    float mMin;    // 0x64
    float mMax;    // 0x68
};
struct SpanResult {
    u8 data[0x18];
    ~SpanResult();
};
SpanResult Make(void* a, void* b, float from, float to) __asm__("Fn_7100D5ADE4");

// the span [from, to] clamped to the range
void MakeClamped(SpanResult* out, Range* range, float from, float to) __asm__("fn_7100DC42B0");
// 0x7100DC42B0
void MakeClamped(SpanResult* out, Range* range, float from, float to) {
    float lo = range->mMin;
    float hi = range->mMax;
    from = lo - from >= 0.0f ? lo : from;
    to = from - to >= 0.0f ? from : to;
    to = to - hi >= 0.0f ? hi : to;
    new (out) SpanResult(Make(Opaque(range)->mA, range->mB, from, to));
}

struct ValueItem {
    u8 unk00[0x14];
    float mValue;  // 0x14
};
struct ValueItems {
    s32 mCount;
    ValueItem* mData;
};

// average of the items' values, 0 without items
float AverageValue(void* self, const ValueItems* items) __asm__("fn_710112E5D4");
// 0x710112E5D4
[[gnu::cold]] float AverageValue(void* self, const ValueItems* items) {
    s32 count = items->mCount;
    if (count == 0)
        return 0.0f;
    float sum = 0.0f;
    for (const ValueItem* it = items->mData; it != items->mData + count; it++)
        sum += it->mValue;
    return sum / (float)count;
}

struct DirVec {
    float x, y, z;
};
class VecProvider {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual DirVec Get(const DirVec& v, float t);  // 0x30
    virtual DirVec GetDefault();                   // 0x38
};
struct VecProviderUser {
    u8 unk00[0x18];
    s32 mMode;                 // 0x18
    u8 unk1C[0x1C];
    VecProvider* mProvider;  // 0x38
};

DirVec GetB762C(VecProviderUser* self, const DirVec& v, float t) __asm__("fn_71012B762C");
// 0x71012B762C
DirVec GetB762C(VecProviderUser* self, const DirVec& v, float t) {
    DirVec r = v;
    if (self->mMode == 1 && self->mProvider)
        r = self->mProvider->Get(v, t);
    return r;
}

struct RatioParts {
    u8 unk000[0x1F0];
    s32 mNum;    // 0x1F0
    u8 unk1F4[8];
    s32 mDen;    // 0x1FC
};
struct RatioSource {
    u8 unk00[8];
    RatioParts* mInner;  // 0x08
};

// the ratio mNum / mDen through the NEON reciprocal estimate (two Newton steps)
bool GetRatio(void* self, const RatioSource* obj, void* unused, float* out) __asm__("fn_7100DF5C6C");
// 0x7100DF5C6C
bool GetRatio(void* self, const RatioSource* obj, void* unused, float* out) {
    const RatioParts* inner = obj->mInner;
    __attribute__((neon_vector_type(2))) float d = {(float)inner->mDen, 1.0f};
    float num = (float)inner->mNum;
    __attribute__((neon_vector_type(2))) float r = __builtin_neon_vrecpe_v(d, 9);
    r = r * __builtin_neon_vrecps_v(r, d, 9);
    r = r * __builtin_neon_vrecps_v(r, d, 9);
    *out = num * r[0];
    return true;
}

struct TargetHolder {
    u8 unk00[0xF8];
    void* mTarget;  // 0xF8
};
void* GetE4D79C(void* target) __asm__("Fn_7100E4D79C");

bool HasTarget(TargetHolder* self) __asm__("fn_710114E2B4");
// 0x710114E2B4
bool HasTarget(TargetHolder* self) {
    void* target = self->mTarget;
    return target && GetE4D79C(target);
}

// result of the hook (in memory)
struct HookResult {
    void* mPtr;
    ~HookResult();
};
extern HookResult (*gHook)() __asm__("g_7101832DE8");

HookResult CallHook() __asm__("fn_710082BAEC");
// 0x710082BAEC
HookResult CallHook() {
    if (gHook)
        return gHook();  // cold
    return HookResult{nullptr};
}

class ForwardTarget {
public:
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
    virtual u64 Call(u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, u64 s0, u64 s1, u64 s2);  // 0x88
};
class SlotTarget {
public:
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
    virtual bool Call(u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, u64 s0, u64 s1, u64 s2);  // 0x88
};
struct Forwarder {
    u8 unk00[0x20];
    ForwardTarget* mTarget;  // 0x20
};

u64 Forward(Forwarder* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, u64 s0, u64 s1,
            u64 s2) __asm__("fn_71011423F8");
// 0x71011423F8
u64 Forward(Forwarder* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, u64 s0, u64 s1,
            u64 s2) {
    if (ForwardTarget* t = self->mTarget)
        return t->Call(a1, a2, a3, a4, a5, a6, a7, s0, s1, s2);
    return 0;
}

// ---- src/unk/PairListHolder.cpp
struct SmallPairList {
    u32 data[0x12];
};
struct PairListHolder {
    u32 data[0x15];
    PairListHolder(const SmallPairList* list, u32 param);  // 0x7100462AB8
};
struct PairListSet {
    u8 unk000[0xC];
    SmallPairList mLists[3][2];  // 0x00C
    u8 unk1BC[0x14];
    u32 mParam;                  // 0x1D0
};
struct PairListSelector {
    u8 unk00[0xC];
    s32 mColumn;  // 0x0C
};

PairListHolder MakePairListHolder(const PairListSelector* sel, s32 row, const PairListSet* set)
    __asm__("fn_7100EF53D0");
// 0x7100EF53D0
PairListHolder MakePairListHolder(const PairListSelector* sel, s32 row, const PairListSet* set) {
    const SmallPairList* lists[3][2] = {
        {&set->mLists[0][0], &set->mLists[0][1]},
        {&set->mLists[1][0], &set->mLists[1][1]},
        {&set->mLists[2][0], &set->mLists[2][1]},
    };
    return PairListHolder(lists[row][sel->mColumn], set->mParam);
}

// 0x71012B766C
DirVec GetDefaultB766C(VecProviderUser* self) __asm__("fn_71012B766C");
DirVec GetDefaultB766C(VecProviderUser* self) {
    if (self->mMode == 1 && self->mProvider)
        return self->mProvider->GetDefault();
    return DirVec{0.0f, 0.0f, 0.0f};
}

struct Slot {
    SlotTarget* mTarget;
    u64 unk08;
};
struct SlotForwarder {
    u8 unk00[0x18];
    s32 mCount;    // 0x18
    u8 unk1C[4];
    Slot* mSlots;  // 0x20
    s32 mCurrent;  // 0x28
};

bool ForwardCurrent(SlotForwarder* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, u64 s0,
                    u64 s1, u64 s2) __asm__("fn_71011450F0");
// 0x71011450F0
bool ForwardCurrent(SlotForwarder* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, u64 s0,
                    u64 s1, u64 s2) {
    s32 i = self->mCurrent;
    if (i < 0 || i >= self->mCount)
        return false;
    return self->mSlots[i].mTarget->Call(a1, a2, a3, a4, a5, a6, a7, s0, s1, s2);
}

struct Grid {
    u32 v[3][2];
};
struct Src {
    u8 unk00[0xC];
    Grid mGrid;  // 0x0C, 4-aligned
    u8 unk24[0x14];
    u32 mParam;  // 0x38
};
struct Sel {
    u8 unk00[0xC];
    s32 mColumn;  // 0x0C
};
struct GridResult {
    u32 data[0x15];
    GridResult(u32 value, u32 param) __asm__("Fn_71001F00D8");
};

GridResult MakeFromGrid(const Sel* sel, s32 row, const Src* src) __asm__("fn_7100EF538C");
// 0x7100EF538C
GridResult MakeFromGrid(const Sel* sel, s32 row, const Src* src) {
    u32 grid[3][2] = {
        {src->mGrid.v[0][0], src->mGrid.v[0][1]},
        {src->mGrid.v[1][0], src->mGrid.v[1][1]},
        {src->mGrid.v[2][0], src->mGrid.v[2][1]},
    };
    return GridResult(grid[row][sel->mColumn], src->mParam);
}

struct PlaneVec {
    float x, y;
};
union FloatBits {
    float f;
    struct {
        u32 mantissa : 23;
        u32 exponent : 8;
        u32 sign : 1;
    } b;
};
static inline bool IsZeroBits(float f) {
    FloatBits u;
    u.f = f;
    return u.b.exponent == 0 && u.b.mantissa == 0;
}

// a projected onto the direction of b, 0 for a zero b (M: equiv EQUAL; the zero test is one tst here, an
// and/ccmp pair in the original)
PlaneVec Project(const PlaneVec& a, const PlaneVec& b) __asm__("fn_710063C2A4");
// 0x710063C2A4
PlaneVec Project(const PlaneVec& a, const PlaneVec& b) {
    float lenSq = b.x * b.x + b.y * b.y;
    if (IsZeroBits(lenSq))
        return PlaneVec{0.0f, 0.0f};
    float t = (a.x * b.x + a.y * b.y) / lenSq;
    return PlaneVec{b.x * t, b.y * t};
}

struct Request {
    u8 unk00[0x18];
    void (*mCallback)(u8 result, void* ctx);   // 0x18
    void* mCtx;                                // 0x20
    bool mDone;                                // 0x28
    bool mFailed;                              // 0x29
};

// completion of a request: result 8 leaves it pending
void OnRequestDone(u8 result, void* unused, Request* req) __asm__("fn_7100D387CC");
// 0x7100D387CC
void OnRequestDone(u8 result, void* unused, Request* req) {
    if (result != 0) {
        if (result == 8)  // cold
            return;  // cold
        req->mFailed = true;  // cold
    }
    if (req->mCallback)
        req->mCallback(result, req->mCtx);
    __atomic_thread_fence(__ATOMIC_SEQ_CST);
    asm volatile("" ::: "memory");
    req->mDone = true;
}

class ValueSource {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual float GetValue();         // 0x20
    virtual float Advance(float dt);  // 0x28
};
class ValueSink {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Advance(float dt);       // 0x20
    virtual void Unk28();
    virtual void SetTarget(float value);  // 0x30, the value while time goes on
    virtual void Unk38();
    virtual void Unk40();
    virtual void Unk48();
    virtual void Unk50();
    virtual void Unk58();
    virtual void SetValue(float value);   // 0x60, the value at once
};
// passes a value from a source on to a sink
class ValueLink {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Refresh();  // 0x30

    void Update() __asm__("_ZN10Obj10C1AB06UpdateEv");            // 0x71010C1AB0
    void Advance(float dt) __asm__("_ZN10Obj10C1B047AdvanceEf");  // 0x71010C1B04
    u8 unk08[0x18];
    ValueSource* mSource;  // 0x20
    ValueSink* mSink;      // 0x28
};

// 0x71010C1AB0
void ValueLink::Update() {
    float value;
    if (mSource)
        value = mSource->GetValue();
    else
        value = 0.0f;  // cold
    mSink->SetValue(value);
    Refresh();
}

// ---- a root node with a name and a path
#include "math/Types.h"
#include "util/String.h"

struct RootNode {
    String mName;    // 0x00
    String mPath;    // 0x18
    void* mUnk30;    // 0x30
    void* mUnk38[2]; // 0x38
    void* mUnk48[2]; // 0x48
    s32 mIndex;      // 0x58
    bool mFlag;      // 0x5C

    RootNode() __asm__("Fn_7100A9204C");
};

// 0x7100A9204C
RootNode::RootNode()
    : mName(MakeString("root")), mPath(MakeString("")), mUnk30(nullptr), mUnk38{}, mUnk48{}, mIndex(-1),
      mFlag(false) {}

// ---- bit set lookups and vector math

struct Bits128 {
    u64 mWords[2];
    bool Test(s32 i) const { return (mWords[(u64)(s64)i / 64] >> i) & 1; }
};
struct OptionalSlots {
    u8 unk00[8];
    Bits128 mHas;      // 0x08
    u8 unk18[8];
    u8 mSlot21[0x10];  // 0x20
    u8 mSlot23[0x10];  // 0x30
    u8 mSlot24[0x10];  // 0x40
};

void* GetSlot(OptionalSlots* self, s32 id) __asm__("fn_7100DA2018");
// 0x7100DA2018
void* GetSlot(OptionalSlots* self, s32 id) {
    Bits128 has = self->mHas;
    if (!has.Test(id))
        return nullptr;
    if (id == 0x21)
        return self->mSlot21;
    if (id == 0x24)
        return self->mSlot24;
    if (id == 0x23)
        return self->mSlot23;
    return nullptr;
}

struct Plane {
    Vec3 n;
    f32 d;
};
f32 RayPlaneDistance(const Plane* plane, const Vec3* origin, const Vec3* dir)
    __asm__("_Z22RayPlaneDistance69FDC4PK11Plane69FDC4PK11Vec3_69FDC4S4_");  // 0x710069FDC4

struct PlaneObject {
    u8 unk00[0x44];
    Vec3 mPoint;   // 0x44
    Vec3 mNormal;  // 0x50
    u8 unk5C[0x10];
    bool mEnabled;        // 0x6C
};

// distance along the ray to the object's plane, 0 while disabled
float RayDistance(const PlaneObject* self, const Vec3* origin, const Vec3* dir) __asm__("fn_7100F8DE50");
// 0x7100F8DE50
float RayDistance(const PlaneObject* self, const Vec3* origin, const Vec3* dir) {
    if (!self->mEnabled)
        return 0.0f;
    const Vec3& p = self->mPoint;
    const Vec3& n = self->mNormal;
    Plane plane;
    plane.n = n;
    plane.d = p.x * n.x + p.y * n.y + p.z * n.z;
    return RayPlaneDistance(&plane, origin, dir);
}

// ---- the same object, advanced by a time step
// 0x71010C1B04
void ValueLink::Advance(float dt) {
    float value;
    if (mSource)
        value = mSource->Advance(dt);
    else
        value = 0.0f;  // cold
    mSink->SetTarget(value);
    mSink->Advance(dt);
    Refresh();
}

// ---- the same with a second set of lists
struct PairListSet2 {
    u8 unk000[0xC];
    SmallPairList mList0;  // 0x00C
    SmallPairList mList1;  // 0x054
    SmallPairList mList2;  // 0x09C
    SmallPairList mList3;  // 0x0E4
    SmallPairList mList4;  // 0x12C
    SmallPairList mList5;  // 0x174
    SmallPairList mList6;  // 0x1BC
    SmallPairList mList7;  // 0x204
    SmallPairList mList8;  // 0x24C
    SmallPairList mList9;  // 0x294
    SmallPairList mList10; // 0x2DC
    SmallPairList mList11; // 0x324
    u8 unk36C[0x14];
    u32 mParam;                // 0x380
};

PairListHolder MakePairListHolder2(const PairListSelector* sel, s32 row, const PairListSet2* set,
                                   s32 second) __asm__("fn_7100EF5484");
// 0x7100EF5484
PairListHolder MakePairListHolder2(const PairListSelector* sel, s32 row, const PairListSet2* set, s32 second) {
    const SmallPairList* lists[3][2] = {
        {&set->mList0, &set->mList1},
        {&set->mList2, &set->mList3},
        {&set->mList4, &set->mList5},
    };
    const SmallPairList* lists2[3][2] = {
        {&set->mList6, &set->mList7},
        {&set->mList8, &set->mList9},
        {&set->mList10, &set->mList11},
    };
    return PairListHolder((second ? lists2 : lists)[row][sel->mColumn], set->mParam);
}

// ---- build a node of a type described by a function-local static
struct TypeId {
    u32 w[4];
};
extern const TypeId kTypeId __asm__("g_71013CEE04");  // 0x71013CEE04
void TypeFn() __asm__("Fn_7100D64FCC");
struct NodeType {
    TypeId mId;     // 0x00
    u32 mVersion;   // 0x10
    void (*mFn)();  // 0x18
};

void BuildTyped289CAC(PoolResult* out, NodePool* pool) __asm__("fn_7100289CAC");
// 0x7100289CAC
void BuildTyped289CAC(PoolResult* out, NodePool* pool) {
    [[gnu::used]] static NodeType sType = {kTypeId, 1, TypeFn};  // cold
    new (out) PoolResult(BuildParamBlock(pool, &sType, 0, 0));
}
