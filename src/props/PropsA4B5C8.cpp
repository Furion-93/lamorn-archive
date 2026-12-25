// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};

struct PropsA4B5C8 {
    Blob4 mUnk00;  // 0x00
    Blob4 mUnk04;  // 0x04
    Blob4 mUnk08;  // 0x08
    Blob1 mUnk0C;  // 0x0C
    Blob1 mUnk0D;  // 0x0D
};

void ReadPropsA4B5C8(PropsA4B5C8* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100A4B5C8
void ReadPropsA4B5C8(PropsA4B5C8* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x52F0282A:
            Fn_ReadBool(&p->mUnk0C, in, scope);  // count 32
            break;  // count 32
        case 0x50A69859:
            Fn_71003628D0(&p->mUnk00, in, scope);  // count 10
            break;  // count 10
        case 0x09119D9C:
            Fn_ReadProperty(&p->mUnk08, in, scope);  // count 1
            break;  // count 1
        case 0x8B4E34D7:
            Fn_ReadBool(&p->mUnk0D, in, scope);  // count 1
            break;  // count 1
        case 0xC34EB860:
            Fn_71003628D0(&p->mUnk04, in, scope);  // count 1
            break;  // count 1
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
