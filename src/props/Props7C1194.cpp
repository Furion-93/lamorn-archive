// Property block loader (u16 count, then id, size, value; unknown ids are skipped) for an object with
// two asset ids, two four-word values, a key list (read into a temporary and moved in), two nested
// property blocks, float properties, words and a flag. Names are guesses.
#include "game/InputStream.h"
#include "util/Heap.h"

struct ShapeArena;
struct LooseDataScope;

struct AssetId7C1194 {
    u64 mLo;
    u64 mHi;
};

struct U32x4_7C1194 {
    u32 v[4];
};

void ReadAssetId7C1194(AssetId7C1194* out, CInputStream& in) __asm__("Fn_710018F598");  // 0x710018F598
void ReadU32x4_7C1194(U32x4_7C1194* out, CInputStream& in) __asm__("_Z9ReadU32x4PjR12CInputStream");  // 0x710032F15C

struct Props7C18384 {
    u8 _00[0x10];
};
struct Props7C1A144 {
    u8 _00[0xC];
};
void LoadProps7C18384(Props7C18384* self, CInputStream& in, const LooseDataScope& scope) __asm__(
    "_ZN11Props7C18384LoadER12CInputStream");  // 0x71007C1838
void LoadProps7C1A144(Props7C1A144* self, CInputStream& in, const LooseDataScope& scope) __asm__(
    "_ZN11Props7C1A144LoadER12CInputStreamRK14LooseDataScope");  // 0x71007C1A14

void ReadBool7C1194(bool* out, CInputStream* in, const LooseDataScope& scope) __asm__(
    "_Z8ReadBoolPbP12CInputStream");  // 0x7100206710
void ReadProperty(f32* value, CInputStream& in, const LooseDataScope& scope);  // 0x7100226690
void Free(void* ptr);  // 0x7100002A38

struct Key7C1194 {
    u8 mData[0x1C];
};

struct KeyList7C1194 {
    ShapeArena* mArena;  // 0x00
    void* mArenaBuf;     // 0x08 (== mData: data in the arena; == this: arena already used)
    s32 mCount;          // 0x10
    s32 mCapacity;       // 0x14
    Key7C1194* mData;    // 0x18
    u32 m20;             // 0x20
    u32 m24;             // 0x24
    u8 m28;              // 0x28
    u8 m29;              // 0x29
    u8 m2A;              // 0x2A
};

void ReadKeyList7C1194(KeyList7C1194* self, CInputStream* in, ShapeArena* arena) __asm__(
    "_Z17ReadKeyList1E2D58P13KeyList1E2D58P12CInputStreamP10ShapeArena");  // 0x71001E2D58

[[gnu::always_inline]] inline void MoveKeyList7C1194(KeyList7C1194* d, KeyList7C1194* s) {
    if (d != s) {
        Key7C1194* data = d->mData;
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

struct Props7C1194 {
    u8 _00[8];
    AssetId7C1194 mAsset08;     // 0x08
    U32x4_7C1194 mWords18;      // 0x18
    AssetId7C1194 mAsset28;     // 0x28
    U32x4_7C1194 mWords38;      // 0x38
    KeyList7C1194 mKeys;        // 0x48
    Props7C1A144 mSub78;        // 0x78
    Props7C18384 mSub84;        // 0x84
    u32 m94;                    // 0x94
    u32 m98;                    // 0x98
    u32 m9C;                    // 0x9C
    u32 mA0;                    // 0xA0
    f32 mA4;                    // 0xA4
    f32 mA8;                    // 0xA8
    f32 mAC;                    // 0xAC
    f32 mB0;                    // 0xB0
    f32 mB4;                    // 0xB4
    f32 mB8;                    // 0xB8
    f32 mBC;                    // 0xBC
    bool mC0;                   // 0xC0
};

void ReadProps7C1194(Props7C1194* p, CInputStream& in, const LooseDataScope& scope);  // 0x71007C1194

// M: compiler output differs (case order, register use); behaviour checked with equiv.py
// 0x71007C1194
void ReadProps7C1194(Props7C1194* p, CInputStream& in, const LooseDataScope& scope) {
    for (u16 n = in.ReadShortInline(); n != 0; n--) {
        u32 id = in.ReadLongInline();
        u16 size = in.ReadShortInline();
        switch (id) {
        case 0xF259966E:
            p->m94 = in.ReadLongInline();
            break;
        case 0xBF9B3481:
            p->mA0 = in.ReadLongInline();
            break;
        case 0x33CD9D58:
            p->m98 = in.ReadLongInline();
            break;
        case 0x9C1E9F8F:
            p->m9C = in.ReadLongInline();
            break;
        case 0x8EFD902B:
            LoadProps7C18384(&p->mSub84, in, scope);
            break;
        case 0xAC68C5AE:
            LoadProps7C1A144(&p->mSub78, in, scope);
            break;
        case 0x3029E6AA: {
            U32x4_7C1194 v;
            ReadU32x4_7C1194(&v, in);
            p->mWords38 = v;
            break;
        }
        case 0xDAC710D4: {
            U32x4_7C1194 v;
            ReadU32x4_7C1194(&v, in);
            p->mWords18 = v;
            break;
        }
        case 0x7BC5EF27: {
            KeyList7C1194 tmp;
            ReadKeyList7C1194(&tmp, &in, nullptr);
            MoveKeyList7C1194(&p->mKeys, &tmp);
            if (tmp.mArenaBuf != tmp.mData)
                HeapFree(tmp.mData);
            break;
        }
        case 0xC887AA91: {
            AssetId7C1194 a;
            ReadAssetId7C1194(&a, in);
            p->mAsset28 = a;
            break;
        }
        case 0x766935A4: {
            AssetId7C1194 a;
            ReadAssetId7C1194(&a, in);
            p->mAsset08 = a;
            break;
        }
        case 0xE3B56CAB:
            ReadBool7C1194(&p->mC0, &in, scope);
            break;
        case 0xE020E7C4:
            ReadProperty(&p->mA4, in, scope);
            break;
        case 0xF9203C93:
            ReadProperty(&p->mA8, in, scope);
            break;
        case 0x2074D13D:
            ReadProperty(&p->mAC, in, scope);
            break;
        case 0x22096751:
            ReadProperty(&p->mB0, in, scope);
            break;
        case 0x95E259B4:
            ReadProperty(&p->mB4, in, scope);
            break;
        case 0xDD36A237:
            ReadProperty(&p->mB8, in, scope);
            break;
        case 0x726FB2C5:
            ReadProperty(&p->mBC, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
