// build-flags: -fno-builtin-memcpy
// One step of the bike's boost. The component is the one behind the script functions BikeBoostSubflow,
// CanTriggerBikeBoost, ShouldExitBikeBoost and Start/AdvanceBoostCombo; they read or write mBoostTime, mPressed,
// mWasPressed and mNoTurn. The two timers run down to zero. While the step is on, the first press of the boost button
// is kept with what Fn_71007BBD5C decides about it. The TargetFinder next to the player gets a new frame: the owner's
// matrix, or the one of the object linked to the owner (Get2211AC), flattened to its forward direction and turned about
// y by the owner's aim angle (Get38C660) - unless the 0xD77368BB component is idle or the turn is off, which clears the
// frame. Then either Fn_710038C370 runs, or with a tracked object its offset point (LinkedOffset38CE48) is kept and
// Fn_710038CD9C runs. What is not named above is a guess. Status M: equiv --real --no-step-in over
// tools/synth/AimLinked38BB24.py: REAL-EQUAL in 64 states, 99 % / 99 % covered. Mutants: 8 different, 12 inconclusive
// (mostly other call sequences, rated weak), 3 executed ones missed. 0x808 vs 0x84C bytes.
#include <arm_neon.h>

#include "audio/AudioVec.h"
#include "game/EntityWorld.h"
#include "game/PlayerAim.h"

extern "C" void* memcpy(void* dst, const void* src, u64 n);
extern "C" f32 sinf(f32);
extern "C" f32 cosf(f32);

extern const f32 kGraphDegToRad;                  // 0x71013BEF24
extern u32 gAimLinkKind __asm__("g_71019F840C");  // 0x71019F840C, the link kind

struct Matrix {
    f32 m[3][4];
};

struct LinkList {
    u8 _00[0x10];
    s32 mCount;  // 0x10
    u8 _14[4];
    u8* mData;  // 0x18
};

struct Linked {
    u8 _00[0x10];
    u8* mEntity;  // 0x10, links at +0x40
};

struct LinkQuery {
    void* mObjects;   // 0x00
    LinkList* mList;  // 0x08
    void* mSelf;      // 0x10
    void* mObjects2;  // 0x18
    u32 mKind;        // 0x20
    u64 mUnk28;       // 0x28
    u32 mType;        // 0x30
    u64 mFilter;      // 0x38
};

struct LinkState {
    u8 _00[0x18];
    u8 mUnk18;  // 0x18
    u8 _19[7];
    u32 mUnk20;  // 0x20
    u8 _24[4];
    u64 mUnk28[4];  // 0x28
    u32 mHandle;    // 0x48
};

struct LinkIter {
    u8* mCur;
    u8* mEnd;
    LinkQuery* mQuery;
    LinkState mState;  // 0x18
};

void AdvanceLinks(LinkQuery* q, LinkIter* it, u8* end, LinkState* st) __asm__("Fn_7100085A70");

// an entity's child objects by type: ids and handles side by side
struct BoostEntity {
    u8 _00[0x10];
    u8* mEntity;  // 0x10
    u8 _18[0x20];
    Matrix* mMatrix;  // 0x38
    u8 _40[0xB0 - 0x40];
    u32* mHandles;  // 0xB0
    u8 _B8[0xE8 - 0xB8];
    s32 mCount;  // 0xE8
    u8 _EC[4];
    u32* mTypes;  // 0xF0
};

struct FinderProps {
    u8 _00[0x12C];
    f32 mOffset;  // 0x12C
};

struct FinderFrame {  // the TargetFinder as this function sees it
    u8 _00[0x30];
    FinderProps* mParams;  // 0x30
    u8 _38[0xF0 - 0x38];
    f32 mRows[3][4];  // 0xF0
    bool mValid;      // 0x120
    u8 _121[3];
    u32 m124;   // 0x124
    bool m128;  // 0x128
};

struct BikeBoostProps {
    u8 _00[8];
    u32 mBoostCommand;  // 0x08
};

struct BikeBoost {
    u8 _0000[0x10];
    u8* mEntity;  // 0x10, links at +0x40
    u8 _0018[8];
    BoostEntity* mOwner;  // 0x20
    u8 _0028[8];
    BikeBoostProps* mParams;  // 0x30
    u8 _0038[0x11A8 - 0x38];
    AudioVec3 mTrackPos;  // 0x11A8
    bool mTracking;       // 0x11B4
    u8 _11B5[3];
    u32 mTracked;  // 0x11B8
    u8 _11BC[4];
    f32 mBoostTime;  // 0x11C0
    u8 _11C4[0x11D8 - 0x11C4];
    bool mPressed;     // 0x11D8
    bool mWasPressed;  // 0x11D9
    u8 _11DA[0x11F0 - 0x11DA];
    f32 mUnk11F0;  // 0x11F0
    u8 _11F4[0x1234 - 0x11F4];
    bool mNoTurn;  // 0x1234
    bool mOn;      // 0x1235
};
static_assert(__builtin_offsetof(BikeBoost, mOn) == 0x1235);
static_assert(__builtin_offsetof(BikeBoost, mUnk11F0) == 0x11F0);

