// Per-frame update of an attachment component: works out the transform it follows (the mode at +0x60
// of its parameters picks the source: a linked entity, the camera, a fixed handle, a global override
// matrix...), optionally takes the rotation from a second link (state 0xD351C3B4) or from
// Fn_71000A723C, stores the result at +0x244 and notifies the delegates at +0x380 with whether a
// transform was set. Then the queued link/unlink events (a block deque at +0x3C8) are handed to the
// listener at +0x340 and the queue is emptied. Names are guesses.
// Status M (equiv REAL-EQUAL on a synth spec, tools/synth/FnA6400.py, 98 % / 100 % covered, 24/24 mutants
// noticed; MP4_EQUIV_VOIDRET=0, MP4_EQUIV_POINTEE_AT=0x71000A723C=48,0x71000A8210=48,0x7100062890=8): the
// original inlines the two link searches of the rotation link (Fn_710008307C and FindLinkedTarget0A6F8C);
// here they are called.
#include "types.h"
#include <arm_neon.h>

struct MatA6400 {
    f32 m[3][4];
};
static_assert(sizeof(MatA6400) == 0x30);

struct OptMatA6400 {
    alignas(16) MatA6400 mat;
    bool has;
};

struct Opt16A6400 {
    u8 data[0x10];
    bool has;
};

struct ObjectA6400 {
    u8 _00[0x38];
    const MatA6400* mMatrix;  // 0x38
};

struct ComponentA6400 {
    u8 _00[0x18];
    u32 mId;              // 0x18
    u8 mFlags;            // 0x1C
    u8 _1D[3];
    ObjectA6400* mEntity; // 0x20
};

struct SlotA6400 {
    ComponentA6400* component;
    u64 _08;
};

struct LinkA6400 {
    u8 _00[0x18];
    u32 mHandle;  // 0x18
};

struct RigA6400 {
    u8 _000[8];
    u32 mHandle;  // 0x08
    u8 _00C[0x188 - 0xC];
    LinkA6400* mLinkA;  // 0x188
    LinkA6400* mLinkB;  // 0x190
};

struct CameraCtlA6400 {
    u8 _00[8];
    RigA6400* mRig;  // 0x08
};

struct LevelA6400 {
    u8 _00[0x20];
    ObjectA6400* mObject;  // 0x20
};

struct WorldA6400 {
    u8 _000000[0x38];
    u8 mState[0x570160 - 0x38];     // 0x38, as FindLinkedTarget0A6F8C sees it
    SlotA6400 mSlots[0x18000];      // 0x570160
    u8 _6F0160[0x6F0268 - 0x6F0160];
    LevelA6400* mLevel;             // 0x6F0268
    u8 _6F0270[0x6F0298 - 0x6F0270];
    CameraCtlA6400* mCamera;        // 0x6F0298
};

struct EntityA6400 {
    u8 _000[0x1B8];
    u32 mParent;  // 0x1B8
};

struct ParamsA6400 {
    u8 _00[0x60];
    u32 mMode;   // 0x60
    u8 _64[8];
    u32 mMode2;  // 0x6C
    u8 _70[0x11];
    u8 mActive;  // 0x81
};

struct ListenerA6400;
typedef void (ListenerA6400::*HandlerA6400)(void* world, bool changed, f32 dt);

struct DelegateA6400 {
    DelegateA6400* next;  // 0x00
    u8 _08[0x20];
    ListenerA6400* target;  // 0x28
    HandlerA6400 fn;        // 0x30
};

struct EventA6400 {
    void* ptr;
    u32 type;
    u32 _0C;
};

struct BlockA6400 {
    u8 _00[8];
    BlockA6400* next;        // 0x08
    EventA6400 events[0x20]; // 0x10
};

struct SinkA6400 {
    struct Vtbl {
        void* _00[2];
        void (*Link)(SinkA6400* self, void* ptr, bool add);  // 0x10
    }* vtbl;
};

struct ObjA6400 {
    u8 _000[0x10];
    void* mDef;            // 0x10
    u8 _018[8];
    EntityA6400* mEntity;  // 0x20
    u8 _028[8];
    ParamsA6400* mParams;  // 0x30
    u8 _038[0x100 - 0x38];
    void* mUnk100;         // 0x100
    u8 _108[0x180 - 0x108];
    u32 mUnk180;           // 0x180
    u8 _184[0x244 - 0x184];
    MatA6400 mMatrix;      // 0x244
    f32 mDir[3];           // 0x274
    u8 _280;
    u8 mDirty;             // 0x281
    u8 _282[0x298 - 0x282];
    u32 mHandle;           // 0x298
    u8 _29C[0x340 - 0x29C];
    SinkA6400 mSink;       // 0x340
    u8 _348[0x380 - 0x348];
    DelegateA6400 mDelegates;  // 0x380 (sentinel, next at +0)
    u8 mInvoking;          // 0x3C0
    u8 _3C1[7];
    BlockA6400* mHeadBlock;  // 0x3C8
    u64 mHeadIndex;          // 0x3D0
    BlockA6400* mTailBlock;  // 0x3D8
    u64 mTailIndex;          // 0x3E0
    u8 _3E8[0x18];
    u32 mCount;              // 0x400
};
static_assert(__builtin_offsetof(ObjA6400, mDelegates) == 0x380);
static_assert(__builtin_offsetof(ObjA6400, mInvoking) == 0x3C0);
static_assert(__builtin_offsetof(ObjA6400, mCount) == 0x400);
static_assert(__builtin_offsetof(WorldA6400, mCamera) == 0x6F0298);

