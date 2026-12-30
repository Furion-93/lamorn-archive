// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void OpenScope(void*, void*, void*) __asm__("Fn_710001D650");
void Fn_7100B82F24(void*, u32) __asm__("Fn_7100B82F24");
u64 Fn_7100E33960(u64, u64, u32, u32, void*, void*) __asm__("Fn_7100E33960");
void Fn_7100E33AF0(void*, void*, u64) __asm__("Fn_7100E33AF0");
u64 ApplierDA21E4_Apply(void*) __asm__("_ZN13ApplierDA21E45ApplyEv");
void MaskedChildSet_AddLow(void*, u64) __asm__("_ZN14MaskedChildSet6AddLowEP11MaskedChild");
void ViewTransforms_SetView(u64, void*) __asm__("_ZN14ViewTransforms7SetViewERK8Matrix34");

struct ObjE33DC0 {
    u8 mPad00[0x40];
    u8 mUnk40;  // 0x40
    u8 mPad41[0x17];
    u64 mUnk58;  // 0x58
    u8 mPad60[0x30];
    u64 mUnk90;  // 0x90
    u8 mPad98[0x70];
    u64 mUnk108;  // 0x108
};

void InitE33DC0(ObjE33DC0* self, u8* a1, u8* a2, u8* a3);

// 0x7100E33DC0
void InitE33DC0(ObjE33DC0* self, u8* a1, u8* a2, u8* a3) {
    alignas(16) u8 loc240[0x30];
    alignas(8) u8 loc8[0x238];
    u64 field58 = self->mUnk58;
    if (self->mUnk40 != 0 && field58 != 0) {
        u32 value28 = At<u32>(a3, 0x28);
        asm volatile("" : : : "memory");
        u32 bits = 1 & value28;
        asm volatile("" : : : "memory");
        u32 made = value28 >> 1;
        asm volatile("" : : : "memory");
        u8* inner = loc240;
        asm("" : "+r"(inner));
        asm volatile("" : : : "memory");
        At<u64>(loc240, 0) = 0;
        asm volatile("" : : : "memory");
        At<u64>(loc240, 8) = 0;
        At<u64>(loc240, 0x10) = 0;
        u64 table = At<u64>(a2, 0);
        asm("" : "+r"(table));
        u64 value282 = At<u64>(table, 0x28);
        u64 inner2 = 40 + self->mUnk108;
        u64 copy = field58;
        asm("" : "+r"(copy));
        u64 made2 = Fn_7100E33960(value282, copy, bits, made, (void*)inner2, inner);
        if (((u32)made2 & 1) != 0) {
            u32 first = At<u32>(loc240, 0);
            u32 made3 = first - At<u32>(field58, 8);
            u64 valueC = (s64)(s8)At<u8>(a1, 0xC);
            u64 inner3 = (u64)a1 + (s64)(s32)(u32)valueC * (s64)(s32)0x2CC;
            ViewTransforms_SetView(inner3 + 16, (u8*)self + 8);
            asm volatile("" : : : "memory");
            OpenScope(loc8, a1, a2);
            u32 bits2 = (made3 >> 4) & 0xFFFF;
            u64 value48 = At<u64>(field58, 0x48);
            u64 made4 = (u64)bits2 >> 3;
            u32 inner4 = At<u8>((value48 + made4), 0);
            u32 bits3 = (made3 >> 4) & 7;
            u32 made5 = inner4 >> bits3;
            Fn_7100B82F24(loc8, made5 & 1);
            u8* inner5 = (loc8) + 0x28;
            u64 inner6 = self->mUnk90 + (u64)(u32)bits2 * (u64)(u32)0x50;
            MaskedChildSet_AddLow(inner5, inner6);
            u8* copy2 = a1;
            ((void (*)(void*, void*, u64, void*, void*))Fn_7100E33AF0)(copy2, a2, field58, loc240, inner5);
            ApplierDA21E4_Apply(loc8);
        }
    }
}
