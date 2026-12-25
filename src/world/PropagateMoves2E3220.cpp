// build-flags: -fno-builtin-memcpy
// Moves the children of moved entities along: from every entity of `list` the chain of 'TEMP' links
// (FindLinkedTarget0A6F8C) is followed to the entities outside the list that carry parameter 0xD645278A;
// their components are the roots. Working through a stack of roots, each child (Init2E3A2C) gets its
// parent's new transform times the parent's old inverse times its own old transform; a changed child
// tells its listeners and, carrying the parameter itself, is pushed as a root in turn. With the
// config's flag (+0xA0) the current transforms of `list` become the old ones. Names are guesses.
// Status M: equiv covers 83 % / 80 % with 0 differences (only '? byte > 1' notes); ~412 lines differ.
#include <arm_neon.h>

#include "game/EntityWorld.h"
#include "math/Transform.h"

extern "C" void* memcpy(void* dst, const void* src, size_t n);
void Free(void* ptr);

// a handle list that lives inline up to 32 entries and moves to the heap past that
struct HandleSet2E3220 {
    s32 mCount;      // 0x00
    bool mOnHeap;    // 0x04
    s32 mInlineCount;  // 0x08
    u32 mInline[32];   // 0x0C
    u8 _8C[4];
    s32 mHeapCount;    // 0x90
    s32 mHeapCap;      // 0x94
    u32* mHeap;        // 0x98
    u32* mData;        // 0xA0

    HandleSet2E3220()
        : mCount(0), mOnHeap(false), mInlineCount(0), mHeapCount(0), mHeapCap(0), mHeap(nullptr), mData(mInline) {}
    ~HandleSet2E3220() { Free(mHeap); }
};
static_assert(sizeof(HandleSet2E3220) == 0xA8);

struct HandleVec2E3220 {
    s32 mCount;
    s32 mCapacity;  // 0x04, read by the push in Children2E3A2C
    u32* mData;     // 0x08
    ~HandleVec2E3220() { Free(mData); }
};

struct Listener2E3220;
struct ListenerObj2E3220;

struct Listener2E3220 {
    u8 _00[0x10];
    Listener2E3220* mNext;                             // 0x10
    ListenerObj2E3220* mObj;                           // 0x18
    void (ListenerObj2E3220::*mFn)(struct Comp2E3220*);  // 0x20
};

struct Placement2E3220 {
    Matrix34 mMatrix;  // 0x00
    u8 _30[0xC];
    f32 mPos[3];       // 0x3C
};

struct Comp2E3220 {
    u8 _00[0x18];
    u32 mHandle;                // 0x18
    u8 _1C[0x38 - 0x1C];
    Placement2E3220* mPlace;    // 0x38
    u8 _40[0xB0 - 0x40];
    u32* mParamValues;          // 0xB0
    u8 _B8[0xE8 - 0xB8];
    s32 mParamCount;            // 0xE8
    u8 _EC[4];
    u32* mParamKeys;            // 0xF0
    u8 _F8[0x138 - 0xF8];
    Matrix34 mOld;              // 0x138
    u8 _168[0x178 - 0x168];
    Listener2E3220* mListeners;  // 0x178
};

struct Config2E3220 {
    u8 _00[0xA0];
    bool mKeepOld;  // 0xA0
};

struct Self2E3220 {
    u8 _00[0x30];
    Config2E3220* mConfig;  // 0x30
};

struct CEntityComponent;
struct World0A6F8C;

extern const u32 kNoParam2E3220 __asm__("g_71013CE3C0");  // 0x71013CE3C0

