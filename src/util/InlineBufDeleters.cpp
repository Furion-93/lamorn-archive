// Deleting destructors (D0) of classes with a buffer that has inline storage (util/InlineBufDeleting.h),
// with and without a vtable reset. The block weights in util/InlineBufDeleting.h come from the
// matching shapes with the same code (tools/matchsrc.py). Names are guesses.
// The names of the vtables end in the type id of the object in the block (from the vtable of the object itself).
// kLargeBlockVtable: another block for the same type, in which the array lies 0x10 bytes further back.
#include "util/InlineBufDeleting.h"

extern u8 kBlockVtableA[] __asm__("g_71017B41D0");
extern u8 kBlockVtableB[] __asm__("g_71017B4230");
extern u8 kBlockVtableC[] __asm__("g_71017BD8D0");
extern u8 kBlockVtable52245677[] __asm__("g_71017EA540");
extern u8 kBlockVtable26D83772[] __asm__("g_71017EBA58");
extern u8 kBlockVtableFCE7C683[] __asm__("g_71017ECC00");
extern u8 kBlockVtableC538D36F[] __asm__("g_71017ECDA0");
extern u8 kBlockVtableE2AC39E2[] __asm__("g_71017EFB70");
extern u8 kBlockVtable6AD00A54[] __asm__("g_71017F0BF0");
extern u8 kBlockVtable69C85EDE[] __asm__("g_71017F0DA0");
extern u8 kLargeBlockVtable1D026E83[] __asm__("g_71017F1A40");
extern u8 kBlockVtable1D026E83[] __asm__("g_71017F1A70");
extern u8 kBlockVtable8EFC90DD[] __asm__("g_71017F3360");
extern u8 kBlockVtable44D912A5[] __asm__("g_71017F6C78");
extern u8 kBlockVtable64E405E8[] __asm__("g_71017F6EB8");
extern u8 kBlockVtableB4783D00[] __asm__("g_71017F70C8");
extern u8 kBlockVtableD3099E89[] __asm__("g_71017F7998");
extern u8 kBlockVtable13F5701A[] __asm__("g_71017F93D0");
extern u8 kBlockVtableEF25D664[] __asm__("g_71017FA430");
extern u8 kBlockVtableE6D7BEE7[] __asm__("g_71017FDB88");
extern u8 kBlockVtableC63535F1[] __asm__("g_71017FDC68");
extern u8 kBlockVtable4574F9FE[] __asm__("g_7101802058");
extern u8 kBlockVtable30AD0C37[] __asm__("g_71018028C8");
extern u8 kLargeBlockVtable167BBC5C[] __asm__("g_7101802F88");
extern u8 kBlockVtable167BBC5C[] __asm__("g_7101802FB8");
extern u8 kLargeBlockVtableC77399E9[] __asm__("g_7101803058");
extern u8 kBlockVtableC77399E9[] __asm__("g_7101803088");
extern u8 kBlockVtableBA393D16[] __asm__("g_71018034A8");
extern u8 kBlockVtableD[] __asm__("g_7101809D00");
extern u8 kBlockVtable29649A0B[] __asm__("g_7101813860");
extern u8 kLargeBlockVtableBE4092E0[] __asm__("g_71018145D8");
extern u8 kBlockVtableBE4092E0[] __asm__("g_7101814608");

void DeleteWithInlineBuffer10AFB04(void** self);  // 0x71010AFB04

// 0x71010AFB04
void DeleteWithInlineBuffer10AFB04(void** self) {  // hot
    InlineBufDeletingDtor<kBlockVtable52245677, 0x18>(self);
}

void DeleteWithInlineBuffer10C0064(void** self);  // 0x71010C0064

// 0x71010C0064
void DeleteWithInlineBuffer10C0064(void** self) {  // hot
    InlineBufDeletingDtor<kBlockVtable26D83772, 0x18>(self);
}

void DeleteWithInlineBuffer10CCD94(void** self);  // 0x71010CCD94

// 0x71010CCD94
void DeleteWithInlineBuffer10CCD94(void** self) {  // hot
    InlineBufDeletingDtor<kBlockVtableFCE7C683, 0x18>(self);
}

void DeleteWithInlineBuffer10CD98C(void** self);  // 0x71010CD98C

// 0x71010CD98C
void DeleteWithInlineBuffer10CD98C(void** self) {  // hot
    InlineBufDeletingDtor<kBlockVtableC538D36F, 0x18>(self);
}

void DeleteWithInlineBuffer10EA8E0(void** self);  // 0x71010EA8E0

