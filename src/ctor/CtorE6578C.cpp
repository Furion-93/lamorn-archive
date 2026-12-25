// Reads a sequence resource from a stream (0x7100E6578C): defaults first (header 1 / 0x60 ticks /
// 1/96, three empty sub-lists at +0x50, +0x78, +0xA0), then within the outer chunk every 'MIDI' sub-chunk
// (others are skipped): the header (InitE65628), a count + 1, the name table (indexed byte, length,
// characters into a new counted buffer), the three tables at +0x20, +0x40, +0x30 and their links to the
// sub-lists. Names are guesses.
#include "game/InputStream.h"
#include "util/StringTable3E41D0.h"

void* operator new[](size_t size, const char* tag, void* heap);  // 0x71000227C0

extern u8 g_71013BF994;  // 0x71013BF994, ""

struct HeaderE6578C {
    u8 mUnk00;   // 0x00
    u8 mUnk01;   // 0x01
    u8 mCount;   // 0x02, names
    u8 _03;
    u16 mTicks;  // 0x04
    u8 _06[2];
    f32 mScale;  // 0x08
};

struct NamesE6578C {
    u64 mUnk00;
    StringRef3E41D0* mData;  // 0x08
};

struct TableE6578C {
    u8 _00[0x10];
};

struct SubListE6578C {
    u32 mUnk00;     // 0x00
    u8 mUnk04;      // 0x04
    u8 _05[3];
    u32 mUnk08;     // 0x08
    u8 mInline[4];  // 0x0C
    u64 mUnk10;     // 0x10
    u64 mUnk18;     // 0x18
    u8* mData;      // 0x20
};

struct SelfE6578C {
    HeaderE6578C mHeader;    // 0x00
    u32 mCount;              // 0x0C
    NamesE6578C mNames;      // 0x10
    TableE6578C mTableA;     // 0x20
    TableE6578C mTableC;     // 0x30
    TableE6578C mTableB;     // 0x40
    SubListE6578C mListA;    // 0x50
    SubListE6578C mListB;    // 0x78
    SubListE6578C mListC;    // 0xA0
};
static_assert(sizeof(SelfE6578C) == 0xC8);

struct ChunkE6578C {
    u8 _00[8];
    u64 mSize;  // 0x08
    u8 _10[0x18];
};

struct SubChunkE6578C {
    u32 mId;    // 0x00
    u8 _04[4];
    u32 mSize;  // 0x08
    u8 _0C[0x14];
};

void ReadChunkE6578C(ChunkE6578C* out, CInputStream* in) __asm__("Fn_710036D114");
void ReadSubChunkE6578C(SubChunkE6578C* out, CInputStream* in) __asm__("Fn_71000FE854");
s32 ReadCount5523C4(CInputStream& in) __asm__("fn_71005523C4");
void InitE65628(HeaderE6578C* self, CInputStream* in) __asm__("_Z10InitE65628P9ObjE65628m");
void ResizeNamesE6578C(NamesE6578C* names, u32 count) __asm__("Fn_7100E65AE8");
void ReadTableAE6578C(TableE6578C* t, CInputStream* in) __asm__("Fn_7100E66724");
void ReadTableBE6578C(TableE6578C* t, CInputStream* in) __asm__("Fn_7100E668B4");
void ReadTableCE6578C(TableE6578C* t, CInputStream* in) __asm__("Fn_7100E66A1C");
void LinkBE6578C(TableE6578C* t, SubListE6578C* l) __asm__("Fn_7100E65B80");
void LinkAE6578C(TableE6578C* t, SubListE6578C* l) __asm__("Fn_7100E65E90");
void LinkCE6578C(TableE6578C* t, SubListE6578C* l) __asm__("Fn_7100E661A0");
void Free(void* ptr);

static inline void InitList(SubListE6578C& l) {
    l.mUnk00 = 0;
    l.mUnk04 = 0;
    l.mUnk08 = 0;
    l.mUnk10 = 0;
    l.mUnk18 = 0;
    l.mData = l.mInline;
}

void ReadE6578C(SelfE6578C* self, CInputStream* in) __asm__("Fn_7100E6578C");

// 0x7100E6578C
// equiv: INCONCLUSIVE, weak notes only (stack bytes next to out buffers), 97/100 % (tools/synth/SeqE6578C.py);
// breaks of the count, the length test, a link argument and the name length are DIFFERENT
void ReadE6578C(SelfE6578C* self, CInputStream* in) {
    self->mHeader.mUnk00 = 1;
    self->mHeader.mUnk01 = 0;
    self->mHeader.mCount = 0;
    self->mHeader._03 = 0;
    self->mHeader.mTicks = 0x60;
    self->mHeader._06[0] = self->mHeader._06[1] = 0;
    self->mHeader.mScale = 1.0f / 96.0f;
    __builtin_memset(&self->mCount, 0, 0x49);
    InitList(self->mListA);
    InitList(self->mListB);
    InitList(self->mListC);
    ChunkE6578C chunk;
    ReadChunkE6578C(&chunk, in);
    u64 end = in->mTotalRead + chunk.mSize;
    while (in->mTotalRead < end) {
        SubChunkE6578C sub;
        ReadSubChunkE6578C(&sub, in);
        if (sub.mId != 0x4944494D) {  // 'MIDI'
            in->Skip(sub.mSize);
            continue;
        }
        HeaderE6578C h;
        InitE65628(&h, in);
        self->mHeader = h;
        self->mCount = ReadCount5523C4(*in) + 1;
        ResizeNamesE6578C(&self->mNames, self->mHeader.mCount);
        for (u32 i = 0; i < self->mHeader.mCount; i++) {
            u8 index = in->ReadByteInline();
            s32 len = in->ReadLongInline();
            StringRef3E41D0 r;
            r.mData = (const char*)&g_71013BF994;
            r.mOwner = nullptr;
            r.mLength = 0;
            if (len >= 1) {
                u32 cap = len + 1;
                StringBlock3E41D0* block =
                    (StringBlock3E41D0*)operator new[](cap + sizeof(StringBlock3E41D0), "NA(0)", nullptr);
                block->mCapacity = cap;
                block->mRefCount = 1;
                char* chars = block->mChars;
                in->Read(chars, (u32)len, 0);
                chars[(u32)len] = 0;
                r.mData = chars;
                r.mOwner = block;
                r.mLength = (u32)len;
            }
            StringRef3E41D0* dst = &self->mNames.mData[index];
            if (dst->mOwner)
                if (__atomic_sub_fetch(&dst->mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) == 0)
                    Free(dst->mOwner);
            dst->mData = r.mData;
            dst->mOwner = r.mOwner;
            dst->mLength = r.mLength;
        }
        ReadTableAE6578C(&self->mTableA, in);
        ReadTableBE6578C(&self->mTableB, in);
        ReadTableCE6578C(&self->mTableC, in);
        LinkBE6578C(&self->mTableB, &self->mListC);
        LinkAE6578C(&self->mTableA, &self->mListA);
        LinkCE6578C(&self->mTableC, &self->mListB);
    }
}
