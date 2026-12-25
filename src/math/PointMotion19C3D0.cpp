// How far a point of an object moved with the body it touches during the last step: looks the body up by the
// object's handle (+0x128) in a table of 0x800 slots, takes the body's translation between its previous and its
// current pose and adds the displacement of the point (the object's position, or, for a shape of kind 4, the
// farthest contact point of the two shapes, Fn_710078F0F0) by the body's rotation. Small rotations go through
// double precision axis-angle matrices (Init19C9F8), larger ones through the quaternion difference. Zero when the
// handle is not set or the slot holds another body. Callers: 5. Names are guesses.
// Status M: 1512 bytes against 1576 (the contact search laid out at the end). equiv with hand-made states
// (tools/synth/PointMotion19C3D0.py, --real --no-step-in --native 0x710019CB74,0x7100277CE4,0x710078F038):
// REAL-EQUAL apart from weak notes on stack bytes past the 12-byte vectors; --mutate 24: 21 different, 3
// inconclusive (the second axis-angle vector, which only reaches the stubbed matrix builder).
#include "math/Transform.h"
#include "util/FastMath.h"

struct Vec3f19C3D0 {
    f32 x, y, z;
};
struct Vec3d19C3D0 {
    f64 x, y, z;
};
struct QuatW {
    f32 w, x, y, z;
};
struct QVec3 {
    f32 x, y, z;
};
QuatW QuatMul(const QuatW& a, const QuatW& b);  // 0x7100277CE4
QVec3 QuatRotate19C3D0(const QuatW& q, const QVec3& v) __asm__("fn_710019CB74");  // 0x710019CB74, QuatRotate

struct Mat33d19C3D0 {
    f64 m[3][3];
};
struct RotVec19C3D0 {
    f32 x, y, z;
};
// the rotation matrix of an axis-angle vector
Mat33d19C3D0 AxisAngleMatrix19C3D0(const RotVec19C3D0* v) __asm__("_Z10Init19C9F8P9Obj19C9F8");  // 0x710019C9F8

struct Pose19C3D0 {
    u8 _0[0x18];
    Vec3d19C3D0 mPos;      // 0x18
    QuatW mRot;            // 0x30
    Vec3d19C3D0 mPrevPos;  // 0x40
    QuatW mPrevRot;        // 0x58
    u8 _68[0x110 - 0x68];
    Vec3d19C3D0 mOrigin;   // 0x110

    Matrix34 GetMatrix() const __asm__("_ZNK10Pose78F0389GetMatrixEv");  // 0x710078F038
};

class Shape19C3D0 {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual s32 GetKind();  // 0x20
};

struct Body19C3D0 {
    u32 mHandle;               // 0x000
    u8 _004[0xDD8 - 0x4];
    Pose19C3D0 mPose;          // 0xDD8
    u8 _F00[0xF30 - 0xF00];
    Shape19C3D0* mShape;       // 0xF30
};

struct BodyTable19C3D0 {
    u8 _00[0x10];
    Body19C3D0* mSlots[0x800];  // 0x10
};

struct Object19C3D0 {
    Pose19C3D0 mPose;        // 0x000
    u32 mBody;               // 0x128, handle
    u8 _12C[0x158 - 0x12C];
    Shape19C3D0* mShape;     // 0x158
    u8 _160[0x188 - 0x160];
    void* mContactParams;    // 0x188
};
static_assert(__builtin_offsetof(Object19C3D0, mBody) == 0x128);

// the contacts of two shapes: three small vectors (inline, then on the heap)
struct Contacts19C3D0 {
    s32 mCountA;           // 0x000
    u8 mHeapA;             // 0x004
    s32 mInlineA;          // 0x008
    u8 _00C[0x30 - 0xC];
    u64 mHeapSizeA;        // 0x030
    void* mHeapDataA;      // 0x038
    void* mItemsA;         // 0x040
    s32 mCountB;           // 0x048
    u8 mHeapB;             // 0x04C
    s32 mInlineB;          // 0x050
    u8 _054[0x958 - 0x54];
    u64 mHeapSizeB;        // 0x958
    void* mHeapDataB;      // 0x960
    void* mItemsB;         // 0x968
    s32 mCount;            // 0x970, the contact points
    u8 mHeap;              // 0x974
    s32 mInline;           // 0x978
    u8 _97C[0xBC0 - 0x97C];
    u64 mHeapSize;         // 0xBC0
    void* mHeapData;       // 0xBC8
    Vec3f19C3D0* mPoints;  // 0xBD0
    s32 mUnkBD8;           // 0xBD8

