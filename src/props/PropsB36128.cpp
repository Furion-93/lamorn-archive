// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_71006F2860(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71006F2860");
void ReadSharedListAF1E30(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100AF1E30");
void ReadPropsB36684(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B36684");
void ReadArrayB36920(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B36920");
void ReadPropsB36994(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B36994");
void ReadPropsB36744(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadPropsB36744P11PropsB36744R12CInputStreamRK14LooseDataScope");

struct PropsB36128 {
    u8 _00[0x8];
    IdAndGuid mIdGuid08;      // 0x08
    IdAndGuid mIdGuid1C;      // 0x1C
    IdAndGuid mIdGuid30;      // 0x30
    IdAndGuid mIdGuid44;      // 0x44
    u8 mList58[0x20];         // 0x58
    u8 mUnk78[0x20];          // 0x78
    u8 mUnk98[0x20];          // 0x98
    u8 mUnkB8[0x20];          // 0xB8
    u8 mUnkD8[0x20];          // 0xD8
    u8 mPropsF8[0x80];        // 0xF8
    u8 mProps178[0x80];       // 0x178
    u8 mProps1F8[0x80];       // 0x1F8
    u8 mProps278[0x8];        // 0x278
    u8 mProps280[0x8];        // 0x280
    u8 mProps288[0x8];        // 0x288
    u8 mProps290[0x8];        // 0x290
    StreamVec3 mUnk298;       // 0x298
    u8 _2A4[0x4];
    u8 mArray2A8[0x20];       // 0x2A8
    IdAndGuid mIdGuid2C8;     // 0x2C8
    u8 _2DC[0x4];
    u8 mList2E0[0x20];        // 0x2E0
    u8 mProps300[0xA0];       // 0x300
    StreamString mString3A0;  // 0x3A0
    StreamVec3 mUnk3B8;       // 0x3B8
    f32 mUnk3C4;              // 0x3C4
    f32 mUnk3C8;              // 0x3C8
    f32 mUnk3CC;              // 0x3CC
    f32 mUnk3D0;              // 0x3D0
    f32 mUnk3D4;              // 0x3D4
    f32 mUnk3D8;              // 0x3D8
    bool mUnk3DC;             // 0x3DC
};

void ReadPropsB36128(PropsB36128* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B36128");

// 0x7100B36128
void ReadPropsB36128(PropsB36128* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xCC3769AB:
            ReadFloat(&p->mUnk3C4, in, scope);
            break;
        case 0x3753D20A:
            ReadPropsB36684(&p->mProps280, in, scope);
            break;
        case 0x094BDA8E:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid08 = tmp;
            }
            break;
        case 0x73B4D3BC:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid1C = tmp;
            }
            break;
        case 0x666335DC:
            ReadSharedListAF1E30(&p->mList58, in, scope);
            break;
        case 0x22EB50CC:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid30 = tmp;
            }
            break;
        case 0xAF054022:
            ReadPropsB36684(&p->mProps278, in, scope);
            break;
        case 0x7C1B3E0E:
            ReadPropsB36744(&p->mPropsF8, in, scope);
            break;
        case 0xFCB8538D:
            ReadPropsB36684(&p->mProps290, in, scope);
            break;
        case 0x4DD3CA85:
            ReadBool(&p->mUnk3DC, in, scope);
            break;
        case 0x02B27247:
            ReadPropsB36744(&p->mProps178, in, scope);
            break;
        case 0x6B3740F7:
            Fn_71006F2860(&p->mUnkD8, in, scope);
            break;
        case 0x5928C39F:
            ReadPropsB36744(&p->mProps1F8, in, scope);
            break;
        case 0x09C59EF9:
            ReadArrayB36920(&p->mArray2A8, in, scope);
            break;
        case 0xB6841506:
            ReadFloat(&p->mUnk3CC, in, scope);
            break;
        case 0x285BDDF9:
            Fn_71006F2860(&p->mUnkB8, in, scope);
            break;
        case 0x0840DD3C:
            ReadString(&p->mString3A0, in, scope);
            break;
        case 0x6D64290D:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid2C8 = tmp;
            }
            break;
        case 0x5A5AA282:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid44 = tmp;
            }
            break;
        case 0x164359B0:
            {
                StreamVec3 tmp;
                ReadVec3(&tmp, in);
                p->mUnk298 = tmp;
            }
            break;
        case 0x830A171C:
            Fn_71006F2860(&p->mUnk98, in, scope);
            break;
        case 0x833B89C1:
            ReadSharedListAF1E30(&p->mList2E0, in, scope);
            break;
        case 0x75BF7A33:
            ReadPropsB36684(&p->mProps288, in, scope);
            break;
        case 0x785DEE4C:
            Fn_71006F2860(&p->mUnk78, in, scope);
            break;
        case 0xEAA712C9:
            ReadPropsB36994(&p->mProps300, in, scope);
            break;
        case 0x523DD97A:
            ReadFloat(&p->mUnk3D4, in, scope);
            break;
        case 0x02F94A32:
            ReadFloat(&p->mUnk3D8, in, scope);
            break;
        case 0x6C76B305:
            ReadFloat(&p->mUnk3C8, in, scope);
            break;
        case 0x551A5A83:
            ReadFloat(&p->mUnk3D0, in, scope);
            break;
        case 0x1388ED1A:
            {
                StreamVec3 tmp;
                ReadVec3(&tmp, in);
                p->mUnk3B8 = tmp;
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
