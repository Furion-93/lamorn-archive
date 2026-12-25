// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "game/EnumMap.h"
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

void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
void Fn_71004C7AD8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004C7AD8");
void Fn_71005BA474(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005BA474");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadProps779640(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps779640P11Props779640R12CInputStreamRK14LooseDataScope");
extern const EnumMapEntry kEnum13D42C0[4] __asm__("g_71013D42C0");  // 0x71013D42C0

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob48 {
    u8 mData[48];
};
struct Blob56 {
    u8 mData[56];
};
struct Blob128 {
    u8 mData[128];
};

struct Props778F00 {
    u8 mPadUnk00[0x8];
    Blob48 mUnk08;  // 0x08
    KeyList mUnk38;  // 0x38
    Blob56 mUnk68;  // 0x68
    KeyList mUnkA0;  // 0xA0
    Blob128 mUnkD0;  // 0xD0
    Blob48 mUnk150;  // 0x150
    u32 mUnk180;  // 0x180
    Blob4 mUnk184;  // 0x184
    Blob4 mUnk188;  // 0x188
    Blob4 mUnk18C;  // 0x18C
    Blob4 mUnk190;  // 0x190
    Blob4 mUnk194;  // 0x194
    Blob4 mUnk198;  // 0x198
    Blob4 mUnk19C;  // 0x19C
    Blob4 mUnk1A0;  // 0x1A0
    Blob4 mUnk1A4;  // 0x1A4
    Blob4 mUnk1A8;  // 0x1A8
    Blob4 mUnk1AC;  // 0x1AC
    Blob1 mUnk1B0;  // 0x1B0
    bool mUnk1B1;  // 0x1B1
    Blob1 mUnk1B2;  // 0x1B2
    Blob1 mUnk1B3;  // 0x1B3
    Blob1 mUnk1B4;  // 0x1B4
};

void ReadProps778F00(Props778F00* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100778F00
void ReadProps778F00(Props778F00* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x29D290FE:
            {
                KeyList tmp;
                ReadKeyList(&tmp, &in, nullptr);
                MoveKeyListFree(&p->mUnk38, &tmp);
            }
            break;
        case 0xD526C084:
            Fn_71005BA474(&p->mUnkD0, in, scope);
            break;
        case 0x1EE34D65:
            {
                KeyList tmp;
                ReadKeyList(&tmp, &in, nullptr);
                MoveKeyListFree(&p->mUnkA0, &tmp);
            }
            break;
        case 0xDF66D88C:
            Fn_ReadProps779640(&p->mUnk68, in, scope);
            break;
        case 0x955695C9:
            Fn_71004C7AD8(&p->mUnk08, in, scope);
            break;
        case 0x47F528AE:
            Fn_71004C7AD8(&p->mUnk150, in, scope);
            break;
        case 0x08307A51:
            p->mUnk180 = LookupEnum(kEnum13D42C0, ReadLongHot(in), 0);
            break;
        case 0xD7C37EA8:
            p->mUnk1B1 = ReadBoolHot(in);
            break;
        case 0xFB532EAB:
            Fn_ReadBool(&p->mUnk1B2, in, scope);
            break;
        case 0x2E918652:
            Fn_ReadBool(&p->mUnk1B3, in, scope);
            break;
        case 0xF312E993:
            Fn_ReadBool(&p->mUnk1B0, in, scope);
            break;
        case 0xA392CC54:
            Fn_ReadProperty(&p->mUnk1AC, in, scope);
            break;
        case 0x89890923:
            Fn_ReadProperty(&p->mUnk184, in, scope);
            break;
        case 0xEA38EE0C:
            Fn_71003628D0(&p->mUnk198, in, scope);
            break;
        case 0xDA7B5FE8:
            Fn_ReadProperty(&p->mUnk188, in, scope);
            break;
        case 0xC54364F6:
            Fn_71003628D0(&p->mUnk19C, in, scope);
            break;
        case 0x83FE8D38:
            Fn_ReadProperty(&p->mUnk190, in, scope);
            break;
        case 0xAB118CED:
            Fn_ReadProperty(&p->mUnk18C, in, scope);
            break;
        case 0x472B7F37:
            Fn_ReadBool(&p->mUnk1B4, in, scope);
            break;
        case 0x06528E5E:
            Fn_ReadProperty(&p->mUnk1A4, in, scope);
            break;
        case 0x8192C719:
            Fn_ReadProperty(&p->mUnk1A0, in, scope);
            break;
        case 0x8E545359:
            Fn_ReadProperty(&p->mUnk194, in, scope);
            break;
        case 0x31EB66B5:
            Fn_ReadProperty(&p->mUnk1A8, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