struct BikePart {  // component 0xD77368BB
    u8 _000[0x6E8];
    u32 mActive;  // 0x6E8
};

u32 CheckPress(BikeBoost* self, EntityWorld* world) __asm__("Fn_71007BBD5C");
f32 GetAimAngle(EntityWorld* world, BoostEntity* owner, f32 limit) __asm__("_Z9Get38C660P9Obj38C660Phf");
Matrix GetFrame(EntityBase* e, EntityWorld* world) __asm__("_Z9Get2211ACP9Obj2211ACm");
void UpdateFree(BikeBoost* self, EntityWorld* world) __asm__("Fn_710038C370");
void UpdateTracked(BikeBoost* self, EntityWorld* world) __asm__("Fn_710038CD9C");
EntityBase* CastTracked(EntityBase* e) __asm__("Fn_71007FCCD8");
struct Owner38CE48;
struct World38CE48;
AudioVec3 LinkedOffset38CE48(Owner38CE48* self, World38CE48* world, u32 index, f32 t) __asm__("fn_710038CE48");

extern const u32 kInvalidHandle __asm__("kParamDefault");  // 0x71013CE3C0

[[gnu::always_inline]] inline const u32* FindComponent(BoostEntity* c, u32 type) {
    for (u32 *it = c->mTypes, *end = c->mTypes + c->mCount; it != end; ++it) {
        if (*it == type)
            return &c->mHandles[it - c->mTypes];
    }
    return &kInvalidHandle;
}

[[gnu::always_inline]] inline EntityBase* FindAlive(EntityWorld* world, u32 h) {
    if (h == 0xFFFFFFFF)
        return nullptr;
    EntityBase* e = world->mEntries[h & 0x1FFFF].mEntity;
    if (!e || e->mHandle != h || (e->mFlags & 6) != 2)
        return nullptr;
    return e;
}

[[gnu::always_inline]] inline EntityBase* FindTyped(EntityWorld* world, u32 h, u32 type) {
    EntityBase* e = FindAlive(world, h);
    if (!e || e->GetTypeId() != type || e->GetTypeId() != type)
        return nullptr;
    return e;
}

// the first object of the class kTargetFinderClass linked to `self` under the aim link kind
[[gnu::always_inline]] inline EntityBase* FindFirstLinkedFinder(EntityWorld* world, void* self, u8* entity) {
    LinkQuery q;
    q.mObjects = (u8*)world + 0x38;
    q.mList = (LinkList*)(entity + 0x40);
    q.mSelf = self;
    q.mObjects2 = (u8*)world + 0x38;
    q.mKind = gAimLinkKind;
    q.mUnk28 = 0;
    q.mType = kTargetFinderClass;
    q.mFilter = 0;
    LinkIter it;
    LinkList* l = q.mList;
    u8* data = l->mData;
    s32 count = l->mCount;
    it.mCur = data;
    it.mEnd = data + count * 0x30;
    it.mQuery = &q;
    it.mState.mUnk18 = 0;
    it.mState.mUnk20 = 0xFFFFFFFF;
    it.mState.mUnk28[0] = it.mState.mUnk28[1] = it.mState.mUnk28[2] = it.mState.mUnk28[3] = 0;
    it.mState.mHandle = 0xFFFFFFFF;
    if (count == 0)
        return nullptr;
    AdvanceLinks(&q, &it, it.mEnd, &it.mState);
    if (it.mCur == it.mEnd)
        return nullptr;
    EntityBase* e = FindAlive(world, it.mState.mHandle);
    if (!e || e->GetTypeId() != kTargetFinderClass)
        return nullptr;
    return e;
}

[[gnu::always_inline]] inline AudioVec3 Cross(const AudioVec3& a, const AudioVec3& b) {
    return {a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x};
}

void UpdateBikeBoost(BikeBoost* self, EntityWorld* world, f32 dt) __asm__("fn_710038BB24");

