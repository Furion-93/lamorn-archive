// Small helpers found bottom-up (work2, round 13). Names are guesses.
#include "types.h"
#include "main/Module.h"
#include "util/Opaque.h"
#include "game/InputStream.h"
#include "game/EntityWorld.h"
#include "game/GameVariables.h"
#include "util/FastMath.h"
#include "util/String.h"
#include "util/ObjId.h"
extern "C" f32 sinf(f32);
extern "C" f32 cosf(f32);

void* operator new(size_t size, const char* tag, void* heap, int flags, int category);

bool MapEnumValue(u32* out, u32 value, const void* table, s32 count) __asm__("_Z12MapEnumValuePjjPK12EnumMapEntryi");

struct Vec3_13 {
    f32 x, y, z;
};

// --- 0x710077A6C0: enum read from the stream, default 4
extern u8 g_71013D5570[];  // --- 0x71013D5570

u32 ReadMappedEnum77A6C0(CInputStream& in);  // 0x710077A6C0

// 0x710077A6C0
u32 ReadMappedEnum77A6C0(CInputStream& in) {
    u32 value = in.ReadLong();
    u32 mapped;
    return MapEnumValue(&mapped, value, g_71013D5570, 4) ? mapped : 4;
}

// --- 0x71007E3270: enum read from the stream, default 4
extern u8 g_71013D2364[];  // --- 0x71013D2364

u32 ReadMappedEnum7E3270(CInputStream& in);  // 0x71007E3270

// 0x71007E3270
u32 ReadMappedEnum7E3270(CInputStream& in) {
    u32 value = in.ReadLong();
    u32 mapped;
    return MapEnumValue(&mapped, value, g_71013D2364, 6) ? mapped : 4;
}

// --- 0x71007B31AC: corner of a box in a direction (support point)
struct Box {
    Vec3_13 mMin;  // 0x00
    Vec3_13 mMax;  // 0x0C
};

Vec3_13 SupportPoint(const Box* box, const Vec3_13* dir)
    __asm__("_Z18SupportPoint7B31ACPK9Box7B31ACPK7Vec3_13");  // 0x71007B31AC

// M: clang folds each address select into an offset select with [x0, x8] loads; the original selects
// full addresses (Opaque() on one address fixes that, but the csel condition stays inverted: lt vs ge)
// 0x71007B31AC
Vec3_13 SupportPoint(const Box* box, const Vec3_13* dir) {
    Vec3_13 r;
    r.x = dir->x >= 0.0f ? box->mMax.x : box->mMin.x;
    r.y = dir->y >= 0.0f ? box->mMax.y : box->mMin.y;
    r.z = dir->z >= 0.0f ? box->mMax.z : box->mMin.z;
    return r;
}

// --- 0x710082A9F8: checked entity cast
EntityBase* CastEntity82A9F8(EntityBase* e);  // 0x710082A9F8

// 0x710082A9F8
EntityBase* CastEntity82A9F8(EntityBase* e) {
    if (e) {  // hot
        if (e->GetTypeId() == 0xF4579F)
            return e;
    }
    return nullptr;  // warm 500
}

// --- 0x710089736C: clamps a value to [0, limit] when in state 2
struct Clamp {
    u8 _pad0[0x2C];
    f32 mValue;  // 0x2C
    f32 mLimit;  // 0x30
    s32 mState;  // 0x34
};

bool Update(Clamp* o) __asm__("_Z12Update89736CP11Clamp89736C");  // 0x710089736C

// 0x710089736C
bool Update(Clamp* o) {
    if (o->mState == 2) {
        f32 limit = o->mLimit;
        o->mState = 1;
        f32 v = limit - o->mValue;
        v = 0.0f - v >= 0.0f ? 0.0f : v;
        v = v - limit >= 0.0f ? limit : v;
        o->mValue = v;
    }
    return true;
}

// --- 0x7100928300: six convergence parameters
struct NamedFloatParam;
NamedFloatParam* InitConvergenceParam(NamedFloatParam* p);  // 0x710050D370

