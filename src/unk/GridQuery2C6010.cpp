// build-flags: -fno-builtin-memcpy
// Collects the ids of the items of a 32-cell grid whose boxes overlap a query box: only cells in state 2
// whose own box overlaps are looked at; an item with a shape must also pass Fn_71002C6280 for one of
// the shape's parts (parts without an object are skipped, an empty shape never passes). Names are guesses.
#include "types.h"

extern "C" void* memcpy(void* dst, const void* src, size_t n);

typedef f32 F4_2C6010 __attribute__((ext_vector_type(4), aligned(4)));
typedef s32 I4_2C6010 __attribute__((ext_vector_type(4)));

struct Box2C6010 {
    f32 mMin[3];
    f32 mMax[3];
};

static inline F4_2C6010 Load4_2C6010(const f32* p) {
    F4_2C6010 r;
    __builtin_memcpy(&r, p, sizeof(r));
    return r;
}

static inline F4_2C6010 Load3_2C6010(const f32* p) {
    return (F4_2C6010){p[0], p[1], p[2], 0.0f};
}

// true when the boxes are apart on an axis
static inline bool Apart2C6010(const Box2C6010& a, const Box2C6010& b) {
    I4_2C6010 m = (Load4_2C6010(b.mMin) > Load3_2C6010(a.mMax)) | (Load4_2C6010(a.mMin) > Load3_2C6010(b.mMax));
    m.w = 0;
    return __builtin_reduce_add(m) != 0;
}

struct Part2C6010 {
    void* mObj;
    u64 _08;
};

struct Shape2C6010 {
    s32 mNumParts;  // 0x00
    u8 _04[0x30 - 0x4];
    Part2C6010* mParts;  // 0x30
};

struct Vec3_2C6010 {
    f32 x, y, z;
};

// what Fn_71002C6280 tests a part with: the item's placement and an offset
struct Placement2C6010 {
    u8 mTransform[0x30];
    Vec3_2C6010 mScale;   // 0x30
    Vec3_2C6010 mOffset;  // 0x3C
};

struct Entry2C6010 {
    Shape2C6010* mShape;      // 0x00
    u8 mTransform[0x30];      // 0x08
    Vec3_2C6010 mScale;       // 0x38
    u8 _44[0x48 - 0x44];
};

struct Cell2C6010 {
    u32 mState;          // 0x00
    Box2C6010 mBox;      // 0x04
    u8 _1C[0x28 - 0x1C];
    u32* mIds;           // 0x28
    s32 mNumItems;       // 0x30
    Box2C6010* mBoxes;   // 0x38
    u8 _40[0x48 - 0x40];
    Entry2C6010* mEntries;  // 0x48
};

struct Grid2C6010 {
    Cell2C6010 mCells[32];
};

struct IdList2C6010;

u32 TestPart2C6010(const Box2C6010* box, void* obj, Placement2C6010* p) __asm__("Fn_71002C6280");
void Grow2C6010(IdList2C6010* list) __asm__("Fn_7100195E98");
u64 Push2C6010(IdList2C6010* list, const u32* id) __asm__("Fn_7100195C98");

void GridQuery2C6010(Grid2C6010* self, const Box2C6010* box, IdList2C6010* out) __asm__("fn_71002C6010");

static inline bool ShapeHit2C6010(const Box2C6010* box, const Entry2C6010* e) {
    Shape2C6010* shape = e->mShape;
    Placement2C6010 p;
    memcpy(p.mTransform, e->mTransform, sizeof(p.mTransform));
    p.mScale = e->mScale;
    p.mOffset = {0.0f, 0.0f, 0.0f};
    for (Part2C6010* it = shape->mParts; it != shape->mParts + shape->mNumParts; ++it) {
        if (!it->mObj)
            continue;
        if (TestPart2C6010(box, it->mObj, &p) & 1)
            return true;
    }
    return false;
}

// Status M: REAL-EQUAL on hand-made states (tools/synth/GridQuery2C6010.py, --no-step-in), 100 % covered;
// a wrong id, testing bit 1 of the part test and the earlier draft (a part without an object ended the
// test, an empty shape passed) are caught (DIFFERENT). Registers and block order differ.
// 0x71002C6010
void GridQuery2C6010(Grid2C6010* self, const Box2C6010* box, IdList2C6010* out) {
    for (s64 i = 0; i < 32; i++) {
        Cell2C6010* cell = &self->mCells[i];
        if (cell->mState != 2)
            continue;
        if (Apart2C6010(cell->mBox, *box))
            continue;
        s32 n = cell->mNumItems;
        for (s64 j = 0; j < n; j++) {
            if (Apart2C6010(cell->mBoxes[j], *box))
                continue;
            Entry2C6010* e = &cell->mEntries[j];
            if (e->mShape && !ShapeHit2C6010(box, e))
                continue;
            u32 id = cell->mIds[j];
            Grow2C6010(out);
            Push2C6010(out, &id);
        }
    }
}