// 0x710038BB24
void UpdateBikeBoost(BikeBoost* self, EntityWorld* world, f32 dt) {
    f32 t = self->mBoostTime - dt;
    self->mBoostTime = 0.0f - t >= 0.0f ? 0.0f : t;
    t = self->mUnk11F0 - dt;
    self->mUnk11F0 = 0.0f - t >= 0.0f ? 0.0f : t;
    if (!self->mOn)
        return;

    if (PlayerInput* input =
            (PlayerInput*)FindTyped(world, *FindComponent(self->mOwner, kPlayerInputClass), kPlayerInputClass)) {
        if (!self->mWasPressed) {
            u32 command = self->mParams->mBoostCommand;
            u32* first = input->mCommandIds;
            u32* last = input->mCommandIds + input->mCommandCount;
            s64 n = input->mCommandCount;
            if (n >= 1) {
                n &= 0x3FFFFFFFFFFFFFFF;
                do {
                    s64 half = (u64)n >> 1;
                    u32* mid = first + half;
                    if (*mid < command) {
                        first = mid + 1;
                        n = n - half - 1;
                    } else {
                        n = half;
                    }
                } while (n > 0);
            }
            if (first != last && !(command < *first) && input->mCommands &&
                input->mCommands[first - input->mCommandIds].mIsPressed) {
                self->mPressed = CheckPress(self, world) & 1;
                self->mWasPressed = true;
            }
        }
    }

    f32 offset = 0.0f;
    if (FinderFrame* frame = (FinderFrame*)FindFirstLinkedFinder(world, self, self->mEntity)) {
        BikePart* idle = (BikePart*)FindTyped(world, *FindComponent(self->mOwner, 0xD77368BB), 0xD77368BB);
        if ((idle && idle->mActive == 0) || self->mNoTurn) {
            frame->mValid = false;
        } else {
            f32 angle = GetAimAngle(world, self->mOwner, 15.0f);
            BoostEntity* owner = self->mOwner;
            Matrix m;
            memcpy(&m, owner->mMatrix, sizeof(m));
            if (EntityBase* other = FindFirstLinkedFinder(world, owner, owner->mEntity))
                new (&m) Matrix(GetFrame(other, world));  // straight into m, as in the original
            f32 fx = m.m[0][2];
            f32 fz = m.m[2][2];
            AudioVec3 flat = {fx, 0.0f, fz};
            if (IsFiniteF(fx) && IsFiniteF(fz) && !(fx * fx + fz * fz < kSegmentEpsilon) && CanNormalize(flat)) {
                AudioVec3 n = NormalizedInline(flat);
                AudioVec3 up = {0.0f, 1.0f, 0.0f};
                AudioVec3 c = Cross(n, up);
                m.m[0][1] = 0.0f;
                m.m[2][1] = 0.0f;
                m.m[1][2] = n.y;
                m.m[2][2] = n.z;
                m.m[0][2] = n.x;
                m.m[1][1] = 1.0f;
                m.m[2][0] = -c.z;
                m.m[1][0] = -c.y;
                m.m[0][0] = -c.x;
            }
            f32 half = angle * kGraphDegToRad * 0.5f;
            f32 cw = cosf(half);
            f32 s = sinf(half);
            // the turn about y as a rotation matrix ({w, x, y, z} = {c, 0, s, 0})
            f32 w = cw, x = s * 0.0f, y = s, z = s * 0.0f;
            f32 x2 = x + x;
            f32 y2 = y + y;
            f32 z2 = z + z;
            f32 wx = w * x2;
            f32 xx = x * x2;
            f32 yy = y * y2;
            f32 wy = w * y2;
            f32 wz = w * z2;
            f32 xy = x2 * y;
            f32 xz = x2 * z;
            f32 yz = y2 * z;
            f32 zz = z * z2;
            float32x4_t zero = vdupq_n_f32(0.0f);
            float32x4_t r0 = {(1.0f - yy) - zz, xy - wz, xz + wy, 0.0f};
            float32x4_t r1 = {xy + wz, (1.0f - xx) - zz, yz - wx, 0.0f};
            float32x4_t r2 = {xz - wy, wx + yz, (1.0f - xx) - yy, 0.0f};
            for (int i = 0; i < 3; i++) {
                float32x4_t v = vmulq_n_f32(r0, m.m[i][0]);
                v = vfmaq_n_f32(v, r1, m.m[i][1]);
                v = vfmaq_n_f32(v, r2, m.m[i][2]);
                v = vaddq_f32(v, zero);
                float32x4_t tr = vaddq_f32(vdupq_n_f32(m.m[i][3]), v);
                vst1q_f32(frame->mRows[i], vsetq_lane_f32(vgetq_lane_f32(tr, 3), v, 3));
            }
            if (!frame->mValid)
                frame->mValid = true;
        }
        frame->m128 = false;
        frame->m124 = 0;
        offset = frame->mParams->mOffset;
    }

    if (!self->mTracking)
        return UpdateFree(self, world);
    EntityBase* tracked = CastTracked(FindAlive(world, self->mTracked));
    if (tracked && (tracked->mFlags & 0xF8) == 0xD8) {
        self->mTrackPos = LinkedOffset38CE48((Owner38CE48*)tracked, (World38CE48*)world, 0xFFFFFFFF, offset);
        if (!self->mTracking)
            self->mTracking = true;
    } else {
        self->mTracking = false;
    }
    return UpdateTracked(self, world);
}