// 0x71010EA8E0
void DeleteWithInlineBuffer10EA8E0(void** self) {  // hot
    InlineBufDeletingDtor<kBlockVtableE2AC39E2, 0x18>(self);
}

void DeleteWithInlineBuffer1118B14(void** self);  // 0x7101118B14

// 0x7101118B14
void DeleteWithInlineBuffer1118B14(void** self) {  // hot
    InlineBufDeletingDtor<kBlockVtable8EFC90DD, 0x18>(self);
}

void DeleteWithInlineBuffer113AF74(void** self);  // 0x710113AF74

// 0x710113AF74
void DeleteWithInlineBuffer113AF74(void** self) {  // hot
    InlineBufDeletingDtor<kBlockVtable44D912A5, 0x18>(self);
}

void DeleteWithInlineBuffer113BF38(void** self);  // 0x710113BF38

// 0x710113BF38
void DeleteWithInlineBuffer113BF38(void** self) {  // hot
    InlineBufDeletingDtor<kBlockVtable64E405E8, 0x18>(self);
}

void DeleteWithInlineBuffer113D000(void** self);  // 0x710113D000

// 0x710113D000
void DeleteWithInlineBuffer113D000(void** self) {  // hot
    InlineBufDeletingDtor<kBlockVtableB4783D00, 0x18>(self);
}

void DeleteWithInlineBuffer1141B74(void** self);  // 0x7101141B74

// 0x7101141B74
void DeleteWithInlineBuffer1141B74(void** self) {  // hot
    InlineBufDeletingDtor<kBlockVtableD3099E89, 0x18>(self);
}

void DeleteWithInlineBuffer1156F0C(void** self);  // 0x7101156F0C

// 0x7101156F0C
void DeleteWithInlineBuffer1156F0C(void** self) {  // hot
    InlineBufDeletingDtor<kBlockVtableEF25D664, 0x18>(self);
}

void DeleteWithInlineBuffer1175E64(void** self);  // 0x7101175E64

// 0x7101175E64
void DeleteWithInlineBuffer1175E64(void** self) {  // hot
    InlineBufDeletingDtor<kBlockVtableE6D7BEE7, 0x18>(self);
}

void DeleteWithInlineBuffer11765F8(void** self);  // 0x71011765F8

// 0x71011765F8
void DeleteWithInlineBuffer11765F8(void** self) {  // hot
    InlineBufDeletingDtor<kBlockVtableC63535F1, 0x18>(self);
}

void DeleteWithInlineBuffer119D7A4(void** self);  // 0x710119D7A4

// 0x710119D7A4
void DeleteWithInlineBuffer119D7A4(void** self) {  // hot
    InlineBufDeletingDtor<kBlockVtable4574F9FE, 0x18>(self);
}

void DeleteWithInlineBuffer11A34D4(void** self);  // 0x71011A34D4

// 0x71011A34D4
void DeleteWithInlineBuffer11A34D4(void** self) {  // hot
    InlineBufDeletingDtor<kBlockVtable30AD0C37, 0x18>(self);
}

void DeleteWithInlineBuffer11AB210(void** self);  // 0x71011AB210

// 0x71011AB210
void DeleteWithInlineBuffer11AB210(void** self) {  // hot
    InlineBufDeletingDtor<kBlockVtableBA393D16, 0x18>(self);
}

void DeleteWithInlineBuffer11EF1D8(void** self);  // 0x71011EF1D8

// 0x71011EF1D8
void DeleteWithInlineBuffer11EF1D8(void** self) {  // hot
    InlineBufDeletingDtor<kBlockVtableD, 0x18>(self);
}

void DeleteWithInlineBuffer12AB134(void** self);  // 0x71012AB134

// 0x71012AB134
void DeleteWithInlineBuffer12AB134(void** self) {  // hot
    InlineBufDeletingDtor<kBlockVtable29649A0B, 0x18>(self);
}

void DeleteWithInlineBuffer11034AC(void** self);  // 0x71011034AC

// 0x71011034AC
void DeleteWithInlineBuffer11034AC(void** self) {  // hot
    InlineBufDeletingDtor<kLargeBlockVtable1D026E83, 0x30>(self);
}

void DeleteWithInlineBuffer11A702C(void** self);  // 0x71011A702C

// 0x71011A702C
void DeleteWithInlineBuffer11A702C(void** self) {  // hot
    InlineBufDeletingDtor<kBlockVtable167BBC5C, 0x30>(self);
}

void DeleteWithInlineBuffer11A76FC(void** self);  // 0x71011A76FC

// 0x71011A76FC
void DeleteWithInlineBuffer11A76FC(void** self) {  // hot
    InlineBufDeletingDtor<kBlockVtableC77399E9, 0x30>(self);
}

