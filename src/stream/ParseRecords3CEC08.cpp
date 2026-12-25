// build-flags: -fno-builtin-memcpy
// Reads a packed record set from a stream: a header (total size, the offset of the bit data, two values that
// become offsets in the result, three more fields that go to Fn_71003D06CC) through a sub-stream, then the bit
// data: per record two 21-bit values, a count of 6-byte channel entries (10-bit count, 3-bit kind, a flag; kind 3
// has a 6-bit extra), flags and, when flagged, 0x24-byte items (a 16- and a 32-bit value, a default block that a
// bit replaces by Init3D07CC's data, three optional 32-bit values). The records are built in an alloca'd table and
// copied after the result object (AllocTagged), which then gets the raw bytes. Names are guesses.
#include "anim/BitReader.h"
#include "game/InputStream.h"
#include "util/Heap.h"

extern "C" void* AllocTagged(size_t size, int flags, int unk, size_t align, const char* tag, const void* heap)
    __asm__("_Z11AllocTaggedmiimPKcPKv");

struct HeaderC {
    u32 mA;     // 0x00
    u16 mCount;  // 0x04, records
    u16 mB;     // 0x06
    u64 mC;     // 0x08
    u16 mD;     // 0x10
};

// the sub-stream over the stream's remaining data (a CInputStream with a shared owner and the stream's list)
struct SubStreamC {
    const void* mVtable;  // 0x00
    u64 mPos;             // 0x08
    u64 mSize;            // 0x10
    u64 mCapacity;        // 0x18
    const u8* mData;      // 0x20
    u8 mOwned;            // 0x28
    u8 mInMemory;         // 0x29
    u8 mPooled;           // 0x2A
    u64 mTotalRead;       // 0x30
    s32 mNativeOrder;     // 0x38
    s32 mNoDirect;        // 0x3C
    u64 m40;              // 0x40
    u64 m48;              // 0x48
    void* mOwner;         // 0x50
    u8* mCtrl;            // 0x58
    void* mList;          // 0x60
    u64 m68;              // 0x68
};

// the stream it reads from: a CInputStream with the end of its data, a shared owner and named entries
struct StreamC {
    const void* mVtable;  // 0x00
    u64 mPos;             // 0x08
    u64 mSize;            // 0x10
    u64 mCapacity;        // 0x18
    const u8* mData;      // 0x20
    u8 _28[8];
    u64 mTotalRead;       // 0x30
    u64 _38;
    u64 mEnd;             // 0x40
    u64 _48;
    void* mOwner;         // 0x50
    u8* mCtrl;            // 0x58
    struct EntryC* mList;  // 0x60
};

struct EntryC {
    u8 _00[8];
    u64 mKey0;      // 0x08
    u64 mKey1;      // 0x10
    u8 _18[8];
    EntryC* mNext;  // 0x20
    u8* mData;      // 0x28
};

struct RecordC {
    u8 mCount;   // 0x00, channel entries
    u8 mFlags;   // 0x01, bit 0 / bit 1 (items follow) / bits 2..5
    u16 mSpan;   // 0x02
    u16 mSize;   // 0x04
    u8 m6;       // 0x06
    u8 m7;       // 0x07, low: a value, high: item count
    u32 m8;      // 0x08
    u32 mC;      // 0x0C
    u8* mNamed;  // 0x10
    u16 mChannels[1][3];  // 0x18
};

// the parsed set (vtable 0x71017B2F68)
struct ParsedC {
    const void* mVtable;  // 0x00
    u8 _08[0x1C];
    u16 mRecords;         // 0x24
    u8 _26[2];
    u8** mTable;          // 0x28
    u64 m30;              // 0x30
    u64 m38;              // 0x38
    u64 m40;              // 0x40
    u64 m48;              // 0x48
    u32 m50;              // 0x50
    u32 m54;              // 0x54
    u32 m58;              // 0x58
    u32 m5C;              // 0x5C, offset of the raw bytes
    u32 m60;              // 0x60
    u8 _64[4];
};

// the bit reader with the buffer it may own
struct BitsC {
    BitReader mReader;  // 0x00
    u64 m20;            // 0x20
    void* mBuffer;      // 0x28, freed at the end
};

extern const u8 kSubStreamVtableC[] __asm__("g_71017B3148");
extern const u8 kParsedVtableC[] __asm__("g_71017B2F68");
extern const u64 kNamedKey0C __asm__("g_7101875C50");
extern const u64 kNamedKey1C __asm__("g_7101875C58");
extern const u8 kKindSizesC[][3] __asm__("g_71013CF1C6");
extern const u8 kItemDefaultC[0x1C] __asm__("g_7101874618");

void DestroySubStreamC(SubStreamC* s) __asm__("Fn_71003CE2F4");                         // 0x71003CE2F4
void ReadItemC(BitsC* r, void* out) __asm__("_Z10Init3D07CCP9Obj3D07CCPh");             // 0x71003D07CC
void SetupParsedC(ParsedC* p, HeaderC* h, void* owner) __asm__("Fn_71003D06CC");        // 0x71003D06CC