struct PredA6400 {
    const void* vtbl;
};

extern const u8 kPredVtblA6400[] __asm__("g_71017BDB50");
extern const MatA6400 kIdentityA6400 __asm__("g_71013C0168");
extern const u8 gOverrideOnA6400 __asm__("g_7101850DD9");
extern const u32 gOverrideA6400[12] __asm__("g_7101832FEC");

u32 FindLinkedIfA6400(ObjA6400* self, void* state, u32 key, PredA6400* pred) __asm__("Fn_710008307C");
u32 FindLinkedA6400(ObjA6400* self, void* state, u32 key)
    __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");
ObjectA6400* ResolveA6400(u32 handle, WorldA6400* world)
    __asm__("_Z24ResolveParamObject06289012Handle062890P11World062890");
MatA6400 LocalMatrixA6400(CameraCtlA6400* cam) __asm__("Fn_71000A7D0C");
MatA6400 InitA73D0A6400(ObjA6400* self, WorldA6400* world, u32 a) __asm__("_Z9InitA73D0P8ObjA73D0Phj");
MatA6400 RotationA6400(ObjA6400* self, MatA6400* m) __asm__("Fn_71000A723C");
void ApplyA6400(ObjA6400* self, WorldA6400* world, MatA6400* m, Opt16A6400* o) __asm__("Fn_71000A8210");
void QueueA6400(SinkA6400* self, void* ptr) __asm__("Fn_71005A05F0");

void Fn_71000A6400(ObjA6400* self, WorldA6400* world, f32 dt) __asm__("Fn_71000A6400");

inline void* operator new(size_t, void* p) noexcept {
    return p;
}

static constexpr u32 kNone = 0xFFFFFFFF;

static inline bool FiniteBits(u32 b) {
    return (~b & 0x7F800000u) != 0;
}

static inline ObjectA6400* EntityOfA6400(WorldA6400* w, u32 h) {
    ComponentA6400* c = w->mSlots[h & 0x1FFFF].component;
    if (!c || c->mId != h || (c->mFlags & 6) != 2)
        return nullptr;
    return c->mEntity;
}

