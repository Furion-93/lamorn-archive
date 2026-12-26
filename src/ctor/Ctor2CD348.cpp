// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_71002CD588(u64, u64) __asm__("Fn_71002CD588");
void Fn_71002CD58C(void*, u64) __asm__("Fn_71002CD58C");
void Fn_71002CD688(void*, u64) __asm__("Fn_71002CD688");
void Fn_71002CD714(u64, u64) __asm__("Fn_71002CD714");
u64 Fn_71002CDEC0(u64) __asm__("Fn_71002CDEC0");
void Fn_71002CE270(void*, u64, u64) __asm__("Fn_71002CE270");
void Fn_71003747DC(void*, u64) __asm__("Fn_71003747DC");
void Fn_71004191C4(u64, u64, u64) __asm__("Fn_71004191C4");
void COutputStream_Write(u64, void*, u64) __asm__("_ZN13COutputStream5WriteEPKvm");
void COutputStream_WriteBool(u64, u64) __asm__("_ZN13COutputStream9WriteBoolEb");
void Init2CE110(void*, u64) __asm__("_Z10Init2CE110P9Obj2CE110Phmmmmmmffffffff");
void Init3746A0(void*, u64) __asm__("_Z10Init3746A0P9Obj3746A0Phmmmmmmffffffff");
void PutRecord2CDAFC(void*, u64) __asm__("_Z15PutRecord2CDAFCPK12Record2CDAFCP13COutputStream");
void PutU32(void*, u64) __asm__("_Z6PutU32PKjR13COutputStream");

struct Obj2CD348 {
    u8 mPad00[0x7F5F0];
    u64 mUnk7F5F0;  // 0x7F5F0
    u8 mPad7F5F8[0x8];
    u64 mUnk7F600;  // 0x7F600
    u8 mPad7F608[0x2618];
    u64 mUnk81C20;  // 0x81C20
    u8 mPad81C28[0x2];
    u8 mUnk81C2A;  // 0x81C2A
};

u64 Fn_71002CD348(Obj2CD348* self, u64 a1) __asm__("Fn_71002CD348");

// 0x71002CD348
u64 Fn_71002CD348(Obj2CD348* self, u64 a1) {
    alignas(8) u8 loc18[8];
    u64 r0 = Fn_71002CDEC0(a1);
    At<u32>(loc18, 0) = At<u32>(r0, 0x30) == 0 ? 0x56534D47 : 0x474D5356;
    COutputStream_Write(r0, loc18, 4);
    u64 r2 = Fn_71002CDEC0(a1);
    Fn_71002CD688((u8*)self + 0x7F558, r2);
    u64 r4 = Fn_71002CDEC0(a1);
    PutRecord2CDAFC((u8*)self + 0x7F580, r4);
    u64 r6 = Fn_71002CDEC0(a1);
    PutU32((u8*)self + 0x7F590, r6);
    u64 v1 = self->mUnk7F5F0;
    if (v1 != 0) {
        Fn_71002CD588(v1, a1);
    }
    u64 r9 = Fn_71002CDEC0(a1);
    PutRecord2CDAFC((u8*)self + 0x7F594, r9);
    u64 r11 = Fn_71002CDEC0(a1);
    Fn_71002CE270((u8*)self + 0x7F5A8, r11, 1);
    u64 r13 = Fn_71002CDEC0(a1);
    PutRecord2CDAFC((u8*)self + 0x7F5C0, r13);
    Fn_71002CD714(a1, self->mUnk7F600);
    u64 r16 = Fn_71002CDEC0(a1);
    Fn_71003747DC((u8*)self + 0x7F608, r16);
    u64 r18 = Fn_71002CDEC0(a1);
    Fn_71003747DC((u8*)self + 0x7F61C, r18);
    u64 r20 = Fn_71002CDEC0(a1);
    Init3746A0((u8*)self + 0x7F630, r20);
    Init2CE110((u8*)self + 0x7F640, r20);
    u64 r23 = Fn_71002CDEC0(a1);
    COutputStream_WriteBool(r23, (u64)self->mUnk81C2A);
    Fn_71002CD58C((u8*)self + 0x7F5D8, a1);
    u64 r26 = Fn_71002CDEC0(a1);
    At<u32>(loc18, 0x4) = At<u32>(r26, 0x30) == 0 ? 0x444E4D47 : 0x474D4E44;
    COutputStream_Write(r26, loc18 + 0x4, 4);
    Fn_71004191C4(a1, (u64)(self->mUnk81C20 != 0), 1);
    u64 v6 = self->mUnk81C20;
    if (v6 == 0) {
        return v6;
    }
    u64 v8 = At<u64>(At<u64>(v6, 0), 0x18);
    return ((u64 (*)(u64, u64, u64))v8)(v6, a1, v8);
}
