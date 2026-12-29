// make_shared makers of small value objects (shapes/MakeSharedObj.h), see MakeSharedValues.cpp.
// Names are guesses.
#include "shapes/MakeSharedObj.h"
#include "ui/HudMessage.h"

extern u8 kBlockVtableHudMessageE0[] __asm__("g_71017C3980");
extern u8 kBlockVtable7D4C0D2A[] __asm__("g_71017CA440");
extern u8 kBlockVtableCE80AAF5[] __asm__("g_71017CA8D8");
extern u8 kVtableAC0F7E64[] __asm__("g_71017DF400");
extern u8 kBlockVtableAC0F7E64[] __asm__("g_71017DF468");
extern u8 kVtableEAB00801[] __asm__("g_71017DF730");
extern u8 kBlockVtableEAB00801[] __asm__("g_71017DF798");
extern u8 kVtable6C4EE3C4[] __asm__("g_71017DFE20");
extern u8 kBlockVtable6C4EE3C4[] __asm__("g_71017DFE88");
extern u8 kVtable3A2BFED5[] __asm__("g_71017DFEB8");
extern u8 kBlockVtable3A2BFED5[] __asm__("g_71017DFF20");
extern u8 kVtable74AFF3FE[] __asm__("g_71017DFF50");
extern u8 kBlockVtable74AFF3FE[] __asm__("g_71017DFFB8");
extern u8 kBlockVtableB3070511[] __asm__("g_71017E1520");
extern u8 kVtableDC0CC904[] __asm__("g_71017E2100");
extern u8 kBlockVtableDC0CC904[] __asm__("g_71017E2168");
extern u8 kVtableA62A133D[] __asm__("g_71017E2198");
extern u8 kBlockVtableA62A133D[] __asm__("g_71017E2200");
extern u8 kVtableF1BE1936[] __asm__("g_71017E4660");
extern u8 kBlockVtableF1BE1936[] __asm__("g_71017E46F8");
extern u8 kVtableE720399C[] __asm__("g_71017E56F8");
extern u8 kBlockVtableE720399C[] __asm__("g_71017E5890");
extern u8 kVtable7E6BDF09[] __asm__("g_71017E63C8");
extern u8 kBlockVtable7E6BDF09[] __asm__("g_71017E6478");
extern u8 kVtableFC929767[] __asm__("g_71017EC9C0");
extern u8 kBlockVtableFC929767[] __asm__("g_71017ECA60");
extern u8 kVtable7D4C0D2A[] __asm__("g_71017F0630");
extern u8 kVtableCE80AAF5[] __asm__("g_71017F0700");
extern u8 kVtableDFF63833[] __asm__("g_71017F2A40");
extern u8 kBlockVtableDFF63833[] __asm__("g_71017F2AE0");
extern u8 kVtable464BEEC0[] __asm__("g_71017F4590");
extern u8 kBlockVtable464BEEC0[] __asm__("g_71017F46B0");
extern u8 kVtableF81DAA61[] __asm__("g_71017F5F30");
extern u8 kBlockVtableF81DAA61[] __asm__("g_71017F5FF8");
extern u8 kVtable053583ED[] __asm__("g_71017FD918");
extern u8 kBlockVtable053583ED[] __asm__("g_71017FD9C8");
extern u8 kVtableBF38B412[] __asm__("g_71017FD9F8");
extern u8 kBlockVtableBF38B412[] __asm__("g_71017FDAA8");
extern u8 kVtable413F7859[] __asm__("g_7101806750");
extern u8 kBlockVtable413F7859[] __asm__("g_71018067B8");
extern u8 kVtable61EB4904[] __asm__("g_7101806AE0");
extern u8 kBlockVtable61EB4904[] __asm__("g_7101806B48");
extern ENGINE_API u8 gNullBlock[] __asm__("g_7101825338");

ShapeShared MakeSharedObj103ABFC(const u8* self);  // 0x710103ABFC

