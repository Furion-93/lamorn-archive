// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_7100838830(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100838830");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob20 {
    u8 mData[20];
};
struct Blob32 {
    u8 mData[32];
};

struct Props8386BC {
    u8 mPadUnk00[0x8];
    Blob32 mUnk08;  // 0x08
    Blob20 mUnk28;  // 0x28
    Blob20 mUnk3C;  // 0x3C
    Blob1 mUnk50;  // 0x50
    Blob1 mUnk51;  // 0x51
};

void Fn_71008386BC(Props8386BC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008386BC");

// 0x71008386BC
void Fn_71008386BC(Props8386BC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1627
        u16 size = in.ReadShort();  // count 1627
        switch (id) {  // count 1627
        case 0x077B209E:
            Fn_7100838830(&p->mUnk08, in, scope);
            break;
        case 0xC8DB76EE:
            {
                Blob20 tmp;  // count 500
                Fn_ReadIdGuid16D604(&tmp, in);  // count 500
                p->mUnk28 = tmp;  // count 500
            }
            break;  // count 500
        case 0x34A273C4:
            {
                Blob20 tmp;  // count 125
                Fn_ReadIdGuid16D604(&tmp, in);  // count 125
                p->mUnk3C = tmp;  // count 125
            }
            break;  // count 125
        case 0xA5CB80EF:
            Fn_ReadBool(&p->mUnk50, in, scope);  // count 1
            break;  // count 1
        case 0x18EA6854:
            Fn_ReadBool(&p->mUnk51, in, scope);  // count 1
            break;  // count 1
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
