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
[[gnu::cold]] void ReadProps77EB2C(Props77EB2C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000000000
#pragma nounroll
    for (s32 i = 0, n = ReadShortWide(in); i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0xF9680E3C:
            ReadProps57ADB8(&p->mProps08, in, scope);  // count 100000000
            break;
        case 0x742EDE99:
            ReadSharedList77ECF0(&p->mList20, in, scope);  // count 100000000
            break;
        case 0x595F2062:
            ReadSharedList77ECF0(&p->mList40, in, scope);  // count 100000000
            break;
        case 0xBAB46AF7:
            ReadBool(&p->mUnk60, in, scope);  // count 28125000
            break;
        default:
            in.Skip(size);  // count 390625
            break;
        }
    }
}
