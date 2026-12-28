// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps5BA474(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005BA474");
void Fn_71006F2860(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71006F2860");
void Fn_71008611B0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008611B0");
void ReadArray13616E0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71013616E0");
void ReadArray1361760(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7101361760");

struct PropsB75358 {
    u8 _00[0x8];
    IdAndGuid mIdGuid08;      // 0x08
    IdAndGuid mIdGuid1C;      // 0x1C
    IdAndGuid mIdGuid30;      // 0x30
    IdAndGuid mIdGuid44;      // 0x44
    IdAndGuid mIdGuid58;      // 0x58
    u8 _6C[0x4];
    u8 mUnk70[0x20];          // 0x70
    u8 mUnk90[0x20];          // 0x90
    u8 mUnkB0[0x20];          // 0xB0
    StreamString mStringD0;   // 0xD0
    StreamString mStringE8;   // 0xE8
    u8 mProps100[0x80];       // 0x100
    StreamSharedRef mRef180;  // 0x180
    u8 mArray190[0x20];       // 0x190
    u8 mArray1B0[0x20];       // 0x1B0
    u8 mArray1D0[0x20];       // 0x1D0
    u8 mArray1F0[0x20];       // 0x1F0
    u8 mUnk210[0x20];         // 0x210
    f32 mUnk230;              // 0x230
    f32 mUnk234;              // 0x234
    f32 mUnk238;              // 0x238
    f32 mUnk23C;              // 0x23C
    f32 mUnk240;              // 0x240
    f32 mUnk244;              // 0x244
    f32 mUnk248;              // 0x248
    f32 mUnk24C;              // 0x24C
    f32 mUnk250;              // 0x250
    f32 mUnk254;              // 0x254
    f32 mUnk258;              // 0x258
    f32 mUnk25C;              // 0x25C
};

void ReadPropsB75358(PropsB75358* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B75358");

// 0x7100B75358
void ReadPropsB75358(PropsB75358* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xCBC3BB55:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid44 = tmp;
            }
            break;
        case 0x61A42879:
            Fn_71008611B0(&p->mUnk70, in, scope);
            break;
        case 0x10BC135D:
            ReadFloat(&p->mUnk248, in, scope);
            break;
        case 0x3ABD6375:
            ReadArray1361760(&p->mArray1F0, in, scope);
            break;
        case 0xA875B8F6:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid08 = tmp;
            }
            break;
        case 0xFC662072:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid1C = tmp;
            }
            break;
        case 0x793AD396:
            ReadSharedRef(&p->mRef180, in, scope);
            break;
        case 0x331604F9:
            ReadArray1361760(&p->mArray1B0, in, scope);
            break;
        case 0x4D437C6A:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid58 = tmp;
            }
            break;
        case 0x23037906:
            Fn_71008611B0(&p->mUnkB0, in, scope);
            break;
        case 0x49B9B948:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid30 = tmp;
            }
            break;
        case 0xC2F61260:
            ReadString(&p->mStringD0, in, scope);
            break;
        case 0xC99C8A53:
            ReadArray1361760(&p->mArray1D0, in, scope);
            break;
        case 0x5F3010C0:
            ReadProps5BA474(&p->mProps100, in, scope);
            break;
        case 0x90F36285:
            ReadFloat(&p->mUnk238, in, scope);
            break;
        case 0xA1CFF692:
            ReadArray13616E0(&p->mArray190, in, scope);
            break;
        case 0xE3D81C3D:
            Fn_71006F2860(&p->mUnk210, in, scope);
            break;
        case 0xF1301B19:
            Fn_71008611B0(&p->mUnk90, in, scope);
            break;
        case 0x7E3E382A:
            ReadFloat(&p->mUnk25C, in, scope);
            break;
        case 0x26C05E1D:
            ReadFloat(&p->mUnk234, in, scope);
            break;
        case 0x277D9A56:
            ReadFloat(&p->mUnk244, in, scope);
            break;
        case 0x078E07FA:
            ReadString(&p->mStringE8, in, scope);
            break;
        case 0x416FFD3B:
            ReadFloat(&p->mUnk24C, in, scope);
            break;
        case 0x788B89E1:
            ReadFloat(&p->mUnk230, in, scope);
            break;
        case 0x59FFB4AE:
            ReadFloat(&p->mUnk254, in, scope);
            break;
        case 0x18812FE0:
            ReadFloat(&p->mUnk250, in, scope);
            break;
        case 0x4C0D7F15:
            ReadFloat(&p->mUnk258, in, scope);
            break;
        case 0xABB875FF:
            ReadFloat(&p->mUnk240, in, scope);
            break;
        case 0x7E3653FC:
            ReadFloat(&p->mUnk23C, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
