// Small accessors and predicates that src/lifted had only as register-level code (M -> O round,
// 2026-12-16). Names are guesses.
#include "game/MapDirectory.h"
#include "types.h"
#include "util/Opaque.h"

struct Level8C254 {
    u8 unk00[0xA4];
    f32 mLevel;  // 0xA4
};

struct Threshold8C254 {
    u8 unk00[8];
    f32 mThreshold;  // 0x08
};

bool Reached8C254(Threshold8C254* self, u8* world);  // 0x7100E8C254

// 0x7100E8C254
bool Reached8C254(Threshold8C254* self, u8* world) {
    return (*(Level8C254**)(world + 0x6F0268))->mLevel >= self->mThreshold;
}

f64 Elapsed(u8* self) __asm__("_Z13ElapsedEAD050Ph");  // 0x7100EAD050

// 0x7100EAD050
f64 Elapsed(u8* self) {
    f64* range = (f64*)(self + 0x7F5F8);
    f64 d = range[1] - range[0];
    return d >= 0.0 ? d : 0.0;
}

struct Slot1AAE18 {
    u8 unk00[0x3C];
    f32 mScale;  // 0x3C
    u32 mId;     // 0x40
};

struct Scaled1AAE18 {
    u8 unk00[8];
    Slot1AAE18* mSlot;  // 0x08
    u8 unk10[8];
    f32 mBase;          // 0x18
    f32 mScaled;        // 0x1C
    u32 mId;            // 0x20
};

void Update1AAE18(Scaled1AAE18* self);  // 0x71011AAE18

// 0x71011AAE18
void Update1AAE18(Scaled1AAE18* self) {
    Slot1AAE18* slot = self->mSlot;
    self->mScaled = slot->mScale * self->mBase;
    self->mId = slot->mId;
}

void Run741270(void* out, u32 id) __asm__("Fn_7100741270");                   // 0x7100741270
void Run37BEB8(void* out, u32 id, void* extra) __asm__("Fn_710037BEB8");      // 0x710037BEB8

struct Job {
    u8 unk00[8];
    u32 mId;      // 0x08
    u8 mExtra[8];  // 0x0C
    u32 mPlain;   // 0x14
};

void Run74124C(Job* self, void* unused, void* out) __asm__("_Z9Run74124CP9Job74124CPvS1_");  // 0x710074124C

// 0x710074124C
void Run74124C(Job* self, void* unused, void* out) {
    if (self->mPlain)
        Run741270(out, self->mId);
    else
        Run37BEB8(out, self->mId, self->mExtra);
}

struct Defaults {
    u32 unk00;     // 0x00
    u32 mCount;    // 0x04
    u16 mKind;     // 0x08
    f32 mScale[4];  // 0x0C
    u16 unk1C;     // 0x1C
};

Defaults MakeDefaults() __asm__("_Z18MakeDefaults9067A4v");  // 0x71009067A4

// 0x71009067A4
Defaults MakeDefaults() {
    Defaults r;
    r.unk00 = 0;
    r.mCount = 3;
    r.unk1C = 0;
    r.mScale[0] = 1.0f;
    r.mScale[1] = 1.0f;
    r.mScale[2] = 1.0f;
    r.mScale[3] = 1.0f;
    r.mKind = 2;
    return r;
}

// ---- batch 2: raw offsets (the owning classes are not known yet)
#define AT(T, base, off) (*(T*)((u8*)(base) + (off)))

struct Triple12 {
    u32 a, b, c;
};

void SetTriple(u8* self, const Triple12* value) __asm__("_Z15SetTripleD5AA2CPhPK8Triple12");  // 0x7100D5AA2C

// 0x7100D5AA2C
void SetTriple(u8* self, const Triple12* value) {
    AT(u32, self, 0) |= 0x4000;
    AT(Triple12, self, 0x104) = *value;
}

struct Vec3f {
    f32 x, y, z;
};
struct Vec4f {
    f32 x, y, z, w;
};

Vec4f AddD5ABDC(const Vec3f* a, const Vec3f* b, f32 w);  // 0x7100D5ABDC

// 0x7100D5ABDC
Vec4f AddD5ABDC(const Vec3f* a, const Vec3f* b, f32 w) {
    return {a->x + b->x, a->y + b->y, a->z + b->z, w};
}

s32 Mode(u8* self) __asm__("_Z10ModeDA10C8Ph");  // 0x7100DA10C8

// 0x7100DA10C8
s32 Mode(u8* self) {
    bool locked = AT(s32, self, 0x3B0) == 2;
    s32 mode = AT(s32, self, 0x3B4) == 1 ? 3 : 1;
    return locked ? 4 : mode;
}

struct GridPos {
    u32 unk00;
    u32 x;  // 0x04
    u32 y;  // 0x08
};

void SetPtr(u8* self, const GridPos* pos, void* value) __asm__("_Z12SetPtrDAFB80PhPK7GridPosPv");  // 0x7100DAFB80

// 0x7100DAFB80
void SetPtr(u8* self, const GridPos* pos, void* value) {
    if (AT(s32, self, 0) == 1)
    {
        u32 i = pos->y * AT(u32, self, 0x10) + pos->x;
        AT(void**, self, 0x58)[i] = value;
    }
}

void SetByte(u8* self, const GridPos* pos, u8 value) __asm__("_Z13SetByteDAFBA4PhPK7GridPosh");  // 0x7100DAFBA4

// 0x7100DAFBA4
void SetByte(u8* self, const GridPos* pos, u8 value) {
    if (AT(s32, self, 0) == 1)
    {
        u32 i = pos->y * AT(u32, self, 0x10) + pos->x;
        AT(u8*, self, 0x38)[i] = value;
    }
}

f32 Ratio(u8* self) __asm__("_Z11RatioDD3A88Ph");  // 0x7100DD3A88

// 0x7100DD3A88
f32 Ratio(u8* self) {
    u8* info = AT(u8*, self, 0x18);
    return (f32)(AT(u32, info, 0x60) / AT(u16, info, 0x64)) / (f32)AT(u32, info, 0xC);
}

