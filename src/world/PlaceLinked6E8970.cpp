// build-flags: -fno-jump-tables
// Places every object linked to this component (kind 0xF0B8A4E8, the filtered link iterator Fn_7100065950):
// optionally wakes it first ('ACTV' event, kind 0xD8 objects need none), takes the given transform, turns
// it by the configured angles (degrees) in one of the config's ways (0: the angles applied to the object's
// own rotation, 1: times this component's and the object's +0x138 matrix, 4: the angles applied to the
// given rotation, 5: the angle matrix times it), moves it by the configured offset (in the new frame, as
// given, toward the component's entity or rotated by the given transform) and hands it on: to the object's
// 0xA60A6693 attachment, to its 0xC3718879 part, or (when the transform changed) into its own placement
// and listeners. Names are guesses.
// Status M: MP4_EQUIV_STRICT_BYTES=1 equiv --real --no-step-in --native 0x7100F786C8,0x71000895C0 over
// tools/synth/PlaceLinked6E8970.py REAL-EQUAL at 88 % / 88 %, all 22 executed mutants (of 24) caught.
// Jump tables are off so the compiled code has no data without an original address.
#include "game/EntityWorld.h"
#include "unk/ParamSet.h"
#include "util/RefCounted.h"

#include <arm_neon.h>

extern "C" f32 sinf(f32);
extern "C" f32 cosf(f32);
void* CopyBytes6E8970(void* dst, const void* src, size_t n) __asm__("Fn_710138EDC0");

struct Vec3_6E8970 {
    f32 x, y, z;
};
struct Mtx34_6E8970 {
    f32 m[3][4];
};
struct Euler6E8970 {
    f32 a, c, b;
    s32 mOrder;
};

Mtx34_6E8970 Mtx34Mul5712F8(const Mtx34_6E8970& a, const Mtx34_6E8970& b) __asm__("_Z14Mtx34Mul5712F8RK5Mtx34S1_");
Vec3_6E8970 MultiplyTransposed598838(const Mtx34_6E8970* m, const Vec3_6E8970* v)
    __asm__("_ZNK12Mtx34_59883818MultiplyTransposedERK11Vec3_598838");
Vec3_6E8970 RotateVector5A1330(const Mtx34_6E8970* m, const Vec3_6E8970* v) __asm__("_Z12RotateVectorPK8Matrix34PK7RotVec3");
Mtx34_6E8970 EulerTransform52F448(const Euler6E8970* e, const Vec3_6E8970* t) __asm__("Fn_710052F448");

struct Attachment216650;
struct World216650;
struct Mtx216650;
struct OptF32_216650 {
    f32 value;
    bool has;
};
void SetAttachTransform216650(Attachment216650* self, World216650* world, const Mtx216650* src, u32 mode,
                              u32 addOffset, OptF32_216650 param);  // 0x7100216650

struct Linked6E8970;
Linked6E8970* FindObject0895C0(u32 id, EntityWorld* world) __asm__("fn_71000895C0");
void* OwnerOf0F4770(EntityWorld* world, Linked6E8970* obj, s32 mode) __asm__("Fn_71000F4770");
void Place092874(void* owner, const Mtx34_6E8970* m, u32 mode) __asm__("Fn_7100092874");
EntityBase* FindEntity65B068(const ParamSet& params, EntityWorld* world);  // 0x710065B068
EntityBase* FindEntity4EA1F0(const ParamSet& params, EntityWorld* world);  // 0x71004EA1F0
EntityBase* FindEntity4758B0(const ParamSet& params, EntityWorld* world);  // 0x71004758B0
struct Obj6E94C8;
u64 Init6E94C8(Obj6E94C8* self, u64 world);  // 0x71006E94C8
void Update6E9908(EntityBase* e, EntityWorld* world) __asm__("Fn_71006E9908");
void SetPart3B45F4(EntityBase* e, EntityWorld* world, const Mtx34_6E8970* m, u64 unk) __asm__("Fn_71003B45F4");
struct Msg86BCB4 {
    u32 mKind;
    u64 mUnk08;
};
void Send86BCB4(EntityBase* e, EntityWorld* world, Msg86BCB4* msg) __asm__("Fn_710086BCB4");

struct EventSender566;
struct Payload6E8970 {
    void* mPtr;
    RefCounted* mOwner;
};
void PostSharedEvent(EventSender566* sender, u32 kind, const Payload6E8970& payload)
    __asm__("_Z15PostSharedEventP14EventSender566jRK10TSharedPtrIvE");
