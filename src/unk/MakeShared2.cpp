// The default values of some property classes: each function makes a shared object of one class (the names are the
// type ids of the classes, slot 2 of their vtables returns them). The types of the fields are those that the loaders
// in src/props read. Names of fields are guesses.
#include "memory/HeapAlloc.h"
#include "stream/PropertyReaders.h"
#include "util/EmptyText.h"
#include "util/ValueBlock.h"

// 0x71001CFE90, an empty reference
const IdAndGuid& GetNoReference() __asm__("Fn_71001CFE90");

// cleared by its constructor
struct ClearedMember {
    ClearedMember() __asm__("Fn_710043E9AC");  // 0x710043E9AC

    u64 mUnk00;
};

void InitId(u32* name, s32 value, const char* text) __asm__("Fn_71005C6904");  // 0x71005C6904
struct NoName {
    NoName() { InitId(&mId, -1, kEmptyText); }

    u32 mId;
};

// two references, see util/DefaultIdRefs50D52C.cpp
struct IdPair {
    IdPair() __asm__("_Z16InitIdPair5989FCP12IdPair5989FC");  // 0x71005989FC

    u32 mData[0xB];
};

extern const u8 kBlockVtableAF1299BD[] __asm__("gVtblBlock10AA580");  // 0x71017E9F00
extern const u8 kVtableAF1299BD[] __asm__("gVtblObj10AA580");  // 0x71017E9E68

// read by Props10AA5F0
struct UnkAF1299BD {
    const void* mVtable = kVtableAF1299BD;
    f32 mUnk08 = 5.0f;    // 0x08
    f32 mUnk0C = 1.0f;    // 0x0C
    f32 mUnk10 = 0.0f;    // 0x10
    bool mUnk14 = false;  // 0x14
};

MadeValue<UnkAF1299BD> MakeDefaultAF1299BD() __asm__("_Z17MakeShared10AA580v");  // 0x71010AA580

// 0x71010AA580
MadeValue<UnkAF1299BD> MakeDefaultAF1299BD() { return MakeValue<UnkAF1299BD>(kBlockVtableAF1299BD); }

extern const u8 kBlockVtableD11826F6[] __asm__("gVtblBlock1135360");  // 0x71017F64F0
extern const u8 kVtableD11826F6[] __asm__("gVtblObj1135360");  // 0x71017F6440

// read by Props8640E4; a shape, by its values a capsule or cylinder
struct UnkD11826F6 {
    const void* mVtable = kVtableD11826F6;
    StreamVec3 mCenter{0.0f, 0.0f, 0.0f};    // 0x08
    StreamVec3 mRotation{0.0f, 0.0f, 0.0f};  // 0x14
    f32 mRadius = 0.5f;                      // 0x20
    f32 mHeight = 1.0f;                      // 0x24
    bool mUnk28 = false;                     // 0x28
};

MadeValue<UnkD11826F6> MakeDefaultD11826F6() __asm__("_Z17MakeShared1135360v");  // 0x7101135360

// 0x7101135360
MadeValue<UnkD11826F6> MakeDefaultD11826F6() { return MakeValue<UnkD11826F6>(kBlockVtableD11826F6); }

extern const u8 kBlockVtable174FCBB6[] __asm__("gVtblBlock1173C60");  // 0x71017FD7D8
extern const u8 kVtable174FCBB6[] __asm__("gVtblObj1173C60");  // 0x71017FD730

// read by PropsC8F35C
struct Unk174FCBB6 {
    const void* mVtable;
    s32 mUnk08;   // 0x08
    f32 mUnk0C;   // 0x0C
    f32 mUnk10;   // 0x10
    bool mUnk14;  // 0x14
    bool mUnk15;  // 0x15
};

MadeValue<Unk174FCBB6> MakeDefault174FCBB6() __asm__("_Z17MakeShared1173C60v");  // 0x7101173C60

