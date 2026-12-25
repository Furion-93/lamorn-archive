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

void Fn_710034D318(void* out, CInputStream& in, const void* arg) __asm__("Fn_710034D318");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob264 {
    u8 mData[264];
};

struct Props5A2308 {
    Blob264 mUnk00;  // 0x00
    KeyList mUnk108;  // 0x108
    KeyList mUnk138;  // 0x138
    Blob4 mUnk168;  // 0x168
    Blob1 mUnk16C;  // 0x16C
};

void ReadProps5A2308(Props5A2308* p, CInputStream& in, const LooseDataScope& scope);

// 0x71005A2308
void ReadProps5A2308(Props5A2308* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xD360852F:
            {
                KeyList tmp;
                ReadKeyList(&tmp, &in, nullptr);
                MoveKeyList(&p->mUnk108, &tmp);
            }
            break;
        case 0x11810F65:
            Fn_710034D318(&p->mUnk00, in, *(void* const*)&scope);
            break;
        case 0x96EAF041:
            {
                KeyList tmp;
                ReadKeyList(&tmp, &in, nullptr);
                MoveKeyList(&p->mUnk138, &tmp);
            }
            break;
        case 0x2719127B:
            Fn_ReadBool(&p->mUnk16C, in, scope);
            break;
        case 0xE258DED0:
            Fn_ReadProperty(&p->mUnk168, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