// 0x71000A6400
void Fn_71000A6400(ObjA6400* self, WorldA6400* world, f32 dt) {
    bool changed = false;
    ParamsA6400* p = self->mParams;
    if (!p->mActive || !self->mUnk100 || self->mDirty) {
        u32 h = self->mHandle;
        u32 mode = p->mMode;
        // the original's frame: the empty extra argument right below the matrix
        struct {
            u8 _00[8];
            Opt16A6400 o;
            OptMatA6400 opt;
            union {
                PredA6400 pred;
                MatA6400 r;
                MatA6400 local;
            } u;
            u8 _tail[0x30];  // the original's spill slots
        } f;
        auto& u = f.u;
        OptMatA6400& opt = f.opt;
        opt.has = false;
        ObjectA6400* obj;
        if (mode > 6)
            goto done;
        if (h != kNone) {
            if (mode == 3 || mode == 5)
                goto init;
            if (mode == 4)
                goto level;
            goto resolve;
        }
        switch (mode) {
        case 0:
        case 4:
            if (mode == 4)
                goto level;
            {
                u.pred.vtbl = kPredVtblA6400;
                h = FindLinkedIfA6400(self, world->mState, 0x42AB73F3, &u.pred);
                if (h == kNone)
                    h = FindLinkedA6400(self, world->mState, 0x42AB73F3);
            }
            goto resolve;
        case 1:
        case 2: {
            CameraCtlA6400* cam = world->mCamera;
            RigA6400* rig = cam->mRig;
            const u32* hp;
            if (rig->mLinkA)
                hp = &rig->mLinkA->mHandle;
            else
                hp = rig->mLinkB ? &rig->mLinkB->mHandle : &rig->mHandle;
            const MatA6400* om = ((ObjectA6400*)world->mSlots[*hp & 0x1FFFF].component)->mMatrix;
            new (&u.local) MatA6400(LocalMatrixA6400(cam));
            MatA6400& local = u.local;
            float32x4_t l0 = vld1q_f32(local.m[0]), l1 = vld1q_f32(local.m[1]), l2 = vld1q_f32(local.m[2]);
            for (int i = 0; i < 3; ++i) {
                float32x4_t a = vld1q_f32(om->m[i]);
                float32x4_t v = vmulq_laneq_f32(l0, a, 0);
                v = vfmaq_laneq_f32(v, l1, a, 1);
                v = vfmaq_laneq_f32(v, l2, a, 2);
                float32x4_t w = vsetq_lane_f32(om->m[i][3], vdupq_n_f32(0.0f), 3);
                vst1q_f32(opt.mat.m[i], vaddq_f32(w, v));
            }
            goto have;
        }
        case 3:
        case 5:
            goto init;
        case 6: {
            const void* src = &kIdentityA6400;
            if (gOverrideOnA6400 == 1) {
                bool ok = true;
                for (int i = 0; i < 12; ++i)
                    if (!FiniteBits(gOverrideA6400[i]))
                        ok = false;
                if (ok)
                    src = gOverrideA6400;
            }
            __builtin_memcpy(&opt.mat, src, sizeof(MatA6400));
            goto have;
        }
        }
    init:
        new (&opt.mat) MatA6400(InitA73D0A6400(self, world, self->mUnk180));
        goto have;
    level:
        obj = world->mLevel->mObject;
        goto copy;
    resolve:
        obj = ResolveA6400(h, world);
    copy:
        if (!obj)
            goto done;
        __builtin_memcpy(&opt.mat, obj->mMatrix, sizeof(MatA6400));
    have: {
        opt.has = true;
        u.pred.vtbl = kPredVtblA6400;
        u32 t = FindLinkedIfA6400(self, world->mState, 0xD351C3B4, &u.pred);
        if (t == kNone)
            t = FindLinkedA6400(self, world->mState, 0xD351C3B4);
        ObjectA6400* e = t != kNone ? EntityOfA6400(world, t) : nullptr;
        if (e) {
            const MatA6400* m = e->mMatrix;
            for (int i = 0; i < 3; ++i)
                for (int j = 0; j < 3; ++j)
                    opt.mat.m[i][j] = m->m[i][j];
        } else if (self->mParams->mMode2 == 6) {
            new (&u.r) MatA6400(RotationA6400(self, &opt.mat));
            __builtin_memcpy(&opt.mat, &u.r, sizeof(MatA6400));
            self->mDir[0] = opt.mat.m[0][2];
            self->mDir[1] = opt.mat.m[1][2];
            self->mDir[2] = opt.mat.m[2][2];
        }
    }
    done:
        if (opt.has) {
            f.o.has = false;
            // left in x6 by the original's inlined link search
            register u8* x6 __asm__("x6") = world->mState + 0x4B0048;
            __asm__ volatile("" ::"r"(x6));
            ApplyA6400(self, world, &opt.mat, &f.o);
            __builtin_memcpy(&self->mMatrix, &opt.mat, sizeof(MatA6400));
            changed = true;
        }
        self->mDirty = 0;
    }

    self->mInvoking = 1;
    for (DelegateA6400* d = self->mDelegates.next; d != &self->mDelegates; d = d->next)
        (d->target->*d->fn)(world, changed, dt);
    self->mInvoking = 0;

    u32 n = self->mCount;
    BlockA6400* b;
    u64 i;
    BlockA6400* eb = self->mTailBlock;
    u64 ei = self->mTailIndex;
    if (n) {
        b = self->mHeadBlock;
        i = self->mHeadIndex;
        if (++ei == 0x20) {
            eb = eb->next;
            ei = 0;
        }
    } else {
        b = eb;
        i = ei;
    }
    SinkA6400* sink = &self->mSink;
    while (b != eb || i != ei) {
        EventA6400* ev = &b->events[i];
        if (ev->type == 0)
            sink->vtbl->Link(sink, ev->ptr, true);
        else if (ev->type == 1)
            sink->vtbl->Link(sink, ev->ptr, false);
        else if (ev->type == 2)
            QueueA6400(sink, ev->ptr);
        if (++i == 0x20) {
            b = b->next;
            i = 0;
        }
    }
    while (self->mCount != 0) {
        self->mCount--;
        if (self->mHeadBlock == self->mTailBlock && self->mHeadIndex == self->mTailIndex) {
            self->mHeadBlock = nullptr;
            self->mHeadIndex = 0;
            self->mTailBlock = nullptr;
            self->mTailIndex = 0;
        } else if (++self->mHeadIndex == 0x20) {
            self->mHeadBlock = self->mHeadBlock->next;
            self->mHeadIndex = 0;
        }
    }
}