// not with MakeValue: the original stores mUnk08 and mUnk0C as one, mUnk10 on its own, which takes this order
// 0x7101173C60
MadeValue<Unk174FCBB6> MakeDefault174FCBB6() {
    ValueBlock<Unk174FCBB6>* block = (ValueBlock<Unk174FCBB6>*)HeapAlloc(sizeof(*block));
    block->mRefCount = 1;
    block->mObj.mVtable = kVtable174FCBB6;
    block->mObj.mUnk08 = 0;
    block->mObj.mUnk0C = 10.0f;
    block->mVtable = kBlockVtable174FCBB6;
    block->mObj.mUnk10 = 0.25f;
    block->mObj.mUnk14 = false;
    block->mObj.mUnk15 = false;
    return {&block->mObj, block};
}

extern const u8 kBlockVtableCEF3FCF1[] __asm__("gVtblBlockC81330");  // 0x71017DD1D8
extern const u8 kVtableCEF3FCF1[] __asm__("gVtblObjC81330");  // 0x71017F7578

// read by PropsC813A0; a shape, by its values a turned box; see world/PlaceShapes772C40.cpp
struct UnkCEF3FCF1 {
    const void* mVtable = kVtableCEF3FCF1;
    StreamVec3 mCenter{0.0f, 0.0f, 0.0f};    // 0x08
    StreamVec3 mRotation{0.0f, 0.0f, 0.0f};  // 0x14
    StreamVec3 mSize{1.0f, 1.0f, 1.0f};      // 0x20
    bool mUnk2C = true;                      // 0x2C
};

MadeValue<UnkCEF3FCF1> MakeDefaultCEF3FCF1() __asm__("_Z16MakeSharedC81330v");  // 0x7100C81330

// 0x7100C81330
MadeValue<UnkCEF3FCF1> MakeDefaultCEF3FCF1() { return MakeValue<UnkCEF3FCF1>(kBlockVtableCEF3FCF1); }

extern const u8 kBlockVtable5C4ACC16[] __asm__("gVtblBlock1071EB0");  // 0x71017E4168
extern const u8 kVtable5C4ACC16[] __asm__("gVtblObj1071EB0");  // 0x71017E40C0

// read by PropsA89360
struct Unk5C4ACC16 {
    const void* mVtable = kVtable5C4ACC16;
    s32 mUnk08 = 4;      // 0x08
    f32 mUnk0C = 25.0f;  // 0x0C
    f32 mUnk10 = 10.0f;  // 0x10
    bool mUnk14 = true;  // 0x14
};

MadeValue<Unk5C4ACC16> MakeDefault5C4ACC16() __asm__("_Z17MakeShared1071EB0v");  // 0x7101071EB0

// 0x7101071EB0
MadeValue<Unk5C4ACC16> MakeDefault5C4ACC16() { return MakeValue<Unk5C4ACC16>(kBlockVtable5C4ACC16); }

extern const u8 kBlockVtable7666FFFB[] __asm__("gVtblBlock113F500");  // 0x71017F7548
extern const u8 kVtable7666FFFB[] __asm__("gVtblObj113F500");  // 0x71017F74A8

// read by Props113F574; a placed object
struct Unk7666FFFB {
    const void* mVtable = kVtable7666FFFB;
    StreamGuid mId = {};                     // 0x08
    StreamVec3 mPosition{0.0f, 0.0f, 0.0f};  // 0x18
    StreamVec3 mRotation{0.0f, 0.0f, 0.0f};  // 0x24
    StreamVec3 mScale{1.0f, 1.0f, 1.0f};     // 0x30
};

MadeValue<Unk7666FFFB> MakeDefault7666FFFB() __asm__("_Z17MakeShared113F500v");  // 0x710113F500

// 0x710113F500
MadeValue<Unk7666FFFB> MakeDefault7666FFFB() { return MakeValue<Unk7666FFFB>(kBlockVtable7666FFFB); }

extern const u8 kBlockVtable4B254A0D[] __asm__("gVtblBlock12ACA40");  // 0x7101813B88
extern const u8 kVtable4B254A0D[] __asm__("gVtblObj12ACA40");  // 0x7101813AE0

// read by Props12ACAB4
struct Unk4B254A0D {
    const void* mVtable = kVtable4B254A0D;
    f32 mUnk08 = 3.0f;    // 0x08
    f32 mUnk0C = 6.0f;    // 0x0C
    f32 mUnk10 = 60.0f;   // 0x10
    bool mUnk14 = false;  // 0x14
    bool mUnk15 = false;  // 0x15
};

