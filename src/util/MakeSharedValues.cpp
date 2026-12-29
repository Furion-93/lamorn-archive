// make_shared makers of small value objects (shapes/MakeSharedValue.h). Names are guesses.
#include "shapes/MakeSharedValue.h"
#include "util/BoolValue.h"

extern u8 vt_FloatValueBlock[] __asm__("g_71017BE2D8");
extern u8 kVtable2F2DC4A1[] __asm__("g_71017DE520");
extern u8 kBlockVtable2F2DC4A1[] __asm__("g_71017DE588");
extern u8 kVtable961DD741[] __asm__("g_71017DEF40");
extern u8 kBlockVtable961DD741[] __asm__("g_71017DEFA8");
extern u8 kVtable541693AC[] __asm__("g_71017DEFD8");
extern u8 kBlockVtable541693AC[] __asm__("g_71017DF040");
extern u8 vt_FloatValue[] __asm__("g_71017E05A8");
extern u8 kVtable0AB0B9A8[] __asm__("g_71017E0B68");
extern u8 kBlockVtable0AB0B9A8[] __asm__("g_71017E0BD0");
extern u8 kVtable5E30A685[] __asm__("g_71017E0DC8");
extern u8 kBlockVtable5E30A685[] __asm__("g_71017E0E30");
extern u8 kVtableD1975CF3[] __asm__("g_71017E0EF8");
extern u8 kBlockVtableD1975CF3[] __asm__("g_71017E0F60");
extern u8 kVtable0A78C2DD[] __asm__("g_71017E1B10");
extern u8 kBlockVtable0A78C2DD[] __asm__("g_71017E1B78");
extern u8 kVtable72268F18[] __asm__("g_71017E2EA8");
extern u8 kBlockVtable72268F18[] __asm__("g_71017E2F10");
extern u8 kVtable2E957C2B[] __asm__("g_71017E4F78");
extern u8 kBlockVtable2E957C2B[] __asm__("g_71017E5018");
extern u8 kVtableAC4E57B5[] __asm__("g_71017E5180");
extern u8 kBlockVtableAC4E57B5[] __asm__("g_71017E5218");
extern u8 kVtable2AA11A76[] __asm__("g_71017E5600");
extern u8 kBlockVtable2AA11A76[] __asm__("g_71017E56C8");
extern u8 kVtableF598B4B0[] __asm__("g_71017EAF98");
extern u8 kBlockVtableF598B4B0[] __asm__("g_71017EB030");
extern u8 kVtable29219F57[] __asm__("g_71017EB5D8");
extern u8 kBlockVtable29219F57[] __asm__("g_71017EB670");
extern u8 kVtableBE2BDE23[] __asm__("g_71017F0E00");
extern u8 kBlockVtableBE2BDE23[] __asm__("g_71017F0EA8");
extern u8 kVtableE1F817E6[] __asm__("g_71017F2378");
extern u8 kBlockVtableE1F817E6[] __asm__("g_71017F2450");
extern u8 kVtableFE6C35FC[] __asm__("g_71017F3760");
extern u8 kBlockVtableFE6C35FC[] __asm__("g_71017F3828");
extern u8 kVtableC912948C[] __asm__("g_71017F4B30");
extern u8 kBlockVtableC912948C[] __asm__("g_71017F4BD8");
extern u8 kVtable1C8A8B6C[] __asm__("g_71017F6CD8");
extern u8 kBlockVtable1C8A8B6C[] __asm__("g_71017F6DB0");
extern u8 kVtable4F5CF8C4[] __asm__("g_71017FC728");
extern u8 kBlockVtable4F5CF8C4[] __asm__("g_71017FC7D0");
extern u8 kVtable53CA6E7D[] __asm__("g_7101801C58");
extern u8 kBlockVtable53CA6E7D[] __asm__("g_7101801CF0");
extern u8 kVtable3CCA7BB9[] __asm__("g_7101801D20");
extern u8 kBlockVtable3CCA7BB9[] __asm__("g_7101801DB8");
extern u8 kVtableBE24779E[] __asm__("g_7101818260");
extern u8 kBlockVtableBE24779E[] __asm__("g_71018182C8");
extern u8 kVtable4C8090EB[] __asm__("g_71018182F8");
extern u8 kBlockVtable4C8090EB[] __asm__("g_7101818360");
extern u8 kVtable12782100[] __asm__("g_710181BB98");
extern u8 kBlockVtable12782100[] __asm__("g_710181BC68");
extern u8 kVtable2D2A987C[] __asm__("g_710181C578");
extern u8 kBlockVtable2D2A987C[] __asm__("g_710181C618");
extern u8 kVtableD53BDAB4[] __asm__("g_710181CD98");
extern u8 kBlockVtableD53BDAB4[] __asm__("g_710181CE00");
extern ENGINE_API u8 gNullBlock[] __asm__("g_7101825338");