struct Params928300 {
    u8 mParam[6][0x30];
};

void InitParams928300(Params928300* o);  // 0x7100928300

// 0x7100928300
void InitParams928300(Params928300* o) {
    InitConvergenceParam((NamedFloatParam*)o->mParam[0]);
    InitConvergenceParam((NamedFloatParam*)o->mParam[1]);
    InitConvergenceParam((NamedFloatParam*)o->mParam[2]);
    InitConvergenceParam((NamedFloatParam*)o->mParam[3]);
    InitConvergenceParam((NamedFloatParam*)o->mParam[4]);
    InitConvergenceParam((NamedFloatParam*)o->mParam[5]);
}

// --- 0x710094734C: segment (two points + extra float) moved by an offset
struct Segment {
    Vec3_13 mA;  // 0x00
    Vec3_13 mB;  // 0x0C
    f32 mExtra;  // 0x18
};

Segment Translate(const Segment* s, const Vec3_13* d)
    __asm__("_Z15Translate94734CPK13Segment94734CPK7Vec3_13");  // 0x710094734C

// 0x710094734C
Segment Translate(const Segment* s, const Vec3_13* d) {
    Segment r;
    r.mA.x = s->mA.x + d->x;
    r.mA.y = s->mA.y + d->y;
    r.mA.z = s->mA.z + d->z;
    r.mB.x = d->x + s->mB.x;
    r.mB.y = d->y + s->mB.y;
    r.mB.z = d->z + s->mB.z;
    r.mExtra = s->mExtra;
    return r;
}

// --- 0x71009746D8: flag of the target, when there is one
struct Target {
    u8 _pad0[0x6F6];
    u8 mFlag;  // 0x6F6
};

struct Owner9746D8 {
    u8 _pad0[0x134];
    u8 mDisabled;  // 0x134
    u8 _pad135[0x190 - 0x135];
    Target* mTarget;  // 0x190
    Target* GetTarget() { return mDisabled ? nullptr : mTarget; }
};

struct Holder {
    Owner9746D8* mOwner;
};

bool TargetFlag(Holder* h) __asm__("_Z16TargetFlag9746D8P12Holder9746D8");  // 0x71009746D8

// 0x71009746D8
bool TargetFlag(Holder* h) {
    Owner9746D8* o = h->mOwner;
    bool disabled = o->mDisabled;
    Target* p = o->mTarget;
    if (!disabled && !p)
        return false;
    Target* t = disabled ? nullptr : p;  // warm 10
    return t ? t->mFlag != 0 : disabled;  // warm 10
}

// --- 0x710086D8E4: checked entity cast
EntityBase* CastEntity86D8E4(EntityBase* e);  // 0x710086D8E4

// 0x710086D8E4
[[gnu::cold]] EntityBase* CastEntity86D8E4(EntityBase* e) {
    if (e) {  // hot
        if (e->GetTypeId() == 0x52BFD9AD)  // warm 10
            return e;  // warm 10
    }
    return nullptr;
}

// --- 0x71008AFD04: checked entity cast
EntityBase* CastEntity8AFD04(EntityBase* e);  // 0x71008AFD04

// 0x71008AFD04
[[gnu::cold]] EntityBase* CastEntity8AFD04(EntityBase* e) {
    if (e) {  // hot
        if (e->GetTypeId() == 0x1F969D66)  // warm 10
            return e;  // warm 10
    }
    return nullptr;
}

// --- 0x71008E022C: checked entity cast
EntityBase* CastEntity8E022C(EntityBase* e);  // 0x71008E022C

// 0x71008E022C
[[gnu::cold]] EntityBase* CastEntity8E022C(EntityBase* e) {
    if (e) {  // hot
        if (e->GetTypeId() == 0x378AD04B)  // warm 10
            return e;  // warm 10
    }
    return nullptr;
}

// --- 0x71005FD7E0: size as floats with reciprocals
struct Size {
    u8 _pad0[0x14];
    u32 mWidth;   // 0x14
    u32 mHeight;  // 0x18
};

