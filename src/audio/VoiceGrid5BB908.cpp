// When laid out in rows (0x0A) and/or columns (0x0B), reads a count from the world's settings object
// (+0x38 -> +0x2D8; virtual +0x70, 1 when the object is not ready or flag 0x40 of its info is set),
// clamps it to 1..128 and splits it into rows (0x08) and columns (0x09): both set gives a near square
// grid, one set keeps that side and divides the count by it. When 0x0C is set, applies rows * columns
// (Fn_71005BBAE0). Names are guesses.
#include <arm_neon.h>

#include "types.h"

void* AllocGameMemory(s32 size, u32 flags, s32 unk, s32* outSize);  // 0x71000FB750

extern s32 gInfoSerial5BB908 __asm__("g_71018520B8");
extern s32 gCountedBuffers __asm__("g_71018520BC");

struct Settings5BB908;

struct Info5BB908 {
    s32 mSerial;               // 0x00
    u8 _04[4];
    Settings5BB908* mOwner;    // 0x08
    void* mUser;               // 0x10
    u64 m18;                   // 0x18
    u64 m20;                   // 0x20
    u8 mFlags;                 // 0x28
    u8 _29[3];
    u32 m2C;                   // 0x2C
};

void InitInfo5BB908(Info5BB908* info) __asm__("Fn_71000A6308");  // 0x71000A6308

struct Settings5BB908 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual void Unk48();
    virtual void Unk50();
    virtual void Unk58();
    virtual void Unk60();
    virtual void Unk68();
    virtual void GetCount(s32* out);  // +0x70

    u64 _08;
    Info5BB908* mInfo;  // 0x10
};

using InfoCreated5BB908 = void (*)(Settings5BB908*);

struct Holder5BB908 {
    u8 _000[0x2D8];
    Settings5BB908* mSettings;  // 0x2D8
};

struct World5BB908 {
    u8 _00[0x38];
    Holder5BB908* mHolder;  // 0x38
};

struct Voices5BB908;
void ApplyCount5BBAE0(World5BB908* world, u16 count, Voices5BB908* v) __asm__("Fn_71005BBAE0");  // 0x71005BBAE0

struct Voices5BB908 {
    u8 _00[8];
    u8 mRows;      // 0x08
    u8 mColumns;   // 0x09
    bool mByRows;     // 0x0A
    bool mByColumns;  // 0x0B
    bool mApply;      // 0x0C

    void Update(World5BB908* world);  // 0x71005BB908
};

// sqrt(x) as x * 1 / sqrt(x) with one Newton step (0 for x <= 0)
static inline f32 Sqrt5BB908(f32 x) {
    float32x2_t v = vset_lane_f32(x, vdup_n_f32(1.0f), 0);
    uint32x2_t le = vclez_f32(v);
    float32x2_t e = vrsqrte_f32(v);
    e = vmul_f32(e, vrsqrts_f32(v, vmul_f32(e, e)));
    e = vreinterpret_f32_u32(vbic_u32(vreinterpret_u32_f32(e), le));
    return x * vget_lane_f32(e, 0);
}

// M: the rare blocks (creating the info, the one-sided splits, applying) are laid out in another order
// 0x71005BB908
void Voices5BB908::Update(World5BB908* world) {
    if (*(u16*)&mByRows == 0)  // both layout flags at once
        return;
    Settings5BB908* s = world->mHolder->mSettings;
    s32 count = 1;
    Info5BB908* info = s->mInfo;
    if (!info) {
        Info5BB908* n = (Info5BB908*)AllocGameMemory(0x30, 1, 0x15, nullptr);  // warm 10
        n->mSerial = __atomic_add_fetch(&gInfoSerial5BB908, 1, __ATOMIC_SEQ_CST);  // warm 10
        n->m2C = 0;  // warm 10
        n->mFlags = 0x18;  // warm 10
        n->mOwner = s;  // warm 10
        n->mUser = nullptr;  // warm 10
        n->m18 = 0;  // warm 10
        n->m20 = 0;  // warm 10
        __atomic_add_fetch(&gCountedBuffers, 1, __ATOMIC_SEQ_CST);  // warm 10
        s->mInfo = n;  // warm 10
        (*(InfoCreated5BB908**)s)[0x118 / 8](s);  // warm 10
        InitInfo5BB908(s->mInfo);  // warm 10
        info = s->mInfo;  // warm 10
    }
    s32 got;
    if ((info->mFlags & 1) && !(info->mFlags & 0x40)) {
        s->GetCount(&count);
        got = count;
    } else {
        got = 1;  // cold
    }
    s16 n = (s16)got;
    n = n < 0x80 ? n : (s16)0x80;
    n = n > 1 ? n : (s16)1;
    u16 total = (u16)n;
    u8 rows, columns;
    if (mByRows && mByColumns) {
        u8 side = (u8)Sqrt5BB908((f32)(u8)total);
        rows = side;
        mRows = side;
        mColumns = side;
        columns = side;
        if ((u32)(side * side + side) <= total) {
            rows = side + 1;
            mRows = rows;
        }
    } else if (mByRows) {
        columns = mColumns > 1 ? mColumns : 1;  // cold
        rows = (u8)total / columns;  // cold
        mColumns = columns;  // cold
        mRows = rows;  // cold
    } else {
        rows = mRows > 1 ? mRows : 1;  // cold
        columns = (u8)total / rows;  // cold
        mRows = rows;  // cold
        mColumns = columns;  // cold
    }
    if (mApply)
        ApplyCount5BBAE0(world, rows * columns, this);  // warm 10
}