MadeValue<Unk4B254A0D> MakeDefault4B254A0D() __asm__("_Z17MakeShared12ACA40v");  // 0x71012ACA40

// 0x71012ACA40
MadeValue<Unk4B254A0D> MakeDefault4B254A0D() { return MakeValue<Unk4B254A0D>(kBlockVtable4B254A0D); }

extern const u8 kBlockVtable5FF8A028[] __asm__("gVtblBlock10BEC10");  // 0x71017EB8C8
extern const u8 kVtable5FF8A028[] __asm__("gVtblObj10BEC10");  // 0x71017EB830

// read by PropsA506A4
struct Unk5FF8A028 {
    const void* mVtable = kVtable5FF8A028;
    f32 mUnk08 = 20.0f;  // 0x08
    f32 mUnk0C = 4.0f;   // 0x0C
    f32 mUnk10 = 10.0f;  // 0x10
    f32 mUnk14 = 0.25f;  // 0x14
    f32 mUnk18 = 0.5f;   // 0x18
};

MadeValue<Unk5FF8A028> MakeDefault5FF8A028() __asm__("_Z17MakeShared10BEC10v");  // 0x71010BEC10

// 0x71010BEC10
MadeValue<Unk5FF8A028> MakeDefault5FF8A028() { return MakeValue<Unk5FF8A028>(kBlockVtable5FF8A028); }

extern const u8 kBlockVtableF9C8D841[] __asm__("gVtblBlock10763C0");  // 0x71017E48B0
extern const u8 kVtableF9C8D841[] __asm__("gVtblObj10763C0");  // 0x71017E4818

// read by Props9590F4
struct UnkF9C8D841 {
    const void* mVtable = kVtableF9C8D841;
    f32 mUnk08 = 4.0f;    // 0x08
    f32 mUnk0C = 8.0f;    // 0x0C
    f32 mUnk10 = 8.0f;    // 0x10
    f32 mUnk14 = 8.0f;    // 0x14
    f32 mUnk18 = 2.0f;    // 0x18
    bool mUnk1C = false;  // 0x1C
    bool mUnk1D = false;  // 0x1D
};

MadeValue<UnkF9C8D841> MakeDefaultF9C8D841() __asm__("_Z17MakeShared10763C0v");  // 0x71010763C0

// 0x71010763C0
MadeValue<UnkF9C8D841> MakeDefaultF9C8D841() { return MakeValue<UnkF9C8D841>(kBlockVtableF9C8D841); }

extern const u8 kBlockVtableE6577B10[] __asm__("gVtblBlock109A870");  // 0x71017E8698
extern const u8 kVtableE6577B10[] __asm__("gVtblObj109A870");  // 0x71017E85E8

// read by 0x710109A8EC
struct UnkE6577B10 {
    const void* mVtable = kVtableE6577B10;
    ClearedMember mUnk08;  // 0x08
    f32 mUnk10 = 0.1f;     // 0x10
};

MadeValue<UnkE6577B10> MakeDefaultE6577B10() __asm__("_Z17MakeShared109A870v");  // 0x710109A870

// 0x710109A870
MadeValue<UnkE6577B10> MakeDefaultE6577B10() { return MakeValue<UnkE6577B10>(kBlockVtableE6577B10); }

extern const u8 kBlockVtable73745802[] __asm__("gVtblBlock10A0DF0");  // 0x71017E92D8
extern const u8 kVtable73745802[] __asm__("gVtblObj10A0DF0");  // 0x71017E9228

// read by PropsC6519C
struct Unk73745802 {
    const void* mVtable = kVtable73745802;
    f32 mUnk08 = 1.0f;    // 0x08
    f32 mUnk0C = 2.0f;    // 0x0C
    f32 mUnk10 = 0.25f;   // 0x10
    bool mUnk14 = false;  // 0x14
    bool mUnk15 = true;   // 0x15
    bool mUnk16 = false;  // 0x16
};

MadeValue<Unk73745802> MakeDefault73745802() __asm__("_Z17MakeShared10A0DF0v");  // 0x71010A0DF0