struct SizeRecip {
    f32 mWidth, mHeight, mInvWidth, mInvHeight;
};

SizeRecip GetSizeRecip(const Size* s) __asm__("_Z18GetSizeRecip5FD7E0PK10Size5FD7E0");  // 0x71005FD7E0

// 0x71005FD7E0
SizeRecip GetSizeRecip(const Size* s) {
    f32 w = (f32)s->mWidth;
    f32 h = (f32)s->mHeight;
    return {w, h, FastRecip(w), FastRecip(h)};
}

// --- 0x71007874CC: float stored under a u32 key in a binary tree, 0 when missing
struct Node {
    Node* mLeft;   // 0x00
    Node* mRight;  // 0x08
    u8 _pad10[0x1C - 0x10];
    u32 mKey;      // 0x1C
    f32 mValue;    // 0x20
};

struct Owner7874CC {
    u8 _pad0[0xD0];
    Node* mRoot;  // 0xD0
};

f32 FindValue(const Owner7874CC* o, u32 key) __asm__("_Z15FindValue7874CCPK11Owner7874CCj");  // 0x71007874CC

// 0x71007874CC
f32 FindValue(const Owner7874CC* o, u32 key) {
    Node* node = o->mRoot;
    if (!node)
        return 0.0f;  // hot
    Node* found = nullptr;  // warm 10
#pragma nounroll
    do {
        u32 k = node->mKey;  // warm 20
        Node** next = Opaque(&node->mRight);  // warm 20
        if (!(k < key)) {  // warm 20
            found = node;  // warm 20
            next = &node->mLeft;  // warm 20
        }  // warm 20
        node = *next;  // warm 20
    } while (node);  // warm 20
    if (found && !(key < found->mKey))  // warm 10
        return found->mValue;  // warm 10
    return 0.0f;  // warm 10
}

// --- 0x71008C4788: whether the map directory of a game knows by itself how much of the game is done
struct MapDirectoryCalls {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    // +0x30, then the percentage is at 0x0C, else it is worked out from what is known of the places (0x71008C47D0)
    virtual bool HasStoredPercentage();
};

bool HasStoredPercentage(GameState* state) __asm__("_Z16CheckChild8C4788P11Owner8C4788");

// 0x71008C4788
[[gnu::cold]] bool HasStoredPercentage(GameState* state) {
    MapDirectoryCalls* directory = (MapDirectoryCalls*)state->mMapDirectory;
    bool r;
    if (directory)  // hot
        r = directory->HasStoredPercentage();
    else
        __asm__ volatile("");  // cold
    return directory && r;
}

// --- 0x71008F18BC: allocates a one-byte flag
struct Flag {
    u8* mFlag;   // 0x00
    u8 mUnk08;   // 0x08
    u32 mUnk0C;  // 0x0C
};

void InitFlag(Flag* o) __asm__("_Z14InitFlag8F18BCP10Flag8F18BC");  // 0x71008F18BC

// m: the original sets the category argument (w4) before the others
// 0x71008F18BC
void InitFlag(Flag* o) {
    o->mFlag = new ("NA(0)", nullptr, 0, 0x22) u8(0);
    o->mUnk08 = 0;
    o->mUnk0C = 0;
}

// --- 0x710098B790: two names from one string and a member
void InitMember(void* self) __asm__("Fn_710043E9AC");
extern const char g_71013A57F2[];  // --- 0x71013A57F2

struct Names98B790 {
    String mA;        // 0x00
    String mB;        // 0x18
    u8 mMember[8];    // 0x30
    u32 mUnk38;       // 0x38

    Names98B790();  // 0x710098B790
};

// 0x710098B790
Names98B790::Names98B790() : mA(MakeString(g_71013A57F2)), mB(MakeString(g_71013A57F2)) {
    InitMember(mMember);
    mUnk38 = 0;
}