extern ENGINE_API RefCounted gNullResource6E8970 __asm__("g_7101825338");

extern const f32 kDegToRad6E8970 __asm__("g_71013BEF24");
extern const Vec3_6E8970 kZero6E8970 __asm__("g_71013BFA7C");

// the component's config
struct Config6E8970 {
    u8 _00[8];
    Vec3_6E8970 mOffset;  // 0x08
    Vec3_6E8970 mAngles;  // 0x14, degrees
    u8 mOffsetMode;       // 0x20, 0: in the new frame, 1: as given, 2: toward the entity, 3: rotated
    u8 _21[3];
    s32 mRotateMode;      // 0x24
    bool mWake;           // 0x28
    bool mUpdate;         // 0x29
    bool mInit;           // 0x2A
    bool mNotify;         // 0x2B
};

struct Xform6E8970 {
    Mtx34_6E8970 mMtx;     // 0x00
    u8 _30[0xC];
    Vec3_6E8970 mPos;      // 0x3C
};

struct ListenerTarget6E8970 {};
struct Listener6E8970 {
    u8 _00[0x10];
    Listener6E8970* mNext;                                       // 0x10
    ListenerTarget6E8970* mTarget;                               // 0x18
    void (ListenerTarget6E8970::*mFn)(Linked6E8970* obj);        // 0x20
};

struct Linked6E8970 {
    u8 _000[0x1C];
    u8 mKind;                     // 0x1C
    u8 _01D[0x38 - 0x1D];
    Xform6E8970* mXform;          // 0x38
    u8 _040[0x138 - 0x40];
    Mtx34_6E8970 mMtx138;         // 0x138
    u8 _168[0x178 - 0x168];
    Listener6E8970* mListeners;   // 0x178
};

struct LinkEntry6E8970;
struct LinkList6E8970 {
    u8 _00[0x10];
    s32 mCount;               // 0x10
    u8 _14[4];
    LinkEntry6E8970* mData;   // 0x18, 0x30 bytes each
};
struct LinkOwner6E8970 {
    u8 _00[0x40];
    LinkList6E8970 mLinks;  // 0x40
};
struct LinkDb6E8970;
class LinkFilter6E8970;
struct LinkQuery6E8970 {
    LinkList6E8970* mList;
    void* mCtx;
    LinkDb6E8970* mDb;
    u32 mKind;
    LinkFilter6E8970* mFilter;
};
struct MapNode6E8970;
struct LinkCursor6E8970 {
    u32 mHandle;           // 0x00
    MapNode6E8970* mCur;   // 0x08
    MapNode6E8970* mEnd;   // 0x10
    bool mActive;          // 0x18
    u8 _19[7];
    u32 m20;               // 0x20
    u8 _24[4];
    u64 m28[4];            // 0x28
    u32 mResult;           // 0x48

    LinkCursor6E8970() : mActive(false), m20(0xFFFFFFFF), m28{0, 0, 0, 0}, mResult(0xFFFFFFFF) {}
};
void Advance6E8970(LinkQuery6E8970* q, LinkEntry6E8970** it, LinkEntry6E8970* end, LinkCursor6E8970* cur)
    __asm__("Fn_7100065950");

struct Body6E8970 {
    u8 _000[0x144];
    f32 mX;  // 0x144
    u8 _148[0xC];
    f32 mY;  // 0x154
    u8 _158[0xC];
    f32 mZ;  // 0x164
};

struct Comp6E8970 {
    u8 _00[0x10];
    LinkOwner6E8970* mOwner;  // 0x10
    u8 _18[8];
    Body6E8970* mBody;        // 0x20
    u8 _28[8];
    Config6E8970* mConfig;    // 0x30
    Mtx34_6E8970 mMtx;        // 0x38
};

// the rotation matrix of the angles a, b, c (EulerMatrixDDA9E4, order 0), rows
[[gnu::always_inline]] inline void EulerRows6E8970(f32 a, f32 b, f32 c, f32 r[3][3]) {
    f32 ca = cosf(a), sa = sinf(a);
    f32 cb = cosf(b), sb = sinf(b);
    f32 cc = cosf(c), sc = sinf(c);
    f32 sasb = sa * sb, casb = ca * sb;
    r[0][0] = cb * cc;
    r[0][1] = cc * sasb + -(sc * ca);
    r[0][2] = cc * casb + sa * sc;
    r[1][0] = cb * sc;
    r[1][1] = sc * sasb + ca * cc;
    r[1][2] = sc * casb + -(cc * sa);
    r[2][0] = -sb;
    r[2][1] = sa * cb;
    r[2][2] = ca * cb;
}