bool TestBit(u8* self, u32 row, u32 col, u32 bit) __asm__("_Z13TestBitE75234Phjjj");  // 0x7100E75234

// 0x7100E75234
bool TestBit(u8* self, u32 row, u32 col, u32 bit) {
    u32 cell = col + row;
    s32 word = AT(u32*, self, 0x18)[cell] + (bit >> 5);
    return (AT(u32*, self, 0x28)[word] >> bit) & 1;
}

s32 GetF52364(u8* self, u16 index);  // 0x7100F52364

// 0x7100F52364
s32 GetF52364(u8* self, u16 index) {
    if (index < AT(s32, self, 0x190)) {
        u64 i = index;
        return AT(s32*, self, 0x198)[i];
    }
    return -1;
}

s32 GetF52388(u8* self, u16 index);  // 0x7100F52388

// 0x7100F52388
s32 GetF52388(u8* self, u16 index) {
    if (index < AT(s32, self, 0x190)) {
        u64 i = index;
        return AT(s32*, self, 0x1A8)[i];
    }
    return -1;
}

struct Record20 {
    u32 v[5];
};

void Store(u8* self, void* unused, u16 index) __asm__("_Z11StoreFAB3DCPhPvt");  // 0x7100FAB3DC

// 0x7100FAB3DC
void Store(u8* self, void* unused, u16 index) {
    u64 i = index;
    AT(Record20*, self, 0x48)[i] = AT(Record20, self, 0x70);
}

Vec4f Range(u8* self) __asm__("_Z11RangeD8BF40Ph");  // 0x7100D8BF40

// 0x7100D8BF40
Vec4f Range(u8* self) {
    f32 lo = AT(f32, self, 0x1C);
    f32 hi = AT(f32, self, 0x20);
    f32 width = hi - lo;
    return {lo, width, (lo + hi) * 0.5f / width + 0.5f, lo * hi / width};
}

bool LerpDF2FE4(u8* self, u8* table, void* unused, f32* out);  // 0x7100DF2FE4

// 0x7100DF2FE4
bool LerpDF2FE4(u8* self, u8* table, void* unused, f32* out) {
    f32 t = AT(f32, table + (s8)AT(s8, self, 0x18) * 0x18, 0x74);
    f32 from = AT(f32, self, 0x1C);
    *out = from + (AT(f32, self, 0x20) - from) * t;
    return true;
}

extern const f32 kCos40 __asm__("g_71013BE978");          // 0.76604444
extern const f32 kMinusSqrtHalf __asm__("g_71013BE8B0");  // -0.70710677

bool InRange(u8* self) __asm__("_Z13InRangeE8E4D0Ph");  // 0x7100E8E4D0

// 0x7100E8E4D0
bool InRange(u8* self) {
    f32 v = AT(f32, self, 4);
    return v <= kCos40 && v >= kMinusSqrtHalf;
}

extern "C" f32 fabsf(f32);
extern const f32 kEpsilon71013BEEAC __asm__("g_71013BEEAC");  // 1e-5

bool Rising(u8* self) __asm__("_Z12RisingF5D6E4Ph");  // 0x7100F5D6E4

// 0x7100F5D6E4
bool Rising(u8* self) {
    return (AT(f32, self, 0x124) > 0.0f) & (fabsf(AT(f32, self, 0x128)) < kEpsilon71013BEEAC);
}

bool Idle(u8* self) __asm__("_Z10IdleF7C994Ph");  // 0x7100F7C994

// 0x7100F7C994
bool Idle(u8* self) {
    bool paused = AT(bool, self, 0x194C);
    return fabsf(AT(f32, self, 0x1920)) < kEpsilon71013BEEAC || paused;
}

bool Moving(u8* self) __asm__("_Z12MovingF7CBA4Ph");  // 0x7100F7CBA4

// 0x7100F7CBA4
bool Moving(u8* self) {
    bool paused = AT(bool, self, 0x194C);
    return !(fabsf(AT(f32, self, 0x1920)) < kEpsilon71013BEEAC || paused);
}

// ---- batch 3

void PickLimit(u8* self) __asm__("_Z16PickLimit12C4D3CPh");  // 0x71012C4D3C

// 0x71012C4D3C
void PickLimit(u8* self) {
    s32 id = AT(s32, self, 0xC4);
    u8* owner = AT(u8*, self, 0x30);
    AT(f32, self, 0xC8) = id == AT(s32, owner, 0xF4) ? AT(f32, owner, 0xEC) : AT(f32, owner, 0xF0);
}

void StoreCountDBE280(u8** objects, u8* self);  // 0x7100DBE280

// 0x7100DBE280
void StoreCountDBE280(u8** objects, u8* self) {
    u32 count = AT(u32, self, 0x234);
    f32 value = count < 0x400 ? (f32)count : 0.0f;
    AT(f32, objects[AT(s16, self, 0x218)] + AT(s16, self, 0x21A), 0xC) = value;
}

void StoreCountE39794(u8** objects, u8* self);  // 0x7100E39794

// 0x7100E39794
void StoreCountE39794(u8** objects, u8* self) {
    u32 count = AT(u32, self, 0x34C);
    f32 value = count < 0x400 ? (f32)count : 0.0f;
    AT(f32, objects[AT(s16, self, 0x330)] + AT(s16, self, 0x332), 0xC) = value;
}

bool Extent(void* self, u8* shape, void* unused, f32* out) __asm__("_Z12ExtentE15D3CPvPhS_Pf");  // 0x7100E15D3C

// 0x7100E15D3C
bool Extent(void* self, u8* shape, void* unused, f32* out) {
    f32* box = AT(f32*, shape, 0x40);
    Vec3f extent = {box[2] - box[5], box[3] - box[6], box[4] - box[7]};
    *(Vec3f*)out = extent;
    return true;
}

bool Ready(u8* self) __asm__("_Z12Ready126F314Ph");  // 0x710126F314