// 0x710103ABFC
ShapeShared MakeSharedObj103ABFC(const u8* self) {  // hot
    return MakeSharedObj<kBlockVtableHudMessageE0, vt_HudMessageE0, gNullBlock, SharedVal20, SharedVal20, 0x30>(self);
}

ShapeShared MakeSharedObj103E640(const u8* self);  // 0x710103E640

// 0x710103E640
ShapeShared MakeSharedObj103E640(const u8* self) {  // hot
    return MakeSharedObj<kBlockVtableAC0F7E64, kVtableAC0F7E64, gNullBlock, SharedVal20Ex, SharedVal20Ex, 0x30>(self);
}

ShapeShared MakeSharedObj1040C10(const u8* self);  // 0x7101040C10

// 0x7101040C10
ShapeShared MakeSharedObj1040C10(const u8* self) {  // hot
    return MakeSharedObj<kBlockVtableEAB00801, kVtableEAB00801, gNullBlock, SharedVal20Ex, SharedVal20Ex, 0x30>(self);
}

ShapeShared MakeSharedObj1046B90(const u8* self);  // 0x7101046B90

// 0x7101046B90
ShapeShared MakeSharedObj1046B90(const u8* self) {  // hot
    return MakeSharedObj<kBlockVtable74AFF3FE, kVtable74AFF3FE, gNullBlock, SharedVal20Ex, SharedVal20Ex, 0x30>(self);
}

ShapeShared MakeSharedObj10555E0(const u8* self);  // 0x71010555E0

// 0x71010555E0
ShapeShared MakeSharedObj10555E0(const u8* self) {  // hot
    return MakeSharedObj<kBlockVtableB3070511, vt_HudMessageB0, gNullBlock, SharedVal20, SharedVal20, 0x30>(self);
}

ShapeShared MakeSharedObj105D690(const u8* self);  // 0x710105D690

// 0x710105D690
ShapeShared MakeSharedObj105D690(const u8* self) {  // hot
    return MakeSharedObj<kBlockVtableDC0CC904, kVtableDC0CC904, gNullBlock, SharedVal20Ex, SharedVal20Ex, 0x30>(self);
}

ShapeShared MakeSharedObj105DB40(const u8* self);  // 0x710105DB40

// 0x710105DB40
ShapeShared MakeSharedObj105DB40(const u8* self) {  // hot
    return MakeSharedObj<kBlockVtableA62A133D, kVtableA62A133D, gNullBlock, SharedVal20, SharedVal20, 0x30>(self);
}

ShapeShared MakeSharedObj107D260(const u8* self);  // 0x710107D260

// 0x710107D260
ShapeShared MakeSharedObj107D260(const u8* self) {  // hot
    return MakeSharedObj<kBlockVtableE720399C, kVtableE720399C, gNullBlock, SharedVal20, SharedVal20, 0x30>(self);
}

ShapeShared MakeSharedObj1084630(const u8* self);  // 0x7101084630

// 0x7101084630
ShapeShared MakeSharedObj1084630(const u8* self) {  // hot
    return MakeSharedObj<kBlockVtable7E6BDF09, kVtable7E6BDF09, gNullBlock, SharedVal20, SharedVal20, 0x30>(self);
}

ShapeShared MakeSharedObj10F5848(const u8* self);  // 0x71010F5848

// 0x71010F5848
ShapeShared MakeSharedObj10F5848(const u8* self) {  // hot
    return MakeSharedObj<kBlockVtable7D4C0D2A, kVtable7D4C0D2A, gNullBlock, SharedVal20, SharedVal20, 0x30>(self);
}

ShapeShared MakeSharedObj10F6BBC(const u8* self);  // 0x71010F6BBC

// 0x71010F6BBC
ShapeShared MakeSharedObj10F6BBC(const u8* self) {  // hot
    return MakeSharedObj<kBlockVtableCE80AAF5, kVtableCE80AAF5, gNullBlock, SharedVal20, SharedVal20, 0x30>(self);
}

