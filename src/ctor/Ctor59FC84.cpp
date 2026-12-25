// Constructs an object from its tagged chunks in a stream (`size` bytes): 'TREE' a counted list of 0x48-byte
// records (a 3x4 transform, a vector, two words and a byte, then three bytes not kept) appended to the array
// at +0x40, 'TRIS' (Init46B240), 'VERT' (Fn_710046AF7C), 'INFO' six words, 'MTRL' (Init46ABA8), 'MISC' a
// bool; after each chunk the stream skips (read - chunk end) bytes. Names are guesses.
// equiv: INCONCLUSIVE, 77 % covered, only weak (leftover x0, void) with tools/synth/Load59FC84.py
// (--real --no-step-in --native 0x71000FE854,0x71003D4670,0x710033D608,0x710011F49C,0x71005955E4).
#include "game/PropertyStream.h"
#include "memory/Alloc.h"
#include "util/Heap.h"

struct Header59FC84 {
    u32 mTag;
    u32 mUnk04;
    u64 mSize;  // 0x08, bytes after the header
    u8 unk10[0x10];
};
void ReadHeader59FC84(Header59FC84* out, CInputStream* in) __asm__("Fn_71000FE854");

struct Words59FC84 {
    u32 v[6];
};
void ReadU32x6_59FC84(u32* out, CInputStream& in) __asm__("_Z9ReadU32x6PjR12CInputStream");

struct Record59FC84 {
    u8 mTransform[0x30];  // 0x00
    u8 mVector[0xC];      // 0x30
    u32 mA;               // 0x3C
    u32 mB;               // 0x40
    u8 mC;                // 0x44
};
static_assert(sizeof(Record59FC84) == 0x48);

void ReadTransform34_59FC84(void* out, CInputStream& in) __asm__("_Z15ReadTransform34P11Transform34R12CInputStream");
void ReadVector3_59FC84(void* out, CInputStream* in) __asm__("_Z11ReadVector3P10StreamVec3P12CInputStream");

struct Records59FC84 {
    s32 mCount;
    s32 mCapacity;
    Record59FC84* mData;
};
void ReserveRecords59FC84(Records59FC84* a, s64 count) __asm__("_Z21ReservePodItems5A01F8P12PodItemArrayILm72EEm");

struct Part59FC84 {
    u8 mBytes[0x10];
};
void ReadVerts59FC84(Part59FC84* out, CInputStream* in) __asm__("Fn_710046AF7C");
void ReadTris59FC84(Part59FC84* out, CInputStream* in) __asm__("_Z10Init46B240P9Obj46B240Ph");
void ReadMtrl59FC84(Part59FC84* out, CInputStream* in) __asm__("_Z10Init46ABA8P9Obj46ABA8Ph");

struct Self59FC84 {
    const void* mVtable;     // 0x00
    Words59FC84 mHead;       // 0x08
    Part59FC84 mVerts;       // 0x20
    Part59FC84 mTris;        // 0x30
    Records59FC84 mRecords;  // 0x40
    Part59FC84 mMtrl;        // 0x50
    bool mMisc;              // 0x60
};

extern const u8 gVtable59FC84[] __asm__("g_710179F760");            // 0x710179F760
extern const Words59FC84 kHead59FC84 __asm__("g_71013C2E70");       // 0x71013C2E70

void Load59FC84(Self59FC84* self, CInputStream& in, u64 size) __asm__("Fn_710059FC84");  // 0x710059FC84

// 0x710059FC84
void Load59FC84(Self59FC84* self, CInputStream& in, u64 size) {
    self->mVtable = gVtable59FC84;
    self->mHead = kHead59FC84;
    __builtin_memset(&self->mVerts, 0, 0x41);
    u64 end = in.mTotalRead + size;
    while (in.mTotalRead < end) {
        Header59FC84 header;
        ReadHeader59FC84(&header, &in);
        u64 start = in.mTotalRead;
        u32 tag = __builtin_bswap32(header.mTag);
        if (tag == 0x54524545) {  // 'TREE'
            s32 n = (s32)ReadLongColdSwap(in);
            s32 want = self->mRecords.mCount + n;
            if ((u32)self->mRecords.mCapacity < (u32)want) {
                Record59FC84* data = (Record59FC84*)operator new[]((s64)want * sizeof(Record59FC84), "NA(0)", nullptr);
                Record59FC84* old = self->mRecords.mData;
                if (self->mRecords.mCount != 0) {
                    Record59FC84* dst = data;  // cold
                    Record59FC84* src = old;  // cold
#pragma nounroll
                    for (s64 left = (s64)self->mRecords.mCount * sizeof(Record59FC84); left != 0;  // warm 1
                         left -= sizeof(Record59FC84))  // warm 1
                        __builtin_memcpy(dst++, src++, sizeof(Record59FC84));  // warm 1
                    old = self->mRecords.mData;  // warm 1
                }
                HeapFree(old);
                self->mRecords.mData = data;
                self->mRecords.mCapacity = want;
            }
            for (s32 i = n; i >= 1; i--) {
                Record59FC84 r;
                ReadTransform34_59FC84(r.mTransform, in);
                ReadVector3_59FC84(r.mVector, &in);
                r.mA = ReadLongColdSwap(in);
                r.mB = ReadLongColdSwap(in);
                r.mC = in.ReadByteInline();
                in.ReadByteInline();
                in.ReadByteInline();
                in.ReadByteInline();
                if (self->mRecords.mCount >= self->mRecords.mCapacity)
                    ReserveRecords59FC84(&self->mRecords,
                                         self->mRecords.mCapacity ? self->mRecords.mCapacity * 2 : 4);  // warm 1
                __builtin_memcpy(&self->mRecords.mData[self->mRecords.mCount++], &r, sizeof(r));
            }
        } else if (tag == 0x54524953) {  // 'TRIS'
            ReadTris59FC84(&self->mTris, &in);
        } else if (tag == 0x56455254) {  // 'VERT'
            ReadVerts59FC84(&self->mVerts, &in);
        } else if (tag == 0x494E464F) {  // 'INFO'
            Words59FC84 w;
            ReadU32x6_59FC84(w.v, in);
            self->mHead = w;
        } else if (tag == 0x4D54524C) {  // 'MTRL'
            ReadMtrl59FC84(&self->mMtrl, &in);
        } else if (tag == 0x4D495343) {  // 'MISC'
            self->mMisc = in.ReadBool();
        }
        // the skip count has the opposite sign of the rest of the chunk: 0 when it was read exactly
        SkipInline(in, in.mTotalRead - (start + header.mSize));
    }
}