ParsedC* ParseRecords3CEC08(StreamC* stream, void* owner) __asm__("fn_71003CEC08");

[[gnu::always_inline]] inline u32 ReadLongC(SubStreamC* s) {
    u32 v = 0;
    if (s->mInMemory) {
        v = *(const u32*)(s->mData + s->mPos);
        s->mPos += 4;
        s->mTotalRead += 4;
    } else {
        ((CInputStream*)s)->Read(&v, 4, 0);
    }
    if (s->mNativeOrder == 0)
        v = __builtin_bswap32(v);
    return v;
}
[[gnu::always_inline]] inline u16 ReadShortC(SubStreamC* s) {
    u16 v = 0;
    if (s->mInMemory) {
        v = *(const u16*)(s->mData + s->mPos);
        s->mPos += 2;
        s->mTotalRead += 2;
    } else {
        ((CInputStream*)s)->Read(&v, 2, 0);
    }
    if (s->mNativeOrder == 0)
        v = __builtin_bswap16(v);
    return v;
}
[[gnu::always_inline]] inline u64 ReadLongLongC(SubStreamC* s) {
    u64 v = 0;
    if (s->mInMemory) {
        v = *(const u64*)(s->mData + s->mPos);
        s->mPos += 8;
        s->mTotalRead += 8;
    } else {
        ((CInputStream*)s)->Read(&v, 8, 0);
    }
    if (s->mNativeOrder == 0)
        v = __builtin_bswap64(v);
    return v;
}

[[gnu::always_inline]] inline u32 BitsC32(BitsC* r, s32 n) {
    return (u32)r->mReader.Read(n);
}

[[gnu::always_inline]] inline void CopyBytesC(u8* dst, const u8* src, u32 n) {
    for (u32 i = 0; i < n; i++)
        dst[i] = src[i];
}

