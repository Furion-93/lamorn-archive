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

[[gnu::always_inline]] inline void MoveKeyListFree(KeyList* d, KeyList* s) {
    if (d != s) {
        void* data = d->mData;
        d->mCount = 0;
        if (d->mArenaBuf != data)
            Free(data);
        TakeKeyList(d, s);
    }
    __builtin_memcpy(&d->m20, &s->m20, 11);
}

void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProps599F00(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps599F00P11Props599F00R12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob24 {
    u8 mData[24];
};

struct PropsC56488 {
    u8 mPadUnk00[0x8];
    Blob24 mUnk08;  // 0x08
    KeyList mUnk20;  // 0x20
    KeyList mUnk50;  // 0x50
    Blob1 mUnk80;  // 0x80
    Blob1 mUnk81;  // 0x81
};

void ReadPropsC56488(PropsC56488* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100C56488
void ReadPropsC56488(PropsC56488* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x6A75A7EC:
            Fn_ReadProps599F00(&p->mUnk08, in, scope);
            break;
        case 0x89B8E259:
            {
                KeyList tmp;
                ReadKeyList(&tmp, &in, nullptr);
                MoveKeyListFree(&p->mUnk50, &tmp);
            }
            break;
        case 0xD1CADCDB:
            {
                KeyList tmp;
                ReadKeyList(&tmp, &in, nullptr);
                MoveKeyListFree(&p->mUnk20, &tmp);
            }
            break;
        case 0xAEE9340B:
            Fn_ReadBool(&p->mUnk81, in, scope);
            break;
        case 0x3C8BFF7E:
            Fn_ReadBool(&p->mUnk80, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