ShapeShared MakeSharedValue1034B50(const u8* self);  // 0x7101034B50

// 0x7101034B50
ShapeShared MakeSharedValue1034B50(const u8* self) {  // hot
    return MakeSharedValue<kBlockVtable2F2DC4A1, kVtable2F2DC4A1, gNullBlock, f32>(self);
}

ShapeShared MakeSharedValue1035900(const u8* self);  // 0x7101035900

// 0x7101035900
ShapeShared MakeSharedValue1035900(const u8* self) {  // hot
    return MakeSharedValue<vt_BoolValueBlock, vt_BoolValue, gNullBlock, u8, true>(self);
}

ShapeShared MakeSharedValue103B030(const u8* self);  // 0x710103B030

// 0x710103B030
ShapeShared MakeSharedValue103B030(const u8* self) {  // hot
    return MakeSharedValue<kBlockVtable961DD741, kVtable961DD741, gNullBlock, u8, true>(self);
}

ShapeShared MakeSharedValue103B4C0(const u8* self);  // 0x710103B4C0

// 0x710103B4C0
ShapeShared MakeSharedValue103B4C0(const u8* self) {  // hot
    return MakeSharedValue<kBlockVtable541693AC, kVtable541693AC, gNullBlock, f32, true>(self);
}

ShapeShared MakeSharedValue104B2F0(const u8* self);  // 0x710104B2F0

// 0x710104B2F0
ShapeShared MakeSharedValue104B2F0(const u8* self) {  // hot
    return MakeSharedValue<vt_FloatValueBlock, vt_FloatValue, gNullBlock, f32>(self);
}

ShapeShared MakeSharedValue104F7F0(const u8* self);  // 0x710104F7F0

// 0x710104F7F0
ShapeShared MakeSharedValue104F7F0(const u8* self) {  // hot
    return MakeSharedValue<kBlockVtable0AB0B9A8, kVtable0AB0B9A8, gNullBlock, u8>(self);
}

ShapeShared MakeSharedValue1050F24(const u8* self);  // 0x7101050F24

// 0x7101050F24
ShapeShared MakeSharedValue1050F24(const u8* self) {  // hot
    return MakeSharedValue<kBlockVtable5E30A685, kVtable5E30A685, gNullBlock, f32>(self);
}

ShapeShared MakeSharedValue1051D20(const u8* self);  // 0x7101051D20

// 0x7101051D20
ShapeShared MakeSharedValue1051D20(const u8* self) {  // hot
    return MakeSharedValue<kBlockVtableD1975CF3, kVtableD1975CF3, gNullBlock, u8, true>(self);
}

ShapeShared MakeSharedValue1059570(const u8* self);  // 0x7101059570

// 0x7101059570
ShapeShared MakeSharedValue1059570(const u8* self) {  // hot
    return MakeSharedValue<kBlockVtable0A78C2DD, kVtable0A78C2DD, gNullBlock, u8, true>(self);
}

ShapeShared MakeSharedValue1066640(const u8* self);  // 0x7101066640

// 0x7101066640
ShapeShared MakeSharedValue1066640(const u8* self) {  // hot
    return MakeSharedValue<kBlockVtable72268F18, kVtable72268F18, gNullBlock, f32, true>(self);
}

ShapeShared MakeSharedValue1079654(const u8* self);  // 0x7101079654

// 0x7101079654
ShapeShared MakeSharedValue1079654(const u8* self) {  // hot
    return MakeSharedValue<kBlockVtable2E957C2B, kVtable2E957C2B, gNullBlock, u8>(self);
}

ShapeShared MakeSharedValue107A570(const u8* self);  // 0x710107A570

// 0x710107A570
ShapeShared MakeSharedValue107A570(const u8* self) {  // hot
    return MakeSharedValue<kBlockVtableAC4E57B5, kVtableAC4E57B5, gNullBlock, u8>(self);
}

ShapeShared MakeSharedValue107C8BC(const u8* self);  // 0x710107C8BC

// 0x710107C8BC
ShapeShared MakeSharedValue107C8BC(const u8* self) {  // hot
    return MakeSharedValue<kBlockVtable2AA11A76, kVtable2AA11A76, gNullBlock, f32, true>(self);
}

ShapeShared MakeSharedValue10B7D5C(const u8* self);  // 0x71010B7D5C

// 0x71010B7D5C
ShapeShared MakeSharedValue10B7D5C(const u8* self) {  // hot
    return MakeSharedValue<kBlockVtableF598B4B0, kVtableF598B4B0, gNullBlock, u8, true>(self);
}

