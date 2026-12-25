// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadStringRefInto3E4060(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");

struct Blob1 {
    u8 mData[1];
};
struct Blob24 {
    u8 mData[24];
};

struct Props136B46C {
    Blob24 mUnk00;  // 0x00
    Blob1 mUnk18;  // 0x18
};

void Fn_710136B46C(Props136B46C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710136B46C");

// 0x710136B46C
void Fn_710136B46C(Props136B46C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0x808A95B6:
            Fn_ReadStringRefInto3E4060(&p->mUnk00, in, scope);  // count 1000
            break;  // count 1000
        case 0xE7FA3624:
            Fn_ReadStringRefInto3E4060(&p->mUnk18, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // count 1
            break;  // count 1
        }
    }
}