// 0x71010A0DF0
MadeValue<Unk73745802> MakeDefault73745802() { return MakeValue<Unk73745802>(kBlockVtable73745802); }

extern const u8 kBlockVtable9F17D292[] __asm__("gVtblBlock10A1C10");  // 0x71017E9498
extern const u8 kVtable9F17D292[] __asm__("gVtblObj10A1C10");  // 0x71017E93E8

// read by PropsC65BB4
struct Unk9F17D292 {
    const void* mVtable = kVtable9F17D292;
    f32 mUnk08 = 1.0f;    // 0x08
    f32 mUnk0C = 2.0f;    // 0x0C
    f32 mUnk10 = 0.25f;   // 0x10
    f32 mUnk14 = 0.0f;    // 0x14
    f32 mUnk18 = 0.0f;    // 0x18
    bool mUnk1C = false;  // 0x1C
    bool mUnk1D = true;   // 0x1D
    bool mUnk1E = false;  // 0x1E
};

MadeValue<Unk9F17D292> MakeDefault9F17D292() __asm__("_Z17MakeShared10A1C10v");  // 0x71010A1C10

// 0x71010A1C10
MadeValue<Unk9F17D292> MakeDefault9F17D292() { return MakeValue<Unk9F17D292>(kBlockVtable9F17D292); }

extern const u8 kBlockVtable42652730[] __asm__("gVtblBlock11A1670");  // 0x7101802640
extern const u8 kVtable42652730[] __asm__("gVtblObj11A1670");  // 0x7101802598

// read by Props89E58C; a box
struct Unk42652730 {
    const void* mVtable = kVtable42652730;
    StreamVec3 mMin{-1.0f, 0.0f, -1.0f};  // 0x08
    StreamVec3 mMax{1.0f, 2.0f, 1.0f};    // 0x14
    bool mUnk20 = true;                   // 0x20
};

MadeValue<Unk42652730> MakeDefault42652730() __asm__("_Z17MakeShared11A1670v");  // 0x71011A1670

// 0x71011A1670
MadeValue<Unk42652730> MakeDefault42652730() { return MakeValue<Unk42652730>(kBlockVtable42652730); }

extern const u8 kBlockVtableE2E0FDA8[] __asm__("gVtblBlock12AD5B0");  // 0x7101813C78
extern const u8 kVtableE2E0FDA8[] __asm__("gVtblObj12AD5B0");  // 0x7101813BB8

// read by Props12AD62C
struct UnkE2E0FDA8 {
    const void* mVtable = kVtableE2E0FDA8;
    f32 mUnk08 = 20.0f;   // 0x08
    f32 mUnk0C = 0.0f;    // 0x0C
    f32 mUnk10 = 0.97f;   // 0x10
    f32 mUnk14 = 0.1f;    // 0x14
    f32 mUnk18 = 180.0f;  // 0x18
};

MadeValue<UnkE2E0FDA8> MakeDefaultE2E0FDA8() __asm__("_Z17MakeShared12AD5B0v");  // 0x71012AD5B0

// 0x71012AD5B0
MadeValue<UnkE2E0FDA8> MakeDefaultE2E0FDA8() { return MakeValue<UnkE2E0FDA8>(kBlockVtableE2E0FDA8); }

extern const u8 kBlockVtable82654E78[] __asm__("gVtblBlock12E3550");  // 0x7101817840
extern const u8 kVtable82654E78[] __asm__("gVtblObj12E3550");  // 0x71018177D8

// read by Props953790
struct Unk82654E78 {
    const void* mVtable = kVtable82654E78;
    IdAndGuid mUnk08 = GetNoReference();  // 0x08
    s32 mUnk1C = 0;                       // 0x1C
};

MadeValue<Unk82654E78> MakeDefault82654E78() __asm__("_Z17MakeShared12E3550v");  // 0x71012E3550

// 0x71012E3550
MadeValue<Unk82654E78> MakeDefault82654E78() { return MakeValue<Unk82654E78>(kBlockVtable82654E78); }

extern const u8 kBlockVtableEFB1211A[] __asm__("gVtblBlock1313E50");  // 0x710181B9F0
extern const u8 kVtableEFB1211A[] __asm__("gVtblObj1313E50");  // 0x710181B988

