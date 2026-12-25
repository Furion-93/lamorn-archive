// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71005BA474(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005BA474");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob128 {
    u8 mData[128];
};

struct Props11DA758 {
    Blob128 mUnk00;  // 0x00
    Blob4 mUnk80;  // 0x80
    Blob4 mUnk84;  // 0x84
    Blob4 mUnk88;  // 0x88
    Blob4 mUnk8C;  // 0x8C
    Blob4 mUnk90;  // 0x90
    Blob1 mUnk94;  // 0x94
};

void ReadProps11DA758(Props11DA758* p, CInputStream& in, const LooseDataScope& scope);

// 0x71011DA758
void ReadProps11DA758(Props11DA758* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x25868F84:
            Fn_ReadProperty(&p->mUnk8C, in, scope);
            break;
        case 0xE7941E35:
            Fn_ReadProperty(&p->mUnk88, in, scope);
            break;
        case 0x5E3E4EE0:
            Fn_ReadProperty(&p->mUnk84, in, scope);
            break;
        case 0x1034EE31:
            Fn_71005BA474(&p->mUnk00, in, scope);
            break;
        case 0xC9326E95:
            Fn_ReadBool(&p->mUnk94, in, scope);
            break;
        case 0x27C8A3CC:
            Fn_ReadProperty(&p->mUnk90, in, scope);
            break;
        case 0xD324C1A8:
            Fn_ReadProperty(&p->mUnk80, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
