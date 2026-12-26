// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kIdentity[] __asm__("g_71013C0168");
void BindDrawBuffers(u64, void*, u32) __asm__("Fn_7100055720");
void Fn_710006D834(u64, void*) __asm__("Fn_710006D834");
void Fn_710013003C(u64, u64) __asm__("Fn_710013003C");
Result Fn_710037BE90() __asm__("Fn_710037BE90");
u64 Fn_71008BF628() __asm__("Fn_71008BF628");
Pair2 ScreenRect() __asm__("Fn_7100D544E0");
void Fn_7100D5A630(u64) __asm__("Fn_7100D5A630");
u64 Fn_7100D5BEA0(u64) __asm__("Fn_7100D5BEA0");
u64 Fn_7100D5BEB0(u64) __asm__("Fn_7100D5BEB0");
void Fn_7100D5C400(void*) __asm__("Fn_7100D5C400");
void Fn_7100D5F818(void*) __asm__("Fn_7100D5F818");
void Fn_7100D5F81C(void*) __asm__("Fn_7100D5F81C");
void Fn_7100D63758(void*) __asm__("Fn_7100D63758");
void Fn_7100E7EBF0(u64, void*, void*, u32, void*, u32, void*, void*, u32) __asm__("Fn_7100E7EBF0");
u64 Fn_7100E7F570() __asm__("Fn_7100E7F570");
f32 Fn_7100E7F580(u32) __asm__("Fn_7100E7F580");
void Init1E754C(void*, u64, u64, void*, u32) __asm__("_Z10Init1E754CP9Obj1E754CmmPhj");
void Init6DDB4(u64, u32) __asm__("_Z9Init6DDB4P8Obj6DDB4m");
void InitListPairB7E0B8(void*, void*, u64) __asm__("_Z18InitListPairB7E0B8P14ListPairB7E0B8PK13SrcListAF66B8S3_");

struct ObjE7E938 {
    u8 mPad00[0x320];
    u8 mUnk320;  // 0x320
    u8 mPad321[0x7];
    u64 mUnk328;  // 0x328
};

void InitE7E938(ObjE7E938* self);

// 0x7100E7E938
void InitE7E938(ObjE7E938* self) {
    alignas(4) u8 loc14[0x35C];
    u64 r0 = Fn_71008BF628();
    Fn_7100D5F818(loc14 + 0x2EB);
    new (loc14 + 0x174) Result(Fn_710037BE90());
    u64 v0 = At<u64>(loc14, 0x174);
    if ((s32)DROP_REF_COUNT(At<u64>(loc14, 0x17C)) <= 0) {
        u64 v2 = At<u64>(loc14, 0x17C);  // cold
        ((void (*)(u64))VtableEntry(v2, 0x8))(v2);  // cold
    }
    Fn_710013003C(r0, v0);
    Pair2 p5 = ScreenRect();
    u64 r5 = p5.x;
    u64 y5 = p5.y;
    Init6DDB4(r0, 0);
    u64 v5 = (u64)(s8)At<u8>(r0, 0xC);
    u64 t4 = r0 + (u64)(s64)(s32)(u32)v5 * (u64)(s64)(s32)0x2CCu;
    Fn_710006D834(t4 + 0x10ull, kIdentity);
    u64 v6 = self->mUnk328;
    Fn_7100D5C400(loc14 + 0x14);
    Init1E754C(loc14 + 0x174, r0, v6, loc14 + 0x14, 0xFFFFFFFF);
    if (At<u64>(loc14, 0x17C) != 0) {
        InitListPairB7E0B8(loc14 + 0x14, (u8*)self + 0x330, 0);
        BindDrawBuffers(r0, loc14 + 0x14, 0);
        u64 r12 = Fn_7100D5BEA0(v0);
        f32 t6 = (f32)(u32)r12;
        f32 t7 = t6 / 1600.0f;
        u64 r13 = Fn_7100D5BEB0(v0);
        f32 t8 = (f32)(u32)r13;
        At<u64>(loc14, 0) = 0;
        At<u32>(loc14, 0x8) = 0;
        f32 t10 = t7 * 3.0f;
        f32 t12 = (t8 / 900.0f) * 4.0f;
        f32 t13 = t7 * 4.0f;
        u32 t14 = __builtin_ceilf(t13) != __builtin_ceilf(t13) ? 0 : __builtin_ceilf(t13) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_ceilf(t13) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_ceilf(t13);
        u32 t15 = __builtin_ceilf(t12) != __builtin_ceilf(t12) ? 0 : __builtin_ceilf(t12) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_ceilf(t12) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_ceilf(t12);
        u32 t16 = (u32)(((s32)t14 > (s32)1) ? t14 : 0 + 1);
        u32 t17 = ((u32)y5 - (u32)r5) - t16;
        u32 t18 = __builtin_ceilf(t10) != __builtin_ceilf(t10) ? 0 : __builtin_ceilf(t10) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_ceilf(t10) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_ceilf(t10);
        u32 t19 = (u32)(((s32)t15 > (s32)1) ? t15 : 0 + 1);
        u32 t20 = (u32)(((s32)t18 > (s32)1) ? t18 : 0 + 1);
        At<u32>(loc14, 0xC) = t20;
        At<u32>(loc14, 0x10) = t19;
        u32 v8 = self->mUnk320;
        u32 t21 = v8 << 2;
        u64 r14 = Fn_7100E7F570();
        if (!((((u32)r14 >> 0) & 1) == 0)) {
            f32 r15 = Fn_7100E7F580(0);
            At<f32>(loc14, 0) = r15;
            f32 r16 = Fn_7100E7F580(1);
            At<f32>(loc14, 0x4) = r16;
            f32 r17 = Fn_7100E7F580(2);
            At<f32>(loc14, 0x8) = r17;
        }
        u64 t22 = y5 >> 32;
        u64 t23 = r5 >> 32;
        At<u32>(loc14, 0x1C) = 0xFFFFFFFF;
        At<u32>(loc14, 0x20) = t17;
        u32 t24 = (u32)t22 - (u32)t23;
        At<u64>(loc14, 0x14) = 0xFFFFFFFFFFFFFFFF;
        At<u32>(loc14, 0x24) = t24 - (t19 << 1);
        Fn_7100E7EBF0(r0, loc14 + 0x14, (u8*)self + 0x2F0, 0, (u8*)self + 0x8, 0, loc14, loc14 + 0xC, (u64)t21);
        u32 t26 = t24 - (t19 << 2);
        At<u64>(loc14, 0x14) = 0xFFFFFFFFFFFFFFFF;
        At<u32>(loc14, 0x1C) = 0xFFFFFFFF;
        At<u32>(loc14, 0x20) = t17;
        At<u32>(loc14, 0x24) = t26;
        Fn_7100E7EBF0(r0, loc14 + 0x14, (u8*)self + 0x300, 1, (u8*)self + 0x8, 1, loc14, loc14 + 0xC, (u64)t21);
        At<u64>(loc14, 0x14) = 0xFFFFFFFFFFFFFFFF;
        u32 t27 = t24 + t19 * 0xFFFFFFFAu;
        At<u32>(loc14, 0x1C) = 0xFFFFFFFF;
        At<u32>(loc14, 0x20) = t17;
        At<u32>(loc14, 0x24) = t27;
        Fn_7100E7EBF0(r0, loc14 + 0x14, (u8*)self + 0x310, 2, (u8*)self + 0x8, 2, loc14, loc14 + 0xC, (u64)t21);
        Fn_7100D5A630(r0);
    }
    Fn_7100D63758(loc14 + 0x174);
    Fn_7100D5F81C(loc14 + 0x2EB);
}
