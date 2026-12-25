// build-flags: -fno-builtin-memcpy
// Sweeps an actor and its two attached bodies for one step: the end pose comes from Init3CA6F8; the body
// that leads (the targeted one, else the one in front of the actor's forward axis) is swept first
// (SweepMove3C9F3C, retried flat when forced and blocked), the other one only if the first fits. A body
// that lifts raises the actor's pose; Init3CAED0 may reject a body's result. Then the actor's shape is
// cast down (Fn_710008A320): a touching cast with only flat contacts counts as blocked, and a blocking
// cast checks the contacts against the actor's filter and the owner's checker. The plan keeps the pose,
// the hits, both bodies' results and three flags (a body lifts or a contact blocks, the cast was
// blocked, the step is valid). t (s0) only goes on to Init3CA6F8. Names are guesses.
// M (equiv --real --no-step-in over tools/synth/Sweep3C7F78.py: REAL-EQUAL, 76 %/85 % covered, the rest
// cannot run; 19 of 24 mutants caught): layout and registers differ.
#include "world/Sweep7F.h"

extern const u8 gCastDesc7F[] __asm__("g_71013CE3C4");  // 0x71013CE3C4
extern const f32 kEps7F __asm__("g_71013BEEAC");      // 1e-5

Head7F EndPose7F(Owner7F* owner, Space7F* space, Ctx7F* ctx, Target7F* tgt, bool mode, f32 t)
    __asm__("_Z10Init3CA6F8P9Obj3CA6F8mPhS1_j");
Sweep7F SweepMove7F(Owner7F* owner, Space7F* space, Ctx7F* ctx, Params7F* p, const Head7F* xf, u32 mode, bool up,
                    bool lift) __asm__("fn_71003C9F3C");
bool Rejects7F(Space7F* space, Ctx7F* ctx, Mtx7F* xf, Params7F* p, OptSweep7F* s)
    __asm__("_Z10Init3CAED0P9Obj3CAED0PhS1_S1_S1_");
u32 Cast7F(Space7F* space, u8* world, Entity7F* e, u8* caster, Mtx7F* from, u64 mask, Vec7F* dir, const u8* desc,
           Result7F* r, f32* len) __asm__("Fn_710008A320");
bool Filtered7F(u8* filter, Contact7F* c) __asm__("_Z9Get28F0E0P9Obj28F0E0Ph");

[[gnu::always_inline]] inline f32 Max7F(f32 a, f32 b) {
    return a - b >= 0.0f ? a : b;
}

[[gnu::always_inline]] inline Contact7F* Other7F(u8* item, u32 self) {
    Contact7F* c = (Contact7F*)item;
    return c[0].mOwner != self ? &c[0] : &c[1];
}

