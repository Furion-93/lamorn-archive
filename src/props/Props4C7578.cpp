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
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob48 {
    u8 mData[48];
};

struct Props4C7578 {
    u8 mPadUnk00[0x8];
    KeyList mUnk08;  // 0x08
    Blob48 mUnk38;  // 0x38
    Blob48 mUnk68;  // 0x68
    u32 mUnk98;  // 0x98
    Blob4 mUnk9C;  // 0x9C
    bool mUnkA0;  // 0xA0
    bool mUnkA1;  // 0xA1
    bool mUnkA2;  // 0xA2
    Blob1 mUnkA3;  // 0xA3
    Blob1 mUnkA4;  // 0xA4
    Blob1 mUnkA5;  // 0xA5
};

void ReadProps4C7578(Props4C7578* p, CInputStream& in, const LooseDataScope& scope);

// 0x71004C7578
void ReadProps4C7578(Props4C7578* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x029777CE:
            p->mUnkA1 = ReadBoolHot(in);
            break;
        case 0x9C0B64A8:
            Fn_71004C7AD8(&p->mUnk68, in, scope);
            break;
        case 0x95FE7AC5:
            Fn_71004C7AD8(&p->mUnk38, in, scope);
            break;
        case 0xCBAC71E6:
            {
                KeyList tmp;
                ReadKeyList(&tmp, &in, nullptr);
                MoveKeyList(&p->mUnk08, &tmp);
            }
            break;
        case 0xBF561326:
            p->mUnkA2 = ReadBoolHot(in);
            break;
        case 0x48E4E16A:
            p->mUnk98 = ReadLongHot(in);
            break;
        case 0xE4E8D319:
            p->mUnkA0 = ReadBoolHot(in);
            break;
        case 0x05E18761:
            Fn_ReadBool(&p->mUnkA5, in, scope);
            break;
        case 0x8BA8EDBC:
            Fn_ReadBool(&p->mUnkA3, in, scope);
            break;
        case 0x6735EF6A:
            Fn_ReadBool(&p->mUnkA4, in, scope);
            break;
        case 0xE5F0E40D:
            Fn_ReadProperty(&p->mUnk9C, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
