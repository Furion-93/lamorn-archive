// Keeps an object attached to a target found by name: on the first call it looks the target up
// (0x156CA670, type 0xF0240D23), derives the two speeds from the descriptor and registers itself as a
// callback on two of the target's callback lists; every call then places the object at the target's
// position, oriented along its direction (or only moves it). Names are guesses.
#include "types.h"

struct Vec3 {
    f32 x, y, z;
};
static inline Vec3 Cross(const Vec3& a, const Vec3& b) {
    return Vec3{a.y * b.z - b.y * a.z, a.z * b.x - b.z * a.x, a.x * b.y - b.x * a.y};
}
struct Matrix34 {
    f32 m[12];
};

struct Mover;
Vec3 PositionAt(Mover* mover, f32 t) __asm__("Fn_7100B97AF0");   // 0x7100B97AF0
Vec3 DirectionAt(Mover* mover, f32 t) __asm__("Fn_7100B97B9C");  // 0x7100B97B9C
Vec3 Position(Mover* mover, f32 t) __asm__("Fn_710009BEF8");     // 0x710009BEF8
Vec3 Direction(Mover* mover, f32 t) __asm__("fn_710020AA48");    // 0x710020AA48

struct Range {
    u64 mLo, mHi;
};
Range MakeRange(f32 v) __asm__("Fn_7100E04720");  // 0x7100E04720
f32 Nearest(Mover* mover, const void* pos, Range range, f32 t) __asm__("Fn_71001A0F24");  // 0x71001A0F24

Matrix34 MatrixFromColumns(const Vec3* x, const Vec3* y, const Vec3* z,
                           const Vec3* t) __asm__("_Z23MatrixFromColumns650EBCPK4Vec3S1_S1_S1_");
Matrix34 ScaleMatrix(const Vec3* s) __asm__("_Z17ScaleMatrix6E5BCCPK11Vec3_6E5BCC");
Matrix34 Mul(const Matrix34& a, const Matrix34& b) __asm__("_Z14Mtx34Mul5712F8RK5Mtx34S1_");
extern const Vec3 kZero __asm__("g_71013BFA7C");  // 0x71013BFA7C
extern const f32 kEps __asm__("g_71013BEEAC");         // 0x71013BEEAC

struct Xform {
    u8 _00[0x30];
    Vec3 mScale;   // 0x30
    u8 mPos[0xC];  // 0x3C
};
struct Actor {
    u8 _00[0x38];
    Xform* mXform;  // 0x38
};
void SetPosition(Actor* actor, const Vec3* p) __asm__("_ZN11Mover67576411SetPositionEPK10Vec3675764");
void SetMatrix(Actor* actor, const Matrix34* m) __asm__("_ZN17MatrixOwner2857D89SetMatrixEPK8Matrix34");

struct Node {
    virtual void Unk00();
    virtual void Release();  // +0x08
};
// a callback registration, released through the node's vtable
struct Handle {
    Node* mNode;
    ~Handle() {
        if (Node* n = mNode) {
            mNode = nullptr;
            n->Release();
        }
    }
};
struct Slot {
    Node* mNode;
    void Reset(Node* n) {
        Node* old = mNode;
        if (old != n) {
            mNode = n;
            if (old)
                old->Release();
        }
    }
    Slot& operator=(Handle&& h) {
        Node* n = h.mNode;
        h.mNode = nullptr;
        Reset(n);
        return *this;
    }
};

struct ObjF4CF34;
struct World;
typedef void (*UpdateFn)(ObjF4CF34*, World*);
struct Callback {
    void* mSelf;
    UpdateFn mFunc;
    u64 mUnk10;
    u64 mUnk18;
};
Handle AddCallbackA(void* owner, const Callback& cb)
    __asm__("_ZN19CallbackOwner6167C811AddCallbackERK14InlineCallback");  // 0x71006167C8
Handle AddCallbackB(void* owner, const Callback& cb)
    __asm__("_ZN19CallbackOwner61689411AddCallbackERK14InlineCallback");  // 0x7100616894

struct Target {
    u8 _00[0xC0];
    u8 mMover[0x168 - 0xC0];  // 0xC0
    f32 mSpanA;               // 0x168
    f32 mSpanB;               // 0x16C
};
struct Table;
Target* Lookup(Table* table, u32 id) __asm__("fn_710033F0D8");  // 0x710033F0D8

