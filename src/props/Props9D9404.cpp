// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadProps9D9508(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps9D9508P11Props9D9508R12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob96 {
    u8 mData[96];
};

struct Props9D9404 {
    Blob96 mUnk00;  // 0x00
    Blob96 mUnk60;  // 0x60
    Blob96 mUnkC0;  // 0xC0
    Blob1 mUnk120;  // 0x120
};

void ReadProps9D9404(Props9D9404* p, CInputStream& in, const LooseDataScope& scope);

// 0x71009D9404
void ReadProps9D9404(Props9D9404* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x72B64732:
            Fn_ReadProps9D9508(&p->mUnk60, in, scope);  // count 10000
            break;  // count 10000
        case 0xBC442E87:
            Fn_ReadProps9D9508(&p->mUnkC0, in, scope);  // count 10000
            break;  // count 10000
        case 0xAB16927A:
            Fn_ReadProps9D9508(&p->mUnk00, in, scope);  // count 10000
            break;  // count 10000
        case 0x0F8D64C6:
            Fn_ReadProps9D9508(&p->mUnk120, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