    Contacts19C3D0() {
        mHeapSizeA = 0;
        mHeapDataA = nullptr;
        mItemsA = (u8*)this + 0xC;
        mCount = 0;
        mHeapSizeB = 0;
        mHeapDataB = nullptr;
        mItemsB = (u8*)this + 0x54;
        mHeapSize = 0;
        mHeapData = nullptr;
        mPoints = (Vec3f19C3D0*)((u8*)this + 0x97C);
        mUnkBD8 = -1;
        mCountA = 0;
        mHeapA = 0;
        mInlineA = 0;
        mCountB = 0;
        mHeapB = 0;
        mInlineB = 0;
        mHeap = 0;
        mInline = 0;
    }
};
static_assert(sizeof(Contacts19C3D0) == 0xBE0);

bool CollideShapes19C3D0(Shape19C3D0* a, const Matrix34* ma, Shape19C3D0* b, const Matrix34* mb, void* params,
                         Contacts19C3D0* out) __asm__("Fn_710078F0F0");  // 0x710078F0F0
void FreeContacts19C3D0(Contacts19C3D0* c) __asm__("_Z16FreeThreeBuffersP16ThreeBufferOwner");  // 0x710026E7E4

extern "C" f64 acos(f64 x);

extern const f32 kRotEpsilon19C3D0 __asm__("g_71013BEF94");
extern const f32 kAxisEpsilon19C3D0 __asm__("g_71013BEEAC");

Vec3f19C3D0 PointMotion19C3D0(BodyTable19C3D0* table, Object19C3D0* obj);  // 0x710019C3D0

[[gnu::always_inline]] static inline f64 ClampUnit(f64 c) {
    if (-1.0 - c >= 0.0)
        c = -1.0;
    if (c + -1.0 >= 0.0)
        c = 1.0;
    return c;
}

