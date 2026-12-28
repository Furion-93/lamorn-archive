// Members that call a delegate of their object when it is set. Names are guesses.
#include "util/DelegateCall.h"

// a handle or id passed by value
struct Id {
    u32 mValue;
};

void CallDelegate591F80(void* self, void* a, void* b, void* c) __asm__("Fn_7100591F80");
// 0x7100591F80
void CallDelegate591F80(void* self, void* a, void* b, void* c) {  // hot
    CallHeldDelegate<0x168>(self, a, b, c);  // inline CallHeldDelegate
}

u32 CallDelegateF869CC(void* self) __asm__("Fn_7100F869CC");
// 0x7100F869CC
u32 CallDelegateF869CC(void* self) {  // hot
    return CallHeldDelegateOr<8, u32>(self, 0);  // inline CallHeldDelegateOr
}

s32 CallDelegateF86AB0(void* self) __asm__("Fn_7100F86AB0");
// 0x7100F86AB0
s32 CallDelegateF86AB0(void* self) {  // hot
    return CallHeldDelegateOr<0x68, s32>(self, -1);  // inline CallHeldDelegateOr
}

void CallDelegate963E88(void* self, void* a, void* b, void* c) __asm__("Fn_7100963E88");
// 0x7100963E88
void CallDelegate963E88(void* self, void* a, void* b, void* c) {  // hot
    CallHeldDelegate<0xB50>(self, a, b, c);  // inline CallHeldDelegate
}

void CallDelegateF1C9C0(void* self, void* a, void* b, void* c, void* d) __asm__("Fn_7100F1C9C0");
// 0x7100F1C9C0
void CallDelegateF1C9C0(void* self, void* a, void* b, void* c, void* d) {  // hot
    CallHeldDelegate<0xB70>(self, a, b, c, d);  // inline CallHeldDelegate
}

void CallDelegateF86534(void* self, void* a, Id b) __asm__("Fn_7100F86534");
// 0x7100F86534
void CallDelegateF86534(void* self, void* a, Id b) {  // hot
    CallHeldDelegate<0x48>(self, a, b);  // inline CallHeldDelegate
}

u32 CallDelegate1028034(void* self, void* a, Id b) __asm__("Fn_7101028034");
// 0x7101028034
u32 CallDelegate1028034(void* self, void* a, Id b) {  // hot
    return CallHeldDelegateOr<0xA0, u32>(self, 0, a, b);  // inline CallHeldDelegateOr
}

void CallDelegate102808C(void* self, Id a) __asm__("Fn_710102808C");
// 0x710102808C
void CallDelegate102808C(void* self, Id a) {  // hot
    CallHeldDelegate<0xC0>(self, a);  // inline CallHeldDelegate
}

f32 CallDelegate1028134(void* self) __asm__("Fn_7101028134");
// 0x7101028134
f32 CallDelegate1028134(void* self) {  // hot
    return CallHeldDelegateOr<0x100, f32>(self, 0.0f);  // inline CallHeldDelegateOr
}

void CallDelegate70152C(void* self, void* a, Id b, void* c) __asm__("_Z17CallDelegateSlot2P13DelegateSlot2PvjS1_");
// 0x710070152C
void CallDelegate70152C(void* self, void* a, Id b, void* c) {  // hot
    CallHeldDelegate<8>(self, a, b, c);  // inline CallHeldDelegate
}

bool CallDelegate591ECC(void* self) __asm__("_Z16CallBoolDelegateP17BoolDelegateOwner");
// 0x7100591ECC
bool CallDelegate591ECC(void* self) {  // hot
    return CallHeldDelegateOr<0xE8, bool>(self, false);  // inline CallHeldDelegateOr
}

void* CallDelegate5BB804(void* self) __asm__("_Z15CallPtrDelegateP16PtrDelegateOwner");
// 0x71005BB804
void* CallDelegate5BB804(void* self) {  // hot
    return CallHeldDelegateOr<0x788, void*>(self, nullptr);  // inline CallHeldDelegateOr
}

bool CallDelegate93DC40(void* self, void* a, void* b) __asm__("_ZN11Owner93DC404CallEPvS0_");
// 0x710093DC40
bool CallDelegate93DC40(void* self, void* a, void* b) {  // hot
    return CallHeldDelegateOr<0x1A0, bool>(self, false, a, b);  // inline CallHeldDelegateOr
}

bool CallDelegateA7EE64(void* self, void* a) __asm__("_Z18PassesFilterA7EE64P17FilterOwnerA7EE64PKv");
// 0x7100A7EE64
bool CallDelegateA7EE64(void* self, void* a) {  // hot
    return CallHeldDelegateOr<0x1E0, bool>(self, false, a);  // inline CallHeldDelegateOr
}

void* CallDelegate6857D0(void* self) __asm__("_ZN11Owner6857D03GetEv");
// 0x71006857D0
void* CallDelegate6857D0(void* self) {  // hot
    return CallHeldDelegateOr<0x958, void*>(self, (u8*)self + 0x978);  // inline CallHeldDelegateOr
}

extern u8 g_71013D65E4[] __asm__("g_71013D65E4");  // 0x71013D65E4
void* CallDelegate96D184(void* self) __asm__("_ZN11Owner96D1843GetEv");
// 0x710096D184
void* CallDelegate96D184(void* self) {  // hot
    return CallHeldDelegateOr<0x88, void*>(self, g_71013D65E4);  // inline CallHeldDelegateOr
}

f32 CallDelegate27B5A0(void* self, void* a, void* b, void* c) __asm__("_Z15Evaluate127B5A0P12Owner127B5A0PvS1_S1_");
// 0x710127B5A0
f32 CallDelegate27B5A0(void* self, void* a, void* b, void* c) {  // hot
    return CallHeldDelegateOr<0xC8, f32>(self, 3.40282347e+38f, a, b, c);  // inline CallHeldDelegateOr
}

void CallDelegate27BBA4(void* self, void* a, void* b, bool c) __asm__("_Z13Invoke127BBA4P12Owner127BBA4PvS1_b");
// 0x710127BBA4
void CallDelegate27BBA4(void* self, void* a, void* b, bool c) {  // hot
    CallHeldDelegate<0x240>(self, a, b, c);  // inline CallHeldDelegate
}

bool CallDelegateACD32C(void* self, void* a) __asm__("_Z12InvokeACD32CP11OwnerACD32CPv");
// 0x7100ACD32C
bool CallDelegateACD32C(void* self, void* a) {  // hot
    return CallHeldDelegateOr<0x5B0, bool>(self, true, a, 0.0f);  // inline CallHeldDelegateOr
}

struct IdOwner {
    u8 _00[0x20];
    const u8* mEntity;  // 0x20, its id at 0x18
};
