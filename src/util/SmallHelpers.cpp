// Small leaf helpers that the generators could not express. Names are guesses.
#include "util/Opaque.h"
#include "types.h"

inline void* operator new(size_t, void* ptr) noexcept {
    return ptr;
}

extern "C" void* memset(void* dst, int c, size_t n);

void SetFixed3(int value) __asm__("Fn_7100628910");  // takes a value with 3 fraction bits

struct LinkNode6CA210 {
    LinkNode6CA210* mNext;  // 0x00 (the list's links start at +8 of the node)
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
bool ListContains(LinkNode6CA210** link, LinkNode6CA210* node) __asm__("fn_71006CA210");
// 0x71006CA210
bool ListContains(LinkNode6CA210** link, LinkNode6CA210* node) {
    LinkNode6CA210* n = *link;
    if (n == node || !n)
        return n != nullptr;
    return ListContains((LinkNode6CA210**)((u8*)n + 8), node);
}

void ZeroBytes(void* dst, size_t size) __asm__("Fn_7100847E50");
// 0x7100847E50
void ZeroBytes(void* dst, size_t size) {
    memset(dst, 0, size);
}

struct Obj7D9C00Target {
    u8 unk000[8];
    struct Inner {
        u8 unk000[0x580];
        float mValue;  // 0x580
    }* mInner;         // 0x008
    u8 unk010[0xB8C - 0x10];
    float mValue;      // 0xB8C
};
struct Obj7D9C00Owner {
    u8 unk00[0xA8];
    Obj7D9C00Target* mTarget;  // 0xA8
};
struct Obj7D9C00 {
    u8 unk000[0x22C];
    s32 mMode;  // 0x22C
};

float GetModeValue7D9C00(Obj7D9C00* self, Obj7D9C00Owner* owner) __asm__("fn_71007D9C00");
// 0x71007D9C00
float GetModeValue7D9C00(Obj7D9C00* self, Obj7D9C00Owner* owner) {
    Obj7D9C00Target* target = owner->mTarget;
    s32 mode = self->mMode;
    if (mode == 0)
        return target->mValue;
    if (mode == 1 && target->mInner)  // cold
        return target->mInner->mValue;  // cold
    return 0.0f;  // cold
}

struct Vec3FC1804 {
    float x, y, z;
};
struct ObjFC1804Cfg {
    u8 unk00[0x4A];
    bool mFlag;  // 0x4A
};
struct ObjFC1804 {
    u8 unk00[0x30];
    ObjFC1804Cfg* mCfg;  // 0x30
    u8 unk38[0x28];
    Vec3FC1804 mPos;     // 0x60
};
ObjFC1804* UpdateFC1210(ObjFC1804* self) __asm__("Fn_7100FC1210");
struct Vec3FC1804 UpdateFC153C(struct ObjFC1804* self) __asm__("Fn_7100FC153C");

Vec3FC1804 UpdateAndGetPos(ObjFC1804* self) __asm__("fn_7100FC1804");
// 0x7100FC1804
[[gnu::cold]] Vec3FC1804 UpdateAndGetPos(ObjFC1804* self) {
    if (self->mCfg->mFlag)
        return UpdateFC1210(self)->mPos;
    return UpdateFC153C(self);  // cold
}

void* Find8FE760(void* self) __asm__("Fn_71008FE760");
struct Vec2_86F300 {
    float x, y;
};
Vec2_86F300 Eval2526BC(void* obj, u64 arg) __asm__("Fn_71002526BC");

float FindAndEval86F300(void* self, u64 arg) __asm__("fn_710086F300");
// 0x710086F300
float FindAndEval86F300(void* self, u64 arg) {
    void* obj = Find8FE760(self);
    if (!obj)
        return 0.0f;  // cold
    return Eval2526BC(obj, arg).x;
}

struct Node5F2EE4Item {
    u8 unk00[8];
    struct Obj5F2EE4* mA;  // 0x08
    struct Obj5F2EE4* mB;  // 0x10
    u8 unk18[8];
};
struct Node5F2EE4Link {
    u8 unk00[0x34];
    s32 mKind;   // 0x34
    s32 mIndex;  // 0x38
};
struct Obj5F2EE4 {
    u8 unk000[0xD0];
    Node5F2EE4Item* mItems;  // 0x0D0
    u8 unk0D8[0x20];
    Node5F2EE4Link* mLink;   // 0x0F8
    u8 unk100[0x44];
    float mValue;            // 0x144
};

// follows kind-4 links down to the object that holds the value
float ResolveValue5F2EE4(Obj5F2EE4* self) __asm__("fn_71005F2EE4");
// this function itself under another name, so that the recursion stays a tail call
float ResolveValueTail5F2EE4(Obj5F2EE4* self) __asm__("Fn_71005F2EE4");
// 0x71005F2EE4
float ResolveValue5F2EE4(Obj5F2EE4* self) {
    Node5F2EE4Link* link = self->mLink;
    if (link && link->mKind == 4) {
        s32 i = link->mIndex;
        Node5F2EE4Item* item = &self->mItems[i];
        Obj5F2EE4* b = item->mB;
        Obj5F2EE4* a = item->mA;
        Obj5F2EE4* n = b == nullptr ? a : b;
        return ResolveValueTail5F2EE4(n);
    }
    return self->mValue;
}

struct Obj6F5D3C {
    u8 unk00[0x28];
    bool mFlag;  // 0x28
};
Obj6F5D3C* Find6F5D3C(void* key) __asm__("Fn_71006F5D3C");

bool HasFlag6F5D04(void* a0, void* a1, void* key) __asm__("fn_71006F5D04");
// 0x71006F5D04
bool HasFlag6F5D04(void* a0, void* a1, void* key) {
    Obj6F5D3C* obj = Find6F5D3C(key);
    return obj && obj->mFlag;
}

// ---- forwarding wrappers

struct IndexList629C4C;
struct Layout629C4C;
void InitLayout629C4C(Layout629C4C* o, s32 a, u8 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i,
                      const IndexList629C4C* list);  // 0x7100629C4C

// every value comes through a pointer (M: equiv EQUAL; the byte is loaded last here, second in the original)
// 0x7100629C10
void InitLayoutFrom(Layout629C4C* o, const s32* a, const u8* b, const s32* c, const s32* d, const s32* e,
                    const s32* f, const s32* g, const s32* h, const s32* i, const IndexList629C4C* list) {
    InitLayout629C4C(o, *a, *b, *c, *d, *e, *f, *g, *h, *i, list);
}

// a shared reference {object, control block (count at +8), extra}
struct Obj4BA2DC {
    void* mPtr;     // 0x00
    u8* mCtrl;      // 0x08
    u64 mExtra;     // 0x10
};
void Init4BA2DC(Obj4BA2DC* self, u8* a1, u64 a2);  // 0x71004BA2DC

Obj4BA2DC CopyAndInit4BA2A0(const Obj4BA2DC* src, u8* arg) __asm__("fn_71004BA2A0");
// 0x71004BA2A0
Obj4BA2DC CopyAndInit4BA2A0(const Obj4BA2DC* src, u8* arg) {
    Obj4BA2DC r = *src;
    if (r.mCtrl)
        __atomic_fetch_add((s32*)(r.mCtrl + 8), 1, __ATOMIC_SEQ_CST);  // cold
    Init4BA2DC(&r, arg, (u64)-1);
    return r;
}

struct Obj93D890Inner {
    u8 unk00[8];
    s32 mKind;  // 0x08
};
struct Obj93D890Src {
    u8 unk00[0x20];
    struct {
        u8 unk00[0x90];
        u8* mBase;  // 0x90
    }* mHolder;     // 0x20
};

void* SelectBase93D890(Obj93D890Inner** self, Obj93D890Src* src, s32 which) __asm__("fn_710093D890");
// 0x710093D890
void* SelectBase93D890(Obj93D890Inner** self, Obj93D890Src* src, s32 which) {
    if (which != 1 || (*self)->mKind == 1)
        return src->mHolder->mBase + 0x90;
    struct Table {
        u8 unk00[0x50];
        u8 mData[1];  // 0x50
    };
    return (*(Table**)((u8*)*self + 0x6F0280))->mData;  // warm
}

struct PoolResult {
    void* mPtr;
    ~PoolResult();
};
struct NodePool;
PoolResult BuildFromPool(NodePool* pool, const void* type, u64, u64) __asm__("fn_71001392A0");
void* EnsureType29A8C0() __asm__("Fn_710029A8C0");
extern u8 G_7101831BB8[] __asm__("g_7101831BB8");  // the static type that Fn_710029A8C0 sets up

void BuildTyped29A878(PoolResult* out, NodePool* pool) __asm__("Fn_710029A878");
// 0x710029A878
void BuildTyped29A878(PoolResult* out, NodePool* pool) {
    EnsureType29A8C0();
    new (out) PoolResult(BuildFromPool(pool, G_7101831BB8, 0, 0));
}

// result of fn_710022CE58 (in memory)
struct Result22CE58 {
    u8 data[0x10];
    ~Result22CE58();
};
struct Obj22CE58 {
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
Result22CE58 Build22CE58(Obj22CE58* o, u64 a1, u64 a2, u32 a3, u32 a4, u32* a5, u32* a6, u32 a7, float f0,
                         float f1, float f2, float f3, s32 limit) __asm__("fn_710022CE58");

Result22CE58 Build888FF0(Obj22CE58* o, u64 a1, u64 a2, u32 a3, float f0, float f1) __asm__("Fn_7100888FF0");
// 0x7100888FF0
Result22CE58 Build888FF0(Obj22CE58* o, u64 a1, u64 a2, u32 a3, float f0, float f1) {
    return Build22CE58(o, a1, a2, a3, o->mA4, &o->mA5, &o->mA6, o->mA7, f0, f1, o->mF2, o->mF3, -1);
}

Result22CE58 Build6892E4(Obj22CE58* o, u64 a1, u64 a2, float f0, float f1) __asm__("fn_71006892E4");
// 0x71006892E4
Result22CE58 Build6892E4(Obj22CE58* o, u64 a1, u64 a2, float f0, float f1) {
    return Build22CE58(o, a1, a2, o->mA3, o->mA4, &o->mA5, &o->mA6, o->mA7, f0, f1, o->mF2, o->mF3, -1);
}

struct Opts1B5378 {
    u64 v[4];
};
// returned through x8 (the caller's result goes straight on)
struct Result1B5378 {
    u64 v[2];
    Result1B5378(const Result1B5378&);
};
Result1B5378 Run1B5378(void* a0, u64 a1, u64 a2, void* a3, u32 a4, void* a5, u32 a6, u32 a7, Opts1B5378 opts,
                       void* extra) __asm__("Fn_71001B5378");

Result1B5378 Run8B3250(void* a0, u64 a1, u64 a2) __asm__("fn_71008B3250");
// 0x71008B3250
Result1B5378 Run8B3250(void* a0, u64 a1, u64 a2) {
    return Run1B5378(a0, a1, a2, nullptr, 1, nullptr, 5, 0, Opts1B5378{}, nullptr);
}

// ---- float helpers

struct RangeDC42B0 {
    u8 unk00[0x18];
    u8 mA[0x30];   // 0x18
    u8 mB[0x1C];   // 0x48
    float mMin;    // 0x64
    float mMax;    // 0x68
};
struct ResultD5ADE4 {
    u8 data[0x18];
    ~ResultD5ADE4();
};
ResultD5ADE4 MakeD5ADE4(void* a, void* b, float from, float to) __asm__("Fn_7100D5ADE4");

// the span [from, to] clamped to the range
void MakeClampedDC42B0(ResultD5ADE4* out, RangeDC42B0* range, float from, float to) __asm__("fn_7100DC42B0");
// 0x7100DC42B0
void MakeClampedDC42B0(ResultD5ADE4* out, RangeDC42B0* range, float from, float to) {
    float lo = range->mMin;
    float hi = range->mMax;
    from = lo - from >= 0.0f ? lo : from;
    to = from - to >= 0.0f ? from : to;
    to = to - hi >= 0.0f ? hi : to;
    new (out) ResultD5ADE4(MakeD5ADE4(Opaque(range)->mA, range->mB, from, to));
}

struct ItemE5D4 {
    u8 unk00[0x14];
    float mValue;  // 0x14
};
struct ArrayE5D4 {
    s32 mCount;
    ItemE5D4* mData;
};

// average of the items' values, 0 without items
float AverageValue112E5D4(void* self, const ArrayE5D4* items) __asm__("fn_710112E5D4");
// 0x710112E5D4
[[gnu::cold]] float AverageValue112E5D4(void* self, const ArrayE5D4* items) {
    s32 count = items->mCount;
    if (count == 0)
        return 0.0f;
    float sum = 0.0f;
    for (const ItemE5D4* it = items->mData; it != items->mData + count; it++)
        sum += it->mValue;
    return sum / (float)count;
}

struct Vec3B762C {
    float x, y, z;
};
class ProviderB762C {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual Vec3B762C Get(const Vec3B762C& v, float t);  // 0x30
    virtual Vec3B762C GetDefault();                      // 0x38
};
struct ObjB762C {
    u8 unk00[0x18];
    s32 mMode;                 // 0x18
    u8 unk1C[0x1C];
    ProviderB762C* mProvider;  // 0x38
};

Vec3B762C GetB762C(ObjB762C* self, const Vec3B762C& v, float t) __asm__("fn_71012B762C");
// 0x71012B762C
Vec3B762C GetB762C(ObjB762C* self, const Vec3B762C& v, float t) {
    Vec3B762C r = v;
    if (self->mMode == 1 && self->mProvider)
        r = self->mProvider->Get(v, t);
    return r;
}

struct InnerDF5C6C {
    u8 unk000[0x1F0];
    s32 mNum;    // 0x1F0
    u8 unk1F4[8];
    s32 mDen;    // 0x1FC
};
struct ObjDF5C6C {
    u8 unk00[8];
    InnerDF5C6C* mInner;  // 0x08
};

// the ratio mNum / mDen through the NEON reciprocal estimate (two Newton steps)
bool GetRatioDF5C6C(void* self, const ObjDF5C6C* obj, void* unused, float* out) __asm__("fn_7100DF5C6C");
// 0x7100DF5C6C
bool GetRatioDF5C6C(void* self, const ObjDF5C6C* obj, void* unused, float* out) {
    const InnerDF5C6C* inner = obj->mInner;
    __attribute__((neon_vector_type(2))) float d = {(float)inner->mDen, 1.0f};
    float num = (float)inner->mNum;
    __attribute__((neon_vector_type(2))) float r = __builtin_neon_vrecpe_v(d, 9);
    r = r * __builtin_neon_vrecps_v(r, d, 9);
    r = r * __builtin_neon_vrecps_v(r, d, 9);
    *out = num * r[0];
    return true;
}

struct Obj114E2B4 {
    u8 unk00[0xF8];
    void* mTarget;  // 0xF8
};
void* GetE4D79C(void* target) __asm__("Fn_7100E4D79C");

bool HasTarget114E2B4(Obj114E2B4* self) __asm__("fn_710114E2B4");
// 0x710114E2B4
bool HasTarget114E2B4(Obj114E2B4* self) {
    void* target = self->mTarget;
    return target && GetE4D79C(target);
}

// result of the hook (in memory)
struct Result82BAEC {
    void* mPtr;
    ~Result82BAEC();
};
extern Result82BAEC (*gHook82BAEC)() __asm__("g_7101832DE8");

Result82BAEC CallHook82BAEC() __asm__("fn_710082BAEC");
// 0x710082BAEC
Result82BAEC CallHook82BAEC() {
    if (gHook82BAEC)
        return gHook82BAEC();  // cold
    return Result82BAEC{nullptr};
}

class Target11423F8 {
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
class Target11450F0 {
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
struct Obj11423F8 {
    u8 unk00[0x20];
    Target11423F8* mTarget;  // 0x20
};

u64 Forward11423F8(Obj11423F8* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, u64 s0, u64 s1,
                   u64 s2) __asm__("fn_71011423F8");
// 0x71011423F8
u64 Forward11423F8(Obj11423F8* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, u64 s0, u64 s1,
                   u64 s2) {
    if (Target11423F8* t = self->mTarget)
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

PairListHolder MakePairListHolder(const PairListSelector* sel, s32 row, const PairListSet* set) __asm__("fn_7100EF53D0");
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
Vec3B762C GetDefaultB766C(ObjB762C* self) __asm__("fn_71012B766C");
Vec3B762C GetDefaultB766C(ObjB762C* self) {
    if (self->mMode == 1 && self->mProvider)
        return self->mProvider->GetDefault();
    return Vec3B762C{0.0f, 0.0f, 0.0f};
}

struct Slot11450F0 {
    Target11450F0* mTarget;
    u64 unk08;
};
struct Obj11450F0 {
    u8 unk00[0x18];
    s32 mCount;            // 0x18
    u8 unk1C[4];
    Slot11450F0* mSlots;   // 0x20
    s32 mCurrent;          // 0x28
};

bool ForwardCurrent11450F0(Obj11450F0* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, u64 s0,
                           u64 s1, u64 s2) __asm__("fn_71011450F0");
// 0x71011450F0
bool ForwardCurrent11450F0(Obj11450F0* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, u64 s0,
                           u64 s1, u64 s2) {
    s32 i = self->mCurrent;
    if (i < 0 || i >= self->mCount)
        return false;
    return self->mSlots[i].mTarget->Call(a1, a2, a3, a4, a5, a6, a7, s0, s1, s2);
}

struct GridEF538C {
    u32 v[3][2];
};
struct SrcEF538C {
    u8 unk00[0xC];
    GridEF538C mGrid;  // 0x0C, 4-aligned
    u8 unk24[0x14];
    u32 mParam;        // 0x38
};
struct SelEF538C {
    u8 unk00[0xC];
    s32 mColumn;  // 0x0C
};
struct Result1F00D8 {
    u32 data[0x15];
    Result1F00D8(u32 value, u32 param) __asm__("Fn_71001F00D8");
};

Result1F00D8 MakeFromGridEF538C(const SelEF538C* sel, s32 row, const SrcEF538C* src) __asm__("fn_7100EF538C");
// 0x7100EF538C
Result1F00D8 MakeFromGridEF538C(const SelEF538C* sel, s32 row, const SrcEF538C* src) {
    u32 grid[3][2] = {
        {src->mGrid.v[0][0], src->mGrid.v[0][1]},
        {src->mGrid.v[1][0], src->mGrid.v[1][1]},
        {src->mGrid.v[2][0], src->mGrid.v[2][1]},
    };
    return Result1F00D8(grid[row][sel->mColumn], src->mParam);
}

struct Vec2_63C2A4 {
    float x, y;
};
union FloatBits63C2A4 {
    float f;
    struct {
        u32 mantissa : 23;
        u32 exponent : 8;
        u32 sign : 1;
    } b;
};
static inline bool IsZeroBits(float f) {
    FloatBits63C2A4 u;
    u.f = f;
    return u.b.exponent == 0 && u.b.mantissa == 0;
}

// a projected onto the direction of b, 0 for a zero b (M: equiv EQUAL; the zero test is one tst here, an
// and/ccmp pair in the original)
Vec2_63C2A4 Project63C2A4(const Vec2_63C2A4& a, const Vec2_63C2A4& b) __asm__("fn_710063C2A4");
// 0x710063C2A4
Vec2_63C2A4 Project63C2A4(const Vec2_63C2A4& a, const Vec2_63C2A4& b) {
    float lenSq = b.x * b.x + b.y * b.y;
    if (IsZeroBits(lenSq))
        return Vec2_63C2A4{0.0f, 0.0f};
    float t = (a.x * b.x + a.y * b.y) / lenSq;
    return Vec2_63C2A4{b.x * t, b.y * t};
}

struct RequestD387CC {
    u8 unk00[0x18];
    void (*mCallback)(u8 result, void* ctx);   // 0x18
    void* mCtx;                                // 0x20
    bool mDone;                                // 0x28
    bool mFailed;                              // 0x29
};

// completion of a request: result 8 leaves it pending
void OnRequestDoneD387CC(u8 result, void* unused, RequestD387CC* req) __asm__("fn_7100D387CC");
// 0x7100D387CC
void OnRequestDoneD387CC(u8 result, void* unused, RequestD387CC* req) {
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

class Source10C1AB0 {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual float GetValue();  // 0x20
};
class Sink10C1AB0 {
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
    virtual void SetValue(float value);  // 0x60
};
class Obj10C1AB0 {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Refresh();  // 0x30

    void Update();
    u8 unk08[0x18];
    Source10C1AB0* mSource;  // 0x20
    Sink10C1AB0* mSink;      // 0x28
};

// 0x71010C1AB0
void Obj10C1AB0::Update() {
    float value;
    if (mSource)
        value = mSource->GetValue();
    else
        value = 0.0f;  // cold
    mSink->SetValue(value);
    Refresh();
}

// ---- a root node with a name and a path
#include "util/String.h"

struct RootNodeA9204C {
    String mName;    // 0x00
    String mPath;    // 0x18
    void* mUnk30;    // 0x30
    void* mUnk38[2]; // 0x38
    void* mUnk48[2]; // 0x48
    s32 mIndex;      // 0x58
    bool mFlag;      // 0x5C

    RootNodeA9204C() __asm__("Fn_7100A9204C");
};

// 0x7100A9204C
RootNodeA9204C::RootNodeA9204C()
    : mName(MakeString("root")), mPath(MakeString("")), mUnk30(nullptr), mUnk38{}, mUnk48{}, mIndex(-1),
      mFlag(false) {}

// ---- bit set lookups and vector math

struct Bits128DA2018 {
    u64 mWords[2];
    bool Test(s32 i) const { return (mWords[(u64)(s64)i / 64] >> i) & 1; }
};
struct ObjDA2018 {
    u8 unk00[8];
    Bits128DA2018 mHas;  // 0x08
    u8 unk18[8];
    u8 mSlot21[0x10];    // 0x20
    u8 mSlot23[0x10];    // 0x30
    u8 mSlot24[0x10];    // 0x40
};

void* GetSlotDA2018(ObjDA2018* self, s32 id) __asm__("fn_7100DA2018");
// 0x7100DA2018
void* GetSlotDA2018(ObjDA2018* self, s32 id) {
    Bits128DA2018 has = self->mHas;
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

struct Vec3_69FDC4 {
    f32 x, y, z;
};
struct Plane69FDC4 {
    Vec3_69FDC4 n;
    f32 d;
};
f32 RayPlaneDistance69FDC4(const Plane69FDC4* plane, const Vec3_69FDC4* origin, const Vec3_69FDC4* dir);  // 0x710069FDC4

struct ObjF8DE50 {
    u8 unk00[0x44];
    Vec3_69FDC4 mPoint;   // 0x44
    Vec3_69FDC4 mNormal;  // 0x50
    u8 unk5C[0x10];
    bool mEnabled;        // 0x6C
};

// distance along the ray to the object's plane, 0 while disabled
float RayDistanceF8DE50(const ObjF8DE50* self, const Vec3_69FDC4* origin, const Vec3_69FDC4* dir) __asm__("fn_7100F8DE50");
// 0x7100F8DE50
float RayDistanceF8DE50(const ObjF8DE50* self, const Vec3_69FDC4* origin, const Vec3_69FDC4* dir) {
    if (!self->mEnabled)
        return 0.0f;
    const Vec3_69FDC4& p = self->mPoint;
    const Vec3_69FDC4& n = self->mNormal;
    Plane69FDC4 plane;
    plane.n = n;
    plane.d = p.x * n.x + p.y * n.y + p.z * n.z;
    return RayPlaneDistance69FDC4(&plane, origin, dir);
}

// ---- the same object, advanced by a time step
class Source10C1B04 {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual float Advance(float dt);  // 0x28
};
class Sink10C1B04 {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Advance(float dt);    // 0x20
    virtual void Unk28();
    virtual void SetValue(float value);  // 0x30
};

class Obj10C1B04 {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Refresh();  // 0x30

    void Advance(float dt);
    u8 unk08[0x18];
    Source10C1B04* mSource;  // 0x20
    Sink10C1B04* mSink;      // 0x28
};

// 0x71010C1B04
void Obj10C1B04::Advance(float dt) {
    float value;
    if (mSource)
        value = mSource->Advance(dt);
    else
        value = 0.0f;  // cold
    mSink->SetValue(value);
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
struct TypeId289CAC {
    u32 w[4];
};
extern const TypeId289CAC kTypeId289CAC __asm__("g_71013CEE04");  // 0x71013CEE04
void TypeFn289CAC() __asm__("Fn_7100D64FCC");
struct NodeType289CAC {
    TypeId289CAC mId;  // 0x00
    u32 mVersion;      // 0x10
    void (*mFn)();     // 0x18
};

void BuildTyped289CAC(PoolResult* out, NodePool* pool) __asm__("fn_7100289CAC");
// 0x7100289CAC
void BuildTyped289CAC(PoolResult* out, NodePool* pool) {
    [[gnu::used]] static NodeType289CAC sType = {kTypeId289CAC, 1, TypeFn289CAC};  // cold
    new (out) PoolResult(BuildFromPool(pool, &sType, 0, 0));
}