ShapeShared MakeSharedObj110CF58(const u8* self);  // 0x710110CF58

// 0x710110CF58
ShapeShared MakeSharedObj110CF58(const u8* self) {  // hot
    return MakeSharedObj<kBlockVtableDFF63833, kVtableDFF63833, gNullBlock, SharedVal20Ex, SharedVal20Ex, 0x30>(self);
}

ShapeShared MakeSharedObj11C7940(const u8* self);  // 0x71011C7940

// 0x71011C7940
ShapeShared MakeSharedObj11C7940(const u8* self) {  // hot
    return MakeSharedObj<kBlockVtable413F7859, kVtable413F7859, gNullBlock, SharedVal20, SharedVal20, 0x30>(self);
}

ShapeShared MakeSharedObj10460B0(const u8* self);  // 0x71010460B0

// 0x71010460B0
ShapeShared MakeSharedObj10460B0(const u8* self) {  // hot
    return MakeSharedObj<kBlockVtable6C4EE3C4, kVtable6C4EE3C4, gNullBlock, SharedVal16, SharedVal16, 0x28>(self);
}

ShapeShared MakeSharedObj1046540(const u8* self);  // 0x7101046540

// 0x7101046540
ShapeShared MakeSharedObj1046540(const u8* self) {  // hot
    return MakeSharedObj<kBlockVtable3A2BFED5, kVtable3A2BFED5, gNullBlock, SharedVal16, SharedVal16, 0x28>(self);
}

ShapeShared MakeSharedObj10756D0(const u8* self);  // 0x71010756D0

// 0x71010756D0
ShapeShared MakeSharedObj10756D0(const u8* self) {  // hot
    return MakeSharedObj<kBlockVtableF1BE1936, kVtableF1BE1936, gNullBlock, SharedOneF32, f32, 0x20>(self);
}

ShapeShared MakeSharedObj10CB8E8(const u8* self);  // 0x71010CB8E8

// 0x71010CB8E8
ShapeShared MakeSharedObj10CB8E8(const u8* self) {  // hot
    return MakeSharedObj<kBlockVtableFC929767, kVtableFC929767, gNullBlock, SharedOneF32, f32, 0x20>(self);
}

ShapeShared MakeSharedObj11237D8(const u8* self);  // 0x71011237D8

// 0x71011237D8
ShapeShared MakeSharedObj11237D8(const u8* self) {  // hot
    return MakeSharedObj<kBlockVtable464BEEC0, kVtable464BEEC0, gNullBlock, SharedOneF32, f32, 0x20>(self);
}

ShapeShared MakeSharedObj1132C68(const u8* self);  // 0x7101132C68

// 0x7101132C68
ShapeShared MakeSharedObj1132C68(const u8* self) {  // hot
    return MakeSharedObj<kBlockVtableF81DAA61, kVtableF81DAA61, gNullBlock, SharedVal16, SharedVal16, 0x28>(self);
}

ShapeShared MakeSharedObj1174E34(const u8* self);  // 0x7101174E34

// 0x7101174E34
ShapeShared MakeSharedObj1174E34(const u8* self) {  // hot
    return MakeSharedObj<kBlockVtable053583ED, kVtable053583ED, gNullBlock, SharedOneF32, f32, 0x20>(self);
}

ShapeShared MakeSharedObj1175400(const u8* self);  // 0x7101175400

// 0x7101175400
ShapeShared MakeSharedObj1175400(const u8* self) {  // hot
    return MakeSharedObj<kBlockVtableBF38B412, kVtableBF38B412, gNullBlock, SharedOneF32, f32, 0x20>(self);
}

ShapeShared MakeSharedObj11C9E00(const u8* self);  // 0x71011C9E00

// 0x71011C9E00
ShapeShared MakeSharedObj11C9E00(const u8* self) {  // hot
    return MakeSharedObj<kBlockVtable61EB4904, kVtable61EB4904, gNullBlock, SharedVal16, SharedVal16, 0x28>(self);
}
