// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710077ECF0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710077ECF0");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProps57ADB8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps57ADB8P11Props57ADB8R12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob24 {
    u8 mData[24];
};
struct Blob32 {
    u8 mData[32];
};

struct Props77EB2C {
    u8 mPadUnk00[0x8];
    Blob24 mUnk08;  // 0x08
    Blob32 mUnk20;  // 0x20
    Blob32 mUnk40;  // 0x40
    Blob1 mUnk60;  // 0x60
};

void Fn_710077EB2C(Props77EB2C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710077EB2C");

// 0x710077EB2C
void Fn_710077EB2C(Props77EB2C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x742EDE99:
            Fn_710077ECF0(&p->mUnk20, in, scope);
            break;
        case 0xF9680E3C:
            Fn_ReadProps57ADB8(&p->mUnk08, in, scope);
            break;
        case 0x595F2062:
            Fn_710077ECF0(&p->mUnk40, in, scope);
            break;
        case 0xBAB46AF7:
            Fn_ReadBool(&p->mUnk60, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
