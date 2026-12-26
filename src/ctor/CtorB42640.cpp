// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_7100B42744(u64, u64) __asm__("Fn_7100B42744");
u64 CEntityComponent_SendState(void*, u64, u64) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
u64 SendStateFrom(void*, u64, u64,
                  void*) __asm__("_Z13SendStateFromP16CEntityComponent7StateIdP12StateContextP10SenderInfo");
void RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct ObjB42640 {
    u8 mPad00[0x80];
    u32 mUnk80;  // 0x80
};

u64 Fn_7100B42640(ObjB42640* self, u64 a1) __asm__("Fn_7100B42640");

// 0x7100B42640
u64 Fn_7100B42640(ObjB42640* self, u64 a1) {
    alignas(8) u8 loc8[0x38];
    u32 v0 = self->mUnk80;
    if ((u32)(v0 + 1) == 0) {
        return CEntityComponent_SendState(self, 0xFADEBED5, a1);
    }
    u8* t1 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)v0 & 0x1FFFFull)));
    u8* t2 = (u8*)((u64)(t1) + 0x570160ull);
    u64 v1 = At<u64>(t2, 0);
    if (v1 == 0) {
        return CEntityComponent_SendState(self, 0xFADEBED5, a1);
    }
    if (At<u32>(v1, 0x18) != v0) {
        return CEntityComponent_SendState(self, 0xFADEBED5, a1);
    }
    u32 t3 = (u32)(((u32)At<u8>(v1, 0x1C)) & 6);
    if (t3 != 2) {
        return CEntityComponent_SendState(self, 0xFADEBED5, a1);
    }
    u64 r4 = ((u64 (*)(u64))(At<u64>(At<u8*>(v1, 0), 0x10)))(v1);
    if ((u32)r4 != 0xA1C91362u) {
        return CEntityComponent_SendState(self, 0xFADEBED5, a1);
    }
    u8* r6 = (u8*)Fn_7100B42744(v1, a1);
    if (r6 != 0) {
        u8* v6 = At<u8*>(r6, 0x20);  // cold
        At<u32>(loc8, 0) = At<u32>(r6, 0x18);  // cold
        u64 v8 = At<u64>(v6, 0x38);  // cold
        At<u8>(loc8, 0x34) = 1;  // cold
        RawMemcpy(loc8 + 0x4, v8, 0x30);  // cold
        u64 r8 = SendStateFrom(self, 0xFADEBED5, a1, loc8);  // cold
        return r8;  // cold
    }
    return CEntityComponent_SendState(self, 0xFADEBED5, a1);
}
