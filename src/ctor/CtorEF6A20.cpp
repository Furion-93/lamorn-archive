// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_71001E28D4(void*, void*, void*, void*) __asm__("Fn_71001E28D4");
u64 Fn_7100257228(u64) __asm__("Fn_7100257228");
u64 Fn_71004D1564(u64, void*, u32, u32) __asm__("Fn_71004D1564");
u64 Fn_7100EF6E1C(void*, void*, u32) __asm__("Fn_7100EF6E1C");
void DirtyVec3Owner_SetVecD4(void*, void*) __asm__("_ZN14DirtyVec3Owner8SetVecD4ERK5Vec3f");
void DirtyVecHolder53E3D4_SetVec(void*, void*) __asm__("_ZN20DirtyVecHolder53E3D46SetVecERK7EpsVec3");
u64 FindAliveEntity31DF70(void*, u32) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
u64 FindEntityRecord556F30(u64, void*) __asm__("_Z22FindEntityRecord556F30P10EntityBaseP11EntityWorld");

struct ObjEF6A20 {
    u8 mPad00[0x2C];
    u32 mUnk2C;  // 0x2C
};

u64 InitEF6A20(ObjEF6A20* self, u8* a1, u8* a2, u8* a3, u32 a4);

// 0x7100EF6A20
[[gnu::cold]] u64 InitEF6A20(ObjEF6A20* self, u8* a1, u8* a2, u8* a3, u32 a4) {
    alignas(16) u8 loc30[0x10];
    alignas(8) u8 loc18[0x18];
    alignas(4) u8 locC[0xC];
    u32 value2;
    u64 value3;
    u64 value;
    u64 value20;
    u64 made = At<u64>(At<u64>(a2, 0), 0x10);
    u64 result = Fn_7100257228(made);
    if (result != 0) {
        u64 same = result;
        result = FindEntityRecord556F30(result, a1);
        if (result != 0) {
            u64 same2 = result;
            if (At<u32>(a3, 0x14) != 0) {
                u64 found = FindAliveEntity31DF70(a1 + 0x38, self->mUnk2C);
                if (found != 0 && (value20 = At<u64>(found, 0x20)) != 0) {
                    f64 value28 = At<f64>(same2, 0x28);
                    f64 value30 = At<f64>(same2, 0x30);
                    f64 value120 = At<f64>(same2, 0x120);
                    u64 value38 = At<u64>(value20, 0x38);
                    u64 inner = same2 + 16;
                    f64 made2 = value30 - At<f64>(same2, 0x128);
                    f64 value130 = At<f64>(same2, 0x130);
                    f64 made3 = value28 - value120;
                    f64 value382 = At<f64>(same2, 0x38);
                    At<u64>(loc30, 0) = At<u64>(value38, 0x3C);
                    u32 value44 = At<u32>(value38, 0x44);
                    asm volatile("" : "+r"(value44));
                    At<u32>(loc30, 8) = value44;
                    f32 same3 = (f32)made2;
                    asm volatile("" : "+w"(same3));
                    f64 made4 = value382 - value130;
                    asm volatile("" : : : "memory");
                    At<f32>(locC, 0) = (f32)made3;
                    At<f32>(locC, 4) = same3;
                    At<f32>(locC, 8) = (f32)made4;
                    Fn_71001E28D4(loc18, a3, locC, loc30);
                    DirtyVecHolder53E3D4_SetVec((void*)inner, loc18);
                    f32 value24 = At<f32>(same2, 0x24);
                    asm volatile("" : : : "memory");
                    f32 made5 = 0.0f;
                    asm volatile("" : : : "memory");
                    f32 valueC = At<f32>(loc18, 0xC);
                    u64 same5 = inner;
                    asm("" : "+r"(same5));
                    f32 made6 = value24 * valueC;
                    f32 made7 = -(value24 * valueC);
                    f32 made8 = made5 * made6;
                    asm volatile("" : "+w"(made8));
                    At<f32>(locC, 0) = made8;
                    At<f32>(locC, 4) = made7;
                    At<f32>(locC, 8) = made8;
                    DirtyVec3Owner_SetVecD4((void*)same5, locC);
                }
            }
            u64 value84 = At<u64>(same2, 0x84);
            At<u32>(self, 0x80) = At<u32>(same2, 0x8C);
            At<u64>(self, 0x78) = value84;
            result = Fn_71004D1564(same, a1, 0x1, 0);
        }
    }
    if (a4 != 8) {
        if (a4 != 5) {
            if (a4 == 1) {
                value = (u64)a1;
                value2 = 1;
                value3 = (u64)a2;
                result = Fn_7100EF6E1C((void*)value, (void*)value3, value2);
                if (((u32)result & 1) != 0) {
                    At<u32>(self, 0) = a4;
                }
            }
        } else {
            value = (u64)a1;
            value3 = (u64)a2;
            value2 = a4;
            result = Fn_7100EF6E1C((void*)value, (void*)value3, value2);
            if (((u32)result & 1) != 0) {
                At<u32>(self, 0) = a4;
            }
        }
    } else {
        At<u32>(self, 0) = 8;
        result = Fn_7100EF6E1C(a1, a2, 8);
    }
    return result;
}
