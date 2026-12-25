// Property block loader (u16 count, then id, size, value; unknown ids are skipped) for an object with
// five GUIDs, an id+GUID pair, a key list (read into a temporary and moved in), float properties,
// words and flags. Names are guesses.
#include "game/InputStream.h"
#include "util/Heap.h"

struct ShapeArena;
struct LooseDataScope;

struct StreamGuid776234 {
    u32 data1;
    u16 data2;
    u16 data3;
    u8 data4[8];
};

struct IdGuid776234 {
    u32 mId;                  // 0x00
    StreamGuid776234 mGuid;   // 0x04
};

void ReadGuid776234(StreamGuid776234* out, CInputStream* in) __asm__("Fn_7100144F8C");  // 0x7100144F8C
void ReadIdGuid776234(IdGuid776234* out, CInputStream& in) __asm__(
    "_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");  // 0x710016D604
void ReadBool776234(bool* out, CInputStream* in, const LooseDataScope& scope) __asm__(
    "_Z8ReadBoolPbP12CInputStream");  // 0x7100206710
void ReadProperty(f32* value, CInputStream& in, const LooseDataScope& scope);  // 0x7100226690
void Free(void* ptr);  // 0x7100002A38

struct Key776234 {
    u8 mData[0x1C];
};

struct KeyList776234 {
    ShapeArena* mArena;  // 0x00
    void* mArenaBuf;     // 0x08 (== mData: data in the arena; == this: arena already used)
    s32 mCount;          // 0x10
    s32 mCapacity;       // 0x14
    Key776234* mData;    // 0x18
    u32 m20;             // 0x20
    u32 m24;             // 0x24
    u8 m28;              // 0x28
    u8 m29;              // 0x29
    u8 m2A;              // 0x2A
};

void ReadKeyList776234(KeyList776234* self, CInputStream* in, ShapeArena* arena) __asm__(
    "_Z17ReadKeyList1E2D58P13KeyList1E2D58P12CInputStreamP10ShapeArena");  // 0x71001E2D58

[[gnu::always_inline]] inline void MoveKeyList776234(KeyList776234* d, KeyList776234* s) {
    if (d != s) {
        Key776234* data = d->mData;
        d->mCount = 0;
        if (d->mArenaBuf != data)
            Free(data);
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
    __builtin_memcpy(&d->m20, &s->m20, 11);
}

struct Props776234 {
    StreamGuid776234 mGuid00;  // 0x00
    StreamGuid776234 mGuid10;  // 0x10
    StreamGuid776234 mGuid20;  // 0x20
    StreamGuid776234 mGuid30;  // 0x30
    StreamGuid776234 mGuid40;  // 0x40
    IdGuid776234 mIdGuid50;    // 0x50
    KeyList776234 mKeys;       // 0x68
    f32 m98;                   // 0x98
    f32 m9C;                   // 0x9C
    f32 mA0;                   // 0xA0
    f32 mA4;                   // 0xA4
    f32 mA8;                   // 0xA8
    f32 mAC;                   // 0xAC
    u32 mB0;                   // 0xB0
    f32 mB4;                   // 0xB4
    f32 mB8;                   // 0xB8
    f32 mBC;                   // 0xBC
    u32 mC0;                   // 0xC0
    u32 mC4;                   // 0xC4
    f32 mC8;                   // 0xC8
    f32 mCC;                   // 0xCC
    f32 mD0;                   // 0xD0
    bool mD4;                  // 0xD4
    bool mD5;                  // 0xD5
    bool mD6;                  // 0xD6
};

void ReadProps776234(Props776234* p, CInputStream& in, const LooseDataScope& scope);  // 0x7100776234

// M: compiler output differs (case order, register use); behaviour checked with equiv.py
// 0x7100776234
void ReadProps776234(Props776234* p, CInputStream& in, const LooseDataScope& scope) {
    for (u16 n = in.ReadShortInline(); n != 0; n--) {
        u32 id = in.ReadLongInline();
        u16 size = in.ReadShortInline();
        switch (id) {
        case 0xCB9FD529: {
            StreamGuid776234 g;
            ReadGuid776234(&g, &in);
            p->mGuid20 = g;
            break;
        }
        case 0xFEE3BDFB: {
            StreamGuid776234 g;
            ReadGuid776234(&g, &in);
            p->mGuid00 = g;
            break;
        }
        case 0x039BF461: {
            StreamGuid776234 g;
            ReadGuid776234(&g, &in);
            p->mGuid30 = g;
            break;
        }
        case 0x5A0E88A5: {
            StreamGuid776234 g;
            ReadGuid776234(&g, &in);
            p->mGuid40 = g;
            break;
        }
        case 0x05F60C5F: {
            StreamGuid776234 g;
            ReadGuid776234(&g, &in);
            p->mGuid10 = g;
            break;
        }
        case 0x5DA09F84: {
            IdGuid776234 v;
            ReadIdGuid776234(&v, in);
            p->mIdGuid50 = v;
            break;
        }
        case 0x8C89244E: {
            KeyList776234 tmp;
            ReadKeyList776234(&tmp, &in, nullptr);
            MoveKeyList776234(&p->mKeys, &tmp);
            if (tmp.mArenaBuf != tmp.mData)
                HeapFree(tmp.mData);
            break;
        }
        case 0x0D82A088:
            p->mB0 = in.ReadLongInline();
            break;
        case 0x1A2DB8A0:
            p->mC0 = in.ReadLongInline();
            break;
        case 0xA1F5FEF1:
            p->mC4 = in.ReadLongInline();
            break;
        case 0x50D9369F:
            ReadBool776234(&p->mD4, &in, scope);
            break;
        case 0xB9316665:
            ReadBool776234(&p->mD5, &in, scope);
            break;
        case 0xAF7A2084:
            ReadBool776234(&p->mD6, &in, scope);
            break;
        case 0x294D591F:
            ReadProperty(&p->m98, in, scope);
            break;
        case 0x5553D759:
            ReadProperty(&p->m9C, in, scope);
            break;
        case 0x2455DC32:
            ReadProperty(&p->mA0, in, scope);
            break;
        case 0x89F28DEE:
            ReadProperty(&p->mA4, in, scope);
            break;
        case 0x974B700C:
            ReadProperty(&p->mA8, in, scope);
            break;
        case 0xC968C89F:
            ReadProperty(&p->mAC, in, scope);
            break;
        case 0x8FD75D69:
            ReadProperty(&p->mB4, in, scope);
            break;
        case 0x02398864:
            ReadProperty(&p->mB8, in, scope);
            break;
        case 0x0B818641:
            ReadProperty(&p->mBC, in, scope);
            break;
        case 0x5B71747E:
            ReadProperty(&p->mC8, in, scope);
            break;
        case 0xA4FA83D8:
            ReadProperty(&p->mCC, in, scope);
            break;
        case 0x8872302B:
            ReadProperty(&p->mD0, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