void DeleteWithInlineBuffer10FA4D8(void** self);  // 0x71010FA4D8

// 0x71010FA4D8
void DeleteWithInlineBuffer10FA4D8(void** self) {  // hot
    InlineBufDeletingDtor<kBlockVtable6AD00A54, 0x38>(self);
}

void DeleteWithInlineBuffer10FBD50(void** self);  // 0x71010FBD50

// 0x71010FBD50
void DeleteWithInlineBuffer10FBD50(void** self) {  // hot
    InlineBufDeletingDtor<kBlockVtable69C85EDE, 0x38>(self);
}

void DeleteWithInlineBuffer11516B4(void** self);  // 0x71011516B4

// 0x71011516B4
void DeleteWithInlineBuffer11516B4(void** self) {  // hot
    InlineBufDeletingDtor<kBlockVtable13F5701A, 0x38>(self);
}

void DeleteWithInlineBufferEC93EC(void** self);  // 0x7100EC93EC

// 0x7100EC93EC
void DeleteWithInlineBufferEC93EC(void** self) {  // hot
    InlineBufDeletingDtor<kBlockVtableC, 0x40>(self);
}

void DeleteWithInlineBuffer11A6ED0(void** self);  // 0x71011A6ED0

// 0x71011A6ED0
void DeleteWithInlineBuffer11A6ED0(void** self) {  // hot
    InlineBufDeletingDtor<kLargeBlockVtable167BBC5C, 0x40>(self);
}

void DeleteWithInlineBuffer11A75A0(void** self);  // 0x71011A75A0

// 0x71011A75A0
void DeleteWithInlineBuffer11A75A0(void** self) {  // hot
    InlineBufDeletingDtor<kLargeBlockVtableC77399E9, 0x40>(self);
}

void DeleteWithInlineBufferE5BDF4(void** self);  // 0x7100E5BDF4

// 0x7100E5BDF4
void DeleteWithInlineBufferE5BDF4(void** self) {  // hot
    InlineBufDeletingDtor<kBlockVtableA, 0x8>(self);
}

void DeleteWithInlineBufferE5C400(void** self);  // 0x7100E5C400

// 0x7100E5C400
void DeleteWithInlineBufferE5C400(void** self) {  // hot
    InlineBufDeletingDtor<kBlockVtableB, 0x8>(self);
}

void DeleteWithInlineBuffer12B9458(void** self);  // 0x71012B9458

// 0x71012B9458
void DeleteWithInlineBuffer12B9458(void** self) {  // hot
    InlineBufDeletingDtor<kBlockVtableBE4092E0, 0x58>(self);
}

void DeleteWithInlineBuffer12B935C(void** self);  // 0x71012B935C

// 0x71012B935C
void DeleteWithInlineBuffer12B935C(void** self) {  // hot
    InlineBufDeletingDtor<kLargeBlockVtableBE4092E0, 0x68>(self);
}

void DeleteWithInlineBuffer11035C8(void** self);  // 0x71011035C8

// 0x71011035C8
void DeleteWithInlineBuffer11035C8(void** self) {  // hot
    InlineBufDeletingDtor<kBlockVtable1D026E83, 0x20>(self);
}

void DeleteWithInlineBufferNoVtblF2AB98(u8* self);  // 0x7100F2AB98

// 0x7100F2AB98
void DeleteWithInlineBufferNoVtblF2AB98(u8* self) {  // hot
    InlineBufDeleting<0x18>(self);
}

void DeleteWithInlineBufferNoVtblF2F000(u8* self);  // 0x7100F2F000

// 0x7100F2F000
void DeleteWithInlineBufferNoVtblF2F000(u8* self) {  // hot
    InlineBufDeleting<0x20>(self);
}

void DeleteWithInlineBufferNoVtblF53F9C(u8* self);  // 0x7100F53F9C

// 0x7100F53F9C
void DeleteWithInlineBufferNoVtblF53F9C(u8* self) {  // hot
    InlineBufDeleting<0x48>(self);
}

void DeleteWithInlineBufferNoVtblFD4D70(u8* self);  // 0x7100FD4D70

// 0x7100FD4D70
void DeleteWithInlineBufferNoVtblFD4D70(u8* self) {  // hot
    InlineBufDeleting<0x10>(self);
}

void DeleteWithInlineBufferNoVtblFDF63C(u8* self);  // 0x7100FDF63C

// 0x7100FDF63C
void DeleteWithInlineBufferNoVtblFDF63C(u8* self) {  // hot
    InlineBufDeleting<0x100>(self);
}
