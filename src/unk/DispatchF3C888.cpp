// Dispatch on the value type of a channel (1..24): every case forwards the
// object, the output and a typed accessor to one of four handlers.
#include "types.h"

struct TypeInfo {
    u8 unk00[8];
    u32 mType;  // 0x08
};

struct Channel {
    u8 unk00[0x30];
    TypeInfo* mInfo;  // 0x30
};

typedef void Accessor();

void Scalar(Channel*, void*, Accessor*) __asm__("Fn_7100F3C9D0");
void Vector(Channel*, void*, Accessor*) __asm__("Fn_7100F3CA90");
void Matrix(Channel*, void*) __asm__("Fn_7100F3CB28");
void Object(Channel*, void*, Accessor*) __asm__("Fn_7100F3CC50");

Accessor Get_7100F3CA50 __asm__("Fn_7100F3CA50");
Accessor Get_7100F3CA60 __asm__("Fn_7100F3CA60");
Accessor Get_7100F3CA70 __asm__("Fn_7100F3CA70");
Accessor Get_7100F3CA80 __asm__("Fn_7100F3CA80");
Accessor Get_7100F3CB00 __asm__("Fn_7100F3CB00");
Accessor Get_7100F3CB10 __asm__("Fn_7100F3CB10");
Accessor Get_7100F3CB20 __asm__("Fn_7100F3CB20");
Accessor Get_7100F3CD20 __asm__("Fn_7100F3CD20");
Accessor Get_7100F3CD30 __asm__("Fn_7100F3CD30");
Accessor Get_7100F3CD50 __asm__("Fn_7100F3CD50");
Accessor Get_7100F3CD70 __asm__("Fn_7100F3CD70");
Accessor Get_7100F3CDC0 __asm__("Fn_7100F3CDC0");
Accessor Get_7100F3CDD0 __asm__("Fn_7100F3CDD0");
Accessor Get_7100F3CDE0 __asm__("Fn_7100F3CDE0");
Accessor Get_7100F3CDF0 __asm__("Fn_7100F3CDF0");
Accessor Get_7100F3CE30 __asm__("Fn_7100F3CE30");
Accessor Get_7100F3CE70 __asm__("Fn_7100F3CE70");
Accessor Get_7100F3CEC0 __asm__("Fn_7100F3CEC0");
Accessor Get_7100F3CED0 __asm__("Fn_7100F3CED0");
Accessor Get_7100F3CEE0 __asm__("Fn_7100F3CEE0");
Accessor Get_7100F3CF20 __asm__("Fn_7100F3CF20");
Accessor Get_7100F3CF60 __asm__("Fn_7100F3CF60");
Accessor Get_7100F3CFA0 __asm__("Fn_7100F3CFA0");

void DispatchF3C888(Channel* self, void* out)
    __asm__("_Z14DispatchF3C888P13ChannelF3C888Pv");

// 0x7100F3C888
void DispatchF3C888(Channel* self, void* out) {
    switch (self->mInfo->mType) {
    case 1: Scalar(self, out, Get_7100F3CA50); return;
    case 2: Scalar(self, out, Get_7100F3CA60); return;
    case 3: Scalar(self, out, Get_7100F3CA70); return;
    case 4: Scalar(self, out, Get_7100F3CA80); return;
    case 5: Vector(self, out, Get_7100F3CB00); return;
    case 6: Vector(self, out, Get_7100F3CB10); return;
    case 7: Vector(self, out, Get_7100F3CB20); return;
    case 8: Matrix(self, out); return;
    case 9: Object(self, out, Get_7100F3CD20); return;
    case 10: Object(self, out, Get_7100F3CD30); return;
    case 11: Object(self, out, Get_7100F3CD50); return;
    case 12: Object(self, out, Get_7100F3CD70); return;
    case 13: Object(self, out, Get_7100F3CDC0); return;
    case 14: Object(self, out, Get_7100F3CDD0); return;
    case 15: Object(self, out, Get_7100F3CDE0); return;
    case 16: Object(self, out, Get_7100F3CDF0); return;
    case 17: Object(self, out, Get_7100F3CE30); return;
    case 18: Object(self, out, Get_7100F3CE70); return;
    case 19: Object(self, out, Get_7100F3CEC0); return;
    case 20: Object(self, out, Get_7100F3CED0); return;
    case 21: Object(self, out, Get_7100F3CEE0); return;
    case 22: Object(self, out, Get_7100F3CF20); return;
    case 23: Object(self, out, Get_7100F3CF60); return;
    case 24: Object(self, out, Get_7100F3CFA0); return;
    }
}
