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

void Fn_Props937510_Load(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_ZN11Props9375104LoadER12CInputStreamRK14LooseDataScope");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadStringRefInto3E4060(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob24 {
    u8 mData[24];
};
struct Blob44 {
    u8 mData[44];
};

struct Props93708C {
    u8 mPadUnk00[0x8];
    KeyList mUnk08;  // 0x08
    Blob24 mUnk38;  // 0x38
    Blob44 mUnk50;  // 0x50
    Blob4 mUnk7C;  // 0x7C
    Blob4 mUnk80;  // 0x80
    Blob4 mUnk84;  // 0x84
    Blob4 mUnk88;  // 0x88
    Blob4 mUnk8C;  // 0x8C
    Blob4 mUnk90;  // 0x90
    bool mUnk94;  // 0x94
    Blob1 mUnk95;  // 0x95
    Blob1 mUnk96;  // 0x96
    Blob1 mUnk97;  // 0x97
    Blob1 mUnk98;  // 0x98
};

void ReadProps93708C(Props93708C* p, CInputStream& in, const LooseDataScope& scope);

// 0x710093708C
void ReadProps93708C(Props93708C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x0AA63293:
            Fn_ReadStringRefInto3E4060(&p->mUnk38, in, scope);
            break;
        case 0xD0C667A4:
            Fn_ReadBool(&p->mUnk97, in, scope);
            break;
        case 0x76F4D2B7:
            p->mUnk94 = ReadBoolHot(in);
            break;
        case 0xDD04C5BB:
            {
                KeyList tmp;
                ReadKeyList(&tmp, &in, nullptr);
                MoveKeyListFree(&p->mUnk08, &tmp);
            }
            break;
        case 0x151A1444:
            Fn_Props937510_Load(&p->mUnk50, in, scope);
            break;
        case 0x9DD63281:
            Fn_ReadBool(&p->mUnk96, in, scope);
            break;
        case 0x612595DB:
            Fn_ReadBool(&p->mUnk98, in, scope);
            break;
        case 0x189D777E:
            Fn_ReadProperty(&p->mUnk88, in, scope);
            break;
        case 0xD6328527:
            Fn_ReadProperty(&p->mUnk84, in, scope);
            break;
        case 0xCED220B8:
            Fn_ReadProperty(&p->mUnk7C, in, scope);
            break;
        case 0xC1778B57:
            Fn_ReadBool(&p->mUnk95, in, scope);
            break;
        case 0xD80A6C56:
            Fn_ReadProperty(&p->mUnk80, in, scope);
            break;
        case 0x285192BD:
            Fn_ReadProperty(&p->mUnk8C, in, scope);
            break;
        case 0xAFB321A3:
            Fn_ReadProperty(&p->mUnk90, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
