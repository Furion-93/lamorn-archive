// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};

struct Props9CF158 {
    Blob4 mUnk00;  // 0x00
    Blob4 mUnk04;  // 0x04
    Blob4 mUnk08;  // 0x08
    Blob1 mUnk0C;  // 0x0C
};

void ReadProps9CF158(Props9CF158* p, CInputStream& in, const LooseDataScope& scope);

// 0x71009CF158
void ReadProps9CF158(Props9CF158* p, CInputStream& in, const LooseDataScope& scope) {
    u32 count = in.ReadShort(); // hot
#pragma nounroll
    for (u32 i = 0; i < count; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xEA10BBE1:
            Fn_ReadProperty(&p->mUnk0C, in, scope);
            break;
        case 0x5B459FAD:
            Fn_ReadProperty(&p->mUnk00, in, scope);
            break;
        case 0xB6A678C4:
            Fn_ReadProperty(&p->mUnk04, in, scope);
            break;
        case 0xF33C1A1A:
            Fn_ReadProperty(&p->mUnk08, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