// 0x710126F314
bool Ready(u8* self) {
    if (AT(u8, self, 0xDC4) & 2)
        return true;
    switch (AT(u32, self, 0xD60)) {
    case 1:
    case 3:
    case 4:
        return true;
    default:
        return false;
    }
}

// ---- batch 4

void Add7E06A0(Vec3f* self, const Vec3f* other);  // 0x71007E06A0

// 0x71007E06A0
void Add7E06A0(Vec3f* self, const Vec3f* other) {
    self->y += other->y;
    self->x += other->x;
    self->z += other->z;
}

void SetBit(u8* self, const GridPos* pos, u32 bit, u32 value)
    __asm__("_Z12SetBitDAFBC8PhPK7GridPosjj");  // 0x7100DAFBC8

// 0x7100DAFBC8
[[gnu::cold]] void SetBit(u8* self, const GridPos* pos, u32 bit, u32 value) {
    u32 i = pos->y * AT(u32, self, 0x10) + pos->x;
    AT(u8*, self, 0x28)[i] = (AT(u8*, self, 0x28)[i] & ~(1 << bit)) | (value << bit);
}

bool SetMaskE503FC(u8* self, u32 value, u32 mask);  // 0x7100E503FC

// 0x7100E503FC
bool SetMaskE503FC(u8* self, u32 value, u32 mask) {
    bool was = AT(bool, self, 0x3C);
    u32 flags = (AT(u32, self, 0x40) & ~mask) | (value & mask & 3);
    AT(u32, self, 0x40) = flags;
    AT(bool, self, 0x3C) = flags != 0;
    return was;
}

bool SetMaskE635B0(u8* self, u32 value, u32 mask);  // 0x7100E635B0

// 0x7100E635B0
bool SetMaskE635B0(u8* self, u32 value, u32 mask) {
    bool was = AT(bool, self, 0x8C);
    u32 flags = (AT(u32, self, 0x90) & ~mask) | (value & mask & 3);
    AT(u32, self, 0x90) = flags;
    AT(bool, self, 0x8C) = flags != 0;
    return was;
}

void Clamp(u8* self) __asm__("_Z12Clamp11239C4Ph");  // 0x71011239C4

// 0x71011239C4
void Clamp(u8* self) {
    f32 limit = AT(f32, AT(u8*, self, 8), 8);
    f32 v = AT(f32, self, 0x20);
    f32 r = v - limit >= 0.0f ? v : limit;
    AT(f32, self, 0x18) = r;
    AT(f32, self, 0x20) = r >= 0.0f ? 0.0f : r;
}

void RebaseE5552C(u8* self);  // 0x7100E5552C

// 0x7100E5552C
void RebaseE5552C(u8* self) {
    u8* base = AT(u8*, self, 0x30) + AT(s32, self, 0x18);
    AT(u8*, self, 0x50) = base;
    u8* second = base + AT(s32, self, 0x4C);
    AT(u8*, self, 0x40) = second;
    u8* third = second + AT(s32, self, 0x20);
    AT(u8*, self, 0x38) = third;
    AT(u8*, self, 0x30) = third + AT(s32, self, 0x1C);
}

Vec3f Above(u8* self) __asm__("_Z11Above9254E4Ph");  // 0x71009254E4

// 0x71009254E4
Vec3f Above(u8* self) {
    u8* body = AT(u8*, self, 0x20);
    f32 height = AT(f32, AT(u8*, self, 0x30), 0xDA8);
    const Vec3f* pos = (const Vec3f*)(AT(u8*, body, 0x38) + 0x3C);
    Vec3f up = {0.0f * height, 1.0f * height, 0.0f * height};
    return {up.x + pos->x, up.y + pos->y, up.z + pos->z};
}

extern u32 gId __asm__("g_71019D03C0");
void RunAEE6A8(void* target, u8* game, u32* id) __asm__("Fn_7100AEE6A8");  // 0x7100AEE6A8

void MaybeAEE678(u8* self, u8* game);  // 0x7100AEE678

// 0x7100AEE678
void MaybeAEE678(u8* self, u8* game) {
    u8* item = AT(u8*, self, 0x30);
    u32* id = (u32*)(item + 8);
    if (*id == gId)
        return;
    void* target = AT(void*, game, 0x6F02F8);
    if (target)
        RunAEE6A8(target, game, id);
}

// ---- batch 5

[[gnu::always_inline]] inline Vec3f Scale(const Vec3f& v, f32 s) {
    return {v.x * s, v.y * s, v.z * s};
}
[[gnu::always_inline]] inline Vec3f Add(const Vec3f& a, const Vec3f& b) {
    return {a.x + b.x, a.y + b.y, a.z + b.z};
}

void Finish4FDF0(u8* out, u8* from, u8* to, f32 t) __asm__("Fn_7100E4FDF0");  // 0x7100E4FDF0

void LerpE4FEC0(u8* out, u8* from, u8* to, f32 t);  // 0x7100E4FEC0

// 0x7100E4FEC0
void LerpE4FEC0(u8* out, u8* from, u8* to, f32 t) {
    AT(Vec3f, out, 0x10) = Add(Scale(AT(Vec3f, to, 0x10), t), AT(Vec3f, from, 0x10));
    Finish4FDF0(out, from, to, t);
}

void RebaseE59E04(u8* self);  // 0x7100E59E04

// 0x7100E59E04
void RebaseE59E04(u8* self) {
    u8* base = AT(u8*, self, 0x30) + AT(s32, self, 0x18);
    AT(u8*, self, 0x40) = base;
    u8* second = base + AT(s32, self, 0x20);
    u8* third = second + AT(s32, self, 0x1C);
    AT(u8*, self, 0x50) = third;
    AT(u8*, self, 0x30) = third + AT(s32, self, 0x48) * 0x50;
    AT(u8*, self, 0x38) = second;
}

s32 VolumeB1F4C(u8* self);  // 0x71011B1F4C

extern "C" f32 floorf(f32);

// 0x71011B1F4C
s32 VolumeB1F4C(u8* self) {
    const Vec3f* size = (const Vec3f*)(AT(u8*, self, 8) + 8);
    s32 x = (s32)floorf(size->x + 0.5f);
    s32 y = (s32)floorf(size->y + 0.5f);
    s32 z = (s32)floorf(size->z + 0.5f);
    return x * y * z;
}

