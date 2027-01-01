// Small functions of different classes. Names are guesses.
#include "types.h"

struct Ids1F4350 {
    s32 mCount;
    u8 unk04[0x9C];
    s32* mItems;  // 0xA0
};
struct Obj1F4350 {
    u8 unk00[0x120];
    s32 mId;
};
void Room1F4350(Ids1F4350*) __asm__("Fn_71001F43E4");
void Push1F4350(Ids1F4350*, const s32*) __asm__("Fn_710026DFF8");
void Collect1F4350(Obj1F4350* self, void*, Ids1F4350* ids) __asm__("Fn_71001F4350");

static inline s32* FindId(s32* begin, s32* end, s32 id) {
#pragma nounroll
    for (; begin != end; ++begin)
        if (*begin == id)
            break;
    return begin;
}

// 0x71001F4350
void Collect1F4350(Obj1F4350* self, void*, Ids1F4350* ids) {  // hot
    if (self->mId != -1) {
        s32 *begin = ids->mItems, *end = begin + ids->mCount;  // cold
        if (FindId(begin, end, self->mId) == end) {  // cold
            Room1F4350(ids);  // cold
            s32 id = self->mId;  // cold
            Push1F4350(ids, &id);  // cold
        }
    }
}

struct Twenty {
    u32 m[5];
};
struct Both7C2E88 {
    Twenty a, b;
};
struct Obj7C2E88 {
    u8 unk00[0x78];
    u8 mList[0x10];  // 0x78
    u8 mHold;        // 0x88
};
void Clear7C2E88(void*) __asm__("Fn_71007C2F80");
void Push7C2E88(void*, const Both7C2E88* __attribute__((noescape)) both) __asm__("Fn_71007C2F18");
void Changed7C2E88(Obj7C2E88*) __asm__("Fn_7100B17244");
void Set7C2E88(Obj7C2E88* self, const Twenty* a, const Twenty* b) __asm__("Fn_71007C2E88");

// 0x71007C2E88
void Set7C2E88(Obj7C2E88* self, const Twenty* a, const Twenty* b) {
    Clear7C2E88(self->mList);
    Both7C2E88 both = {*a, *b};
    Push7C2E88(self->mList, &both);
    if (!self->mHold)
        Changed7C2E88(self);
}