// --- 0x71009B06C4: whether an entry with an id is in the array
struct Entry9B06C4 {
    u8 _pad0[8];
    u32 mId;  // 0x08
    u8 _pad0C[0x14 - 0x0C];
};

struct List {
    u8 _pad0[0x140];
    s32 mCount;            // 0x140
    u8 _pad144[4];
    Entry9B06C4* mData;    // 0x148
};

bool Contains(const List* l, u32 id) __asm__("_Z14Contains9B06C4PK10List9B06C4j");  // 0x71009B06C4

// 0x71009B06C4
bool Contains(const List* l, u32 id) {
    Entry9B06C4* it = l->mData;
    s32 n = l->mCount;
    Entry9B06C4* end = it + n;
    if (n) {
        s64 left = n * (s32)sizeof(Entry9B06C4);  // warm 10
        while (it->mId != id) {  // warm 10
            ++it;  // warm 10
            left -= sizeof(Entry9B06C4);  // warm 10
            if (!left) {  // warm 10
                it = end;  // warm 10
                break;  // warm 10
            }
        }
    }
    return it != end;  // hot
}

// --- 0x71009F1780: block size class for an aligned size (0 when above 4 KiB)
u64 SizeClass(u64 size, u64 align) __asm__("_Z15SizeClass9F1780mm");  // 0x71009F1780

// 0x71009F1780
u64 SizeClass(u64 size, u64 align) {
    u64 s = (size + align - 1) & -align;
    if (s > 0x1000)
        return 0;  // cold
    return s > 8 ? (u64)1 << (32 - __builtin_clz((u32)s - 1)) : 8;
}

// --- 0x7100555CB0 / 0x710071896C: find in a binary tree keyed by u32 / s32, returns {node, tree}
struct NodeU {
    NodeU* mLeft;   // 0x00
    NodeU* mRight;  // 0x08
    u8 _pad10[0x1C - 0x10];
    u32 mKey;       // 0x1C
};

struct TreeU {
    u8 _pad0[0x18];
    u8 mHeader[0x10];  // 0x18
    NodeU* mRoot;      // 0x28
};

struct IterU {
    NodeU* mNode;
    void* mTree;
};

IterU Find555CB0(TreeU* t, u32 key) __asm__("_Z10Find555CB0P11TreeU555CB0j");  // 0x7100555CB0

// 0x7100555CB0
[[gnu::cold]] IterU Find555CB0(TreeU* t, u32 key) {
    NodeU* node = t->mRoot;
    NodeU* found = nullptr;
    if (!node)
        __asm__ volatile("");  // cold
    else {  // hot
#pragma nounroll
        do {
            u32 k = node->mKey;
            NodeU** next = Opaque(&node->mRight);
            if (!(k < key)) {
                found = node;
                next = &node->mLeft;
            }
            node = *next;
        } while (node);
        if (found)
            found = key < found->mKey ? nullptr : found;
    }
    return {found, t->mHeader};
}

struct NodeS {
    NodeS* mLeft;   // 0x00
    NodeS* mRight;  // 0x08
    u8 _pad10[0x1C - 0x10];
    s32 mKey;       // 0x1C
};

struct TreeS {
    u8 _pad0[0x18];
    u8 mHeader[0x10];  // 0x18
    NodeS* mRoot;      // 0x28
};

struct IterS {
    NodeS* mNode;
    void* mTree;
};

IterS Find71896C(TreeS* t, s32 key) __asm__("_Z10Find71896CP11TreeS71896Ci");  // 0x710071896C

// 0x710071896C
[[gnu::cold]] IterS Find71896C(TreeS* t, s32 key) {
    NodeS* node = t->mRoot;
    NodeS* found = nullptr;
    if (node) {
#pragma nounroll
        do {
            s32 k = node->mKey;
            NodeS** next = Opaque(&node->mRight);
            if (!(k < key)) {
                found = node;
                next = &node->mLeft;
            }
            node = *next;
        } while (node);
        if (found)
            found = key < found->mKey ? nullptr : found;
    }
    return {found, t->mHeader};
}