// read by Props1313ECC
struct UnkEFB1211A {
    const void* mVtable = kVtableEFB1211A;
    IdAndGuid mUnk08 = GetNoReference();  // 0x08
    s32 mUnk1C = 1;                       // 0x1C
};

MadeValue<UnkEFB1211A> MakeDefaultEFB1211A() __asm__("_Z17MakeShared1313E50v");  // 0x7101313E50

// 0x7101313E50
MadeValue<UnkEFB1211A> MakeDefaultEFB1211A() { return MakeValue<UnkEFB1211A>(kBlockVtableEFB1211A); }

extern const u8 kBlockVtableE4D57F9C[] __asm__("gVtblBlock104E060");  // 0x71017E0970
extern const u8 kVtableE4D57F9C[] __asm__("gVtblObj104E060");  // 0x71017E0908

// read by Props8589AC
struct UnkE4D57F9C {
    const void* mVtable = kVtableE4D57F9C;
    IdAndGuid mUnk08 = GetNoReference();  // 0x08
    f32 mUnk1C = 1.0f;                    // 0x1C
};

MadeValue<UnkE4D57F9C> MakeDefaultE4D57F9C() __asm__("_Z17MakeShared104E060v");  // 0x710104E060

// 0x710104E060
MadeValue<UnkE4D57F9C> MakeDefaultE4D57F9C() { return MakeValue<UnkE4D57F9C>(kBlockVtableE4D57F9C); }

extern const u8 kBlockVtableBEC867EA[] __asm__("gVtblBlock104E610");  // 0x71017E0A08
extern const u8 kVtableBEC867EA[] __asm__("gVtblObj104E610");  // 0x71017E09A0

// read by 0x710104E690
struct UnkBEC867EA {
    const void* mVtable = kVtableBEC867EA;
    NoName mName;        // 0x08
    bool mUnk0C = true;  // 0x0C
};

MadeValue<UnkBEC867EA> MakeDefaultBEC867EA() __asm__("_Z17MakeShared104E610v");  // 0x710104E610

// 0x710104E610
MadeValue<UnkBEC867EA> MakeDefaultBEC867EA() { return MakeValue<UnkBEC867EA>(kBlockVtableBEC867EA); }

extern const u8 kBlockVtable4FA1B01D[] __asm__("gVtblBlock10786E0");  // 0x71017E4E08
extern const u8 kVtable4FA1B01D[] __asm__("gVtblObj10786E0");  // 0x71017E4D68

// read by PropsB238A4
struct Unk4FA1B01D {
    const void* mVtable = kVtable4FA1B01D;
    IdAndGuid mUnk08 = GetNoReference();  // 0x08
    s32 mUnk1C = 0;                       // 0x1C
    bool mUnk20 = true;                   // 0x20
};

MadeValue<Unk4FA1B01D> MakeDefault4FA1B01D() __asm__("_Z17MakeShared10786E0v");  // 0x71010786E0

// 0x71010786E0
MadeValue<Unk4FA1B01D> MakeDefault4FA1B01D() { return MakeValue<Unk4FA1B01D>(kBlockVtable4FA1B01D); }

extern const u8 kBlockVtableF9AC7789[] __asm__("gVtblBlock1089DA0");  // 0x71017E6A98
extern const u8 kVtableF9AC7789[] __asm__("gVtblObj1089DA0");  // 0x71017E69E8

// read by Props9D9C74
struct UnkF9AC7789 {
    const void* mVtable = kVtableF9AC7789;
    NoName mName;       // 0x08
    u32 mUnk0C = 0;     // 0x0C
    f32 mUnk10 = 0.0f;  // 0x10
};

MadeValue<UnkF9AC7789> MakeDefaultF9AC7789() __asm__("_Z17MakeShared1089DA0v");  // 0x7101089DA0

// 0x7101089DA0
MadeValue<UnkF9AC7789> MakeDefaultF9AC7789() { return MakeValue<UnkF9AC7789>(kBlockVtableF9AC7789); }

extern const u8 kBlockVtable76756C68[] __asm__("gVtblBlock109A0B0");  // 0x71017E85B8
extern const u8 kVtable76756C68[] __asm__("gVtblObj109A0B0");  // 0x71017E8508

