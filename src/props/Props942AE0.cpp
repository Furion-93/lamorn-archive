// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"
#include "util/Heap.h"

struct ShapeArena;
void Free(void* ptr);  // 0x7100002A38

struct KeyList {
    ShapeArena* mArena;  // 0x00
    void* mArenaBuf;     // 0x08 (== mData: data in the arena; == this: arena already used)
    s32 mCount;          // 0x10
    s32 mCapacity;       // 0x14
    void* mData;         // 0x18
    u32 m20;             // 0x20
    u32 m24;             // 0x24
    u8 m28;              // 0x28
    u8 m29;              // 0x29
    u8 m2A;              // 0x2A

    // the temporary's destructor
    ~KeyList() {
        if (mArenaBuf != mData)
            HeapFree(mData);
    }
};

void ReadKeyList(KeyList* self, CInputStream* in, ShapeArena* arena) __asm__(
    "_Z17ReadKeyList1E2D58P13KeyList1E2D58P12CInputStreamP10ShapeArena");  // 0x71001E2D58

[[gnu::always_inline]] inline void TakeKeyList(KeyList* d, KeyList* s) {
    d->mArena = s->mArena;
    d->mArenaBuf = nullptr;
    void* buf = s->mArenaBuf;
    s->mArenaBuf = s;
    if (buf)
        d->mArenaBuf = buf == s ? (void*)d : buf;
    d->mCount = s->mCount;
    d->mCapacity = s->mCapacity;
    d->mData = s->mData;
    s->mCount = 0;
    s->mCapacity = 0;
    s->mData = nullptr;
}

[[gnu::always_inline]] inline void MoveKeyList(KeyList* d, KeyList* s) {
    if (d != s) {
        void* data = d->mData;
        d->mCount = 0;
        if (d->mArenaBuf != data)
            HeapFree(data);
        TakeKeyList(d, s);
    }
    __builtin_memcpy(&d->m20, &s->m20, 11);
}

void Fn_7100144F8C(void* out, CInputStream& in) __asm__("Fn_7100144F8C");

struct Blob16 {
    u8 mData[16];
};

struct Props942AE0 {
    u8 mPadUnk00[0x8];
    Blob16 mUnk08;  // 0x08
    Blob16 mUnk18;  // 0x18
    KeyList mUnk28;  // 0x28
    KeyList mUnk58;  // 0x58
    u32 mUnk88;  // 0x88
    u32 mUnk8C;  // 0x8C
    u32 mUnk90;  // 0x90
    bool mUnk94;  // 0x94
};

void Fn_7100942AE0(Props942AE0* p, CInputStream& in) __asm__("Fn_7100942AE0");

// 0x7100942AE0
void Fn_7100942AE0(Props942AE0* p, CInputStream& in) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xABA4DAFA:
            p->mUnk90 = ReadLongHot(in);
            break;
        case 0x17C5EBC6:
            {
                Blob16 tmp;
                Fn_7100144F8C(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0xF6FD9FD3:
            p->mUnk94 = ReadBoolHot(in);
            break;
        case 0x7C8072E2:
            {
                Blob16 tmp;
                Fn_7100144F8C(&tmp, in);
                p->mUnk18 = tmp;
            }
            break;
        case 0xA7E01FD5:
            p->mUnk88 = ReadLongHot(in);
            break;
        case 0x1205DF0D:
            p->mUnk8C = ReadLongHot(in);
            break;
        case 0xBAEE0AA5:
            {
                KeyList tmp;
                ReadKeyList(&tmp, &in, nullptr);
                MoveKeyList(&p->mUnk28, &tmp);
            }
            break;
        case 0x79EFA98D:
            {
                KeyList tmp;
                ReadKeyList(&tmp, &in, nullptr);
                MoveKeyList(&p->mUnk58, &tmp);
            }
            break;
        default:
            SkipHot(in, size);
            break;
        }
    }
}