// --- 0x71005DABE8: two value ranges, a convergence parameter and defaults
struct ValueRange;
void ResetValueRange(ValueRange* r) __asm__("Fn_7100226710");

struct Params5DABE8 {
    u8 mRangeA[0x30];   // 0x00
    u8 mRangeB[0x30];   // 0x30
    u8 mParam[0x30];    // 0x60
    f32 mUnk90;         // 0x90
    f32 mUnk94;         // 0x94
    u32 mUnk98;         // 0x98
    f32 mUnk9C;         // 0x9C
    u16 mUnkA0;         // 0xA0
    u8 mUnkA2;          // 0xA2
};

void InitParams5DABE8(Params5DABE8* o);  // 0x71005DABE8

// 0x71005DABE8
void InitParams5DABE8(Params5DABE8* o) {
    ResetValueRange((ValueRange*)o->mRangeA);
    ResetValueRange((ValueRange*)o->mRangeB);
    InitConvergenceParam((NamedFloatParam*)o->mParam);
    o->mUnkA0 = 0;
    o->mUnk90 = 0.5f;
    o->mUnk94 = 2.5f;
    o->mUnk98 = 0;
    o->mUnk9C = 10.0f;
    o->mUnkA2 = 1;
}

// --- 0x71006AB2E8: rotation about the x axis as a quaternion
struct Quat {
    f32 w, x, y, z;
};

Quat RotationX(const f32* angle) __asm__("_Z15RotationX6AB2E8PKf");  // 0x71006AB2E8

// 0x71006AB2E8
Quat RotationX(const f32* angle) {
    f32 half = *angle * 0.5f;
    f32 c = cosf(half);
    f32 s = sinf(half);
    return {c, s * 1.0f, s * 0.0f, s * 0.0f};
}

// --- 0x71007015D0: whether the weights summed from the back reach the threshold above an index
struct Weights {
    u8 _pad0[0x18];
    s32 mCount;    // 0x18
    u8 _pad1C[4];
    f32* mData;    // 0x20
};

struct Check {
    u8 _pad0[8];
    Weights* mWeights;  // 0x08
    u8 _pad10[8];
    s32 mMinIndex;      // 0x18
    u8 _pad1C[8];
    f32 mThreshold;     // 0x24
};

bool Check7015D0Fn(const Check* o) __asm__("_Z13Check7015D0FnPK11Check7015D0");  // 0x71007015D0

// 0x71007015D0
bool Check7015D0Fn(const Check* o) {
    Weights* w = o->mWeights;
    f32 thr = *(volatile const f32*)&o->mThreshold;
    f32 sum = 0.0f;
    s32 i = w->mCount;
    while (--i >= 0) {  // hot
        sum += w->mData[(u32)i];
        if (sum >= thr)
            goto done;
    }
    i = 0;  // cold
done:
    return i > o->mMinIndex;
}

// --- 0x710077BFAC: sets a mode and tells the listener
struct Listener {
    virtual void Unk00();
    virtual void Unk08();
    virtual void OnMode(void* src, bool special);  // +0x10
};

struct Owner77BFAC {
    u8 _pad0[0x1C];
    u8 mKind;             // 0x1C
    u8 _pad1D[0x80 - 0x1D];
    u8 mSource[8];        // 0x80
    Listener* mListener;  // 0x88
    u8 _pad90[0xF0 - 0x90];
    s32 mMode;            // 0xF0
};

void SetMode(Owner77BFAC* o, s32 mode) __asm__("_Z13SetMode77BFACP11Owner77BFACi");  // 0x710077BFAC

// 0x710077BFAC
void SetMode(Owner77BFAC* o, s32 mode) {
    if (o->mMode == mode)
        return;
    o->mMode = mode;
    Listener* l = o->mListener;
    if (!l)
        return;
    l->OnMode(Opaque((void*)o->mSource), (mode != -1) & ((o->mKind & 0xF8) == 0xD8));
}

