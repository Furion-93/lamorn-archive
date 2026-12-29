// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

u64 Fn_710054C0D0(u64) __asm__("Fn_710054C0D0");
Result MakeEmpty() __asm__("Fn_7100569364");
void Fn_71005693B8(void*, u64, u64, void*, void*) __asm__("Fn_71005693B8");
void Fn_7100569450(u64, u64) __asm__("Fn_7100569450");
u64 FindEntity42418C(u64, u64) __asm__("_Z16FindEntity42418CRK8ParamSetP11EntityWorld");
u64 FindEntity4EA0D0(u64, u64) __asm__("_Z16FindEntity4EA0D0RK8ParamSetP11EntityWorld");
u64 FindEntity5F6C40(u64, u64) __asm__("_Z16FindEntity5F6C40RK8ParamSetP11EntityWorld");
void GuidRefOwner_ResolveHandles(void*, u64) __asm__("_ZN12GuidRefOwner14ResolveHandlesEP11GuidIdWorld");

struct ObjF2FD0C {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x168];
    u32 mUnk1A0;  // 0x1A0
    u8 mPad1A4[0x4];
    u64 mUnk1A8;  // 0x1A8
};

void InitF2FD0C(ObjF2FD0C* self, u64 a1);

// 0x7100F2FD0C
void InitF2FD0C(ObjF2FD0C* self, u64 a1) {
    alignas(8) u8 loc48[0x48];
    alignas(16) u8 loc40[0x8];
    alignas(8) u8 loc38[0x8];
    alignas(16) u8 loc30[0x8];
    alignas(8) u8 loc28[0x8];
    alignas(16) u8 loc20[0x8];
    alignas(8) u8 loc18[0x8];
    alignas(16) u8 loc10[0x8];
    alignas(8) u8 loc8[0x8];
    u64 value4;
    u64 value2;
    u64 value;
    u64 value3;
    GuidRefOwner_ResolveHandles(self, a1);
    u64 field20 = self->mUnk20;
    u64 found = FindEntity42418C(field20, a1);
    if (found != 0) {
        u64 found2 = FindEntity5F6C40(field20, a1);
        if (found2 != 0) {
            new (loc40) Result(MakeEmpty());
            new (loc38) Result(MakeEmpty());
            new (loc30) Result(MakeEmpty());
            new (loc28) Result(MakeEmpty());
            new (loc20) Result(MakeEmpty());
            new (loc18) Result(MakeEmpty());
            new (loc10) Result(MakeEmpty());
            new (loc8) Result(MakeEmpty());
            u32 first = At<u32>(loc40, 0);
            value = (u64)((u8*)self + 0x90);
            value2 = At<u64>(found2, 0x2E8);
            value3 = (u64)(loc48);
            At<u32>(loc48, 8) = first;
            At<u32>(loc48, 0xC) = At<u32>(loc40, 4);
            u32 first2 = At<u32>(loc38, 0);
            At<u32>(loc48, 0x10) = first2;
            At<u32>(loc48, 0x14) = At<u32>(loc38, 4);
            u32 first3 = At<u32>(loc30, 0);
            At<u32>(loc48, 0x18) = first3;
            At<u32>(loc48, 0x1C) = At<u32>(loc30, 4);
            u32 first4 = At<u32>(loc28, 0);
            At<u32>(loc48, 0x20) = first4;
            At<u32>(loc48, 0x24) = At<u32>(loc28, 4);
            u32 first5 = At<u32>(loc20, 0);
            At<u32>(loc48, 0x28) = first5;
            At<u32>(loc48, 0x2C) = At<u32>(loc20, 4);
            u32 first6 = At<u32>(loc18, 0);
            At<u32>(loc48, 0x30) = first6;
            At<u32>(loc48, 0x34) = At<u32>(loc18, 4);
            u32 first7 = At<u32>(loc10, 0);
            u32 constant = 0x79C517EF;
            asm volatile("" : "+r"(constant));
            At<u32>(loc48, 0x38) = first7;
            At<u32>(loc48, 0x3C) = At<u32>(loc10, 4);
            u32 first8 = At<u32>(loc8, 0);
            At<u32>(loc48, 0x40) = first8;
            At<u32>(loc48, 0x44) = At<u32>(loc8, 4);
            At<u32>(loc48, 0) = constant;
            At<u32>(loc48, 4) = 8;
            value4 = self->mUnk30;
            Fn_71005693B8((void*)value, field20, value2, (void*)value3, (void*)(value4 + 8));
        }
    } else {
        u64 found3 = FindEntity4EA0D0(field20, a1);  // count 200
        if (found3 != 0) {  // count 200
            new (loc40) Result(MakeEmpty());
            new (loc38) Result(MakeEmpty());
            new (loc30) Result(MakeEmpty());
            new (loc28) Result(MakeEmpty());
            new (loc20) Result(MakeEmpty());
            new (loc18) Result(MakeEmpty());
            new (loc10) Result(MakeEmpty());
            new (loc8) Result(MakeEmpty());
            u32 first9 = At<u32>(loc40, 0);
            u8* at90 = (u8*)self + 0x90;
            At<u32>(loc48, 8) = first9;
            At<u32>(loc48, 0xC) = At<u32>(loc40, 4);
            u32 first10 = At<u32>(loc38, 0);
            At<u32>(loc48, 0x10) = first10;
            At<u32>(loc48, 0x14) = At<u32>(loc38, 4);
            u32 first11 = At<u32>(loc30, 0);
            At<u32>(loc48, 0x18) = first11;
            At<u32>(loc48, 0x1C) = At<u32>(loc30, 4);
            u32 first12 = At<u32>(loc28, 0);
            At<u32>(loc48, 0x20) = first12;
            At<u32>(loc48, 0x24) = At<u32>(loc28, 4);
            u32 first13 = At<u32>(loc20, 0);
            At<u32>(loc48, 0x28) = first13;
            At<u32>(loc48, 0x2C) = At<u32>(loc20, 4);
            u32 first14 = At<u32>(loc18, 0);
            At<u32>(loc48, 0x30) = first14;
            At<u32>(loc48, 0x34) = At<u32>(loc18, 4);
            u32 first15 = At<u32>(loc10, 0);
            At<u32>(loc48, 0x38) = first15;
            At<u32>(loc48, 0x3C) = At<u32>(loc10, 4);
            u32 first16 = At<u32>(loc8, 0);
            At<u32>(loc48, 0x40) = first16;
            At<u32>(loc48, 0x44) = At<u32>(loc8, 4);
            u32 constant2 = 0x70487EE1;
            asm volatile("" : "+r"(constant2));
            u32 constant3 = 8;
            asm volatile("" : "+r"(constant3));
            At<u32>(loc48, 0) = constant2;
            At<u32>(loc48, 4) = constant3;
            u64 made = Fn_710054C0D0(found3);
            value4 = self->mUnk30;
            value2 = made;
            value3 = (u64)(loc48);
            value = (u64)at90;
            Fn_71005693B8((void*)value, field20, value2, (void*)value3, (void*)(value4 + 8));
        }
    }
    u64 field1A8 = self->mUnk1A8;
    u64 field1A0 = (s64)(s32)self->mUnk1A0;
    u64 inner = field1A8 + (s64)(s32)(u32)field1A0 * (s64)(s32)0x28;
    Fn_7100569450(field1A8, inner);
}
