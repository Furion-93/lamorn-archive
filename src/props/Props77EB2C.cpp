// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadSharedList77ECF0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710077ECF0");
void ReadProps57ADB8(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps57ADB8P11Props57ADB8R12CInputStreamRK14LooseDataScope");

struct Props77EB2C {
    u8 _00[0x8];
    u8 mProps08[0x18];  // 0x08
    u8 mList20[0x20];   // 0x20
    u8 mList40[0x20];   // 0x40
    bool mUnk60;        // 0x60
};

void ReadProps77EB2C(Props77EB2C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710077EB2C");

// 0x710077EB2C
void ReadProps77EB2C(Props77EB2C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x742EDE99:
            ReadSharedList77ECF0(&p->mList20, in, scope);
            break;
        case 0xF9680E3C:
            ReadProps57ADB8(&p->mProps08, in, scope);
            break;
        case 0x595F2062:
            ReadSharedList77ECF0(&p->mList40, in, scope);
            break;
        case 0xBAB46AF7:
            ReadBool(&p->mUnk60, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
