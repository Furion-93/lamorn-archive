// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps57ADB8(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps57ADB8P11Props57ADB8R12CInputStreamRK14LooseDataScope");

struct Props758168 {
    u8 _00[0x8];
    u8 mProps08[0x18];  // 0x08
    f32 mUnk20;         // 0x20
    f32 mUnk24;         // 0x24
    bool mUnk28;        // 0x28
};

void ReadProps758168(Props758168* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100758168");

// 0x7100758168
void ReadProps758168(Props758168* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x2ABA7207:
            ReadProps57ADB8(&p->mProps08, in, scope);
            break;
        case 0x5286BCC1:
            ReadFloat(&p->mUnk20, in, scope);
            break;
        case 0x1D11AE5D:
            ReadFloat(&p->mUnk24, in, scope);
            break;
        case 0x600C6B54:
            ReadBool(&p->mUnk28, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
