// Scatters instances over one grid cell: every sample point of the cell (mSamples x mSamples, mStep apart)
// picks a random offset palette and tries mAttempts times to place an instance, with the density byte of
// the sample as the chance; the instance kind comes from the sample's kind byte (a weighted pick among
// the kind's items). Placed instances are appended to the per-type lists of the shared buffer; the cell's
// bounds and the highest item are written to `out`, then every used type is handed to Fn_71002F6AFC.
// The random numbers are a 1103515245 / 12345 LCG seeded with the cell index. Names are guesses.
// M: equiv no difference at 100 % / 100 %, only weak notes on left-over registers at Fn_71002F6AFC.
#include "types.h"

extern "C" void* memset(void* dst, int c, size_t n);

struct Vec2_2F6620 {
    f32 x, y;
};

struct Box2F6620 {
    f32 v[6];  // min x, y, z, max x, y, z
};

extern const Box2F6620 kEmptyBox2F6620 __asm__("g_71013C2E70");  // 0x71013C2E70, +-1e12

struct Key2F6620 {
    s32 a, b;
};

struct Cell2F6620 {
    Key2F6620 mKey;  // 0x00
    s32 mX;          // 0x08
    s32 mY;          // 0x0C
};

struct Grid2F6620 {
    u8* mData;  // u16 per sample: kind byte, density byte; 0x60 samples per row
};

struct CellSource2F6620 {
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual void V18();
    virtual void V20();
    virtual void V28();
    virtual void V30();
    virtual void V38();
    virtual void V40();
    virtual void V48();
    virtual void V50();
    virtual Vec2_2F6620 Origin(u32 id, const Key2F6620* key);              // +0x58
    virtual bool Bounds(u32 id, const Key2F6620* key, Box2F6620* box);     // +0x60
};

struct Item2F6620 {
    s32 mType;     // 0x00
    f32 mHeight;   // 0x04
    f32 mWeight;   // 0x08, cumulative
    f32 mScale;    // 0x0C
};

struct Kind2F6620 {
    s32 mCount;          // 0x00
    Item2F6620* mItems;  // 0x08
};

struct KindTable2F6620 {
    u8 _00[0x10];
    s32 mCount;          // 0x10
    Kind2F6620* mKinds;  // 0x18
};

struct Palette2F6620 {
    s32 mCount;             // 0x00
    Vec2_2F6620* mOffsets;  // 0x08
};

struct Instance2F6620 {
    f32 x, y, angle, scale;
};

struct TypeList2F6620 {
    Instance2F6620* mData;
    u64 _08;
};

struct Buffer2F6620 {
    u8 _00[8];
    TypeList2F6620* mLists;  // 0x08
    s32 mTypeCount;          // 0x10
    u8 _14[8];
    s32 mUsed;               // 0x1C
    u8 _20[8];
    s32 mWordCount;          // 0x28
    u32* mWords;             // 0x30, a bit per used type
    s32 mCountCount;         // 0x38
    s32* mCounts;            // 0x40
};

struct Scatter2F6620 {
    KindTable2F6620* mKinds;       // 0x000
    u8 _08[8];
    s32 mPaletteCount;             // 0x010
    u8 _14[4];
    Palette2F6620 mPalettes[16];   // 0x018
    s32 mWidth;                    // 0x118
    s32 mHeight;                   // 0x11C
    s32 mAttempts;                 // 0x120
    u8 _124[8];
    s32 mSamples;                  // 0x12C
    u8 _130[4];
    f32 mStep;                     // 0x134
    f32 mCellSize;                 // 0x138
    f32 mMargin;                   // 0x13C
    u8 _140[4];
    u32 mSeed;                     // 0x144
    CellSource2F6620* mSource;     // 0x148
    Buffer2F6620* mBuffer;         // 0x150

    u32 Next() {
        mSeed = mSeed * 1103515245 + 12345;
        return mSeed;
    }
    f32 Rand(f32 lo, f32 hi) { return lo + (f32)(Next() & 0xFFFFFFF) * 3.7252903e-9f * (hi - lo); }
};

struct Result2F6620 {
    u8 _00[8];
    u32 m08;          // 0x08
    u8 _0C[4];
    u32 m10;          // 0x10
    u8 _14[0xC];
    u32 m20;          // 0x20
    u8 _24[0x24];
    Box2F6620 mBox;   // 0x48
    f32 mTop;         // 0x60
    bool m64;         // 0x64
};

void AddType2F6AFC(Result2F6620* out, u32 type, u32 count, Instance2F6620* data) __asm__("Fn_71002F6AFC");

void ScatterCell2F6620(Scatter2F6620* self, u32 id, Grid2F6620* grid, const Cell2F6620* cell, Result2F6620* out,
                       f32 density) __asm__("fn_71002F6620");