// read by Props8C2C14
struct Unk76756C68 {
    const void* mVtable = kVtable76756C68;
    IdAndGuid mUnk08 = GetNoReference();  // 0x08
    s32 mUnk1C = 1;                       // 0x1C
    bool mUnk20 = false;                  // 0x20
};

MadeValue<Unk76756C68> MakeDefault76756C68() __asm__("_Z17MakeShared109A0B0v");  // 0x710109A0B0

// 0x710109A0B0
MadeValue<Unk76756C68> MakeDefault76756C68() { return MakeValue<Unk76756C68>(kBlockVtable76756C68); }

extern const u8 kBlockVtable99D0936C[] __asm__("gVtblBlock116FC20");  // 0x71017FD040
extern const u8 kVtable99D0936C[] __asm__("gVtblObj116FC20");  // 0x71017FCF98

// read by PropsB2C9FC
struct Unk99D0936C {
    const void* mVtable = kVtable99D0936C;
    IdAndGuid mUnk08 = GetNoReference();  // 0x08
    bool mUnk1C = false;                  // 0x1C
};

MadeValue<Unk99D0936C> MakeDefault99D0936C() __asm__("_Z17MakeShared116FC20v");  // 0x710116FC20

// 0x710116FC20
MadeValue<Unk99D0936C> MakeDefault99D0936C() { return MakeValue<Unk99D0936C>(kBlockVtable99D0936C); }

extern const u8 kBlockVtableAD65F69F[] __asm__("gVtblBlock1094230");  // 0x71017E7CF8
extern const u8 kVtableAD65F69F[] __asm__("gVtblObj1094230");  // 0x71017E7C48

// read by Props10942B4
struct UnkAD65F69F {
    const void* mVtable = kVtableAD65F69F;
    IdAndGuid mUnk08 = GetNoReference();  // 0x08
    s32 mUnk1C = 3;                       // 0x1C
    s32 mUnk20 = 0;                       // 0x20
};

MadeValue<UnkAD65F69F> MakeDefaultAD65F69F() __asm__("_Z17MakeShared1094230v");  // 0x7101094230

// 0x7101094230
MadeValue<UnkAD65F69F> MakeDefaultAD65F69F() { return MakeValue<UnkAD65F69F>(kBlockVtableAD65F69F); }

extern const u8 kBlockVtable4D6DABF5[] __asm__("gVtblBlock1128710");  // 0x71017F4D00
extern const u8 kVtable4D6DABF5[] __asm__("gVtblObj1128710");  // 0x71017F4C40

// read by Props1128794
struct Unk4D6DABF5 {
    const void* mVtable = kVtable4D6DABF5;
    NoName mName;                            // 0x08
    StreamVec3 mPosition{0.0f, 0.0f, 0.0f};  // 0x0C
};

MadeValue<Unk4D6DABF5> MakeDefault4D6DABF5() __asm__("_Z17MakeShared1128710v");  // 0x7101128710

// 0x7101128710
MadeValue<Unk4D6DABF5> MakeDefault4D6DABF5() { return MakeValue<Unk4D6DABF5>(kBlockVtable4D6DABF5); }

extern const u8 kBlockVtable17B0A8A7[] __asm__("gVtblBlock1173600");  // 0x71017FD700
extern const u8 kVtable17B0A8A7[] __asm__("gVtblObj1173600");  // 0x71017FD658

// read by CtorA77E78
struct Unk17B0A8A7 {
    const void* mVtable = kVtable17B0A8A7;
    IdAndGuid mUnk08 = GetNoReference();  // 0x08
    f32 mUnk1C = 0.1f;                    // 0x1C
};

MadeValue<Unk17B0A8A7> MakeDefault17B0A8A7() __asm__("_Z17MakeShared1173600v");  // 0x7101173600

// 0x7101173600
MadeValue<Unk17B0A8A7> MakeDefault17B0A8A7() { return MakeValue<Unk17B0A8A7>(kBlockVtable17B0A8A7); }

extern const u8 kBlockVtableB2C2C22B[] __asm__("gVtblBlock12BC180");  // 0x7101814A78
extern const u8 kVtableB2C2C22B[] __asm__("gVtblObj12BC180");  // 0x71018149E0

