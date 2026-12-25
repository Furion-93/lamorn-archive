// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
u32 Fn_7101078B80(CInputStream& in) __asm__("Fn_7101078B80");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob20 {
    u8 mData[20];
};

struct PropsB238A4 {
    u8 mPadUnk00[0x8];
    Blob20 mUnk08;  // 0x08
    u32 mUnk1C;  // 0x1C
    Blob1 mUnk20;  // 0x20
};

void Fn_7100B238A4(PropsB238A4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B238A4");

// 0x7100B238A4
void Fn_7100B238A4(PropsB238A4* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 2
        u16 size = in.ReadShort();  // count 2
        switch (id) {  // count 2
        case 0x79EB2F18:
            Fn_ReadBool(&p->mUnk20, in, scope);
            break;
        case 0xA79C4BC3:
            p->mUnk1C = Fn_7101078B80(in);
            break;
        case 0x550D6BA3:
            {
                Blob20 tmp;  // count 8
                Fn_ReadIdGuid16D604(&tmp, in);  // count 8
                p->mUnk08 = tmp;  // count 8
            }
            break;  // count 8
        default:
            in.Skip(size);
            break;
        }
    }
}