s32 FindLinkedTarget0A6F8C(CEntityComponent* self, World0A6F8C* w, u32 state);
void GrowSet1F43E4(HandleSet2E3220* s) __asm__("Fn_71001F43E4");
void PushSet26DFF8(HandleSet2E3220* s, const u32* h) __asm__("Fn_710026DFF8");
void InsertSet2E3B98(HandleSet2E3220* s, u32* pos, const u32* end, const u32* begin) __asm__("Fn_71002E3B98");
EntityBase* Parent2E3940(Comp2E3220* c, EntityWorld* world) __asm__("Fn_71002E3940");
EntityBase* CastEntity2E38F8(EntityBase* e);
void Children2E3A2C(EntityBase* e, EntityWorld* world, u64 a2, HandleVec2E3220* out)
    __asm__("_Z10Init2E3A2CP9Obj2E3A2CPhmS1_");

void PropagateMoves2E3220(Self2E3220* self, EntityWorld* world, HandleVec2E3220* list) __asm__("fn_71002E3220");

[[gnu::always_inline]] static inline Comp2E3220* CompOf(EntityBase* e) {
    return *(Comp2E3220**)((u8*)e + 0x20);
}

[[gnu::always_inline]] static inline u32 ParamOf(Comp2E3220* c, u32 key) {
    u32* keys = c->mParamKeys;
    u32* end = keys + c->mParamCount;
    u32* k = keys;
    for (; k != end; k++)
        if (*k == key)
            break;
    const u32* v = k != end ? (const u32*)((u8*)c->mParamValues + ((u8*)k - (u8*)keys)) : &kNoParam2E3220;
    return *v;
}

[[gnu::always_inline]] static inline bool Contains(const u32* begin, const u32* end, u32 h) {
    const u32* p = begin;
    for (; p != end; p++)
        if (*p == h)
            break;
    return p != end;
}

// row of a * b for 3x4 affine matrices (the last row 0 0 0 1 implicit)
[[gnu::always_inline]] static inline float32x4_t MulRow(float32x4_t r, float32x4_t b0, float32x4_t b1,
                                                        float32x4_t b2) {
    float32x4_t v = vmulq_laneq_f32(b0, r, 0);
    v = vfmaq_laneq_f32(v, b1, r, 1);
    v = vfmaq_laneq_f32(v, b2, r, 2);
    float32x4_t t = vsetq_lane_f32(vgetq_lane_f32(r, 3), vdupq_n_f32(0.0f), 3);
    return vaddq_f32(t, v);
}

[[gnu::always_inline]] static inline void Push(HandleSet2E3220* s, const u32* h) {
    GrowSet1F43E4(s);
    PushSet26DFF8(s, h);
}