// read by PropsA5448C
struct UnkB2C2C22B {
    const void* mVtable = kVtableB2C2C22B;
    f32 mUnk08 = 4.0f;          // 0x08
    f32 mUnk0C = 0.4f;          // 0x0C
    f32 mUnk10 = 0.533333302f;  // 0x10
    f32 mUnk14 = 0.1f;          // 0x14
    s32 mUnk18 = 20;            // 0x18
};

MadeValue<UnkB2C2C22B> MakeDefaultB2C2C22B() __asm__("_Z17MakeShared12BC180v");  // 0x71012BC180

// 0x71012BC180
MadeValue<UnkB2C2C22B> MakeDefaultB2C2C22B() { return MakeValue<UnkB2C2C22B>(kBlockVtableB2C2C22B); }

extern const u8 kBlockVtableF639AAF6[] __asm__("gVtblBlock131E860");  // 0x710181CBC8
extern const u8 kVtableF639AAF6[] __asm__("gVtblObj131E860");  // 0x710181CAF8

// read by Props74DCDC
struct UnkF639AAF6 {
    const void* mVtable = kVtableF639AAF6;
    IdAndGuid mUnk08 = GetNoReference();  // 0x08
    bool mUnk1C = true;                   // 0x1C
    bool mUnk1D = false;                  // 0x1D
    bool mUnk1E = false;                  // 0x1E
};

MadeValue<UnkF639AAF6> MakeDefaultF639AAF6() __asm__("_Z17MakeShared131E860v");  // 0x710131E860

// 0x710131E860
MadeValue<UnkF639AAF6> MakeDefaultF639AAF6() { return MakeValue<UnkF639AAF6>(kBlockVtableF639AAF6); }

extern const u8 kBlockVtable4053B041[] __asm__("gVtblBlock10D8F70");  // 0x71017EDE38
extern const u8 kVtable4053B041[] __asm__("gVtblObj10D8F70");  // 0x71017EDD10

// read by Props6C63EC
struct Unk4053B041 {
    const void* mVtable = kVtable4053B041;
    IdPair mIds;          // 0x08
    bool mUnk34 = false;  // 0x34
};

MadeValue<Unk4053B041> MakeDefault4053B041() __asm__("_Z17MakeShared10D8F70v");  // 0x71010D8F70

// 0x71010D8F70
MadeValue<Unk4053B041> MakeDefault4053B041() { return MakeValue<Unk4053B041>(kBlockVtable4053B041); }

extern const u8 kBlockVtable3C3C4A15[] __asm__("gVtblBlock10D6430");  // 0x71017EDA30
extern const u8 kVtable3C3C4A15[] __asm__("gVtblObj10D6430");  // 0x71017ED908

// read by PropsACAEA0
struct Unk3C3C4A15 {
    const void* mVtable = kVtable3C3C4A15;
    IdPair mIds;        // 0x08
    f32 mUnk34 = 5.0f;  // 0x34
};

MadeValue<Unk3C3C4A15> MakeDefault3C3C4A15() __asm__("_Z17MakeShared10D6430v");  // 0x71010D6430

// 0x71010D6430
MadeValue<Unk3C3C4A15> MakeDefault3C3C4A15() { return MakeValue<Unk3C3C4A15>(kBlockVtable3C3C4A15); }

extern const u8 kBlockVtableB6EB519C[] __asm__("gVtblBlock12BB1C0");  // 0x71018149B0
extern const u8 kVtableB6EB519C[] __asm__("gVtblObj12BB1C0");  // 0x7101814888

// read by 0x71012BB238
struct UnkB6EB519C {
    const void* mVtable = kVtableB6EB519C;
    IdPair mIds;         // 0x08
    f32 mUnk34 = 10.0f;  // 0x34
};

MadeValue<UnkB6EB519C> MakeDefaultB6EB519C() __asm__("_Z17MakeShared12BB1C0v");  // 0x71012BB1C0

// 0x71012BB1C0
MadeValue<UnkB6EB519C> MakeDefaultB6EB519C() { return MakeValue<UnkB6EB519C>(kBlockVtableB6EB519C); }
