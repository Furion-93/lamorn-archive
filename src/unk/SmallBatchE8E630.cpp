// Small functions with several callers from the next.py list. Names are guesses.
#include "ui/Component.h"
#include "util/DefaultId20.h"

// src/unk/SmallBatch2E794C.cpp
// a u32 passed as a one-word struct (a 64-bit register)
struct Word578484 {
    u32 value;
};

struct Record578484 {
    u32 mA, mB, mC, mD, mE;
    Record578484(const u32& a, const u32& b, const u32& c, Word578484 d, u32 e);  // 0x7100578484
};

u32 CurrentIdE8E630() __asm__("Fn_71011DCEB4");

Record578484 MakeDefaultE8E630();  // 0x7100E8E630

// 0x7100E8E630: the default ids, the current id last
Record578484 MakeDefaultE8E630() {
    const u32& def = kDefaultId20.w[0];
    return Record578484(def, def, def, Word578484{0}, CurrentIdE8E630());
}

struct Vec2_85D7B0 {
    f32 x, y;
};

Vec2_85D7B0 Scale85D7B0(const Vec2_85D7B0* v, const f32* s);
// 0x710085D7B0

// 0x710085D7B0
Vec2_85D7B0 Scale85D7B0(const Vec2_85D7B0* v, const f32* s) {
    f32 x = v->x;
    f32 k = *s;
    return {x * k, k * v->y};
}

struct TaggedF020C4 {
    u8 mKind;    // 0x00
    u8 mSub;     // 0x01
    u8 _02[6];
    u32 mValue;  // 0x08
};

u32 ValueF020C4(const TaggedF020C4* t);  // 0x7100F020C4

// m: the original tests both bytes with ccmp before the select
// 0x7100F020C4: the value of a kind 7 / sub 6 record, else 0
u32 ValueF020C4(const TaggedF020C4* t) {
    u32 v = t->mValue;
    return t->mSub == 6 && t->mKind == 7 ? v : 0;
}

struct Vec3dD4D3D0 {
    f64 x, y, z;
};

Vec3dD4D3D0 SubD4D3D0(const Vec3dD4D3D0* a, const Vec3dD4D3D0* b);  // 0x7100D4D3D0

// 0x7100D4D3D0
Vec3dD4D3D0 SubD4D3D0(const Vec3dD4D3D0* a, const Vec3dD4D3D0* b) {
    return {a->x - b->x, a->y - b->y, a->z - b->z};
}

struct LevelId {
    u64 mWords[2];
};

// the same as GameStart (game/GameVariables.h), made from a level
struct GameStartInLevel {
    LevelId mLevel;              // 0x00
    s32 mSaveSlot;               // 0x10, -1: not from a save file
    ConnectionArgs mCheckpoint;  // 0x18, none

    explicit GameStartInLevel(const LevelId& level) __asm__("_ZN11Entry8F79C8C1ERK9Key8F79C8");
};

// 0x71008F79C8
GameStartInLevel::GameStartInLevel(const LevelId& level) : mLevel(level), mSaveSlot(-1) {}

struct SlotE4114C {
    u8 _00[0x20];
    s32 mCount;  // 0x20
    u8 _24[4];
};

struct TableE4114C {
    u8 mActive;  // 0x00
    u8 _01[0xF];
    SlotE4114C mSlots[1];  // 0x10, more follow past mId
    u8 _38[0x48];
    s32 mId;     // 0x80

    bool HasItems(s32 index) const;  // 0x7100E4114C
};

// 0x7100E4114C
bool TableE4114C::HasItems(s32 index) const {
    s32 id = mId;
    if (!mActive || id == -1)
        return false;
    return mSlots[index].mCount > 0;
}