void Scale66DB70(f32* v, f32 s);  // 0x710066DB70

// 0x710066DB70
void Scale66DB70(f32* v, f32 s) {
    for (int i = 0; i < 5; i++)
        v[i] *= s;
}

bool Same(const u8* a, const u8* b) __asm__("_Z10Same7239ECPKhS0_");  // 0x71007239EC

// 0x71007239EC
bool Same(const u8* a, const u8* b) {
    return __builtin_memcmp(a + 4, b + 4, 0x20) == 0;
}

struct Event {
    u64 a, b;
    u32 c;
};

void Notify(u8* self) __asm__("_Z12Notify807D58Ph");  // 0x7100807D58

// 0x7100807D58
void Notify(u8* self) {
    Event event;
    event.c = 0;
    event.a = 0;
    event.b = 0;
    using Callback = void (*)(s32, Event*, void*);
    Callback callback = AT(Callback, self, 0x28);
    if (callback)
        callback(3, &event, AT(void*, self, 0x30));
}

void RunAC868C(void* target, u8* game, u32* id, u32 extra) __asm__("Fn_7100AC868C");  // 0x7100AC868C

void MaybeAC83D0(u8* self, u8* game);  // 0x7100AC83D0

// 0x7100AC83D0
void MaybeAC83D0(u8* self, u8* game) {
    u8* item = AT(u8*, self, 0x30);
    u32* id = (u32*)(item + 8);
    if (*id == gId)
        return;
    void* target = AT(void*, game, 0x6F02F8);
    if (target)
        RunAC868C(target, game, id, AT(u32, self, 0x18));
}

u32 Count(void* self, void* arg) __asm__("Fn_7100AD217C");  // 0x7100AD217C

struct ObjectTable;
void* FindLinked(u64 id, ObjectTable* table) __asm__("_Z16FindLinkedA05A20mP11ObjectTable");  // 0x7100A05A20

s32 State(void* a, void* b, void* c, ObjectTable* table, u64 id, s32 state)
    __asm__("_Z11StateA059E4PvS_S_P11ObjectTablemi");  // 0x7100A059E4

// 0x7100A059E4
s32 State(void* a, void* b, void* c, ObjectTable* table, u64 id, s32 state) {
    return FindLinked(id & 0xFFFFFFFF, table) ? state : 3;
}

bool Check(u8* self, void* arg) __asm__("Fn_7100718AD8");  // 0x7100718AD8
void Apply(u8* self) __asm__("Fn_7100718B6C");              // 0x7100718B6C

bool Update(u8* self, void* arg, u32 value) __asm__("_Z12Update718AA0PhPvj");  // 0x7100718AA0

// 0x7100718AA0
bool Update(u8* self, void* arg, u32 value) {
    AT(u32, self, 0x250) = value;
    bool ok = Check(self, arg);
    if (ok)
        Apply(self);
    return ok;
}

// ---- batch 6: switch lookup tables (sxtw index)
s32 SwitchAD070(s32 v);  // 0x71000AD070

// 0x71000AD070
s32 SwitchAD070(s32 v) {
    switch (v) {
    case 0: return 1;
    case 1: return 1;
    case 2: return 1;
    case 3: return 1;
    case 4: return 2;
    case 5: return 2;
    case 6: return 2;
    case 7: return 2;
    case 8: return 2;
    case 9: return 4;
    case 10: return 4;
    case 11: return 3;
    case 12: return 4;
    case 13: return 4;
    case 14: return 8;
    case 15: return 16;
    case 16: return 1;
    case 17: return 2;
    case 18: return 4;
    case 19: return 4;
    case 20: return 8;
    case 21: return 8;
    case 22: return 16;
    case 23: return 16;
    case 24: return 16;
    case 25: return 16;
    case 26: return 16;
    case 27: return 16;
    case 28: return 16;
    case 29: return 16;
    case 30: return 4;
    case 31: return 4;
    case 32: return 2;
    case 33: return 2;
    case 34: return 2;
    case 35: return 2;
    case 36: return 4;
    case 37: return 4;
    case 38: return 4;
    case 39: return 4;
    case 40: return 4;
    case 41: return 4;
    case 42: return 4;
    case 43: return 8;
    case 44: return 8;
    case 45: return 8;
    case 46: return 8;
    case 47: return 8;
    case 48: return 8;
    case 49: return 8;
    case 50: return 16;
    case 51: return 16;
    case 52: return 4;
    case 53: return 16;
    case 54: return 16;
    case 55: return 16;
    case 56: return 16;
    case 57: return 16;
    case 58: return 16;
    case 59: return 16;
    case 60: return 16;
    case 61: return 16;
    case 62: return 16;
    case 63: return 16;
    case 64: return 16;
    case 65: return 16;
    case 66: return 16;
    case 67: return 16;
    case 68: return 16;
    case 69: return 16;
    case 70: return 16;
    case 71: return 16;
    case 72: return 16;
    case 73: return 16;
    case 74: return 16;
    case 75: return 16;
    case 76: return 16;
    case 77: return 16;
    case 78: return 16;
    case 79: return 16;
    case 80: return 16;
    case 81: return 16;
    case 82: return 16;
    case 83: return 16;
    case 84: return 16;
    case 85: return 12;
    case 86: return 12;
    case 87: return 12;
    case 88: return 4;
    case 89: return 4;
    case 90: return 4;
    case 91: return 4;
    default: return 0;
    }
}

s32 Switch1BB9E0(s32 v);  // 0x71001BB9E0

// 0x71001BB9E0
s32 Switch1BB9E0(s32 v) {
    switch (v) {
    case 0: return 0;
    case 1: return 0;
    case 2: return 2;
    case 3: return 1;
    case 4: return 1;
    case 5: return 2;
    case 6: return 2;
    case 7: return 2;
    case 8: return 2;
    case 9: return 3;
    case 10: return 3;
    case 11: return 4;
    case 12: return 4;
    case 13: return 4;
    default: return -1;
    }
}

