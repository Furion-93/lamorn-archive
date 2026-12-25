// Deleting destructors (D0) of classes with a buffer that has inline storage (util/InlineBufDeleting.h),
// with and without a vtable reset. The block weights in util/InlineBufDeleting.h come from the
// matching shapes with the same code (tools/matchsrc.py). Names are guesses.
#include "util/InlineBufDeleting.h"

extern u8 G_71017B41D0[] __asm__("g_71017B41D0");
extern u8 G_71017B4230[] __asm__("g_71017B4230");
extern u8 G_71017BD8D0[] __asm__("g_71017BD8D0");
extern u8 G_71017EA540[] __asm__("g_71017EA540");
extern u8 G_71017EBA58[] __asm__("g_71017EBA58");
extern u8 G_71017ECC00[] __asm__("g_71017ECC00");
extern u8 G_71017ECDA0[] __asm__("g_71017ECDA0");
extern u8 G_71017EFB70[] __asm__("g_71017EFB70");
extern u8 G_71017F0BF0[] __asm__("g_71017F0BF0");
extern u8 G_71017F0DA0[] __asm__("g_71017F0DA0");
extern u8 G_71017F1A40[] __asm__("g_71017F1A40");
extern u8 G_71017F1A70[] __asm__("g_71017F1A70");
extern u8 G_71017F3360[] __asm__("g_71017F3360");
extern u8 G_71017F6C78[] __asm__("g_71017F6C78");
extern u8 G_71017F6EB8[] __asm__("g_71017F6EB8");
extern u8 G_71017F70C8[] __asm__("g_71017F70C8");
extern u8 G_71017F7998[] __asm__("g_71017F7998");
extern u8 G_71017F93D0[] __asm__("g_71017F93D0");
extern u8 G_71017FA430[] __asm__("g_71017FA430");
extern u8 G_71017FDB88[] __asm__("g_71017FDB88");
extern u8 G_71017FDC68[] __asm__("g_71017FDC68");
extern u8 G_7101802058[] __asm__("g_7101802058");
extern u8 G_71018028C8[] __asm__("g_71018028C8");
extern u8 G_7101802F88[] __asm__("g_7101802F88");
extern u8 G_7101802FB8[] __asm__("g_7101802FB8");
extern u8 G_7101803058[] __asm__("g_7101803058");
extern u8 G_7101803088[] __asm__("g_7101803088");
extern u8 G_71018034A8[] __asm__("g_71018034A8");
extern u8 G_7101809D00[] __asm__("g_7101809D00");
extern u8 G_7101813860[] __asm__("g_7101813860");
extern u8 G_71018145D8[] __asm__("g_71018145D8");
extern u8 G_7101814608[] __asm__("g_7101814608");

void DeleteWithInlineBuffer10AFB04(void** self);  // 0x71010AFB04

// 0x71010AFB04
void DeleteWithInlineBuffer10AFB04(void** self) {  // hot
    InlineBufDeletingDtor<G_71017EA540, 0x18>(self);
}

void DeleteWithInlineBuffer10C0064(void** self);  // 0x71010C0064

// 0x71010C0064
void DeleteWithInlineBuffer10C0064(void** self) {  // hot
    InlineBufDeletingDtor<G_71017EBA58, 0x18>(self);
}

void DeleteWithInlineBuffer10CCD94(void** self);  // 0x71010CCD94

// 0x71010CCD94
void DeleteWithInlineBuffer10CCD94(void** self) {  // hot
    InlineBufDeletingDtor<G_71017ECC00, 0x18>(self);
}

void DeleteWithInlineBuffer10CD98C(void** self);  // 0x71010CD98C

// 0x71010CD98C
void DeleteWithInlineBuffer10CD98C(void** self) {  // hot
    InlineBufDeletingDtor<G_71017ECDA0, 0x18>(self);
}

void DeleteWithInlineBuffer10EA8E0(void** self);  // 0x71010EA8E0

// 0x71010EA8E0
void DeleteWithInlineBuffer10EA8E0(void** self) {  // hot
    InlineBufDeletingDtor<G_71017EFB70, 0x18>(self);
}

void DeleteWithInlineBuffer1118B14(void** self);  // 0x7101118B14

// 0x7101118B14
void DeleteWithInlineBuffer1118B14(void** self) {  // hot
    InlineBufDeletingDtor<G_71017F3360, 0x18>(self);
}

void DeleteWithInlineBuffer113AF74(void** self);  // 0x710113AF74

// 0x710113AF74
void DeleteWithInlineBuffer113AF74(void** self) {  // hot
    InlineBufDeletingDtor<G_71017F6C78, 0x18>(self);
}

void DeleteWithInlineBuffer113BF38(void** self);  // 0x710113BF38

// 0x710113BF38
void DeleteWithInlineBuffer113BF38(void** self) {  // hot
    InlineBufDeletingDtor<G_71017F6EB8, 0x18>(self);
}

void DeleteWithInlineBuffer113D000(void** self);  // 0x710113D000

// 0x710113D000
void DeleteWithInlineBuffer113D000(void** self) {  // hot
    InlineBufDeletingDtor<G_71017F70C8, 0x18>(self);
}

void DeleteWithInlineBuffer1141B74(void** self);  // 0x7101141B74

// 0x7101141B74
void DeleteWithInlineBuffer1141B74(void** self) {  // hot
    InlineBufDeletingDtor<G_71017F7998, 0x18>(self);
}

void DeleteWithInlineBuffer1156F0C(void** self);  // 0x7101156F0C

// 0x7101156F0C
void DeleteWithInlineBuffer1156F0C(void** self) {  // hot
    InlineBufDeletingDtor<G_71017FA430, 0x18>(self);
}