// 0x71002F6620
void ScatterCell2F6620(Scatter2F6620* self, u32 id, Grid2F6620* grid, const Cell2F6620* cell, Result2F6620* out,
                       f32 density) {
    out->m10 = 0;
    out->m20 = 0;
    out->m08 = 0;
    out->m64 = false;
    out->mBox = kEmptyBox2F6620;
    out->mTop = 1e19f;
    Box2F6620 box = kEmptyBox2F6620;
    Key2F6620 key = cell->mKey;
    if (!self->mSource->Bounds(id, &key, &box))
        return;
    Vec2_2F6620 origin = self->mSource->Origin(id, &key);
    Buffer2F6620* buf = self->mBuffer;
    if (buf->mWordCount != 0)
        memset(buf->mWords, 0, (u64)buf->mWordCount * 4);
    if (buf->mCountCount != 0)
        memset(buf->mCounts, 0, (u64)buf->mCountCount * 4);
    buf->mUsed = 0;
    s32 cx = cell->mX;
    if (cx < 0)
        return;
    s32 cy = cell->mY;
    if (cy < 0 || cx >= self->mWidth || cy >= self->mHeight)
        return;
    self->mSeed = self->mWidth * cy + cx;
    f32 minX = 3.4028235e38f, maxX = -3.4028235e38f;
    f32 minY = 3.4028235e38f, maxY = -3.4028235e38f;
    f32 top = 0.0f;
    if (self->mSamples >= 1) {
        f32 x0 = (f32)cx * self->mCellSize + origin.x;
        f32 y0 = (f32)cy * self->mCellSize + origin.y;
        s32 row = self->mSamples * (cy * 0x60 + cx);
        for (s32 j = 0; j < self->mSamples; j++, row += 0x60) {
            f32 y = (f32)j * self->mStep + y0;
            f32 x = x0;
            for (s64 i = 0; i < self->mSamples; i++) {
                u8* sample = grid->mData + (i + row) * 2;
                Palette2F6620* pal = &self->mPalettes[(s32)(self->Next() >> 16) % self->mPaletteCount];
                s32 offsets = pal->mCount;
                u32 r = self->Next();
                if (self->mAttempts >= 1) {
                    f32 chance = (f32)sample[1] / 255.0f * density;
                    s32 start = (s32)(r >> 16) % offsets;
                    for (s32 k = 0; k < self->mAttempts; k++) {
                        if (!(self->Rand(0.0f, 1.0f) < chance))
                            continue;
                        Vec2_2F6620 off = pal->mOffsets[(u32)((k + start) % offsets)];
                        s32 kind = sample[0];
                        KindTable2F6620* kinds = self->mKinds;
                        if (kinds->mCount - 1 < kind)
                            kind = kinds->mCount - 1;
                        Kind2F6620* k2 = &kinds->mKinds[kind];
                        f32 pick = self->Rand(0.0f, 1.0f);
                        Item2F6620* item = k2->mItems;
                        Item2F6620* end = k2->mItems + k2->mCount;
                        for (; item != end; ++item)
                            if (item->mWeight > pick)
                                break;
                        if (item == end)
                            item = &k2->mItems[k2->mCount - 1];
                        f32 angle = self->Rand(0.0f, 6.2831855f);
                        s32 type = item->mType;
                        f32 px = x + off.x;
                        f32 py = y + off.y;
                        Buffer2F6620* b = self->mBuffer;
                        minX = px < minX ? px : minX;
                        maxX = px > maxX ? px : maxX;
                        minY = py < minY ? py : minY;
                        maxY = py > maxY ? py : maxY;
                        Instance2F6620* dst = b->mLists[type].mData + b->mCounts[type];
                        dst->x = px;
                        dst->y = py;
                        dst->angle = angle;
                        dst->scale = item->mScale;
                        b->mCounts[type]++;
                        u32 bit = 1u << type;
                        u32* word = &b->mWords[(u64)(s64)type >> 5];
                        if (!(*word & bit)) {
                            *word |= bit;
                            b->mUsed++;
                        }
                        f32 h = item->mHeight;
                        top = h - top >= 0.0f ? h : top;
                    }
                }
                x += self->mStep;
            }
        }
    }
    Buffer2F6620* b = self->mBuffer;
    if (b->mUsed == 0)
        return;
    out->mTop = top;
    out->mBox.v[0] = minX - self->mMargin + -0.2f;
    out->mBox.v[1] = minY + -0.2f;
    out->mBox.v[2] = box.v[2] + -0.2f;
    out->mBox.v[3] = maxX + 0.2f;
    out->mBox.v[4] = maxY + 0.2f;
    out->mBox.v[5] = box.v[5] + 0.2f;
    for (u64 i = 0; (s64)i < b->mTypeCount; i++)
        if ((b->mWords[i >> 5] >> (i & 31)) & 1)
            AddType2F6AFC(out, (u32)i, b->mCounts[i], b->mLists[i].mData);
}
