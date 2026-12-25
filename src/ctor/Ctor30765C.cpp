// Hand-written from the original. Names are guesses.
#include "types.h"
#include "audio/Curve.h"

struct Obj308484;
u64 Init308484(Obj308484* self, u64 a1, u64 a2, u8* a3, u64 a4, u64 a5, u8* a6, u8* a7, u64 a8, f32 f0, f32 f1, f32 f2,
               f32 f3, f32 f4);
void Fn_7100282838(void* self, u8* world, u32 id, u8* entry, f32* values, f32* values2, f32 t) __asm__("Fn_7100282838");
extern "C" f32 fmodf(f32, f32);

// the result (12 floats, returned in memory)
struct Matrix34A7714 {
    f32 m[3][4];
};
Matrix34A7714 NodeMatrixA7714(const u8* node, u32 id);  // 0x71000A7714

extern u8 g_71013D47C0[];  // 0x71013D47C0
extern f32 g_71013BEF18;   // 0x71013BEF18

// the ids that are present (sorted) and their flags
struct IdTable30765C {
    u8 pad00[0x8];
    void* mOwner;    // 0x08
    u8 pad10[0x48];
    s32 mCount;      // 0x58
    u8 pad5C[0x9C];
    u32* mIds;       // 0xF8
    u8 pad100[0x40];
    u8* mFlags;      // 0x140
};

struct Clock30765C {
    u8 pad0[4];
    f32 mDelta;  // 0x4
};

struct Obj30765C {
    u8 mPad0[0x18];
    u8* mSet;       // 0x18
    u8 mPad20[0x8];
    u32 mMode;      // 0x28
    s32 mIndex;     // 0x2C
    u32 mNode;      // 0x30
    u8 mLoop;       // 0x34
    u8 mUnk35;      // 0x35
    u8 mPad36[0x2];
    f32 mStart;     // 0x38
    f32 mEnd;       // 0x3C
    u8 mOwnDelta;   // 0x40
    u8 mPad41[0x3];
    f32 mPos[3];    // 0x44
    u8 mDirty;      // 0x50
    u8 mPad51[0x3];
    f32 mTime;      // 0x54
    u8 mDone;       // 0x58
};

static inline f32 EvalAt(u8* entry, s32 off, f32 t) {
    return ((const SoundCurve*)(entry + off))->Evaluate(t, nullptr);
}

// is the id missing from the table, or flagged
static inline bool Wanted(IdTable30765C* table, u32 id) {
    u32* ids = table->mIds;
    u32* end = ids + table->mCount;
    u32* it = ids;
    for (s64 len = table->mCount; len > 0;) {
        s64 half = len >> 1;
        u32* mid = it + half;
        if (*mid < id) {
            it = mid + 1;
            len = len - half - 1;
        } else {
            len = half;
        }
    }
    if (it == end || id < *it)
        return true;
    u8* flags = table->mFlags;
    return flags == nullptr || flags[it - ids] != 0;
}

void Fn_710030765C(Obj30765C* self, u32* id, u8* world, u8* node, f32 dt) __asm__("Fn_710030765C");

// 0x710030765C
void Fn_710030765C(Obj30765C* self, u32* id, u8* world, u8* node, f32 dt) {
    u8* slot = world + 0x6F02D8;
    if (self->mUnk35 | self->mDirty) {
        Matrix34A7714 m = NodeMatrixA7714(node, self->mNode);
        self->mDirty = 0;
        self->mPos[0] = m.m[0][3];
        self->mPos[1] = m.m[1][3];
        self->mPos[2] = m.m[2][3];
    }
    u32 mode = self->mMode;
    IdTable30765C* table = *(IdTable30765C**)slot;
    if (mode == 2) {
        u8* entry = *(u8**)(self->mSet + 0x50) + (s64)self->mIndex * 0x188;
        f32 t = self->mTime;
        f32 a = EvalAt(entry, 0xB8, t);
        f32 b = EvalAt(entry, 0x88, t);
        f32 c = EvalAt(entry, 0x58, t);
        f32 d = EvalAt(entry, 0x28, t);
        f32 e = EvalAt(entry, 0x148, self->mTime);
        if (Wanted(table, *(u32*)entry))
            Init308484((Obj308484*)table->mOwner, (u64)world, *id, entry + 0x14, (u64)(entry + 0xE8),
                       (u64)(entry + 0x118), g_71013D47C0, g_71013D47C0, (u64)self->mPos, e, d, c, b, a);
    } else if (mode == 3) {
        u8* entry = *(u8**)(self->mSet + 0x60) + (s64)self->mIndex * 0x1E8;
        f32 t = self->mTime;
        f32 values[8];
        values[0] = EvalAt(entry, 0xB8, t);
        values[1] = EvalAt(entry, 0x88, t);
        values[2] = EvalAt(entry, 0x58, t);
        values[3] = EvalAt(entry, 0x28, t);
        values[4] = EvalAt(entry, 0x178, t);
        values[5] = EvalAt(entry, 0x148, t);
        values[6] = EvalAt(entry, 0x118, t);
        values[7] = EvalAt(entry, 0xE8, t);
        f32 e = EvalAt(entry, 0x1A8, self->mTime);
        if (Wanted(table, *(u32*)entry))
            Fn_7100282838(table->mOwner, world, *id, entry + 0x14, values, values + 4, e);
    }
    f32 time;
    if (self->mOwnDelta)
        time = self->mTime + dt;
    else
        time = (*(Clock30765C**)(slot + 8))->mDelta + self->mTime;
    f32 end = self->mEnd;
    self->mTime = time;
    if (time >= end || __builtin_fabsf(end - time) < g_71013BEF18) {
        if (self->mLoop) {
            f32 start = self->mStart;
            if (end > start)
                self->mTime = start + fmodf(time - start, end - start);
            else
                self->mTime = start;
        } else {
            self->mDone = 1;
        }
    }
}