// --- 0x71008ADC54: calls every member-function delegate in a list
struct DelegateTarget;
typedef void (DelegateTarget::*DelegateFn)(void* arg);

struct DelegateNode {
    u8 _pad0[0x10];
    DelegateNode* mNext;   // 0x10
    DelegateTarget* mObj;  // 0x18
    DelegateFn mFn;        // 0x20
};

struct DelegateList {
    DelegateNode* mHead;
};

void Invoke8ADC54(DelegateList* l, void* arg) __asm__("_Z12Invoke8ADC54P18DelegateList8ADC54Pv");  // 0x71008ADC54

// 0x71008ADC54
[[gnu::cold]] void Invoke8ADC54(DelegateList* l, void* arg) {
    DelegateNode* n = l->mHead;
    if (!n)
        return;
    do {
        DelegateTarget* obj = n->mObj;
        DelegateFn fn = n->mFn;
        DelegateNode* next = n->mNext;
        (obj->*fn)(arg);
        n = next;
    } while (n);
}

// --- 0x71008D7E28: two moved handles and a colour
struct Handle8D7E28 {
    u32 mA;
    u32 mB;
    u64 mC;

    Handle8D7E28(Handle8D7E28&& o) : mA(o.mA), mB(o.mB), mC(o.mC) {
        o.mA = 0;
        o.mB = 0;
        o.mC = 0;
    }
};

struct Color {
    volatile f32 r, g, b, a;
};

struct Pair8D7E28 {
    Handle8D7E28 mFirst;   // 0x00
    Handle8D7E28 mSecond;  // 0x10
    Color mColor;          // 0x20

    Pair8D7E28(Handle8D7E28&& a, Handle8D7E28&& b, f32 r, f32 g, f32 bl, f32 al);  // 0x71008D7E28
};

// 0x71008D7E28
Pair8D7E28::Pair8D7E28(Handle8D7E28&& a, Handle8D7E28&& b, f32 r, f32 g, f32 bl, f32 al)
    : mFirst(static_cast<Handle8D7E28&&>(a)), mSecond(static_cast<Handle8D7E28&&>(b)) {
    mColor.r = r;
    mColor.g = g;
    mColor.b = bl;
    mColor.a = al;
}

// --- 0x71008DA674: sixteen values set to one
struct Values {
    volatile s32 mCount;       // 0x00
    volatile f32 mValues[16];  // 0x04
};

void Fill(Values* o, f32 v) __asm__("_Z10Fill8DA674P12Values8DA674f");  // 0x71008DA674

// 0x71008DA674
void Fill(Values* o, f32 v) {
    // stores written in the original's order (volatile keeps them unpaired)
    o->mValues[0] = v;
    o->mValues[1] = v;
    o->mCount = 16;
    for (s32 i = 2; i < 16; i++)
        o->mValues[i] = v;
}

// --- 0x71008F002C: byte buffer of 5n+1 bytes, the first byte holds n
void* AllocTagged(size_t size, int flags, int unk, size_t align, const char* tag, const void* heap);  // 0x71000223E4

u8* AllocCounted(s32 n) __asm__("_Z18AllocCounted8F002Ci");  // 0x71008F002C

// 0x71008F002C
u8* AllocCounted(s32 n) {
    u8* p = (u8*)AllocTagged(n * 5 + 1, 0, 1, 8, "NA(0)", "uint8");
    *p = (u8)n;
    return p;
}

// --- 0x71009EB350: constructor with two value ranges, an empty id and id references
const void* GetDefaultBlock() __asm__("Fn_71001CFE90");
struct IdRefs;
void InitIdRefs(IdRefs* p) __asm__("_Z16InitIdRefs50D52CP12IdRefs50D52C");  // 0x710050D52C
extern void* g_7101814AA8[];  // --- 0x7101814AA8

typedef ObjId Id9EB350;

