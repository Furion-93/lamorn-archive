// Dispatch on the value type of a channel (1..24): every case forwards the
// object, the output and a typed accessor to one of four handlers.
#include "types.h"

struct TypeInfoF3C888 {
    u8 unk00[8];
    u32 mType;  // 0x08
};

struct ChannelF3C888 {
    u8 unk00[0x30];
    TypeInfoF3C888* mInfo;  // 0x30
};

typedef void AccessorF3C888();

void ScalarF3C9D0(ChannelF3C888*, void*, AccessorF3C888*) __asm__("Fn_7100F3C9D0");
void VectorF3CA90(ChannelF3C888*, void*, AccessorF3C888*) __asm__("Fn_7100F3CA90");
void MatrixF3CB28(ChannelF3C888*, void*) __asm__("Fn_7100F3CB28");
void ObjectF3CC50(ChannelF3C888*, void*, AccessorF3C888*) __asm__("Fn_7100F3CC50");

AccessorF3C888 Get_7100F3CA50 __asm__("Fn_7100F3CA50");
AccessorF3C888 Get_7100F3CA60 __asm__("Fn_7100F3CA60");
AccessorF3C888 Get_7100F3CA70 __asm__("Fn_7100F3CA70");
AccessorF3C888 Get_7100F3CA80 __asm__("Fn_7100F3CA80");
AccessorF3C888 Get_7100F3CB00 __asm__("Fn_7100F3CB00");
AccessorF3C888 Get_7100F3CB10 __asm__("Fn_7100F3CB10");
AccessorF3C888 Get_7100F3CB20 __asm__("Fn_7100F3CB20");
AccessorF3C888 Get_7100F3CD20 __asm__("Fn_7100F3CD20");
AccessorF3C888 Get_7100F3CD30 __asm__("Fn_7100F3CD30");
AccessorF3C888 Get_7100F3CD50 __asm__("Fn_7100F3CD50");
AccessorF3C888 Get_7100F3CD70 __asm__("Fn_7100F3CD70");
AccessorF3C888 Get_7100F3CDC0 __asm__("Fn_7100F3CDC0");
AccessorF3C888 Get_7100F3CDD0 __asm__("Fn_7100F3CDD0");
AccessorF3C888 Get_7100F3CDE0 __asm__("Fn_7100F3CDE0");
AccessorF3C888 Get_7100F3CDF0 __asm__("Fn_7100F3CDF0");
AccessorF3C888 Get_7100F3CE30 __asm__("Fn_7100F3CE30");
AccessorF3C888 Get_7100F3CE70 __asm__("Fn_7100F3CE70");
AccessorF3C888 Get_7100F3CEC0 __asm__("Fn_7100F3CEC0");
AccessorF3C888 Get_7100F3CED0 __asm__("Fn_7100F3CED0");
AccessorF3C888 Get_7100F3CEE0 __asm__("Fn_7100F3CEE0");
AccessorF3C888 Get_7100F3CF20 __asm__("Fn_7100F3CF20");
AccessorF3C888 Get_7100F3CF60 __asm__("Fn_7100F3CF60");
AccessorF3C888 Get_7100F3CFA0 __asm__("Fn_7100F3CFA0");

// 0x7100F3C888
void DispatchF3C888(ChannelF3C888* self, void* out) {
    switch (self->mInfo->mType) {
    case 1: ScalarF3C9D0(self, out, Get_7100F3CA50); return;
    case 2: ScalarF3C9D0(self, out, Get_7100F3CA60); return;
    case 3: ScalarF3C9D0(self, out, Get_7100F3CA70); return;
    case 4: ScalarF3C9D0(self, out, Get_7100F3CA80); return;
    case 5: VectorF3CA90(self, out, Get_7100F3CB00); return;
    case 6: VectorF3CA90(self, out, Get_7100F3CB10); return;
    case 7: VectorF3CA90(self, out, Get_7100F3CB20); return;
    case 8: MatrixF3CB28(self, out); return;
    case 9: ObjectF3CC50(self, out, Get_7100F3CD20); return;
    case 10: ObjectF3CC50(self, out, Get_7100F3CD30); return;
    case 11: ObjectF3CC50(self, out, Get_7100F3CD50); return;
    case 12: ObjectF3CC50(self, out, Get_7100F3CD70); return;
    case 13: ObjectF3CC50(self, out, Get_7100F3CDC0); return;
    case 14: ObjectF3CC50(self, out, Get_7100F3CDD0); return;
    case 15: ObjectF3CC50(self, out, Get_7100F3CDE0); return;
    case 16: ObjectF3CC50(self, out, Get_7100F3CDF0); return;
    case 17: ObjectF3CC50(self, out, Get_7100F3CE30); return;
    case 18: ObjectF3CC50(self, out, Get_7100F3CE70); return;
    case 19: ObjectF3CC50(self, out, Get_7100F3CEC0); return;
    case 20: ObjectF3CC50(self, out, Get_7100F3CED0); return;
    case 21: ObjectF3CC50(self, out, Get_7100F3CEE0); return;
    case 22: ObjectF3CC50(self, out, Get_7100F3CF20); return;
    case 23: ObjectF3CC50(self, out, Get_7100F3CF60); return;
    case 24: ObjectF3CC50(self, out, Get_7100F3CFA0); return;
    }
}
