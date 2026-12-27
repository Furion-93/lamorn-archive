#pragma once
// Moves a body with one shape (a walking character) by one step: MoveShape (0x7100F6E7AC) and its sweep.
// All names are guesses.
#include "physics/Physics.h"
#include "util/SharedPtr.h"

namespace phys {

struct ShapeDriver {
    const void* mVtable;  // 0x00
    u8 _08[0x10];
    u64 mWideCollidesWith;  // 0x18, what a wider copy of the shape collides with; 0: there is none
    u8 _20[8];
    f32 mWiderBy;           // 0x28
    s32 mUnk2C;             // 0x2C, 1: its fall ends when it stands
    bool mUpdatesGrounded;  // 0x30
    u8 _31;
    bool mFixesPose;  // 0x32
};
static_assert(__builtin_offsetof(ShapeDriver, mFixesPose) == 0x32);

// a copy of the shape that is larger by `by` on all sides
void MakeWiderShape(TSharedPtr<Shape>* out, Shape* shape, f32 by) __asm__("Fn_71002C3AA0");  // 0x71002C3AA0

// the wider copy of the body's shape, as a part of the body
[[gnu::always_inline]] inline void GetWiderShape(TSharedPtr<Shape>* out, Body* body, f32 by) {
    if (Shape* shape = body->mNext.mShape) {
        alignas(8) u8 memory[sizeof(TSharedPtr<Shape>)];
        TSharedPtr<Shape>* made = (TSharedPtr<Shape>*)memory;
        MakeWiderShape(made, shape, by);
        out->MoveFrom((TSharedPtr<Shape>&&)*made);
        made->~TSharedPtr();
    }
    if (Shape* wider = out->mPtr) {
        wider->mBody = body->mHandle;
        wider->mEntity = body->mEntity;
        wider->mSurface = body->mNext.mSurface;
    }
}

// Sweeps `shape` of the body, and the wider copy, from `from` along `dir`. Hits that the filter of the body refuses
// are none. *distance is how far it gets.
CastState SweepShape(ShapeDriver* driver, World* world, Body* body, Shape** shape, const Matrix* from, const Vec3* dir,
                     Pose* wanted, CastResult* result, f32* distance) __asm__("fn_710033FF44");  // 0x710033FF44

}  // namespace phys