struct Obj9EB350 {
    void* mVtable;      // 0x00
    u8 mRangeA[0x30];   // 0x08
    u8 mRangeB[0x30];   // 0x38
    Id9EB350 mId;       // 0x68
    u8 _pad7C[4];
    u8 mRefs[0x80];     // 0x80
};

void InitObj(Obj9EB350* o) __asm__("_Z13InitObj9EB350P9Obj9EB350");  // 0x71009EB350

// 0x71009EB350
void InitObj(Obj9EB350* o) {
    o->mVtable = g_7101814AA8;
    ResetValueRange((ValueRange*)o->mRangeA);
    ResetValueRange((ValueRange*)o->mRangeB);
    o->mId = *(const Id9EB350*)GetDefaultBlock();
    InitIdRefs((IdRefs*)o->mRefs);
}

// --- 0x71005EA8B0: sets a flag on the entry a handle names, when it is still alive
struct Entry5EA8B0 {
    u32 mHandle;            // 0x000
    u8 _pad4[0xC4 - 4];
    u32 mUnkC4 : 8;         // 0x0C4
    u32 mFlag : 1;
    u32 mRestC4 : 23;
    u8 _padC8[0x160 - 0xC8];
};

struct Manager {
    u8 _pad0[0x1C8];
    Entry5EA8B0* mEntries;  // 0x1C8
};

extern Manager* g_7101850DF8;  // --- 0x7101850DF8

struct Handle {
    u8 _pad0[0x10];
    s32 mHandle;  // 0x10
};

void SetFlag(Handle* h, u8 on) __asm__("_Z13SetFlag5EA8B0P12Handle5EA8B0h");  // 0x71005EA8B0

// 0x71005EA8B0
void SetFlag(Handle* h, u8 on) {
    Manager* m = g_7101850DF8;
    if (!m)
        return;
    s32 handle = h->mHandle;
    if (handle == -1)
        return;
    Entry5EA8B0* e = &m->mEntries[handle & 0xFFFF];
    if (e->mHandle != (u32)handle)
        return;
    e->mFlag = on == 1;
}

// --- 0x7100629C4C: layout record with a copied index list
struct IndexList629C4C {
    s32 mCount;
    s32 mData[1];
};

struct Layout629C4C {
    s32 mA;        // 0x00
    u8 mB;         // 0x04
    s32 mC;        // 0x08
    s32 mD;        // 0x0C
    s32 mE;        // 0x10
    s32 mF;        // 0x14
    s32 mG;        // 0x18
    s32 mH;        // 0x1C
    s32 mI;        // 0x20
    s32 mHE;       // 0x24
    s32 mCount;    // 0x28
    s32 mData[1];  // 0x2C
};

void InitLayout(Layout629C4C* o, s32 a, u8 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i,
                const IndexList629C4C* list)
    __asm__("_Z16InitLayout629C4CP12Layout629C4CihiiiiiiiPK15IndexList629C4C");  // 0x7100629C4C

// 0x7100629C4C
void InitLayout(Layout629C4C* o, s32 a, u8 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i,
                const IndexList629C4C* list) {
    o->mA = a;
    o->mB = b;
    o->mC = c;
    o->mD = d;
    o->mE = e;
    o->mF = f;
    o->mG = g;
    o->mH = h;
    o->mI = i;
    o->mHE = h * e;
    s64 n = list->mCount;
    o->mCount = (s32)n;
    if (n) {
        const s32* src = Opaque(list->mData);
        s32* dst = o->mData;
#pragma nounroll
#pragma clang loop vectorize(disable)
        do {
            *dst++ = *src++;
        } while (--n);
    }
}

// --- 0x710069D91C: calls every member-function delegate in a list
void Invoke69D91C(DelegateList* l, void* arg) __asm__("_Z12Invoke69D91CP18DelegateList8ADC54Pv");  // 0x710069D91C