// the rotation part of m becomes p's rotation times r (rows of four lanes, r's translation zero)
[[gnu::always_inline]] inline void RotateRows6E8970(Mtx34_6E8970* m, const Mtx34_6E8970* p, const f32 r[3][3]) {
    float32x4_t zero = vdupq_n_f32(0.0f);
    float32x4_t r0 = {r[0][0], r[0][1], r[0][2], 0.0f};
    float32x4_t r1 = {r[1][0], r[1][1], r[1][2], 0.0f};
    float32x4_t r2 = {r[2][0], r[2][1], r[2][2], 0.0f};
    float32x4_t p0 = vld1q_f32(p->m[0]), p1 = vld1q_f32(p->m[1]), p2 = vld1q_f32(p->m[2]);
    float32x4_t rows[3];
    const float32x4_t* ps[3] = {&p0, &p1, &p2};
    for (s32 i = 0; i < 3; i++) {
        float32x4_t v = vmulq_laneq_f32(r0, *ps[i], 0);
        v = vfmaq_laneq_f32(v, r1, *ps[i], 1);
        v = vfmaq_laneq_f32(v, r2, *ps[i], 2);
        rows[i] = vaddq_f32(v, zero);
    }
    for (s32 i = 0; i < 3; i++) {
        m->m[i][0] = vgetq_lane_f32(rows[i], 0);
        m->m[i][1] = vgetq_lane_f32(rows[i], 1);
        m->m[i][2] = vgetq_lane_f32(rows[i], 2);
    }
}

// the rotation part of m applied to v
[[gnu::always_inline]] inline Vec3_6E8970 Rotate6E8970(const Mtx34_6E8970& m, const Vec3_6E8970& v) {
    return {m.m[0][2] * v.z + (m.m[0][0] * v.x + v.y * m.m[0][1]),
            m.m[1][2] * v.z + (m.m[1][0] * v.x + v.y * m.m[1][1]),
            m.m[2][2] * v.z + (m.m[2][0] * v.x + v.y * m.m[2][1])};
}

