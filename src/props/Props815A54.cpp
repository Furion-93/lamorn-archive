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

void Fn_71005BA474(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005BA474");
void Fn_Props8160D0_Load(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_ZN11Props8160D04LoadER12CInputStream");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperties34A6E4(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties34A6E4P16Properties34A6E4R12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadProps57ADB8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps57ADB8P11Props57ADB8R12CInputStreamRK14LooseDataScope");
void Fn_ReadStringRefInto3E4060(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");
void Fn_ReadVector3(void* out, CInputStream& in) __asm__("_Z11ReadVector3P10StreamVec3P12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob8 {
    u8 mData[8];
};
struct Blob12 {
    u8 mData[12];
};
struct Blob24 {
    u8 mData[24];
};
struct Blob128 {
    u8 mData[128];
};

struct Props815A54 {
    u8 mPadUnk00[0x8];
    Blob24 mUnk08;  // 0x08
    Blob128 mUnk20;  // 0x20
    Blob4 mUnkA0;  // 0xA0
    Blob4 mUnkA4;  // 0xA4
    Blob12 mUnkA8;  // 0xA8
    u8 mPadUnkB4[0x4];
    Blob24 mUnkB8;  // 0xB8
    KeyList mUnkD0;  // 0xD0
    KeyList mUnk100;  // 0x100
    Blob8 mUnk130;  // 0x130
    u32 mUnk138;  // 0x138
    Blob4 mUnk13C;  // 0x13C
    Blob1 mUnk140;  // 0x140
    bool mUnk141;  // 0x141
    Blob1 mUnk142;  // 0x142
    Blob1 mUnk143;  // 0x143
    bool mUnk144;  // 0x144
    Blob1 mUnk145;  // 0x145
};

void ReadProps815A54(Props815A54* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100815A54
void ReadProps815A54(Props815A54* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x76BC690D:
            Fn_ReadProperties34A6E4(&p->mUnkA4, in, scope);
            break;
        case 0xA4891DDC:
            {
                KeyList tmp;
                ReadKeyList(&tmp, &in, nullptr);
                MoveKeyListFree(&p->mUnkD0, &tmp);
            }
            break;
        case 0x2E1A5E07:
            Fn_Props8160D0_Load(&p->mUnk130, in, scope);
            break;
        case 0xD47578BA:
            {
                Blob12 tmp;
                Fn_ReadVector3(&tmp, in);
                p->mUnkA8 = tmp;
            }
            break;
        case 0x4044E584:
            p->mUnk141 = ReadBoolHot(in);
            break;
        case 0x19D2C09E:
            Fn_71005BA474(&p->mUnk20, in, scope);
            break;
        case 0x51CB9F3B:
            Fn_ReadProps57ADB8(&p->mUnk08, in, scope);
            break;
        case 0x9C5ADFA2:
            {
                KeyList tmp;
                ReadKeyList(&tmp, &in, nullptr);
                MoveKeyListFree(&p->mUnk100, &tmp);
            }
            break;
        case 0x9C627E36:
            Fn_ReadProperties34A6E4(&p->mUnkA0, in, scope);
            break;
        case 0x2AB99339:
            p->mUnk144 = ReadBoolHot(in);
            break;
        case 0xC64CE054:
            p->mUnk138 = ReadLongHot(in);
            break;
        case 0xFDF2D591:
            Fn_ReadStringRefInto3E4060(&p->mUnkB8, in, scope);
            break;
        case 0x28D61CC4:
            Fn_ReadProperty(&p->mUnk13C, in, scope);
            break;
        case 0x381608A7:
            Fn_ReadBool(&p->mUnk140, in, scope);
            break;
        case 0x1E5CD0C7:
            Fn_ReadBool(&p->mUnk143, in, scope);
            break;
        case 0xEC1FB4B4:
            Fn_ReadBool(&p->mUnk145, in, scope);
            break;
        case 0x6B240132:
            Fn_ReadBool(&p->mUnk142, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
