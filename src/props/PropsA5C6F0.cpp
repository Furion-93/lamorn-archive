// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710053AAFC(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710053AAFC");
void Fn_710094500C(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710094500C");
void Fn_ReadStringRefInto3E4060(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");

struct Blob1 {
    u8 mData[1];
};
struct Blob24 {
    u8 mData[24];
};
struct Blob208 {
    u8 mData[208];
};
struct Blob880 {
    u8 mData[880];
};

struct PropsA5C6F0 {
    u8 mPadUnk00[0x8];
    Blob208 mUnk08;  // 0x08
    Blob208 mUnkD8;  // 0xD8
    Blob24 mUnk1A8;  // 0x1A8
    Blob880 mUnk1C0;  // 0x1C0
    Blob1 mUnk530;  // 0x530
};

void Fn_7100A5C6F0(PropsA5C6F0* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A5C6F0");

// 0x7100A5C6F0
void Fn_7100A5C6F0(PropsA5C6F0* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xE53C74ED:
            Fn_710053AAFC(&p->mUnk1C0, in, scope);
            break;
        case 0x7BA6D919:
            Fn_710094500C(&p->mUnk08, in, scope);
            break;
        case 0xC6FD61E6:
            Fn_710053AAFC(&p->mUnk530, in, scope);
            break;
        case 0xFF1CCAFF:
            Fn_710094500C(&p->mUnkD8, in, scope);
            break;
        case 0xDDB21783:
            Fn_ReadStringRefInto3E4060(&p->mUnk1A8, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
