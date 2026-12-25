// Keeps an object attached to a target found by name: on the first call it looks the target up
// (0x156CA670, type 0xF0240D23), derives the two speeds from the descriptor and registers itself as a
// callback on two of the target's callback lists; every call then places the object at the target's
// position, oriented along its direction (or only moves it). Names are guesses.
#include "types.h"

struct Vec3F4CF34 {
    f32 x, y, z;
};
static inline Vec3F4CF34 CrossF4CF34(const Vec3F4CF34& a, const Vec3F4CF34& b) {
    return Vec3F4CF34{a.y * b.z - b.y * a.z, a.z * b.x - b.z * a.x, a.x * b.y - b.x * a.y};
}
struct Matrix34F4CF34 {
    f32 m[12];
};

struct MoverF4CF34;
Vec3F4CF34 PositionAtF4CF34(MoverF4CF34* mover, f32 t) __asm__("Fn_7100B97AF0");    // 0x7100B97AF0
Vec3F4CF34 DirectionAtF4CF34(MoverF4CF34* mover, f32 t) __asm__("Fn_7100B97B9C");   // 0x7100B97B9C
Vec3F4CF34 PositionF4CF34(MoverF4CF34* mover, f32 t) __asm__("Fn_710009BEF8");      // 0x710009BEF8
Vec3F4CF34 DirectionF4CF34(MoverF4CF34* mover, f32 t) __asm__("fn_710020AA48");     // 0x710020AA48

struct RangeF4CF34 {
    u64 mLo, mHi;
};
RangeF4CF34 MakeRangeF4CF34(f32 v) __asm__("Fn_7100E04720");  // 0x7100E04720
f32 NearestF4CF34(MoverF4CF34* mover, const void* pos, RangeF4CF34 range, f32 t) __asm__("Fn_71001A0F24");  // 0x71001A0F24

Matrix34F4CF34 MatrixFromColumnsF4CF34(const Vec3F4CF34* x, const Vec3F4CF34* y, const Vec3F4CF34* z,
                                       const Vec3F4CF34* t) __asm__("_Z23MatrixFromColumns650EBCPK4Vec3S1_S1_S1_");
Matrix34F4CF34 ScaleMatrixF4CF34(const Vec3F4CF34* s) __asm__("_Z17ScaleMatrix6E5BCCPK11Vec3_6E5BCC");
Matrix34F4CF34 MulF4CF34(const Matrix34F4CF34& a, const Matrix34F4CF34& b) __asm__("_Z14Mtx34Mul5712F8RK5Mtx34S1_");
extern const Vec3F4CF34 kZeroF4CF34 __asm__("g_71013BFA7C");  // 0x71013BFA7C
extern const f32 kEpsF4CF34 __asm__("g_71013BEEAC");         // 0x71013BEEAC

struct XformF4CF34 {
    u8 _00[0x30];
    Vec3F4CF34 mScale;  // 0x30
    u8 mPos[0xC];       // 0x3C
};
struct ActorF4CF34 {
    u8 _00[0x38];
    XformF4CF34* mXform;  // 0x38
};
void SetPositionF4CF34(ActorF4CF34* actor, const Vec3F4CF34* p) __asm__("_ZN11Mover67576411SetPositionEPK10Vec3675764");
void SetMatrixF4CF34(ActorF4CF34* actor, const Matrix34F4CF34* m) __asm__("_ZN17MatrixOwner2857D89SetMatrixEPK8Matrix34");

struct NodeF4CF34 {
    virtual void Unk00();
    virtual void Release();  // +0x08
};
// a callback registration, released through the node's vtable
struct HandleF4CF34 {
    NodeF4CF34* mNode;
    ~HandleF4CF34() {
        if (NodeF4CF34* n = mNode) {
            mNode = nullptr;
            n->Release();
        }
    }
};
struct SlotF4CF34 {
    NodeF4CF34* mNode;
    void Reset(NodeF4CF34* n) {
        NodeF4CF34* old = mNode;
        if (old != n) {
            mNode = n;
            if (old)
                old->Release();
        }
    }
    SlotF4CF34& operator=(HandleF4CF34&& h) {
        NodeF4CF34* n = h.mNode;
        h.mNode = nullptr;
        Reset(n);
        return *this;
    }
};

struct ObjF4CF34;
struct WorldF4CF34;
typedef void (*UpdateFnF4CF34)(ObjF4CF34*, WorldF4CF34*);
struct CallbackF4CF34 {
    void* mSelf;
    UpdateFnF4CF34 mFunc;
    u64 mUnk10;
    u64 mUnk18;
};
HandleF4CF34 AddCallbackAF4CF34(void* owner, const CallbackF4CF34& cb)
    __asm__("_ZN19CallbackOwner6167C811AddCallbackERK14InlineCallback");  // 0x71006167C8
HandleF4CF34 AddCallbackBF4CF34(void* owner, const CallbackF4CF34& cb)
    __asm__("_ZN19CallbackOwner61689411AddCallbackERK14InlineCallback");  // 0x7100616894

struct TargetF4CF34 {
    u8 _00[0xC0];
    u8 mMover[0x168 - 0xC0];  // 0xC0
    f32 mSpanA;               // 0x168
    f32 mSpanB;               // 0x16C
};
struct TableF4CF34;
TargetF4CF34* LookupF4CF34(TableF4CF34* table, u32 id) __asm__("fn_710033F0D8");  // 0x710033F0D8