// 0x71003CEC08
ParsedC* ParseRecords3CEC08(StreamC* stream, void* owner) {
    u32 total;
    u16 bitOff;
    u32 rel0, rel1;
    HeaderC h;
    const u8* data = stream->mData + stream->mTotalRead;
    {
        SubStreamC s;
        s.mVtable = kSubStreamVtableC;
        s.mPos = 0;
        s.mSize = s.mCapacity = stream->mEnd - stream->mTotalRead;
        s.mData = data;
        s.mOwned = 0;
        s.mInMemory = 1;
        s.mPooled = 0;
        s.mTotalRead = 0;
        s.mNativeOrder = 1;
        s.mNoDirect = 0;
        s.m40 = s.m48 = s.mCapacity;
        s.mOwner = stream->mOwner;
        s.mCtrl = stream->mCtrl;
        __atomic_add_fetch((s32*)(s.mCtrl + 8), 1, __ATOMIC_SEQ_CST);
        s.mList = stream->mList;
        s.m68 = 0;
        h.mA = 0;
        total = ReadLongC(&s);
        bitOff = ReadShortC(&s);
        rel0 = ReadShortC(&s);
        rel1 = ReadLongC(&s);
        h.mA = ReadLongC(&s);
        h.mB = ReadShortC(&s);
        h.mC = ReadLongLongC(&s);
        h.mD = ReadShortC(&s);
        DestroySubStreamC(&s);
    }
    ((CInputStream*)stream)->SkipInline(total);
    // the bit data
    BitsC r;
    r.mReader.mData = (u8*)data + bitOff;
    r.mReader.mBits = 0;
    r.mReader.mCount = 0;
    r.mReader.mPos = 0;
    r.mReader.unk18 = 0;
    r.mReader.mSize = total - bitOff;
    r.m20 = 0;
    r.mBuffer = nullptr;
    u32 n1 = BitsC32(&r, 4) & 0xF;
    h.mCount = n1;
    u32 n2 = BitsC32(&r, 10) & 0x3FF;
    u32 n3 = BitsC32(&r, 4) & 0xF;
    u8** table = (u8**)__builtin_alloca(((u64)(n2 * 6 + (n1 << 5) + n3 * 0x24 + 8) + 0xF) & 0x1FFFFFFF0);
    u32 size;
    bool none;
    if (n1 == 0) {
        size = 0x68;
        none = true;
    } else {
        u8* cur = (u8*)(table + n1) + 8;
        for (u32 i = 0; i < n1; i++) {
            table[i] = cur;
            RecordC* rec = (RecordC*)cur;
            rec->m8 = BitsC32(&r, 21) & 0x1FFFFF;
            rec->mC = BitsC32(&r, 21) & 0x1FFFFF;
            rec->mCount = BitsC32(&r, 4) & 0xF;
            rec->mFlags = (rec->mFlags & ~2) | ((BitsC32(&r, 1) & 1) << 1);
            rec->mFlags = (rec->mFlags & ~1) | (BitsC32(&r, 1) & 1);
            u32 v = BitsC32(&r, 4) & 0xF;
            rec->mSize = 0;
            rec->mFlags = (rec->mFlags & 3) | (v << 2);
            rec->mSpan = (h.mB - 1) * v;
            rec->m6 = BitsC32(&r, 4) & 0xF;
            u32 named = BitsC32(&r, 4);
            rec->mNamed = nullptr;
            rec->m7 = named & 0xF;
            for (EntryC* e = stream->mList; e; e = e->mNext) {
                if (e->mKey0 == kNamedKey0C && e->mKey1 == kNamedKey1C) {
                    if (u8* p = *(u8**)(e->mData + 0xB0))
                        rec->mNamed = (*(u8***)(p + 8))[named & 0xF] + 4;
                    break;
                }
            }
            // the channel entries: 10-bit count, 3-bit kind, a flag; their offsets and running counts
            u32 count = rec->mCount;
            u32 sum = 0, off = 0;
            for (u32 k = 0; k < count; k++) {
                u16* c = rec->mChannels[k];
                c[0] = (c[0] & ~0x3FF) | (BitsC32(&r, 10) & 0x3FF);
                c[0] = (c[0] & 0xE3FF) | ((BitsC32(&r, 3) & 7) << 10);
                u16 old = c[0];
                c[0] = (old & 0xDFFF) | ((BitsC32(&r, 1) & 1) << 13);
                c[2] = off;
                c[1] = sum & 0x3FF;
                u32 extra = sum & 0x3FF;
                if ((old & 0x1C00) == 0xC00) {
                    c[1] = (c[1] & 0x3FF) | (BitsC32(&r, 6) << 10);
                    extra = c[1];
                }
                u32 kind = (c[0] >> 10) & 7;
                u32 n = c[0] & 0x3FF;
                sum += n;
                off = off + kKindSizesC[kind][1] + kKindSizesC[kind][2] * n + (kind == 3 ? (extra >> 7) & 0x1F8 : 0);
            }
            u8* end = (u8*)rec + 0x18 + count * 6;
            cur = end;
            if (rec->mFlags & 2) {
                u32 v2 = BitsC32(&r, 4);
                rec->m7 = (rec->m7 & 0xF) | (u8)(v2 << 4);
                rec->mSize = (u16)(end - (u8*)rec);
                cur = end + (v2 & 0xF) * 0x24;
                if (rec->m7 >= 0x10) {
                    u8* item = end;
                    for (u32 j = 0; j < (u32)(rec->m7 >> 4); j++, item += 0x24) {
                        *(u16*)item = BitsC32(&r, 16);
                        item[2] = 0;
                        *(u32*)(item + 4) = BitsC32(&r, 32);
                        *(u64*)(item + 8) = *(const u64*)kItemDefaultC;
                        *(u64*)(item + 0x10) = *(const u64*)(kItemDefaultC + 8);
                        *(u64*)(item + 0x18) = *(const u64*)(kItemDefaultC + 0x10);
                        *(u32*)(item + 0x20) = *(const u32*)(kItemDefaultC + 0x18);
                        if (BitsC32(&r, 1) & 1) {
                            item[2] |= 1;
                            ReadItemC(&r, item + 8);
                        }
                        if (BitsC32(&r, 1) & 1) {
                            item[2] |= 4;
                            *(u32*)(item + 0x18) = BitsC32(&r, 32);
                            *(u32*)(item + 0x1C) = BitsC32(&r, 32);
                            *(u32*)(item + 0x20) = BitsC32(&r, 32);
                        }
                    }
                }
            }
        }
        table[n1] = cur;
        size = n1 * 8 + (u32)(table[n1] - table[0]) + 0x70;
        none = false;
    }
    ParsedC* p = (ParsedC*)AllocTagged((s32)(total + size), 0, 1, 8, "NA(0)", "uint8");
    SetupParsedC(p, &h, owner);
    p->mVtable = kParsedVtableC;
    *(u64*)&p->m54 = 0;
    p->m30 = p->m38 = 0;
    p->mTable = nullptr;
    p->m5C = 0;
    p->m60 = total;
    p->m50 = h.mD;
    p->m40 = 0;
    p->m48 = h.mC;
    u8* dst = (u8*)p + 0x68;
    if (!none) {
        p->mTable = (u8**)dst;
        dst += h.mCount * 8;
        CopyBytesC(dst, table[0], (u32)(s32)(table[h.mCount] - table[0]));
        for (u32 i = 0; i < h.mCount; i++) {
            p->mTable[i] = dst;
            dst += (s32)((u32)(u64)table[i + 1] - (u32)(u64)table[i]);
        }
    }
    u32 rawOff = (((u32)(u64)dst + 7) & ~7u) - (u32)(u64)p;
    p->m54 = rel0 + rawOff;
    p->m58 = rel1 + rawOff;
    p->m5C = rawOff;
    for (u32 i = 0; i < p->mRecords; i++) {
        u8* rec = p->mTable[i];
        *(u32*)(rec + 8) = (u32)(u64)p + p->m5C + *(u32*)(rec + 8) - (u32)(u64)rec;
        *(u32*)(rec + 0xC) = (u32)(u64)p + p->m5C + *(u32*)(rec + 0xC) - (u32)(u64)rec;
    }
    CopyBytesC((u8*)p + p->m5C, data, total);
    HeapFree(r.mBuffer);
    return p;
}