[[gnu::always_inline]] inline Plan7F MakePlan7F(Owner7F* owner, Space7F* space, Ctx7F* ctx, Target7F* tgt,
                                                bool force, const Head7F& head) {
    f32 px = head.mPos[0], py = head.mPos[1], pz = head.mPos[2];
    f32 w = head.mRot[0], x = head.mRot[1], y = head.mRot[2], z = head.mRot[3];
    f32 x2 = x + x;
    f32 y2 = y + y;
    f32 z2 = z + z;
    f32 wx = w * x2;
    f32 xx = x * x2;
    f32 yy = y * y2;
    f32 xy = x2 * y;
    f32 xz = x2 * z;
    f32 wy = w * y2;
    f32 wz = w * z2;
    f32 yz = y2 * z;
    f32 zz = z * z2;
    // the cast's result, the pose it starts from and its length, kept together
    struct {
        Result7F res;
        u8 _BE0[4];
        Mtx7F xf;
        f32 len;
    } cs;
    Result7F& res = cs.res;
    Mtx7F& xf = cs.xf;
    xf.m[0][0] = 1.0f - yy - zz;
    xf.m[0][1] = xy - wz;
    xf.m[0][2] = xz + wy;
    xf.m[0][3] = px;
    xf.m[1][0] = xy + wz;
    xf.m[1][1] = 1.0f - xx - zz;
    xf.m[1][2] = yz - wx;
    xf.m[1][3] = py;
    xf.m[2][0] = xz - wy;
    xf.m[2][1] = wx + yz;
    xf.m[2][2] = 1.0f - xx - yy;
    xf.m[2][3] = pz;
    OptSweep7F first;
    OptSweep7F second;

    Entity7F* e = ctx->mEntity;
    Params7F* p1 = ctx->mFirst;
    Params7F* p2 = ctx->mSecond;
    bool k1 = p1->mEntity->mKind == 1;
    bool k2 = p2->mEntity->mKind == 1;
    if (k1 || k2) {
        bool lead;
        if (!k1) {
            lead = false;
        } else if (!k2) {
            lead = true;
        } else if (tgt->mHas && tgt->mId != e->mHandle) {
            lead = tgt->mId == p1->mEntity->mHandle;
        } else {
            f32 rx = px - (f32)(e->mPos[0] - e->mOrigin[0]);
            f32 ry = py - (f32)(e->mPos[1] - e->mOrigin[1]);
            f32 rz = pz - (f32)(e->mPos[2] - e->mOrigin[2]);
            f32 qw = e->mRot[0], qx = e->mRot[1], qy = e->mRot[2], qz = e->mRot[3];
            f32 qx2 = qx + qx;
            f32 qy2 = qy + qy;
            f32 xx = qx * qx2, yy = qy * qy2, xz = qx2 * qz, wy = qw * qy2, yz = qy2 * qz, wx = qw * qx2;
            f32 d = (xz + wy) * rx + (yz - wx) * ry + (1.0f - xx - yy) * rz;
            lead = __builtin_fabsf(0.0f - d) < kEps7F || d >= 0.0f;
        }
        Params7F* p = lead ? p1 : p2;
        OptSweep7F* s = lead ? &first : &second;
        bool match = force || (tgt->mHas && tgt->mId == p->mEntity->mHandle);
        *s = SweepMove7F(owner, space, ctx, p, &head, !match, !match, !match);
        if (!match && !s->mValue.mValid && force)
            *s = SweepMove7F(owner, space, ctx, p, &head, 0, false, false);
        if (s->mValue.mValid) {
            Params7F* q = lead ? p2 : p1;
            OptSweep7F* o = lead ? &second : &first;
            *o = SweepMove7F(owner, space, ctx, q, &head, 1, true, true);
            if (!o->mValue.mValid)
                *o = SweepMove7F(owner, space, ctx, q, &head, 0, false, false);
        }
    }

    bool sub;
    if (first.mHas && ctx->mFirst->mEntity->mKind == 1 && first.mValue.mHit)
        sub = true;
    else if (second.mHas)
        sub = ctx->mSecond->mEntity->mKind == 1 && second.mValue.mHit;
    else
        sub = false;
    bool blocked = false;
    bool valid = false;
    if (first.mHas && !first.mValue.mValid)
        goto done;
    if (second.mHas && !second.mValue.mValid)
        goto done;
    if (sub) {
        f32 l1 = first.mHas ? first.mValue.mLift : 0.0f;
        f32 l2 = second.mHas ? second.mValue.mLift : 0.0f;
        f32 l = Max7F(l1, l2);
        if (!(__builtin_fabsf(l) < kEps7F)) {
            f32 ox = l * xf.m[0][1];
            f32 oy = l * xf.m[1][1];
            f32 oz = l * xf.m[2][1];
            xf.m[0][3] = ox + xf.m[0][3];
            xf.m[1][3] = oy + xf.m[1][3];
            xf.m[2][3] = oz + xf.m[2][3];
        }
    }
    if (first.mHas && Rejects7F(space, ctx, &xf, ctx->mFirst, &first))
        goto done;
    if (second.mHas && Rejects7F(space, ctx, &xf, ctx->mSecond, &second))
        goto done;
    {
        f32& len = cs.len;
        len = 0.05f;
        Vec7F dir = {-xf.m[0][1], -xf.m[1][1], -xf.m[2][1]};
        u32 cast = Cast7F(space, e->mWorld, e, e->mCaster, &xf, e->mMask, &dir, gCastDesc7F, &res, &len);
        if (cast == 1) {
            u32 self = e->mHandle;
            for (u8 *it = res.mItems.mData, *end = it + res.mItems.mCount * 0x90; it != end; it += 0x90) {
                Contact7F* c = Other7F(it, self);
                if (!(__builtin_fabsf(c->mDepth) < kEps7F))
                    goto done;
            }
            cast = 2;
        }
        blocked = cast == 2;
        valid = true;
        if (cast == 2 && !sub && e->mKind == 1) {
            u32 self = e->mHandle;
            for (u8 *it = res.mItems.mData, *end = it + res.mItems.mCount * 0x90; it != end; it += 0x90) {
                Contact7F* c = Other7F(it, self);
                if (!Filtered7F(e->mFilter, c))
                    continue;
                Checker7F* checker = owner->mChecker;
                if (checker && c->mOwner != 0xFFFFFFFF) {
                    Entity7F* other = space->mEntities[c->mOwner & 0x7FF];
                    if (other && other->mHandle == c->mOwner && other->mShape &&
                        checker->Accepts(other->mShape, c->mShape, c->mNormal))
                        continue;
                }
                sub = true;
                break;
            }
        }
    }
done:
    return Plan7F(xf, res, first, second, sub, blocked, valid);
}

// 0x71003C7F78
Out7F Sweep3C7F78(Owner7F* owner, Space7F* space, Ctx7F* ctx, Target7F* tgt, bool mode, bool force, f32 t) {
    Head7F head = EndPose7F(owner, space, ctx, tgt, mode, t);
    Plan7F plan = MakePlan7F(owner, space, ctx, tgt, force, head);
    head.mPos[0] = plan.mXf.mValue.m[0][3];
    head.mPos[1] = plan.mXf.mValue.m[1][3];
    head.mPos[2] = plan.mXf.mValue.m[2][3];
    return Out7F(head, plan);
}