u16 ReadShort5C924(void*) __asm__("_ZN12CInputStream9ReadShortEv");
void Read5C924(void*, void*, size_t) __asm__("_ZN12CInputStream12ReadBufferedEPvm");
void* Alloc5C924(size_t, s32, s32, size_t, const char*, const void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
struct Words5C924 {
    u16 mCount;
    u16 mKind;
    u16 mWords[1];
};
Words5C924* Load5C924(void* in) __asm__("Fn_7100E5C924");
extern const char gTag5C924[] __asm__("g_71013B3A56");
extern const u8 gWhere5C924[] __asm__("g_710139F555");

// 0x7100E5C924
Words5C924* Load5C924(void* in) {
    u16 kind = ReadShort5C924(in);
    u16 count = ReadShort5C924(in);
    size_t bytes = (size_t)count * 2;
    Words5C924* words = (Words5C924*)Alloc5C924(bytes + 4, 0, 1, 8, gTag5C924, gWhere5C924);
    words->mKind = kind;
    words->mCount = count;
    Read5C924(in, words->mWords, bytes);
    return words;
}

struct ObjA1AE54 {
    u8 unk00[0x20];
    struct {
        u8 unk00[0x90];
        u32* mSeed;  // 0x90
    }* mOwner;
    u8 unk28[0x1F0];
    u32 mState;  // 0x218
};
struct RandomA1AE54 {
    s32 (*mVt[3])(void*, u32*, s32);
};
struct SourceA1AE54 {
    u8 unk00[0x8C8];
    RandomA1AE54* mRandom;
};
SourceA1AE54* SourceOfA1AE54() __asm__("Fn_7100688A50");
s32 RangeA1AE54(u32*, s32, s32) __asm__("_Z12RandomRangeIPjii");
f32 PitchA1AE54(ObjA1AE54* self) __asm__("Fn_7100A1AE54");

// 0x7100A1AE54
[[gnu::cold]] f32 PitchA1AE54(ObjA1AE54* self) {
    if (1 < self->mState)
        return 1.0f;
    s32 n;
    u32* seed = self->mOwner->mSeed;
    SourceA1AE54* source = SourceOfA1AE54();
    if (source)
        n = source->mRandom->mVt[2](&source->mRandom, seed, 3);
    else
        n = RangeA1AE54(seed, 0, 2);  // cold
    [[gnu::nodebug]] f32 r = (f32)n * 0.39999998f * 0.5f;
    return r + 0.6f;
}

void* QueryE9D540(const void*) __asm__("_Z14QueryOrDefaultPP11QuerySource");
void InitE9D540(void*, u32) __asm__("_Z12InitIdHandleP8IdHandlej");
extern void* gVtE9D540[] __asm__("g_71017B98B0");
struct DefE9D540 {
    u8 unk00[0x38];
    u64 m38[6], m68[6], m98[6], mC8[6];
    u8 unkF8[0x94];
    f32 m18C;
    u8 unk190[8];
    f32 m198;
};
struct ObjE9D540 {
    void* mVt;
    u64 unk08;
    const DefE9D540* mDef;  // 0x10
    u32 m18;
    void *m20, *m28, *m30, *m38;
    u64 m40, m48, m50;
    bool m58, m59;
};
void CtorE9D540(ObjE9D540* self, const DefE9D540* def) __asm__("Fn_7100E9D540");

// 0x7100E9D540
void CtorE9D540(ObjE9D540* self, const DefE9D540* def) {
    InitE9D540(self, 0x1D);
    self->mVt = gVtE9D540;
    self->mDef = def;
    self->m18 = 0;
    self->m20 = QueryE9D540(def->mC8);
    self->m28 = QueryE9D540(def->m68);
    self->m30 = QueryE9D540(def->m98);
    self->m38 = QueryE9D540(def->m38);
    self->m40 = 0;
    self->m48 = 0;
    self->m50 = 0;
    self->m58 = false;
    self->m59 = def->m198 > 0.0f & 0.0f < def->m18C;
}

struct SenderD0FC10 {
    u32 mId;
    u8 unk04[0x30];
    bool mSet;  // 0x34
};
struct ObjD0FC10 {
    u8 unk00[0x18];
    u32 mId;
    u8 unk1C[0x47B];
    bool mHit;  // 0x497
};
struct PartD0FC10 {
    u8 unk00[0xED4];
    f32 mLeft;
};
extern u32 gStateD0FC10 __asm__("g_7101A92B40");
void SendD0FC10(ObjD0FC10*, u32, void*, SenderD0FC10*) __asm__("_Z13SendStateFromP16CEntityComponent7StateIdP12StateContextP10SenderInfo");
void NextD0FC10(ObjD0FC10*, void*, PartD0FC10*, f32) __asm__("Fn_71006964CC");
void HitD0FC10(ObjD0FC10* self, void* world, PartD0FC10* part, f32 by) __asm__("Fn_7100D0FC10");

// 0x7100D0FC10
void HitD0FC10(ObjD0FC10* self, void* world, PartD0FC10* part, f32 by) {
    f32 left = part->mLeft - by;
    left = 0.0f - left >= 0.0f ? 0.0f : left;
    self->mHit = true;
    {
        SenderD0FC10 sender;
        u32 state = gStateD0FC10;
        u32 id = self->mId;
        sender.mId = id;
        sender.mSet = false;
        SendD0FC10(self, state, world, &sender);
    }
    NextD0FC10(self, world, part, left);
}

struct TileDB3280 {
    u8 unk00[0x28];
    s32 mX0, mY0;  // 0x28
    u8 unk30[8];
    s32 mX1, mY1;  // 0x38
    u8 unk40[0x4984];
    f32 mValues[0x54 * 0x70][2];  // 0x49C4
};
struct AtDB3280 {
    u32 unk00;
    s32 mX, mY;
};
void GetDB3280(const TileDB3280* self, const AtDB3280* at, f32* a, f32* b) __asm__("Fn_7100DB3280");

// 0x7100DB3280
void GetDB3280(const TileDB3280* self, const AtDB3280* at, f32* a, f32* b) {
    s32 x = (at->mX - self->mX0 + self->mX1 + 0x70) % 0x70;
    s32 y = (at->mY - self->mY0 + self->mY1 + 0x54) % 0x54;
    u32 i = y * 0x70 + x;
    u32 first = i * 2;
    *a = self->mValues[0][first];
    *b = self->mValues[0][i * 2 + 1];
}
