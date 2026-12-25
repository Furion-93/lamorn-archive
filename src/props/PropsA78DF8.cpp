// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_7100A79050(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A79050");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperties45CF6C(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties45CF6CP16Properties45CF6CR12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob8 {
    u8 mData[8];
};
struct Blob32 {
    u8 mData[32];
};

struct PropsA78DF8 {
    u8 mPadUnk00[0x8];
    Blob8 mUnk08;  // 0x08
    Blob32 mUnk10;  // 0x10
    bool mUnk30;  // 0x30
    Blob1 mUnk31;  // 0x31
};

void ReadPropsA78DF8(PropsA78DF8* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100A78DF8
void ReadPropsA78DF8(PropsA78DF8* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x97723B18:
            Fn_ReadProperties45CF6C(&p->mUnk08, in, scope);
            break;
        case 0xFD6FD54E:
            p->mUnk30 = ReadBoolHot(in);
            break;
        case 0x93A36F74:
            Fn_ReadBool(&p->mUnk31, in, scope);
            break;
        case 0x23E4DAE7:
            Fn_7100A79050(&p->mUnk10, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
