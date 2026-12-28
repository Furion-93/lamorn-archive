// build-flags: -fno-builtin-memcpy
// The offset of an object's part picked by kind (Fn_71012B5610 with the part's two parameters): kind 1
// the first part, 2, 3 and 6 the second one, 4 and 5 the sum of the second and the third, the third
// with the transform's translation moved along its y and z axes (z mirrored for kind 4); other kinds
// give zero. Names are guesses.
#include "types.h"
#include "util/Product.h"

extern "C" void* memcpy(void* dst, const void* src, size_t n);

struct Vec3 {
    f32 x, y, z;
};
struct Mtx {
    f32 m[3][4];
};

struct Part {
    u8 unk00[0x68];
    f32 mA;  // 0x68
    f32 mB;  // 0x6C
};

struct Parts {
    u8 unk00[8];
    Part* mFirst;   // 0x08
    u8 unk10[8];
    Part* mSecond;  // 0x18
    u8 unk20[8];
    Part* mThird;   // 0x28
    u8 unk30[0x24];
    f32 mShiftY;    // 0x54
    f32 mShiftZ;    // 0x58
};

struct Obj12B5144 {
    u8 unk00[8];
    Parts* mParts;  // 0x08
};

Vec3 PartOffset12B5610(void* ctx, const Mtx* mtx, f32 a, f32 b) __asm__("Fn_71012B5610");

Vec3 PartOffset(Obj12B5144* self, s32 kind, void* ctx, const Mtx* mtx) __asm__("fn_71012B5144");

// M: the cases are laid out and scheduled differently; equiv EQUAL (100 %/100 % in 118 inputs)
// 0x71012B5144
Vec3 PartOffset(Obj12B5144* self, s32 kind, void* ctx, const Mtx* mtx) {
    Part* part;
    switch (kind) {
    case 1:
        part = self->mParts->mFirst;
        break;
    case 2:
    case 3:
    case 6:
        part = self->mParts->mSecond;
        break;
    case 4:
    case 5: {
        Parts* parts = self->mParts;
        Part* second = parts->mSecond;
        if (!second || !parts->mThird)
            return {0.0f, 0.0f, 0.0f};
        Vec3 a = PartOffset12B5610(ctx, mtx, second->mA, second->mB);
        Mtx moved;
        memcpy(&moved, mtx, sizeof(moved));
        Parts* p = self->mParts;
        f32 sy = p->mShiftY;
        f32 sz = p->mShiftZ;
        for (int i = 0; i < 3; i++) {
            f32 z = kind == 4 ? -(mtx->m[i][2] * sz) : sz * mtx->m[i][2];
            moved.m[i][3] = z - Product(sy, mtx->m[i][1]) + moved.m[i][3];
        }
        Part* third = parts->mThird;
        Vec3 b = PartOffset12B5610(ctx, &moved, third->mA, third->mB);
        return {a.x + b.x, a.y + b.y, a.z + b.z};
    }
    default:
        return {0.0f, 0.0f, 0.0f};
    }
    if (!part)
        return {0.0f, 0.0f, 0.0f};
    return PartOffset12B5610(ctx, mtx, part->mA, part->mB);
}
