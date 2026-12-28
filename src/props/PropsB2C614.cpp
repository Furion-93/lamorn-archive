// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_71007B6390(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007B6390");
void ReadArrayB13040(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B13040");

struct PropsB2C614 {
    u8 _00[0x8];
    StreamGuid mAsset08;  // 0x08
    u8 mUnk18[0x20];      // 0x18
    u8 mArray38[0x20];    // 0x38
    f32 mUnk58;           // 0x58
    f32 mUnk5C;           // 0x5C
    f32 mUnk60;           // 0x60
    bool mUnk64;          // 0x64
    bool mUnk65;          // 0x65
};

void ReadPropsB2C614(PropsB2C614* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B2C614");

// 0x7100B2C614
void ReadPropsB2C614(PropsB2C614* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xC4CFAFEC:
            {
                StreamGuid tmp;
                ReadAssetId(&tmp, in);
                p->mAsset08 = tmp;
            }
            break;
        case 0x34862C8D:
            ReadArrayB13040(&p->mArray38, in, scope);
            break;
        case 0x0ADC55E3:
            Fn_71007B6390(&p->mUnk18, in, scope);
            break;
        case 0x5A8354FD:
            ReadBool(&p->mUnk64, in, scope);
            break;
        case 0xEB0453A8:
            ReadBool(&p->mUnk65, in, scope);
            break;
        case 0x4FEDBDA4:
            ReadFloat(&p->mUnk5C, in, scope);
            break;
        case 0x1482F17E:
            ReadFloat(&p->mUnk60, in, scope);
            break;
        case 0x62AD3E49:
            ReadFloat(&p->mUnk58, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
