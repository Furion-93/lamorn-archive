// Property block loader (u16 count, then id, size, value; unknown ids are skipped) for an object with
// two id+GUID pairs, two key lists (read into a temporary and moved in), an enum mapped through a
// sorted table and a few flags. Names are guesses.
#include "game/EnumMap.h"
#include "game/InputStream.h"
#include "util/Heap.h"

struct ShapeArena;

struct StreamGuid494D34 {
    u32 data1;
    u16 data2;
    u16 data3;
    u8 data4[8];
};

struct IdGuid16D604 {
    u32 mId;                  // 0x00
    StreamGuid494D34 mGuid;   // 0x04
};

void ReadIdGuid16D604(IdGuid16D604* out, CInputStream& in);  // 0x710016D604

struct Key1E2D58 {
    u8 mData[0x1C];
};

struct KeyList1E2D58 {
    ShapeArena* mArena;  // 0x00
    void* mArenaBuf;     // 0x08 (== mData: data in the arena; == this: arena already used)
    s32 mCount;          // 0x10
    s32 mCapacity;       // 0x14
    Key1E2D58* mData;    // 0x18
    u32 m20;             // 0x20
    u32 m24;             // 0x24
    u8 m28;              // 0x28
    u8 m29;              // 0x29
    u8 m2A;              // 0x2A
};

void ReadKeyList1E2D58(KeyList1E2D58* self, CInputStream* in, ShapeArena* arena);  // 0x71001E2D58

u8 Fn_71004959B0(CInputStream& in) __asm__("Fn_71004959B0");  // 0x71004959B0

extern const EnumMapEntry kModeTable494D34[3] __asm__("g_71013D51F0");  // 0x71013D51F0

[[gnu::always_inline]] inline void DestroyKeyList494D34(KeyList1E2D58* a) {
    if (a->mArenaBuf != a->mData)
        HeapFree(a->mData);
}

[[gnu::always_inline]] inline void MoveKeyList494D34(KeyList1E2D58* d, KeyList1E2D58* s) {
    if (d != s) {
        Key1E2D58* data = d->mData;
        d->mCount = 0;
        if (d->mArenaBuf != data)
            HeapFree(data);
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

struct Props494D34 {
    IdGuid16D604 mUnk00;     // 0x00
    IdGuid16D604 mUnk14;     // 0x14
    KeyList1E2D58 mUnk28;    // 0x28
    KeyList1E2D58 mUnk58;    // 0x58
    u32 mMode;               // 0x88
    u8 mUnk8C;               // 0x8C
    u32 mUnk90;              // 0x90
    u8 mUnk94;               // 0x94
    u8 mUnk95;               // 0x95
    bool mUnk96;             // 0x96
    bool mUnk97;             // 0x97
    bool mUnk98;             // 0x98
};

void ReadProps494D34(Props494D34* p, CInputStream& in);  // 0x7100494D34

[[gnu::always_inline]] inline void ReadKeyListInto494D34(KeyList1E2D58* dst, CInputStream& in) {
    KeyList1E2D58 tmp;
    ReadKeyList1E2D58(&tmp, &in, nullptr);
    MoveKeyList494D34(dst, &tmp);
    DestroyKeyList494D34(&tmp);
}

// M: compiler output differs (case order, register use); behaviour checked with equiv.py
// 0x7100494D34
void ReadProps494D34(Props494D34* p, CInputStream& in) {
    for (u32 i = 0, n = in.ReadShortInline(); i != n; i++) {
        u32 id = in.ReadLongInline();
        u16 size = in.ReadShortInline();
        switch (id) {
        case 0x379BD81A:
            ReadKeyListInto494D34(&p->mUnk58, in);
            break;
        case 0x9B478086: {
            IdGuid16D604 v;
            ReadIdGuid16D604(&v, in);
            p->mUnk14 = v;
            break;
        }
        case 0x06F195AD:
            p->mUnk98 = in.ReadBoolInline();
            break;
        case 0x4CAC0877: {
            IdGuid16D604 v;
            ReadIdGuid16D604(&v, in);
            p->mUnk00 = v;
            break;
        }
        case 0x10D41F80:
            p->mMode = LookupEnum(kModeTable494D34, in.ReadLongInline(), 0);
            break;
        case 0xB1B9FF36:
            p->mUnk97 = in.ReadBoolInline();
            break;
        case 0xC5D9FB64:
            ReadKeyListInto494D34(&p->mUnk28, in);
            break;
        case 0x0A9F2B37:
            p->mUnk96 = in.ReadBoolInline();
            break;
        case 0x6F81C40F:
            p->mUnk90 = in.ReadLongInline();
            break;
        case 0xCC3740A1:
            p->mUnk94 = Fn_71004959B0(in);
            break;
        case 0x454F2FB2:
            p->mUnk95 = Fn_71004959B0(in);
            break;
        case 0xC3CCE53C:
            p->mUnk8C = Fn_71004959B0(in);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
