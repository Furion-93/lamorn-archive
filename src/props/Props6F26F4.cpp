// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71006F2860(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71006F2860");
void Fn_ReadByteFlags(void* out, CInputStream& in) __asm__("_Z13ReadByteFlagsPjR12CInputStream");

struct Blob4 {
    u8 mData[4];
};
struct Blob32 {
    u8 mData[32];
};

struct Props6F26F4 {
    Blob32 mUnk00;  // 0x00
    Blob4 mUnk20;  // 0x20
};

void ReadProps6F26F4(Props6F26F4* p, CInputStream& in, const LooseDataScope& scope);

// 0x71006F26F4
void ReadProps6F26F4(Props6F26F4* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0x83272FEB:
            Fn_71006F2860(&p->mUnk00, in, scope);
            break;
        case 0x04FDC3D6:
            {
                Blob4 tmp;
                Fn_ReadByteFlags(&tmp, in);
                p->mUnk20 = tmp;
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