// lets only components through that are enabled and active; destroyed by Fn_7100588AC0
struct ActiveFilter {
    const void* mVtable;
};
extern const u8 kActiveFilterVtable[] __asm__("g_71017BDB50");  // 0x71017BDB50
void DestroyFilter(ActiveFilter* filter) __asm__("Fn_7100588AC0");  // 0x7100588AC0
u32 FindLinked(ObjF4CF34* self, Table* table, u32 hash, u32 type, ActiveFilter* filter)
    __asm__("Fn_7100356C68");  // 0x7100356C68

struct Config {
    u8 _00[8];
    Vec3 mUp;      // 0x08
    f32 mA;        // 0x14
    f32 mB;        // 0x18
    f32 mRange;    // 0x1C
    bool mOrient;  // 0x20
    bool mByTime;  // 0x21
    bool mHasA;    // 0x22
    bool mHasB;    // 0x23
};
struct World {
    u8 _00[0x38];
    u8 mTable[1];  // 0x38
};
struct ObjF4CF34 {
    u8 _00[0x20];
    Actor* mActor;    // 0x20
    u8 _28[8];
    Config* mConfig;  // 0x30
    Slot mSlotA;      // 0x38
    Slot mSlotB;      // 0x40
    s32 mId;          // 0x48
    f32 mA;           // 0x4C
    f32 mB;           // 0x50
};

void UpdateAttach(ObjF4CF34* self, World* world)
    __asm__("_Z18UpdateAttachF4CF34P9ObjF4CF34P11WorldF4CF34");

// the columns: -(dir x up), (dir x up) x dir, dir
static inline Matrix34 Orient(const Vec3& dir, const Vec3& up) {
    Vec3 side = Cross(dir, up);
    Vec3 x = {-side.x, -side.y, -side.z};
    Vec3 y = Cross(side, dir);
    return MatrixFromColumns(&x, &y, &dir, &kZero);
}

// 0x7100F4CF34
void UpdateAttach(ObjF4CF34* self, World* world) {
    if (self->mId == -1) {
        Table* table = (Table*)world->mTable;  // cold
        ActiveFilter filter;  // cold
        filter.mVtable = kActiveFilterVtable;  // cold
        u32 id = FindLinked(self, table, 0x156CA670, 0xF0240D23, &filter);  // cold
        DestroyFilter(&filter);  // cold
        if (Target* t = Lookup(table, id)) {  // cold
            Config* cfg = self->mConfig;  // cold
            self->mId = id;  // cold
            if (cfg->mHasB) {  // cold
                f32 b = cfg->mB;  // cold
                self->mB = b;  // cold
                f32 d = t->mSpanB;  // cold
                self->mA = __builtin_fabsf(d) < kEps ? 0.0f : b * t->mSpanA / d;  // cold
            } else {
                f32 a;  // cold
                if (cfg->mHasA)  // cold
                    a = cfg->mA;  // cold
                else
                    a = Nearest((Mover*)t->mMover, self->mActor->mXform->mPos,  // cold
                                MakeRange(cfg->mRange), self->mA);  // cold
                self->mA = a;  // cold
                f32 d = t->mSpanA;  // cold
                self->mB = __builtin_fabsf(d) < kEps ? 0.0f : a * t->mSpanB / d;  // cold
            }
            self->mSlotA = AddCallbackA(t, Callback{self, UpdateAttach, 0, 0});  // cold
            self->mSlotB = AddCallbackB(t, Callback{self, UpdateAttach, 0, 0});  // cold
        }
    }
    Target* t = Lookup((Table*)world->mTable, self->mId);
    if (!t)
        return;
    Mover* mover = (Mover*)t->mMover;
    Vec3 pos;
    if (self->mConfig->mByTime)
        pos = PositionAt(mover, self->mB);
    else
        pos = Position(mover, self->mA);  // cold
    Config* cfg = self->mConfig;
    if (!cfg->mOrient) {
        SetPosition(self->mActor, &pos);  // cold
        return;
    }
    Vec3 dir;
    if (cfg->mByTime)
        dir = DirectionAt(mover, self->mB);
    else
        dir = Direction(mover, self->mA);  // cold
    Matrix34 rot = Orient(dir, self->mConfig->mUp);
    Matrix34 m = Mul(rot, ScaleMatrix(&self->mActor->mXform->mScale));
    m.m[3] = pos.x;
    m.m[7] = pos.y;
    m.m[11] = pos.z;
    SetMatrix(self->mActor, &m);
}

// Status M: equiv EQUAL at 95 % / 96 % (142 inputs; only the second release of the handles is not
// reached). The code still differs in the order of the cross product loads, a reload of mId the original
// does on the hot path, the adr of the callback and the placement of the first handle swap.