// 0x710019C3D0
Vec3f19C3D0 PointMotion19C3D0(BodyTable19C3D0* table, Object19C3D0* obj) {
    u32 h = obj->mBody;
    if (h == 0xFFFFFFFF)
        return Vec3f19C3D0{0.0f, 0.0f, 0.0f};
    Body19C3D0* body = table->mSlots[h & 0x7FF];
    if (!body || body->mHandle != h)
        return Vec3f19C3D0{0.0f, 0.0f, 0.0f};
    Pose19C3D0& bp = body->mPose;
    f32 cx = (f32)(bp.mPos.x - bp.mOrigin.x);
    f32 cy = (f32)(bp.mPos.y - bp.mOrigin.y);
    f32 cz = (f32)(bp.mPos.z - bp.mOrigin.z);
    f32 px = (f32)(bp.mPrevPos.x - bp.mOrigin.x);
    f32 py = (f32)(bp.mPrevPos.y - bp.mOrigin.y);
    f32 pz = (f32)(bp.mPrevPos.z - bp.mOrigin.z);
    const QuatW& cur = bp.mRot;
    const QuatW& prev = bp.mPrevRot;
    f32 dx = 0.0f, dy = 0.0f, dz = 0.0f;
    if (!(cur.x == prev.x && cur.y == prev.y && cur.z == prev.z && cur.w == prev.w)) {
        f32 ox = (f32)(obj->mPose.mPos.x - obj->mPose.mOrigin.x);
        f32 oy = (f32)(obj->mPose.mPos.y - obj->mPose.mOrigin.y);
        f32 oz = (f32)(obj->mPose.mPos.z - obj->mPose.mOrigin.z);
        Shape19C3D0* shape = obj->mShape;
        if (shape->GetKind() == 4) {
            Contacts19C3D0 c;
            Matrix34 ma = obj->mPose.GetMatrix();
            Shape19C3D0* other = body->mShape;
            Matrix34 mb = bp.GetMatrix();
            if (CollideShapes19C3D0(shape, &ma, other, &mb, obj->mContactParams, &c) && c.mCount >= 1) {
                f32 ex = ox - px, ey = oy - py, ez = oz - pz;
                [[gnu::nodebug]] f32 best = ey * ey;
                best = ex * ex + best;
                best = ez * ez + best;
                Vec3f19C3D0* p = c.mPoints;
                for (s32 n = c.mCount; n != 0; n--, p++) {
                    f32 qx = p->x - px, qy = p->y - py, qz = p->z - pz;
                    [[gnu::nodebug]] f32 d = qy * qy;
                    d = qx * qx + d;
                    d = qz * qz + d;
                    if (d > best) {
                        ox = p->x;
                        oy = p->y;
                        oz = p->z;
                        best = d;
                    }
                }
            }
            FreeContacts19C3D0(&c);
        }
        Vec3f19C3D0 rel = {ox - px, oy - py, oz - pz};
        f32 eps = kRotEpsilon19C3D0;
        if (!(__builtin_fabsf(cur.x - prev.x) < eps) || !(__builtin_fabsf(cur.y - prev.y) < eps) ||
            !(__builtin_fabsf(cur.z - prev.z) < eps) || !(__builtin_fabsf(cur.w - prev.w) < eps)) {
            QuatW inv = {prev.w, -prev.x, -prev.y, -prev.z};
            QuatW q = QuatMul(inv, cur);
            QVec3 r = QuatRotate19C3D0(q, QVec3{rel.x, rel.y, rel.z});
            dx = r.x - rel.x;
            dy = r.y - rel.y;
            dz = r.z - rel.z;
        } else {
            RotVec19C3D0 va = {0.0f, 0.0f, 0.0f};
            {
                f64 a = acos(ClampUnit((f64)prev.w));
                f32 len = FastSqrt(prev.y * prev.y + prev.x * prev.x + prev.z * prev.z);
                if (!(__builtin_fabsf(len) < kAxisEpsilon19C3D0)) {
                    f32 s = (f32)(a + a) / len;
                    va = RotVec19C3D0{s * -prev.x, s * -prev.y, s * -prev.z};
                }
            }
            Mat33d19C3D0 A = AxisAngleMatrix19C3D0(&va);
            RotVec19C3D0 vb = {0.0f, 0.0f, 0.0f};
            {
                f64 a = acos(ClampUnit((f64)cur.w));
                f32 len = FastSqrt(cur.y * cur.y + cur.x * cur.x + cur.z * cur.z);
                if (!(__builtin_fabsf(len) < kAxisEpsilon19C3D0)) {
                    f32 s = (f32)(a + a) / len;
                    vb = RotVec19C3D0{cur.x * s, cur.y * s, cur.z * s};
                }
            }
            Mat33d19C3D0 B = AxisAngleMatrix19C3D0(&vb);
            Mat33d19C3D0 C;
            for (s32 i = 0; i < 3; i++)
                for (s32 j = 0; j < 3; j++)
                    C.m[i][j] = B.m[i][0] * A.m[0][j] + B.m[i][1] * A.m[1][j] + B.m[i][2] * A.m[2][j];
            f64 x = rel.x, y = rel.y, z = rel.z;
            dx = (f32)(C.m[0][0] * x + C.m[0][1] * y + C.m[0][2] * z - x);
            dy = (f32)(C.m[1][0] * x + C.m[1][1] * y + C.m[1][2] * z - y);
            dz = (f32)(C.m[2][0] * x + C.m[2][1] * y + C.m[2][2] * z - z);
        }
    }
    return Vec3f19C3D0{(cx - px) + dx, (cy - py) + dy, (cz - pz) + dz};
}