// 0x71002E3220
void PropagateMoves2E3220(Self2E3220* self, EntityWorld* world, HandleVec2E3220* list) {
    if (list->mCount < 2)
        return;
    EntityEntry* table = world->mEntries;
    HandleSet2E3220 roots;
    for (u32 *it = list->mData, *end = it + list->mCount; it != end; it++) {
        u32 h = *it;
        EntityBase* e;
        if (h == 0xFFFFFFFF || !(e = table[h & 0x1FFFF].mEntity) || e->mHandle != h || (e->mFlags & 6) != 2)
            continue;
        for (;;) {
            Comp2E3220* c = CompOf(e);
            if (!c)
                break;
            u32 t = FindLinkedTarget0A6F8C((CEntityComponent*)c, (World0A6F8C*)((u8*)world + 0x38), 0x54454D50);
            if (Contains(roots.mData, roots.mData + roots.mCount, t))
                break;
            if (!Contains(list->mData, list->mData + list->mCount, t)) {
                if (ParamOf(c, 0xD645278A) != 0xFFFFFFFF &&
                    !Contains(roots.mData, roots.mData + roots.mCount, c->mHandle))
                    Push(&roots, &c->mHandle);
                break;
            }
            if (t == 0xFFFFFFFF)
                break;
            EntityBase* n = table[t & 0x1FFFF].mEntity;
            if (!n || n->mHandle != t || (n->mFlags & 7) == 4)
                break;
            e = n;
        }
    }
    HandleVec2E3220 children = {0, 0, nullptr};
    HandleSet2E3220 work;
    InsertSet2E3B98(&work, work.mData, roots.mData + roots.mCount, roots.mData);
    const f32 eps = 1.1920929e-07f;
    while (work.mCount) {
        s32 n = work.mCount - 1;
        u32 h = work.mData[n];
        work.mCount = n;
        (work.mOnHeap ? work.mHeapCount : work.mInlineCount)--;
        EntityBase* e;
        if (h == 0xFFFFFFFF || !(e = table[h & 0x1FFFF].mEntity) || e->mHandle != h || (e->mFlags & 6) != 2)
            continue;
        Comp2E3220* p = CompOf(e);
        if (!p)
            continue;
        EntityBase* pe = CastEntity2E38F8(Parent2E3940(p, world));
        if (!pe)
            continue;
        children.mCount = 0;
        Children2E3A2C(pe, world, 0, &children);
        for (u32 *ci = children.mData, *last = ci + children.mCount; ci != last; ci++) {
            u32 ch = *ci;
            EntityBase* ce;
            if (ch == 0xFFFFFFFF || !(ce = table[ch & 0x1FFFF].mEntity) || ce->mHandle != ch ||
                (ce->mFlags & 6) != 2)
                continue;
            Comp2E3220* c = CompOf(ce);
            if (!c)
                continue;
            Matrix34 inv = InvertMatrix34(p->mOld);
            float32x4_t o0 = vld1q_f32(c->mOld.m[0]);
            float32x4_t o1 = vld1q_f32(c->mOld.m[1]);
            float32x4_t o2 = vld1q_f32(c->mOld.m[2]);
            float32x4_t a0 = MulRow(vld1q_f32(inv.m[0]), o0, o1, o2);
            float32x4_t a1 = MulRow(vld1q_f32(inv.m[1]), o0, o1, o2);
            float32x4_t a2 = MulRow(vld1q_f32(inv.m[2]), o0, o1, o2);
            Placement2E3220* pp = p->mPlace;
            float32x4_t r0 = MulRow(vld1q_f32(pp->mMatrix.m[0]), a0, a1, a2);
            float32x4_t r1 = MulRow(vld1q_f32(pp->mMatrix.m[1]), a0, a1, a2);
            float32x4_t r2 = MulRow(vld1q_f32(pp->mMatrix.m[2]), a0, a1, a2);
            Placement2E3220* cp = c->mPlace;
            f32 r[12];
            vst1q_f32(r, r0);
            vst1q_f32(r + 4, r1);
            vst1q_f32(r + 8, r2);
            bool same = true;
            for (int i = 0; i < 12; i++) {
                if (!(__builtin_fabsf(r[i] - (&cp->mMatrix.m[0][0])[i]) < eps)) {
                    same = false;
                    break;
                }
            }
            if (!same) {
                vst1q_f32(cp->mMatrix.m[0], r0);
                vst1q_f32(cp->mMatrix.m[1], r1);
                vst1q_f32(cp->mMatrix.m[2], r2);
                Placement2E3220* cp2 = c->mPlace;
                cp2->mPos[0] = r[3];
                cp2->mPos[1] = r[7];
                cp2->mPos[2] = r[11];
                for (Listener2E3220* l = c->mListeners; l;) {
                    Listener2E3220* next = l->mNext;
                    (l->mObj->*l->mFn)(c);
                    l = next;
                }
            }
            if (ParamOf(c, 0xD645278A) != 0xFFFFFFFF)
                Push(&work, &c->mHandle);
        }
    }
    if (self->mConfig->mKeepOld) {
        for (u32 *it = list->mData, *last = it + list->mCount; it != last; it++) {
            u32 h = *it;
            EntityBase* e;
            if (h == 0xFFFFFFFF || !(e = table[h & 0x1FFFF].mEntity) || e->mHandle != h || (e->mFlags & 6) != 2)
                continue;
            Comp2E3220* c = CompOf(e);
            if (c)
                memcpy(&c->mOld, c->mPlace, 0x30);
        }
    }
}
