// Property block loader (u16 count, then id, size, value; unknown ids are skipped) for an object with
// an asset id, a key list (read into a temporary and moved in), float properties, words and a flag.
// Names are guesses.
#include "game/InputStream.h"
#include "util/Heap.h"

struct ShapeArena;
struct LooseDataScope;

struct AssetId775C48 {
    u64 mLo;
    u64 mHi;
};

void ReadAssetId775C48(AssetId775C48* out, CInputStream& in) __asm__("Fn_710018F598");  // 0x710018F598

void ReadBool775C48(bool* out, CInputStream* in, const LooseDataScope& scope) __asm__(
    "_Z8ReadBoolPbP12CInputStream");  // 0x7100206710
void ReadProperty(f32* value, CInputStream& in, const LooseDataScope& scope);  // 0x7100226690

struct Key775C48 {
    u8 mData[0x1C];
};

struct KeyList775C48 {
    ShapeArena* mArena;  // 0x00
    void* mArenaBuf;     // 0x08 (== mData: data in the arena; == this: arena already used)
    s32 mCount;          // 0x10
    s32 mCapacity;       // 0x14
    Key775C48* mData;    // 0x18
    u32 m20;             // 0x20
    u32 m24;             // 0x24
    u8 m28;              // 0x28
    u8 m29;              // 0x29
    u8 m2A;              // 0x2A
};

void ReadKeyList775C48(KeyList775C48* self, CInputStream* in, ShapeArena* arena) __asm__(
    "_Z17ReadKeyList1E2D58P13KeyList1E2D58P12CInputStreamP10ShapeArena");  // 0x71001E2D58

[[gnu::always_inline]] inline void MoveKeyList775C48(KeyList775C48* d, KeyList775C48* s) {
    if (d != s) {
        Key775C48* data = d->mData;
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

struct Props775C48 {
    AssetId775C48 mAsset;   // 0x00
    KeyList775C48 mKeys;    // 0x10
    f32 m40;                // 0x40
    f32 m44;                // 0x44
    u32 m48;                // 0x48
    u32 m4C;                // 0x4C
    u32 m50;                // 0x50
    u32 m54;                // 0x54
    f32 m58;                // 0x58
    bool m5C;               // 0x5C
};

void ReadProps775C48(Props775C48* p, CInputStream& in, const LooseDataScope& scope);  // 0x7100775C48

// M: compiler output differs (case order, register use); behaviour checked with equiv.py
// 0x7100775C48
void ReadProps775C48(Props775C48* p, CInputStream& in, const LooseDataScope& scope) {
    for (u16 n = in.ReadShortInline(); n != 0; n--) {
        u32 id = in.ReadLongInline();
        u16 size = in.ReadShortInline();
        switch (id) {
        case 0x2230086B: {
            KeyList775C48 tmp;
            ReadKeyList775C48(&tmp, &in, nullptr);
            MoveKeyList775C48(&p->mKeys, &tmp);
            if (tmp.mArenaBuf != tmp.mData)
                HeapFree(tmp.mData);
            break;
        }
        case 0x954CA8C9:
            p->m50 = in.ReadLongInline();
            break;
        case 0xA2EEA2E3:
            p->m48 = in.ReadLongInline();
            break;
        case 0x3077D85A:
            p->m4C = in.ReadLongInline();
            break;
        case 0xF4D64289:
            p->m54 = in.ReadLongInline();
            break;
        case 0xD1A57116:
            ReadProperty(&p->m44, in, scope);
            break;
        case 0x37097487:
            ReadProperty(&p->m58, in, scope);
            break;
        case 0x42E38AC0:
            ReadProperty(&p->m40, in, scope);
            break;
        case 0x7B90BBB8:
            ReadBool775C48(&p->m5C, &in, scope);
            break;
        case 0x98D87C4A: {
            AssetId775C48 a;
            ReadAssetId775C48(&a, in);
            p->mAsset = a;
            break;
        }
        default:
            in.Skip(size);
            break;
        }
    }
}