s32 Switch8441E0(s32 v);  // 0x71008441E0

// 0x71008441E0
s32 Switch8441E0(s32 v) {
    switch (v) {
    case 0: return 3;
    case 1: return 5;
    case 2: return 9;
    case 3: return 17;
    case 4: return 33;
    case 5: return 65;
    case 6: return 129;
    case 7: return 257;
    case 8: return 513;
    default: return 0;
    }
}

s32 Switch844200(s32 v);  // 0x7100844200

// 0x7100844200
s32 Switch844200(s32 v) {
    switch (v) {
    case 0: return 2;
    case 1: return 3;
    case 2: return 5;
    case 3: return 9;
    case 4: return 17;
    case 5: return 33;
    case 6: return 65;
    case 7: return 129;
    case 8: return 257;
    default: return 1;
    }
}

s32 Switch844220(s32 v);  // 0x7100844220

// 0x7100844220
s32 Switch844220(s32 v) {
    switch (v) {
    case 0: return 2;
    case 1: return 4;
    case 2: return 8;
    case 3: return 16;
    case 4: return 32;
    case 5: return 64;
    case 6: return 128;
    case 7: return 256;
    case 8: return 512;
    default: return -1;
    }
}

s32 Switch844240(s32 v);  // 0x7100844240

// 0x7100844240
s32 Switch844240(s32 v) {
    switch (v) {
    case 0: return 1;
    case 1: return 2;
    case 2: return 4;
    case 3: return 8;
    case 4: return 16;
    case 5: return 32;
    case 6: return 64;
    case 7: return 128;
    case 8: return 256;
    default: return 0;
    }
}

s32 SwitchA98EF0(s32 v);  // 0x7100A98EF0

// 0x7100A98EF0
s32 SwitchA98EF0(s32 v) {
    switch (v) {
    case 1: return 0;
    case 2: return 2;
    case 3: return 1;
    case 4: return 3;
    case 5: return 8;
    case 6: return 4;
    case 7: return 6;
    case 8: return 5;
    case 9: return 7;
    case 10: return 15;
    case 11: return 13;
    case 12: return 14;
    case 13: return 9;
    case 14: return 11;
    case 15: return 10;
    case 16: return 12;
    case 17: return 20;
    case 18: return 16;
    case 19: return 18;
    case 20: return 17;
    case 21: return 19;
    case 22: return 29;
    case 23: return 27;
    case 24: return 28;
    case 25: return -1;
    case 26: return -1;
    case 27: return -1;
    case 28: return -1;
    case 29: return -1;
    case 30: return -1;
    case 31: return -1;
    case 32: return -1;
    case 33: return -1;
    case 34: return 37;
    case 35: return 35;
    case 36: return 36;
    case 37: return 21;
    case 38: return 23;
    case 39: return 22;
    case 40: return 24;
    case 41: return 34;
    case 42: return 30;
    case 43: return 32;
    case 44: return 31;
    case 45: return 33;
    case 46: return 40;
    case 47: return 38;
    case 48: return 39;
    case 49: return -1;
    case 50: return -1;
    case 51: return -1;
    case 52: return -1;
    case 53: return -1;
    case 54: return -1;
    case 55: return -1;
    case 56: return -1;
    case 57: return -1;
    case 58: return -1;
    case 59: return -1;
    case 60: return -1;
    case 61: return 25;
    case 62: return 26;
    default: return -1;
    }
}

s32 SwitchD562A0(s32 v);  // 0x7100D562A0

// 0x7100D562A0
s32 SwitchD562A0(s32 v) {
    switch (v) {
    case 1: return 2;
    case 2: return 4;
    case 3: return 8;
    default: return 1;
    }
}

s32 Switch88BE80(const void* self);  // 0x710088BE80

// 0x710088BE80
s32 Switch88BE80(const void* self) {
    switch (AT(s32, self, 0x40)) {
    case 1: return 0;
    case 2: return -1;
    case 3: return 1;
    case 4: return 2;
    case 5: return 3;
    default: return -1;
    }
}

u64 Callee_71012104DC(u8* a, u8* b, u32 c) __asm__("Fn_71012104DC");
u64 Map1210530(u8* a, u8* b, s32 k);  // 0x7101210530

// 0x7101210530
u64 Map1210530(u8* a, u8* b, s32 k) {
    u32 m;
    switch (k) {
    case 1: m = 5; break;
    case 3: m = 1; break;
    case 5: m = 7; break;
    case 7: m = 3; break;
    default: return 1;
    }
    return Callee_71012104DC(a, b, m);
}

u64 Callee_7101210560(u8* a, u8* b, u32 c) __asm__("Fn_7101210560");
u64 Map12105B4(u8* a, u8* b, s32 k);  // 0x71012105B4

// 0x71012105B4
u64 Map12105B4(u8* a, u8* b, s32 k) {
    u32 m;
    switch (k) {
    case 1: m = 3; break;
    case 3: m = 7; break;
    case 5: m = 1; break;
    case 7: m = 5; break;
    default: return 1;
    }
    return Callee_7101210560(a, b, m);
}

// ---- batch 6b: bool computed before the store
bool TakeFlag(void* self) __asm__("_Z14TakeFlag556FCCPv");  // 0x7100556FCC

// 0x7100556FCC
bool TakeFlag(void* self) {
    bool c = AT(f32, self, 0x2680) > 0.0f;
    AT(f32, self, 0x2680) = 0.0f;
    return c;
}

bool Set101DD4C(void* self, u32 v);  // 0x710101DD4C

// 0x710101DD4C
bool Set101DD4C(void* self, u32 v) {
    bool c = AT(u32, self, 0x18c) != v;
    AT(u32, self, 0x18c) = v;
    return c;
}

bool Set101DD64(void* self, u32 v);  // 0x710101DD64

// 0x710101DD64
bool Set101DD64(void* self, u32 v) {
    bool c = AT(u32, self, 0xec) != v;
    AT(u32, self, 0xec) = v;
    return c;
}


