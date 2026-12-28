// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProperties34A9AC(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties34A9ACP16Properties34A9ACR12CInputStream");
void ReadProps72E63C(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps72E63CP11Props72E63CR12CInputStreamRK14LooseDataScope");

struct Props72E454 {
    u8 _00[0x8];
    u8 mProps08[0x1C];  // 0x08
    u8 mProps24[0x1C];  // 0x24
    u8 mProps40[0x1C];  // 0x40
    u8 mProps5C[0x4];   // 0x5C
    bool mUnk60;        // 0x60
};

void ReadProps72E454(Props72E454* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710072E454");

// 0x710072E454
void ReadProps72E454(Props72E454* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x25CF54DD:
            ReadProps72E63C(&p->mProps40, in, scope);
            break;
        case 0x40DB1DCD:
            ReadProps72E63C(&p->mProps08, in, scope);
            break;
        case 0xACEF340C:
            ReadProperties34A9AC(&p->mProps5C, in, scope);
            break;
        case 0x65F9D4FD:
            ReadProps72E63C(&p->mProps24, in, scope);
            break;
        case 0xBBB6CA4C:
            ReadBool(&p->mUnk60, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
