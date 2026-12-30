// build-flags: -fno-builtin-memcpy
// Collects the ids of the items of a 32-cell grid whose boxes overlap a query box: only cells in state 2
// whose own box overlaps are looked at; an item with a shape must also pass Fn_71002C6280 for one of
// the shape's parts (parts without an object are skipped, an empty shape never passes). Names are guesses.
#include "math/Box.h"
#include "math/Types.h"
#include "util/CString.h"
#include "world/EntityPlace.h"

typedef f32 F4_2C6010 __attribute__((ext_vector_type(4), aligned(4)));
typedef s32 I4_2C6010 __attribute__((ext_vector_type(4)));

static inline F4_2C6010 Load4(const f32* p) {
    F4_2C6010 r;
    __builtin_memcpy(&r, p, sizeof(r));
    return r;
}

static inline F4_2C6010 Load3(const f32* p) {
    return (F4_2C6010){p[0], p[1], p[2], 0.0f};
}

// true when the boxes are apart on an axis
static inline bool Apart(const Box& a, const Box& b) {
    I4_2C6010 m = (Load4(&b.mMin.x) > Load3(&a.mMax.x)) | (Load4(&a.mMin.x) > Load3(&b.mMax.x));
    m.w = 0;
    return __builtin_reduce_add(m) != 0;
}

struct Part {
    void* mObj;
    u64 _08;
};

struct Shape {
    s32 mNumParts;  // 0x00
    u8 _04[0x30 - 0x4];
    Part* mParts;  // 0x30
};

struct Entry {
    Shape* mShape;        // 0x00
    u8 mTransform[0x30];  // 0x08
    Vec3 mScale;          // 0x38
    u8 _44[0x48 - 0x44];
};

struct Cell {
    static constexpr s32 kReady = 2;  // a guess
    u32 mState;          // 0x00
    Box mBox;      // 0x04
    u8 _1C[0x28 - 0x1C];
    u32* mIds;           // 0x28
    s32 mNumItems;       // 0x30
    Box* mBoxes;   // 0x38
    u8 _40[0x48 - 0x40];
    Entry* mEntries;  // 0x48
};

struct Grid {
    Cell mCells[32];
};

struct IdList;

u32 TestPart(const Box* box, void* obj, EntityPlace* p) __asm__("Fn_71002C6280");
void Grow(IdList* list) __asm__("Fn_7100195E98");
u64 Push(IdList* list, const u32* id) __asm__("Fn_7100195C98");

void GridQuery(Grid* self, const Box* box, IdList* out) __asm__("fn_71002C6010");

static inline bool ShapeHit(const Box* box, const Entry* e) {
    Shape* shape = e->mShape;
    EntityPlace p;
    memcpy(&p.mToWorld, e->mTransform, sizeof(p.mToWorld));
    p.mScale = e->mScale;
    p.mPosition = {0.0f, 0.0f, 0.0f};
    for (Part* it = shape->mParts; it != shape->mParts + shape->mNumParts; ++it) {
        if (!it->mObj)
            continue;
        if (TestPart(box, it->mObj, &p) & 1)
            return true;
    }
    return false;
}

// Status M: REAL-EQUAL on hand-made states (tools/synth/GridQuery2C6010.py, --no-step-in), 100 % covered;
// a wrong id, testing bit 1 of the part test and the earlier draft (a part without an object ended the
// test, an empty shape passed) are caught (DIFFERENT). Registers and block order differ.
// 0x71002C6010
void GridQuery(Grid* self, const Box* box, IdList* out) {
    for (s64 i = 0; i < 32; i++) {
        Cell* cell = &self->mCells[i];
        if (cell->mState != Cell::kReady)
            continue;
        if (Apart(cell->mBox, *box))
            continue;
        s32 n = cell->mNumItems;
        for (s64 j = 0; j < n; j++) {
            if (Apart(cell->mBoxes[j], *box))
                continue;
            Entry* e = &cell->mEntries[j];
            if (e->mShape && !ShapeHit(box, e))
                continue;
            u32 id = cell->mIds[j];
            Grow(out);
            Push(out, &id);
        }
    }
}