// ---- batch 7: 12-byte value plus a set-once flag

void SetValue0DA2154(void* self, const Vec3f* v);  // 0x7100DA2154

// 0x7100DA2154
void SetValue0DA2154(void* self, const Vec3f* v) {
    if (AT(bool, self, 0x2c)) {
        AT(Vec3f, self, 0x20) = *v;  // cold
    } else {
        AT(Vec3f, self, 0x20) = *v;
        AT(bool, self, 0x2c) = true;
    }
}

void SetValue10D5DC8(void* self, void*, const Vec3f* v);  // 0x71010D5DC8

// 0x71010D5DC8
void SetValue10D5DC8(void* self, void*, const Vec3f* v) {
    if (AT(bool, self, 0xe4)) {
        AT(Vec3f, self, 0xd8) = *v;  // cold
    } else {
        AT(Vec3f, self, 0xd8) = *v;
        AT(bool, self, 0xe4) = true;
    }
}

void SetValue10D7344(void* self, void*, const Vec3f* v);  // 0x71010D7344

// 0x71010D7344
void SetValue10D7344(void* self, void*, const Vec3f* v) {
    if (AT(bool, self, 0x34)) {
        AT(Vec3f, self, 0x28) = *v;  // cold
    } else {
        AT(Vec3f, self, 0x28) = *v;
        AT(bool, self, 0x34) = true;
    }
}

void SetValue10DA03C(void* self, void*, const Vec3f* v);  // 0x71010DA03C

// 0x71010DA03C
void SetValue10DA03C(void* self, void*, const Vec3f* v) {
    if (AT(bool, self, 0x24)) {
        AT(Vec3f, self, 0x18) = *v;  // cold
    } else {
        AT(Vec3f, self, 0x18) = *v;
        AT(bool, self, 0x24) = true;
    }
}

void SetValue12BB9F4(void* self, void*, const Vec3f* v);  // 0x71012BB9F4

// 0x71012BB9F4
void SetValue12BB9F4(void* self, void*, const Vec3f* v) {
    if (AT(bool, self, 0x34)) {
        AT(Vec3f, self, 0x28) = *v;  // cold
    } else {
        AT(Vec3f, self, 0x28) = *v;
        AT(bool, self, 0x34) = true;
    }
}

void SetValue12D0E48(void* self, void*, const Vec3f* v);  // 0x71012D0E48

// 0x71012D0E48
void SetValue12D0E48(void* self, void*, const Vec3f* v) {
    if (AT(bool, self, 0xb4)) {
        AT(Vec3f, self, 0xa8) = *v;  // cold
    } else {
        AT(Vec3f, self, 0xa8) = *v;
        AT(bool, self, 0xb4) = true;
    }
}

void SetValue12E4188(void* self, void*, const Vec3f* v);  // 0x71012E4188

// 0x71012E4188
void SetValue12E4188(void* self, void*, const Vec3f* v) {
    if (AT(bool, self, 0x24)) {
        AT(Vec3f, self, 0x18) = *v;  // cold
    } else {
        AT(Vec3f, self, 0x18) = *v;
        AT(bool, self, 0x24) = true;
    }
}

void SetValue12E5304(void* self, void*, const Vec3f* v);  // 0x71012E5304

// 0x71012E5304
void SetValue12E5304(void* self, void*, const Vec3f* v) {
    if (AT(bool, self, 0x3c)) {
        AT(Vec3f, self, 0x30) = *v;  // cold
    } else {
        AT(Vec3f, self, 0x30) = *v;
        AT(bool, self, 0x3c) = true;
    }
}

void SetValue1204D88(void* self, void*, const Vec3f* v);  // 0x7101204D88

// 0x7101204D88
void SetValue1204D88(void* self, void*, const Vec3f* v) {
    if (AT(bool, self, 0x198)) {
        AT(Vec3f, self, 0x18c) = *v;  // cold
    } else {
        AT(Vec3f, self, 0x18c) = *v;
        AT(bool, self, 0x198) = true;
    }
}

// ---- batch 8
struct Elem1D8 {
    u8 _000[0x1d8];
};
struct ElemArray {
    u8 _00[0x18];
    s32 mCount;       // 0x18
    u8 _1c[4];
    Elem1D8* mData;   // 0x20
};

Elem1D8* ElemAt(void* self, s32 i) __asm__("_Z12ElemAt8CBAFCPvi");  // 0x71008CBAFC

// 0x71008CBAFC
Elem1D8* ElemAt(void* self, s32 i) {
    if (i < 0)
        return nullptr;
    ElemArray* a = AT(ElemArray*, self, 0x30);
    if (i >= a->mCount)
        return nullptr;
    return &a->mData[i];
}

struct Elem14 {
    u8 _00[0x14];
};
extern s32 gElemCount __asm__("g_7101882B70");
extern Elem14* gElems __asm__("g_7101882B78");
const void* CurrentEntry() __asm__("_Z12CurrentEntryv");

const void* EntryAt(s32 i) __asm__("_Z13EntryAtBB9944i");  // 0x7100BB9944

// 0x7100BB9944
const void* EntryAt(s32 i) {
    if (i >= 0 && i < gElemCount)
        return &gElems[i];
    return CurrentEntry();
}

// The calendar date of CurrentDateE808D8, seen as a non-POD class: assigning it copies 11 bytes.
struct StampDate {
    u8 mMonth;   // 0x00
    u8 mDay;     // 0x01
    s32 mYear;   // 0x04
    u8 mHour;    // 0x08
    u8 mMinute;  // 0x09
    u8 mSecond;  // 0x0A
    StampDate() = default;
    StampDate(u32 packed);
};
StampDate CurrentStampDate() __asm__("_Z17CurrentDateE808D8v");

// 0x71011FE61C, the variables of the hint system have been refilled
void MapDirectory::StampRefill() {
    (StampDate&)mLastRefill = CurrentStampDate();
}

// 0x71011FE708
void MapDirectory::StampEvent17() {
    (StampDate&)mLastEvent17 = CurrentStampDate();
}