// one linked object
[[gnu::always_inline]] inline void PlaceOne6E8970(Comp6E8970* self, EntityWorld* world, const Mtx34_6E8970* given,
                                                 Linked6E8970* obj) {
        Config6E8970* cfg = self->mConfig;
        if (cfg->mWake && (obj->mKind & 0xF8) != 0xD8) {
            Payload6E8970 payload;
            payload.mPtr = nullptr;
            payload.mOwner = &gNullResource6E8970;
            payload.mOwner->AddRef();
            PostSharedEvent((EventSender566*)obj, 0x41435456, payload);
            payload.mOwner->Release();
            cfg = self->mConfig;
        }
        Mtx34_6E8970 m;
        CopyBytes6E8970(&m, given, sizeof(m));
        f32 a = cfg->mAngles.x * kDegToRad6E8970;
        f32 b = cfg->mAngles.y * kDegToRad6E8970;
        f32 c = cfg->mAngles.z * kDegToRad6E8970;
        Euler6E8970 e = {a, c, b, 0};
        s32 rmode = cfg->mRotateMode;
        if (rmode == 0) {
            f32 rot[3][3];
            EulerRows6E8970(a, b, c, rot);
            RotateRows6E8970(&m, &obj->mXform->mMtx, rot);
        } else if (rmode == 1) {
            Mtx34_6E8970 u;
            Mtx34_6E8970 t = Mtx34Mul5712F8(*given, self->mMtx);
            u = Mtx34Mul5712F8(t, obj->mMtx138);
            for (s32 i = 0; i < 3; i++)
                for (s32 j = 0; j < 3; j++)
                    m.m[i][j] = u.m[i][j];
        } else if (rmode == 4) {
            f32 rot[3][3];
            EulerRows6E8970(a, b, c, rot);
            RotateRows6E8970(&m, &m, rot);
        } else if (rmode == 5) {
            Mtx34_6E8970 u;
            Mtx34_6E8970 t = EulerTransform52F448(&e, &kZero6E8970);
            u = Mtx34Mul5712F8(t, m);
            for (s32 i = 0; i < 3; i++)
                for (s32 j = 0; j < 3; j++)
                    m.m[i][j] = u.m[i][j];
        }
        Config6E8970* cfg2 = self->mConfig;
        Vec3_6E8970 d;
        u8 omode = cfg2->mOffsetMode;
        if (omode == 0) {
            d = Rotate6E8970(m, cfg2->mOffset);
        } else if (omode == 1) {
            d = cfg2->mOffset;
        } else if (omode == 2) {
            Body6E8970* body = self->mBody;
            Vec3_6E8970 diff = {((Body6E8970*)obj)->mX - body->mX, ((Body6E8970*)obj)->mY - body->mY,
                                ((Body6E8970*)obj)->mZ - body->mZ};
            Vec3_6E8970 v = MultiplyTransposed598838(&self->mMtx, &diff);
            d = Rotate6E8970(m, v);
        } else if (omode == 3) {
            d = RotateVector5A1330(given, &cfg2->mOffset);
        } else {
            d = {0.0f, 0.0f, 0.0f};
        }
        m.m[0][3] = d.x + m.m[0][3];
        m.m[1][3] = d.y + m.m[1][3];
        m.m[2][3] = d.z + m.m[2][3];

        const ParamSet* params = (const ParamSet*)obj;
        u32 attach = params->GetCounted(0xA60A6693);
        EntityBase* t;
        if (attach != 0xFFFFFFFF && (t = FindTypedEntityOnceIn(world->mEntries, attach, 0xA60A6693))) {
            SetAttachTransform216650((Attachment216650*)t, (World216650*)world, (const Mtx216650*)&m,
                                     !self->mConfig->mInit, 0, {});
        } else if (params->GetCounted(0xC3718879) != 0xFFFFFFFF) {
            if (EntityBase* part = FindEntity65B068(*params, world)) {
                if (EntityBase* p2 = FindEntity4EA1F0(*params, world)) {
                    if (self->mConfig->mInit)
                        Init6E94C8((Obj6E94C8*)p2, (u64)world);
                    if (self->mConfig->mUpdate)
                        Update6E9908(p2, world);
                }
                SetPart3B45F4(part, world, &m, 0);
            }
        } else {
            if (void* owner = OwnerOf0F4770(world, obj, -1))
                Place092874(owner, &m, 0);
            Xform6E8970* x = obj->mXform;
            const f32 eps = __FLT_EPSILON__;
            bool same = true;
            for (s32 i = 0; i < 3 && same; i++)
                for (s32 j = 0; j < 4 && same; j++)
                    if (!(__builtin_fabsf(m.m[i][j] - x->mMtx.m[i][j]) < eps))
                        same = false;
            if (!same) {
                CopyBytes6E8970(x, &m, sizeof(m));
                obj->mXform->mPos = {m.m[0][3], m.m[1][3], m.m[2][3]};
                for (Listener6E8970* l = obj->mListeners; l;) {
                    Listener6E8970* next = l->mNext;
                    (l->mTarget->*l->mFn)(obj);
                    l = next;
                }
            }
        }
        if (self->mConfig->mNotify) {
            if (EntityBase* n = FindEntity4758B0(*params, world)) {
                Msg86BCB4 msg;
            msg.mKind = 2;
            msg.mUnk08 = 0;
                Send86BCB4(n, world, &msg);
            }
        }
    }

void PlaceLinked6E8970(Comp6E8970* self, EntityWorld* world, const Mtx34_6E8970* given) __asm__("fn_71006E8970");
void PlaceLinked6E8970(Comp6E8970* self, EntityWorld* world, const Mtx34_6E8970* given) {  // hot
    LinkList6E8970* list = &self->mOwner->mLinks;
    LinkQuery6E8970 q = {list, self, (LinkDb6E8970*)((u8*)world + 0x38), 0xF0B8A4E8, nullptr};
    struct {
        LinkEntry6E8970* it;
        LinkEntry6E8970* end;
        LinkQuery6E8970* q;
        LinkCursor6E8970 cur;
    } r = {list->mData, (LinkEntry6E8970*)((u8*)list->mData + list->mCount * 0x30), &q, {}};
    if (list->mCount != 0)
        Advance6E8970(&q, &r.it, r.end, &r.cur);
    while (r.it != r.end) {
        if (Linked6E8970* obj = FindObject0895C0(r.cur.mResult, world))
            PlaceOne6E8970(self, world, given, obj);
        Advance6E8970(r.q, &r.it, r.end, &r.cur);
    }
}