// a temporary name holder: vtable 0x71017BDB50, destroyed by Fn_7100588AC0
struct NameArgF4CF34 {
    const void* mVtable;
};
extern const u8 kNameArgVtableF4CF34[] __asm__("g_71017BDB50");
void DestroyNameArgF4CF34(NameArgF4CF34* arg) __asm__("Fn_7100588AC0");  // 0x7100588AC0
u32 FindNamedF4CF34(ObjF4CF34* self, TableF4CF34* table, u32 hash, u32 type, NameArgF4CF34* arg)
    __asm__("Fn_7100356C68");  // 0x7100356C68

struct ConfigF4CF34 {
    u8 _00[8];
    Vec3F4CF34 mUp;  // 0x08
    f32 mA;          // 0x14
    f32 mB;          // 0x18
    f32 mRange;      // 0x1C
    bool mOrient;    // 0x20
    bool mByTime;    // 0x21
    bool mHasA;      // 0x22
    bool mHasB;      // 0x23
};
struct WorldF4CF34 {
    u8 _00[0x38];
    u8 mTable[1];  // 0x38
};
struct ObjF4CF34 {
    u8 _00[0x20];
    ActorF4CF34* mActor;    // 0x20
    u8 _28[8];
    ConfigF4CF34* mConfig;  // 0x30
    SlotF4CF34 mSlotA;      // 0x38
    SlotF4CF34 mSlotB;      // 0x40
    s32 mId;                // 0x48
    f32 mA;                 // 0x4C
    f32 mB;                 // 0x50
};

void UpdateAttachF4CF34(ObjF4CF34* self, WorldF4CF34* world);

// the columns: -(dir x up), (dir x up) x dir, dir
static inline Matrix34F4CF34 OrientF4CF34(const Vec3F4CF34& dir, const Vec3F4CF34& up) {
    Vec3F4CF34 side = CrossF4CF34(dir, up);
    Vec3F4CF34 x = {-side.x, -side.y, -side.z};
    Vec3F4CF34 y = CrossF4CF34(side, dir);
    return MatrixFromColumnsF4CF34(&x, &y, &dir, &kZeroF4CF34);
}

// 0x7100F4CF34
void UpdateAttachF4CF34(ObjF4CF34* self, WorldF4CF34* world) {
    if (self->mId == -1) {
        TableF4CF34* table = (TableF4CF34*)world->mTable;  // cold
        NameArgF4CF34 arg;  // cold
        arg.mVtable = kNameArgVtableF4CF34;  // cold
        u32 id = FindNamedF4CF34(self, table, 0x156CA670, 0xF0240D23, &arg);  // cold
        DestroyNameArgF4CF34(&arg);  // cold
        if (TargetF4CF34* t = LookupF4CF34(table, id)) {  // cold
            ConfigF4CF34* cfg = self->mConfig;  // cold
            self->mId = id;  // cold
            if (cfg->mHasB) {  // cold
                f32 b = cfg->mB;  // cold
                self->mB = b;  // cold
                f32 d = t->mSpanB;  // cold
                self->mA = __builtin_fabsf(d) < kEpsF4CF34 ? 0.0f : b * t->mSpanA / d;  // cold
            } else {
                f32 a;  // cold
                if (cfg->mHasA)  // cold
                    a = cfg->mA;  // cold
                else
                    a = NearestF4CF34((MoverF4CF34*)t->mMover, self->mActor->mXform->mPos,  // cold
                                      MakeRangeF4CF34(cfg->mRange), self->mA);  // cold
                self->mA = a;  // cold
                f32 d = t->mSpanA;  // cold
                self->mB = __builtin_fabsf(d) < kEpsF4CF34 ? 0.0f : a * t->mSpanB / d;  // cold
            }
            self->mSlotA = AddCallbackAF4CF34(t, CallbackF4CF34{self, UpdateAttachF4CF34, 0, 0});  // cold
            self->mSlotB = AddCallbackBF4CF34(t, CallbackF4CF34{self, UpdateAttachF4CF34, 0, 0});  // cold
        }
    }
    TargetF4CF34* t = LookupF4CF34((TableF4CF34*)world->mTable, self->mId);
    if (!t)
        return;
    MoverF4CF34* mover = (MoverF4CF34*)t->mMover;
    Vec3F4CF34 pos;
    if (self->mConfig->mByTime)
        pos = PositionAtF4CF34(mover, self->mB);
    else
        pos = PositionF4CF34(mover, self->mA);  // cold
    ConfigF4CF34* cfg = self->mConfig;
    if (!cfg->mOrient) {
        SetPositionF4CF34(self->mActor, &pos);  // cold
        return;
    }
    Vec3F4CF34 dir;
    if (cfg->mByTime)
        dir = DirectionAtF4CF34(mover, self->mB);
    else
        dir = DirectionF4CF34(mover, self->mA);  // cold
    Matrix34F4CF34 rot = OrientF4CF34(dir, self->mConfig->mUp);
    Matrix34F4CF34 m = MulF4CF34(rot, ScaleMatrixF4CF34(&self->mActor->mXform->mScale));
    m.m[3] = pos.x;
    m.m[7] = pos.y;
    m.m[11] = pos.z;
    SetMatrixF4CF34(self->mActor, &m);
}

// Status M: equiv EQUAL at 95 % / 96 % (142 inputs; only the second release of the handles is not
// reached). The code still differs in the order of the cross product loads, a reload of mId the original
// does on the hot path, the adr of the callback and the placement of the first handle swap.