u32 PackFlags(const bool* f) __asm__("_Z15PackFlagsEF4340PKb");  // 0x7100EF4340

// 0x7100EF4340
u32 PackFlags(const bool* f) {
    u32 r = f[0];
    if (f[1])
        r |= 2;
    if (f[2])
        r |= 4;
    if (f[3])
        r |= 8;
    return r;
}

// ---- batch 9: pointer to a u32 id field
void FinishAudioSlot(const u32* handle) __asm__("_Z15FinishAudioSlotPKj");

bool FinishSlot(void* self) __asm__("_Z16FinishSlotBAB3DCPv");  // 0x7100BAB3DC

// 0x7100BAB3DC
bool FinishSlot(void* self) {
    const u32* slot = &AT(u32, self, 0x48);
    if (*slot != 0xFFFFFFFFu)
        FinishAudioSlot(slot);
    return true;
}

struct FlaggedU32Table;
bool IsFlaggedTable(const FlaggedU32Table* t, const u32& key) __asm__("_ZNK15FlaggedU32Table9IsFlaggedERKj");

bool IsFlagged10265A4(void* self, const FlaggedU32Table* t);  // 0x71010265A4

// 0x71010265A4
bool IsFlagged10265A4(void* self, const FlaggedU32Table* t) {
    const u32& id = AT(u32, AT(u8*, self, 0x30), 0x3c);
    if (id == 0x1344B4AA)
        return false;
    return IsFlaggedTable(t, id);
}

bool IsFlagged102734C(void* self, const FlaggedU32Table* t);  // 0x710102734C

// 0x710102734C
bool IsFlagged102734C(void* self, const FlaggedU32Table* t) {
    const u32& id = AT(u32, AT(u8*, self, 0x30), 0x10);
    if (id == 0x1344B4AA)
        return false;
    return IsFlaggedTable(t, id);
}

struct TypedId {
    u8 _00[8];
    u32 mType;  // 0x08
    u32 mId;    // 0x0C
};
void Next(void* a, void* b, const u32* id) __asm__("Fn_7100A622F8");

void ForwardId(void* a, void* b, TypedId** pp) __asm__("_Z15ForwardIdA622C0PvS_PP13TypedIdA622C0");  // 0x7100A622C0

// 0x7100A622C0
void ForwardId(void* a, void* b, TypedId** pp) {
    TypedId* p = *pp;
    if (p != nullptr && p->mType == 0x61C42463 && p->mId != 0x1344B4AA)
        Next(a, b, &p->mId);  // hot
}

// ---- batch 10: look a key up, find the live entity with that id, cast it
struct KeyValueLists;
struct EntityTable;
struct EntityBase;
u32 LookupKey(const KeyValueLists* lists, u32 key) __asm__("_Z17LookupValue3ADE40PK19KeyValueLists3ADE40j");
EntityBase* Callee_33F0D8(EntityTable* t, u64 id) __asm__("Fn_710033F0D8");
EntityBase* Callee_125EFCC(EntityBase* e) __asm__("Fn_710125EFCC");
EntityBase* FindKeyed5E4B10(const KeyValueLists* lists, u8* world)
    __asm__("_Z15FindKeyed5E4B10PK19KeyValueLists3ADE40Ph");  // 0x71005E4B10

// 0x71005E4B10
EntityBase* FindKeyed5E4B10(const KeyValueLists* lists, u8* world) {
    EntityTable* table = (EntityTable*)(world + 0x38);
    u32 id = LookupKey(lists, 0xB2BEEA9F);
    if (id == 0xFFFFFFFFu)
        return nullptr;
    return Callee_125EFCC(Callee_33F0D8(table, id));
}

EntityBase* Callee_60E278(EntityBase* e) __asm__("_Z16CastEntity60E278P10EntityBase");
EntityBase* FindKeyed60E228(const KeyValueLists* lists, u8* world)
    __asm__("_Z15FindKeyed60E228PK19KeyValueLists3ADE40Ph");  // 0x710060E228

// 0x710060E228
EntityBase* FindKeyed60E228(const KeyValueLists* lists, u8* world) {
    EntityTable* table = (EntityTable*)(world + 0x38);
    u32 id = LookupKey(lists, 0x5112A065);
    if (id == 0xFFFFFFFFu)
        return nullptr;
    return Callee_60E278(Callee_33F0D8(table, id));
}

EntityBase* Callee_8CBB78(EntityBase* e) __asm__("Fn_71008CBB78");
EntityBase* FindKeyed8CBB28(const KeyValueLists* lists, u8* world)
    __asm__("_Z15FindKeyed8CBB28PK19KeyValueLists3ADE40Ph");  // 0x71008CBB28

// 0x71008CBB28
EntityBase* FindKeyed8CBB28(const KeyValueLists* lists, u8* world) {
    EntityTable* table = (EntityTable*)(world + 0x38);
    u32 id = LookupKey(lists, 0x931B692F);
    if (id == 0xFFFFFFFFu)
        return nullptr;
    return Callee_8CBB78(Callee_33F0D8(table, id));
}

EntityBase* Callee_969C78(EntityBase* e) __asm__("Fn_7100969C78");
EntityBase* FindKeyed969C28(const KeyValueLists* lists, u8* world)
    __asm__("_Z15FindKeyed969C28PK19KeyValueLists3ADE40Ph");  // 0x7100969C28

// 0x7100969C28
EntityBase* FindKeyed969C28(const KeyValueLists* lists, u8* world) {
    EntityTable* table = (EntityTable*)(world + 0x38);
    u32 id = LookupKey(lists, 0x4A304F57);
    if (id == 0xFFFFFFFFu)
        return nullptr;
    return Callee_969C78(Callee_33F0D8(table, id));
}

EntityBase* Callee_AC9D24(EntityBase* e) __asm__("Fn_7100AC9D24");
EntityBase* FindKeyedAC9CD4(const KeyValueLists* lists, u8* world)
    __asm__("_Z15FindKeyedAC9CD4PK19KeyValueLists3ADE40Ph");  // 0x7100AC9CD4

