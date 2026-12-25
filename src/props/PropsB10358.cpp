// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"
#include "util/Heap.h"

struct LooseDataScope;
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

void Fn_71004C7AD8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004C7AD8");
void Fn_710121D17C(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710121D17C");

struct Blob48 {
    u8 mData[48];
};
struct Blob64 {
    u8 mData[64];
};

struct PropsB10358 {
    u8 mPadUnk00[0x8];
    Blob64 mUnk08;  // 0x08
    Blob64 mUnk48;  // 0x48
    KeyList mUnk88;  // 0x88
    KeyList mUnkB8;  // 0xB8
    KeyList mUnkE8;  // 0xE8
    KeyList mUnk118;  // 0x118
    KeyList mUnk148;  // 0x148
    KeyList mUnk178;  // 0x178
    KeyList mUnk1A8;  // 0x1A8
    Blob48 mUnk1D8;  // 0x1D8
    Blob48 mUnk208;  // 0x208
    u32 mUnk238;  // 0x238
};

void Fn_7100B10358(PropsB10358* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B10358");

// 0x7100B10358
void Fn_7100B10358(PropsB10358* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xC4762207:
            Fn_710121D17C(&p->mUnk08, in, scope);
            break;
        case 0x446462FF:
            Fn_71004C7AD8(&p->mUnk208, in, scope);
            break;
        case 0x08435338:
            {
                KeyList tmp;
                ReadKeyList(&tmp, &in, nullptr);
                MoveKeyList(&p->mUnkE8, &tmp);
            }
            break;
        case 0x7A2B512F:
            Fn_71004C7AD8(&p->mUnk1D8, in, scope);
            break;
        case 0x987539D3:
            {
                KeyList tmp;
                ReadKeyList(&tmp, &in, nullptr);
                MoveKeyList(&p->mUnk88, &tmp);
            }
            break;
        case 0x134D3F36:
            {
                KeyList tmp;
                ReadKeyList(&tmp, &in, nullptr);
                MoveKeyList(&p->mUnk118, &tmp);
            }
            break;
        case 0xE215D3F3:
            Fn_710121D17C(&p->mUnk48, in, scope);
            break;
        case 0x502E8962:
            p->mUnk238 = ReadLongHot(in);
            break;
        case 0x9B57EE80:
            {
                KeyList tmp;
                ReadKeyList(&tmp, &in, nullptr);
                MoveKeyList(&p->mUnk148, &tmp);
            }
            break;
        case 0x31196DA9:
            {
                KeyList tmp;
                ReadKeyList(&tmp, &in, nullptr);
                MoveKeyList(&p->mUnk1A8, &tmp);
            }
            break;
        case 0xFBAD633A:
            {
                KeyList tmp;
                ReadKeyList(&tmp, &in, nullptr);
                MoveKeyList(&p->mUnkB8, &tmp);
            }
            break;
        case 0x5C6BBAB7:
            {
                KeyList tmp;
                ReadKeyList(&tmp, &in, nullptr);
                MoveKeyList(&p->mUnk178, &tmp);
            }
            break;
        default:
            SkipHot(in, size);
            break;
        }
    }
}
