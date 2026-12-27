// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_71002CDEC0(u64) __asm__("Fn_71002CDEC0");
void Fn_71003745F8(u64, u64) __asm__("Fn_71003745F8");
void Fn_710037464C(u64, u64) __asm__("Fn_710037464C");
void Fn_71003746A0(u64, u64) __asm__("Fn_71003746A0");
void Fn_71003747DC(u64, u64) __asm__("Fn_71003747DC");
void Fn_7100374AAC(void*, u64) __asm__("Fn_7100374AAC");
void Fn_7100374B18(void*, u64) __asm__("Fn_7100374B18");
void Fn_7100374B8C(u64, u64) __asm__("Fn_7100374B8C");
void Fn_7100374C00(void*, u64) __asm__("Fn_7100374C00");
void Fn_71003756CC(u64, u64) __asm__("Fn_71003756CC");
void Fn_71003758FC(void*, u64) __asm__("Fn_71003758FC");
void COutputStream_Write(u64, void*, u64) __asm__("_ZN13COutputStream5WriteEPKvm");
void COutputStream_WriteBool(u64, u64) __asm__("_ZN13COutputStream9WriteBoolEb");

struct Obj3744C4 {
    u8 mPad00[0x8];
    u8 mUnk08;  // 0x08
    u8 mPad09[0x3];
    u32 mUnk0C;  // 0x0C
    u8 mPad10[0x1B0];
    u64 mUnk1C0;  // 0x1C0
    u8 mUnk1C8;  // 0x1C8
};

void Init3744C4(Obj3744C4* self, u64 a1);

// 0x71003744C4
void Init3744C4(Obj3744C4* self, u64 a1) {
    alignas(4) u8 locC[4];
    alignas(8) u8 loc0[0xC];
    u64 r0 = Fn_71002CDEC0(a1);
    Fn_7100374AAC((u8*)self + 0x1D0, r0);
    Fn_71003758FC((u8*)self + 0x188, r0);
    Fn_7100374C00((u8*)self + 0x198, r0);
    Fn_71003746A0((u64)self + 0x148, r0);
    Fn_7100374B18((u8*)self + 0x158, r0);
    Fn_71003746A0((u64)self + 0xA228ull, r0);
    Fn_7100374B8C((u64)self + 0xA238ull, r0);
    Fn_71003747DC((u64)self + 0xA250ull, r0);
    Fn_71003756CC((u64)self + 0xA264ull, r0);
    Fn_71003756CC((u64)self + 0xA270ull, r0);
    Fn_710037464C((u64)self + 0xA280ull, r0);
    u64 v0 = self->mUnk1C0;
    alignas(8) u8 memv0[8];
    if (At<u32>(r0, 0x30) != 0) {
        At<u64>(memv0, 0) = v0;
    } else {  // cold
        At<u64>(memv0, 0) = (u64)__builtin_bswap64(v0);  // cold
    }
    At<u64>(loc0, 0) = At<u64>(memv0, 0);
    COutputStream_Write(r0, loc0, 8);
    Fn_71003745F8(r0, (u64)self->mUnk1C8);
    COutputStream_WriteBool(r0, (u64)self->mUnk08);
    u32 v4 = self->mUnk0C;
    alignas(8) u8 memv4[8];
    if (At<u32>(r0, 0x30) != 0) {
        At<u32>(memv4, 0) = v4;
    } else {  // cold
        At<u32>(memv4, 0) = (u32)__builtin_bswap32(v4);  // cold
    }
    At<u32>(locC, 0) = At<u32>(memv4, 0);
    COutputStream_Write(r0, locC, 4);
}
