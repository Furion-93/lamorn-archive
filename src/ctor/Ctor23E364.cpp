// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
u64 Fn_7100DB207C(u64, u32) __asm__("Fn_7100DB207C");
u32 Fn_7100DB2090(u64, u32) __asm__("Fn_7100DB2090");
u32 Fn_7100DB20A4(u64, u32) __asm__("Fn_7100DB20A4");
Floats3f Fn_7100DB2364(void*, u32, void*, f32) __asm__("Fn_7100DB2364");
void Fn_7100DB41F8(u64, u32) __asm__("Fn_7100DB41F8");
u64 Fn_7100DB4200(u64) __asm__("Fn_7100DB4200");
u64 Fn_7100DB43E0(u32, void*) __asm__("Fn_7100DB43E0");
u64 Fn_710101C240(u64, void*) __asm__("Fn_710101C240");

struct Obj23E364 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u64 mUnk18;  // 0x18
};

struct Arg2_23E364 {
    u8 mPad00[0x4];
    u32 mUnk04;  // 0x04
};

u32 Fn_710023E364(Obj23E364* self, u64 a1, Arg2_23E364* a2, u64 a3) __asm__("Fn_710023E364");

// 0x710023E364
u32 Fn_710023E364(Obj23E364* self, u64 a1, Arg2_23E364* a2, u64 a3) {
    alignas(16) u8 frame[0x10];
    u8* v0 = (u8*)self->mUnk18;
    u64 m22;
    if (v0 != 0) {
        u64 v1 = At<u64>(v0, 0x8);
        u64 v2 = At<u64>(v0, 0x10);
        At<u64>(frame, 0) = v2;
        ADD_REF_COUNT(v2);
        if (v1 != 0) {
            u32 r0 = Fn_7100DB2090(v1, (u64)(u32)a1);
            if (!(((r0 >> 0) & 1) == 0)) {
                u32 r1 = Fn_7100DB20A4(v1, (u64)(u32)a1);
                u8* r2 = (u8*)Fn_7100DB207C(v1, (u64)r1);
                if (r2 != 0) {
                    u8* v4 = At<u8*>((u8*)self->mUnk08, 0x88);
                    u64 t4 = (u64)self + (u64)(s64)(s32)(u32)a1 * (u64)(s64)(s32)0x58u;
                    u64 t5 = t4 + 0x30ull;
                    u8* r3 = (u8*)Fn_7100DB4200(a3);
                    u64 r4 = Fn_7100DB43E0(0, a2);
                    At<u64>(frame, 0x8) = r4;
                    u64 r5 = Fn_710101C240(t5, frame + 0x8);
                    u32 t7 = (u32)r5 + (u32)(r5 >> 32) * 0x2A0u;
                    u64 t8 = (u64)((u64)((s64)(u64)((u64)t7 << 32) >> 32) << 2);
                    u8* t9 = (u8*)((u64)(r2) + t8);
                    Floats3f r6 = Fn_7100DB2364(v4 + 0x18, (u64)(u32)a1, frame + 0x8, At<f32>(t9, 0));
                    At<f32>(r3, 0x4) = r6.f0;
                    At<f32>(r3, 0x8) = r6.f1;
                    At<f32>(r3, 0xC) = r6.f2;
                    u64 r7 = Fn_7100DB43E0(1, a2);
                    At<u64>(frame, 0x8) = r7;
                    u64 r8 = Fn_710101C240(t5, frame + 0x8);
                    u32 t11 = (u32)r8 + (u32)(r8 >> 32) * 0x2A0u;
                    u64 t12 = (u64)((u64)((s64)(u64)((u64)t11 << 32) >> 32) << 2);
                    u8* t13 = (u8*)((u64)(r2) + t12);
                    Floats3f r9 = Fn_7100DB2364(v4 + 0x18, (u64)(u32)a1, frame + 0x8, At<f32>(t13, 0));
                    At<f32>(r3, 0x10) = r9.f0;
                    At<f32>(r3, 0x14) = r9.f1;
                    At<f32>(r3, 0x18) = r9.f2;
                    u64 r10 = Fn_7100DB43E0(2, a2);
                    At<u64>(frame, 0x8) = r10;
                    u64 r11 = Fn_710101C240(t5, frame + 0x8);
                    u32 t15 = (u32)r11 + (u32)(r11 >> 32) * 0x2A0u;
                    u64 t16 = (u64)((u64)((s64)(u64)((u64)t15 << 32) >> 32) << 2);
                    u8* t17 = (u8*)((u64)(r2) + t16);
                    Floats3f r12 = Fn_7100DB2364(v4 + 0x18, (u64)(u32)a1, frame + 0x8, At<f32>(t17, 0));
                    At<f32>(r3, 0x1C) = r12.f0;
                    At<f32>(r3, 0x20) = r12.f1;
                    At<f32>(r3, 0x24) = r12.f2;
                    u64 r13 = Fn_7100DB43E0(3, a2);
                    At<u64>(frame, 0x8) = r13;
                    u64 r14 = Fn_710101C240(t5, frame + 0x8);
                    u32 t19 = (u32)r14 + (u32)(r14 >> 32) * 0x2A0u;
                    u64 t20 = (u64)((u64)((s64)(u64)((u64)t19 << 32) >> 32) << 2);
                    u8* t21 = (u8*)((u64)(r2) + t20);
                    Floats3f r15 = Fn_7100DB2364(v4 + 0x18, (u64)(u32)a1, frame + 0x8, At<f32>(t21, 0));
                    At<f32>(r3, 0x28) = r15.f0;
                    At<f32>(r3, 0x2C) = r15.f1;
                    At<f32>(r3, 0x30) = r15.f2;
                    u64 r16 = Fn_7100DB43E0(4, a2);
                    At<u64>(frame, 0x8) = r16;
                    u64 r17 = Fn_710101C240(t5, frame + 0x8);
                    u32 t23 = (u32)r17 + (u32)(r17 >> 32) * 0x2A0u;
                    u64 t24 = (u64)((u64)((s64)(u64)((u64)t23 << 32) >> 32) << 2);
                    u8* t25 = (u8*)((u64)(r2) + t24);
                    Floats3f r18 = Fn_7100DB2364(v4 + 0x18, (u64)(u32)a1, frame + 0x8, At<f32>(t25, 0));
                    At<f32>(r3, 0x34) = r18.f0;
                    At<f32>(r3, 0x38) = r18.f1;
                    At<f32>(r3, 0x3C) = r18.f2;
                    Fn_7100DB41F8(a3, (u64)((a2->mUnk04 & 0x80000001u) == 1));
                }
            }
        }
        m22 = At<u64>(frame, 0);
    } else {
        ADD_REF_COUNT(kEmptyOwner);
        m22 = (u64)kEmptyOwner;
    }
    if ((s32)DROP_REF_COUNT(m22) <= 0) {
        ((void (*)(u64))VtableEntry(m22, 0x8))(m22);
    }
    return 0;
}