// 0x7100AC9CD4
EntityBase* FindKeyedAC9CD4(const KeyValueLists* lists, u8* world) {
    EntityTable* table = (EntityTable*)(world + 0x38);
    u32 id = LookupKey(lists, 0x8832EA4D);
    if (id == 0xFFFFFFFFu)
        return nullptr;
    return Callee_AC9D24(Callee_33F0D8(table, id));
}

EntityBase* Callee_B150D0(EntityBase* e) __asm__("Fn_7100B150D0");
EntityBase* FindKeyedB15080(const KeyValueLists* lists, u8* world)
    __asm__("_Z15FindKeyedB15080PK19KeyValueLists3ADE40Ph");  // 0x7100B15080

// 0x7100B15080
EntityBase* FindKeyedB15080(const KeyValueLists* lists, u8* world) {
    EntityTable* table = (EntityTable*)(world + 0x38);
    u32 id = LookupKey(lists, 0xADE51204);
    if (id == 0xFFFFFFFFu)
        return nullptr;
    return Callee_B150D0(Callee_33F0D8(table, id));
}

EntityBase* Callee_F1FA04(EntityBase* e) __asm__("Fn_7100F1FA04");
EntityBase* FindKeyedB47B1C(const KeyValueLists* lists, u8* world)
    __asm__("_Z15FindKeyedB47B1CPK19KeyValueLists3ADE40Ph");  // 0x7100B47B1C

// 0x7100B47B1C
EntityBase* FindKeyedB47B1C(const KeyValueLists* lists, u8* world) {
    EntityTable* table = (EntityTable*)(world + 0x38);
    u32 id = LookupKey(lists, 0x4368E960);
    if (id == 0xFFFFFFFFu)
        return nullptr;
    return Callee_F1FA04(Callee_33F0D8(table, id));
}

EntityBase* Callee_9599F0(EntityBase* e) __asm__("Fn_71009599F0");
EntityBase* FindKeyedF33414(const KeyValueLists* lists, u8* world)
    __asm__("_Z15FindKeyedF33414PK19KeyValueLists3ADE40Ph");  // 0x7100F33414

// 0x7100F33414
EntityBase* FindKeyedF33414(const KeyValueLists* lists, u8* world) {
    EntityTable* table = (EntityTable*)(world + 0x38);
    u32 id = LookupKey(lists, 0x10EA9EC8);
    if (id == 0xFFFFFFFFu)
        return nullptr;
    return Callee_9599F0(Callee_33F0D8(table, id));
}

EntityBase* Callee_FAD678(EntityBase* e) __asm__("Fn_7100FAD678");
EntityBase* FindKeyedF50E78(const KeyValueLists* lists, u8* world)
    __asm__("_Z15FindKeyedF50E78PK19KeyValueLists3ADE40Ph");  // 0x7100F50E78

// 0x7100F50E78
EntityBase* FindKeyedF50E78(const KeyValueLists* lists, u8* world) {
    EntityTable* table = (EntityTable*)(world + 0x38);
    u32 id = LookupKey(lists, 0xB4361E7B);
    if (id == 0xFFFFFFFFu)
        return nullptr;
    return Callee_FAD678(Callee_33F0D8(table, id));
}

EntityBase* Callee_F51F2C(EntityBase* e) __asm__("Fn_7100F51F2C");
EntityBase* FindKeyedFA5F2C(const KeyValueLists* lists, u8* world)
    __asm__("_Z15FindKeyedFA5F2CPK19KeyValueLists3ADE40Ph");  // 0x7100FA5F2C

// 0x7100FA5F2C
EntityBase* FindKeyedFA5F2C(const KeyValueLists* lists, u8* world) {
    EntityTable* table = (EntityTable*)(world + 0x38);
    u32 id = LookupKey(lists, 0x22B7D495);
    if (id == 0xFFFFFFFFu)
        return nullptr;
    return Callee_F51F2C(Callee_33F0D8(table, id));
}

EntityBase* Callee_1299880(EntityBase* e) __asm__("Fn_7101299880");
EntityBase* FindKeyed12996FC(const KeyValueLists* lists, u8* world)
    __asm__("_Z16FindKeyed12996FCPK19KeyValueLists3ADE40Ph");  // 0x71012996FC

// 0x71012996FC
EntityBase* FindKeyed12996FC(const KeyValueLists* lists, u8* world) {
    EntityTable* table = (EntityTable*)(world + 0x38);
    u32 id = LookupKey(lists, 0xAFA2707B);
    if (id == 0xFFFFFFFFu)
        return nullptr;
    return Callee_1299880(Callee_33F0D8(table, id));
}


// ---- batch 11: total count and one of two per-mode counts (like CountDown5A43F8)

void CountDown476194(void* c);  // 0x7100476194

// 0x7100476194
void CountDown476194(void* c) {
    s32 total = AT(s32, c, 0x400);
    s32* a = Opaque(&AT(s32, c, 0x408));
    s32* b = Opaque(&AT(s32, c, 0x550));
    AT(s32, c, 0x400) = total - 1;
    s32* count = AT(u8, c, 0x404) ? b : a;
    (*count)--;
}

void CountDown6F6E98(void* c);  // 0x71006F6E98

// 0x71006F6E98
void CountDown6F6E98(void* c) {
    s32 total = AT(s32, c, 0x298);
    s32* a = Opaque(&AT(s32, c, 0x2a0));
    s32* b = Opaque(&AT(s32, c, 0x3e8));
    AT(s32, c, 0x298) = total - 1;
    s32* count = AT(u8, c, 0x29c) ? b : a;
    (*count)--;
}

void CountDown7DEEA4(void* c);  // 0x71007DEEA4

// 0x71007DEEA4
void CountDown7DEEA4(void* c) {
    s32 total = AT(s32, c, 0x310);
    s32* a = Opaque(&AT(s32, c, 0x318));
    s32* b = Opaque(&AT(s32, c, 0x360));
    AT(s32, c, 0x310) = total - 1;
    s32* count = AT(u8, c, 0x314) ? b : a;
    (*count)--;
}
