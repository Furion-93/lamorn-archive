// Deleting destructors that reset the vtable, then free an inline-storage reference array
// (shapes/InlineRefArrayVtblDtor.h). Names are guesses.
// The names of the vtables end in the type id of the object in the block (from the vtable of the object itself).
// kLargeBlockVtable: another block for the same type, in which the array lies 0x10 bytes further back.
#include "shapes/InlineRefArrayVtblDtor.h"

extern u8 kLargeBlockVtableDA097CA1[] __asm__("g_71017E6368");
extern u8 kBlockVtableDA097CA1[] __asm__("g_71017E6398");
extern u8 kLargeBlockVtable9C71BB96[] __asm__("g_71017E8128");
extern u8 kBlockVtable9C71BB96[] __asm__("g_71017E8158");
extern u8 kLargeBlockVtableAD4A1DEA[] __asm__("g_71017F1D10");
extern u8 kBlockVtableAD4A1DEA[] __asm__("g_71017F1D40");
extern u8 kLargeBlockVtableBE2BE2F1[] __asm__("g_71017F1E00");
extern u8 kBlockVtableBE2BE2F1[] __asm__("g_71017F1E30");
extern u8 kLargeBlockVtableF8E103C7[] __asm__("g_71017FB1B0");
extern u8 kBlockVtableF8E103C7[] __asm__("g_71017FB1E0");
extern u8 kLargeBlockVtableBDA5EF31[] __asm__("g_71017FC878");
extern u8 kBlockVtableBDA5EF31[] __asm__("g_71017FC8A8");
extern u8 kLargeBlockVtableDBF9BD46[] __asm__("g_71018135D8");
extern u8 kBlockVtableDBF9BD46[] __asm__("g_7101813608");
extern u8 kBlockVtableE763A808[] __asm__("g_71017E7978");
extern u8 kLargeBlockVtableE763A808[] __asm__("g_71017E7948");

void DeleteRefArrayVtbl1084010(u8* self);  // 0x7101084010

// 0x7101084010
void DeleteRefArrayVtbl1084010(u8* self) {  // hot
    InlineRefArrayVtblDtor<kLargeBlockVtableDA097CA1, 0x28>(self);
}

void DeleteRefArrayVtbl108415C(u8* self);  // 0x710108415C

// 0x710108415C
void DeleteRefArrayVtbl108415C(u8* self) {  // hot
    InlineRefArrayVtblDtor<kBlockVtableDA097CA1, 0x18>(self);
}

void DeleteRefArrayVtbl10977BC(u8* self);  // 0x71010977BC

// 0x71010977BC
void DeleteRefArrayVtbl10977BC(u8* self) {  // hot
    InlineRefArrayVtblDtor<kLargeBlockVtable9C71BB96, 0x28>(self);
}

void DeleteRefArrayVtbl1097908(u8* self);  // 0x7101097908

// 0x7101097908
void DeleteRefArrayVtbl1097908(u8* self) {  // hot
    InlineRefArrayVtblDtor<kBlockVtable9C71BB96, 0x18>(self);
}

void DeleteRefArrayVtbl11055D8(u8* self);  // 0x71011055D8

// 0x71011055D8
void DeleteRefArrayVtbl11055D8(u8* self) {  // hot
    InlineRefArrayVtblDtor<kLargeBlockVtableAD4A1DEA, 0x28>(self);
}

void DeleteRefArrayVtbl1105724(u8* self);  // 0x7101105724

// 0x7101105724
void DeleteRefArrayVtbl1105724(u8* self) {  // hot
    InlineRefArrayVtblDtor<kBlockVtableAD4A1DEA, 0x18>(self);
}

void DeleteRefArrayVtbl110626C(u8* self);  // 0x710110626C

// 0x710110626C
void DeleteRefArrayVtbl110626C(u8* self) {  // hot
    InlineRefArrayVtblDtor<kLargeBlockVtableBE2BE2F1, 0x28>(self);
}

void DeleteRefArrayVtbl11063B8(u8* self);  // 0x71011063B8

// 0x71011063B8
void DeleteRefArrayVtbl11063B8(u8* self) {  // hot
    InlineRefArrayVtblDtor<kBlockVtableBE2BE2F1, 0x18>(self);
}

void DeleteRefArrayVtbl115E5D4(u8* self);  // 0x710115E5D4

// 0x710115E5D4
void DeleteRefArrayVtbl115E5D4(u8* self) {  // hot
    InlineRefArrayVtblDtor<kLargeBlockVtableF8E103C7, 0x28>(self);
}

void DeleteRefArrayVtbl115E720(u8* self);  // 0x710115E720

// 0x710115E720
void DeleteRefArrayVtbl115E720(u8* self) {  // hot
    InlineRefArrayVtblDtor<kBlockVtableF8E103C7, 0x18>(self);
}

void DeleteRefArrayVtbl116BA8C(u8* self);  // 0x710116BA8C

// 0x710116BA8C
void DeleteRefArrayVtbl116BA8C(u8* self) {  // hot
    InlineRefArrayVtblDtor<kLargeBlockVtableBDA5EF31, 0x28>(self);
}

void DeleteRefArrayVtbl116BBD8(u8* self);  // 0x710116BBD8

// 0x710116BBD8
void DeleteRefArrayVtbl116BBD8(u8* self) {  // hot
    InlineRefArrayVtblDtor<kBlockVtableBDA5EF31, 0x18>(self);
}

void DeleteRefArrayVtbl12A9E8C(u8* self);  // 0x71012A9E8C

// 0x71012A9E8C
void DeleteRefArrayVtbl12A9E8C(u8* self) {  // hot
    InlineRefArrayVtblDtor<kLargeBlockVtableDBF9BD46, 0x28>(self);
}

void DeleteRefArrayVtbl12A9FD8(u8* self);  // 0x71012A9FD8

// 0x71012A9FD8
void DeleteRefArrayVtbl12A9FD8(u8* self) {  // hot
    InlineRefArrayVtblDtor<kBlockVtableDBF9BD46, 0x18>(self);
}

void DeleteRefArrayVtbl1092470(u8* self) __asm__("_Z11Init1092470P10Obj1092470mmmmmmmffffffff");  // 0x7101092470

// 0x7101092470
void DeleteRefArrayVtbl1092470(u8* self) {  // hot
    InlineRefArrayVtblDtor<kLargeBlockVtableE763A808, 0x30>(self);
}

void DeleteRefArrayVtbl10925BC(u8* self) __asm__("_Z11Init10925BCP10Obj10925BCmmmmmmmffffffff");  // 0x71010925BC

// 0x71010925BC
void DeleteRefArrayVtbl10925BC(u8* self) {  // hot
    InlineRefArrayVtblDtor<kBlockVtableE763A808, 0x20>(self);
}