ShapeShared MakeSharedValue10BCDA0(const u8* self);  // 0x71010BCDA0

// 0x71010BCDA0
ShapeShared MakeSharedValue10BCDA0(const u8* self) {  // hot
    return MakeSharedValue<kBlockVtable29219F57, kVtable29219F57, gNullBlock, f32>(self);
}

ShapeShared MakeSharedValue10FC2F0(const u8* self);  // 0x71010FC2F0

// 0x71010FC2F0
ShapeShared MakeSharedValue10FC2F0(const u8* self) {  // hot
    return MakeSharedValue<kBlockVtableBE2BDE23, kVtableBE2BDE23, gNullBlock, f32>(self);
}

ShapeShared MakeSharedValue1108E60(const u8* self);  // 0x7101108E60

// 0x7101108E60
ShapeShared MakeSharedValue1108E60(const u8* self) {  // hot
    return MakeSharedValue<kBlockVtableE1F817E6, kVtableE1F817E6, gNullBlock, u8>(self);
}

ShapeShared MakeSharedValue111AF84(const u8* self);  // 0x710111AF84

// 0x710111AF84
ShapeShared MakeSharedValue111AF84(const u8* self) {  // hot
    return MakeSharedValue<kBlockVtableFE6C35FC, kVtableFE6C35FC, gNullBlock, f32, true>(self);
}

ShapeShared MakeSharedValue1127C84(const u8* self);  // 0x7101127C84

// 0x7101127C84
ShapeShared MakeSharedValue1127C84(const u8* self) {  // hot
    return MakeSharedValue<kBlockVtableC912948C, kVtableC912948C, gNullBlock, u8>(self);
}

ShapeShared MakeSharedValue113B264(const u8* self);  // 0x710113B264

// 0x710113B264
ShapeShared MakeSharedValue113B264(const u8* self) {  // hot
    return MakeSharedValue<kBlockVtable1C8A8B6C, kVtable1C8A8B6C, gNullBlock, f32>(self);
}

ShapeShared MakeSharedValue116AC00(const u8* self);  // 0x710116AC00

// 0x710116AC00
ShapeShared MakeSharedValue116AC00(const u8* self) {  // hot
    return MakeSharedValue<kBlockVtable4F5CF8C4, kVtable4F5CF8C4, gNullBlock, u8, true>(self);
}

ShapeShared MakeSharedValue119B248(const u8* self);  // 0x710119B248

// 0x710119B248
ShapeShared MakeSharedValue119B248(const u8* self) {  // hot
    return MakeSharedValue<kBlockVtable53CA6E7D, kVtable53CA6E7D, gNullBlock, f32, true>(self);
}

ShapeShared MakeSharedValue119B80C(const u8* self);  // 0x710119B80C

// 0x710119B80C
ShapeShared MakeSharedValue119B80C(const u8* self) {  // hot
    return MakeSharedValue<kBlockVtable3CCA7BB9, kVtable3CCA7BB9, gNullBlock, f32>(self);
}

ShapeShared MakeSharedValue131555C(const u8* self);  // 0x710131555C

// 0x710131555C
ShapeShared MakeSharedValue131555C(const u8* self) {  // hot
    return MakeSharedValue<kBlockVtable12782100, kVtable12782100, gNullBlock, f32>(self);
}

ShapeShared MakeSharedValue12EC03C(const u8* self);  // 0x71012EC03C

// 0x71012EC03C
ShapeShared MakeSharedValue12EC03C(const u8* self) {  // hot
    return MakeSharedValue<kBlockVtableBE24779E, kVtableBE24779E, gNullBlock, u8>(self);
}

ShapeShared MakeSharedValue12EC4D0(const u8* self);  // 0x71012EC4D0

// 0x71012EC4D0
ShapeShared MakeSharedValue12EC4D0(const u8* self) {  // hot
    return MakeSharedValue<kBlockVtable4C8090EB, kVtable4C8090EB, gNullBlock, u8>(self);
}

ShapeShared MakeSharedValue131BE10(const u8* self);  // 0x710131BE10

// 0x710131BE10
ShapeShared MakeSharedValue131BE10(const u8* self) {  // hot
    return MakeSharedValue<kBlockVtable2D2A987C, kVtable2D2A987C, gNullBlock, u8>(self);
}

ShapeShared MakeSharedValue13200F4(const u8* self);  // 0x71013200F4

// 0x71013200F4
ShapeShared MakeSharedValue13200F4(const u8* self) {  // hot
    return MakeSharedValue<kBlockVtableD53BDAB4, kVtableD53BDAB4, gNullBlock, u8>(self);
}
