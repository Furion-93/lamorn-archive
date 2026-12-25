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

void Fn_71004C7AD8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004C7AD8");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProps779640(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps779640P11Props779640R12CInputStreamRK14LooseDataScope");
extern const EnumMapEntry kEnum13D42C0[4] __asm__("g_71013D42C0");  // 0x71013D42C0

struct Blob1 {
    u8 mData[1];
};
struct Blob48 {
    u8 mData[48];
};
struct Blob56 {
    u8 mData[56];
};

struct PropsC66E6C {
    u8 mPadUnk00[0x8];
    Blob48 mUnk08;  // 0x08
    KeyList mUnk38;  // 0x38
    Blob56 mUnk68;  // 0x68
    u32 mUnkA0;  // 0xA0
    Blob1 mUnkA4;  // 0xA4
    Blob1 mUnkA5;  // 0xA5
    Blob1 mUnkA6;  // 0xA6
};

void ReadPropsC66E6C(PropsC66E6C* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100C66E6C
void ReadPropsC66E6C(PropsC66E6C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x3BA44E4E:
            Fn_71004C7AD8(&p->mUnk08, in, scope);
            break;
        case 0x8C8E4834:
            {
                KeyList tmp;
                ReadKeyList(&tmp, &in, nullptr);
                MoveKeyListFree(&p->mUnk38, &tmp);
            }
            break;
        case 0x20ED0E24:
            Fn_ReadProps779640(&p->mUnk68, in, scope);
            break;
        case 0x0153AE16:
            p->mUnkA0 = LookupEnum(kEnum13D42C0, ReadLongHot(in), 0);
            break;
        case 0xB4923F89:
            Fn_ReadBool(&p->mUnkA4, in, scope);
            break;
        case 0x20F65BCC:
            Fn_ReadBool(&p->mUnkA6, in, scope);
            break;
        case 0xFE005282:
            Fn_ReadBool(&p->mUnkA5, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