void DeleteWithInlineBuffer1175E64(void** self);  // 0x7101175E64

// 0x7101175E64
void DeleteWithInlineBuffer1175E64(void** self) {  // hot
    InlineBufDeletingDtor<G_71017FDB88, 0x18>(self);
}

void DeleteWithInlineBuffer11765F8(void** self);  // 0x71011765F8

// 0x71011765F8
void DeleteWithInlineBuffer11765F8(void** self) {  // hot
    InlineBufDeletingDtor<G_71017FDC68, 0x18>(self);
}

void DeleteWithInlineBuffer119D7A4(void** self);  // 0x710119D7A4

// 0x710119D7A4
void DeleteWithInlineBuffer119D7A4(void** self) {  // hot
    InlineBufDeletingDtor<G_7101802058, 0x18>(self);
}

void DeleteWithInlineBuffer11A34D4(void** self);  // 0x71011A34D4

// 0x71011A34D4
void DeleteWithInlineBuffer11A34D4(void** self) {  // hot
    InlineBufDeletingDtor<G_71018028C8, 0x18>(self);
}

void DeleteWithInlineBuffer11AB210(void** self);  // 0x71011AB210

// 0x71011AB210
void DeleteWithInlineBuffer11AB210(void** self) {  // hot
    InlineBufDeletingDtor<G_71018034A8, 0x18>(self);
}

void DeleteWithInlineBuffer11EF1D8(void** self);  // 0x71011EF1D8

// 0x71011EF1D8
void DeleteWithInlineBuffer11EF1D8(void** self) {  // hot
    InlineBufDeletingDtor<G_7101809D00, 0x18>(self);
}

void DeleteWithInlineBuffer12AB134(void** self);  // 0x71012AB134

// 0x71012AB134
void DeleteWithInlineBuffer12AB134(void** self) {  // hot
    InlineBufDeletingDtor<G_7101813860, 0x18>(self);
}

void DeleteWithInlineBuffer11034AC(void** self);  // 0x71011034AC

// 0x71011034AC
void DeleteWithInlineBuffer11034AC(void** self) {  // hot
    InlineBufDeletingDtor<G_71017F1A40, 0x30>(self);
}

void DeleteWithInlineBuffer11A702C(void** self);  // 0x71011A702C

// 0x71011A702C
void DeleteWithInlineBuffer11A702C(void** self) {  // hot
    InlineBufDeletingDtor<G_7101802FB8, 0x30>(self);
}

void DeleteWithInlineBuffer11A76FC(void** self);  // 0x71011A76FC

// 0x71011A76FC
void DeleteWithInlineBuffer11A76FC(void** self) {  // hot
    InlineBufDeletingDtor<G_7101803088, 0x30>(self);
}

void DeleteWithInlineBuffer10FA4D8(void** self);  // 0x71010FA4D8

// 0x71010FA4D8
void DeleteWithInlineBuffer10FA4D8(void** self) {  // hot
    InlineBufDeletingDtor<G_71017F0BF0, 0x38>(self);
}

void DeleteWithInlineBuffer10FBD50(void** self);  // 0x71010FBD50

// 0x71010FBD50
void DeleteWithInlineBuffer10FBD50(void** self) {  // hot
    InlineBufDeletingDtor<G_71017F0DA0, 0x38>(self);
}

void DeleteWithInlineBuffer11516B4(void** self);  // 0x71011516B4

// 0x71011516B4
void DeleteWithInlineBuffer11516B4(void** self) {  // hot
    InlineBufDeletingDtor<G_71017F93D0, 0x38>(self);
}

void DeleteWithInlineBufferEC93EC(void** self);  // 0x7100EC93EC

// 0x7100EC93EC
void DeleteWithInlineBufferEC93EC(void** self) {  // hot
    InlineBufDeletingDtor<G_71017BD8D0, 0x40>(self);
}

void DeleteWithInlineBuffer11A6ED0(void** self);  // 0x71011A6ED0

// 0x71011A6ED0
void DeleteWithInlineBuffer11A6ED0(void** self) {  // hot
    InlineBufDeletingDtor<G_7101802F88, 0x40>(self);
}

void DeleteWithInlineBuffer11A75A0(void** self);  // 0x71011A75A0

// 0x71011A75A0
void DeleteWithInlineBuffer11A75A0(void** self) {  // hot
    InlineBufDeletingDtor<G_7101803058, 0x40>(self);
}

void DeleteWithInlineBufferE5BDF4(void** self);  // 0x7100E5BDF4

// 0x7100E5BDF4
void DeleteWithInlineBufferE5BDF4(void** self) {  // hot
    InlineBufDeletingDtor<G_71017B41D0, 0x8>(self);
}

void DeleteWithInlineBufferE5C400(void** self);  // 0x7100E5C400

// 0x7100E5C400
void DeleteWithInlineBufferE5C400(void** self) {  // hot
    InlineBufDeletingDtor<G_71017B4230, 0x8>(self);
}

void DeleteWithInlineBuffer12B9458(void** self);  // 0x71012B9458

// 0x71012B9458
void DeleteWithInlineBuffer12B9458(void** self) {  // hot
    InlineBufDeletingDtor<G_7101814608, 0x58>(self);
}

void DeleteWithInlineBuffer12B935C(void** self);  // 0x71012B935C

// 0x71012B935C
void DeleteWithInlineBuffer12B935C(void** self) {  // hot
    InlineBufDeletingDtor<G_71018145D8, 0x68>(self);
}

void DeleteWithInlineBuffer11035C8(void** self);  // 0x71011035C8

// 0x71011035C8
void DeleteWithInlineBuffer11035C8(void** self) {  // hot
    InlineBufDeletingDtor<G_71017F1A70, 0x20>(self);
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