// M: block layout only; the original puts the early return first and ends the loop with cbz + b
// (markers and [[gnu::cold]] did not reproduce it)
// 0x710069D91C
void Invoke69D91C(DelegateList* l, void* arg) {
    DelegateNode* n = l->mHead;
    if (!n)
        return;
    do {
        DelegateTarget* obj = n->mObj;
        DelegateFn fn = n->mFn;
        DelegateNode* next = n->mNext;
        (obj->*fn)(arg);
        n = next;
    } while (n);
}

// --- 0x71006A5C14: appends an {id, flag} pair unless the id is -1
void Grow(void* vec) __asm__("Fn_7100DBAE20");
void PushBack(void* vec, const void* value) __asm__("Fn_7100DBAE58");

struct IdFlag {
    s32 mId;
    bool mFlag;
};

struct Owner6A5C14 {
    u8 _pad0[0x80];
    u8 mList[0x10];  // 0x80
};

void Add(Owner6A5C14* o, s32 id, bool flag) __asm__("_Z9Add6A5C14P11Owner6A5C14ib");  // 0x71006A5C14

// m: the original copies the id and flag into callee-saved registers before setting up x0
// 0x71006A5C14
void Add(Owner6A5C14* o, s32 id, bool flag) {
    if (id == -1)
        return;
    void* list = ((void*)o->mList);
    Grow(list);
    IdFlag v;
    v.mId = id;
    v.mFlag = flag;
    PushBack(list, &v);
}

// --- 0x71007B9B60: destroys seven sound buffers
struct SoundSmallBuffer;
void DestroySoundSmallBuffer(SoundSmallBuffer* buffer) __asm__("Fn_710029F348");

struct Buffers {
    u8 _pad0[0x28];
    u8 mBuffers[7][0x30];  // 0x28
};

void Destroy(Buffers* o) __asm__("_Z13Destroy7B9B60P13Buffers7B9B60");  // 0x71007B9B60

// 0x71007B9B60
void Destroy(Buffers* o) {
    DestroySoundSmallBuffer((SoundSmallBuffer*)o->mBuffers[6]);
    DestroySoundSmallBuffer((SoundSmallBuffer*)o->mBuffers[5]);
    DestroySoundSmallBuffer((SoundSmallBuffer*)o->mBuffers[4]);
    DestroySoundSmallBuffer((SoundSmallBuffer*)o->mBuffers[3]);
    DestroySoundSmallBuffer((SoundSmallBuffer*)o->mBuffers[2]);
    DestroySoundSmallBuffer((SoundSmallBuffer*)o->mBuffers[1]);
    DestroySoundSmallBuffer((SoundSmallBuffer*)Opaque(o)->mBuffers[0]);
}

// --- 0x71007C6C34: derived object with an id and a 16-byte key
extern void* g_710179F3D8[];  // --- 0x710179F3D8
extern void* g_710179FBD0[];  // --- 0x710179FBD0

typedef u64 U64Align4 __attribute__((aligned(4)));

struct Key7C6C34 {
    U64Align4 a, b;
};

struct Base {
    void* mVtable;  // 0x00
    s32 mUnk08;     // 0x08
    u32 mUnk0C;     // 0x0C

    Base(const u32& v) {
        mUnk08 = -1;
        mVtable = g_710179F3D8;
        mUnk0C = v;
    }
};

struct Derived7C6C34 : Base {
    Id9EB350 mId;     // 0x10
    Key7C6C34 mKey;   // 0x24
    u32 mUnk34;       // 0x34
    u8 mUnk38;        // 0x38

    Derived7C6C34(const u32& v, const Id9EB350& id, const Key7C6C34& key, u32 w);  // 0x71007C6C34
};

// 0x71007C6C34
Derived7C6C34::Derived7C6C34(const u32& v, const Id9EB350& id, const Key7C6C34& key, u32 w)
    : Base(v) {
    u64 a = id.a, b = id.b;
    u32 c = id.c;
    mVtable = g_710179FBD0;
    mId.c = c;
    mId.a = a;
    mId.b = b;
    u64 ka = key.a, kb = key.b;
    mKey.b = kb;
    mUnk34 = w;
    mUnk38 = 0;
    mKey.a = ka;
}
