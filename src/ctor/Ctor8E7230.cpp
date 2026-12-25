// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Floats4f Fn_7100128C90(void*, void*) __asm__("Fn_7100128C90");
Result Fn_710015A42C(void*, u32) __asm__("Fn_710015A42C");
void Fn_Block29AE18_C1Ev(void*) __asm__("_ZN11Block29AE18C1Ev");
void Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_OptionalRecordBuilder_Begin(void*, void*) __asm__("_ZN21OptionalRecordBuilder5BeginERKN6optrec5Vec3fE");

struct Obj8E7230 {
    u8 mData[1];
};

void Init8E7230(Obj8E7230* self);

// 0x71008E7230
void Init8E7230(Obj8E7230* self) {
    alignas(16) u8 frame[0x180];
    Fn_Block29AE18_C1Ev((frame + 0x68));
    At<u32>(frame, 0x8) = 0x0;
    At<u64>(frame, 0x0) = 0x3F8000003F800000;
    Fn_OptionalRecordBuilder_Begin((frame + 0x68), (frame + 0x0));
    At<u32>(frame, 0x8) = 0x0;
    At<u64>(frame, 0x0) = 0xBF8000003F800000;
    Fn_OptionalRecordBuilder_Begin((frame + 0x68), (frame + 0x0));
    At<u32>(frame, 0x8) = 0x0;
    At<u64>(frame, 0x0) = 0x3F800000BF800000;
    Fn_OptionalRecordBuilder_Begin((frame + 0x68), (frame + 0x0));
    At<u32>(frame, 0x8) = 0x0;
    At<u64>(frame, 0x0) = 0xBF800000BF800000;
    Fn_OptionalRecordBuilder_Begin((frame + 0x68), (frame + 0x0));
    new ((frame + 0x0)) Result(Fn_710015A42C((frame + 0x68), 0x0));
    Floats4f r6 = Fn_7100128C90((u8*)self + 0x220, (frame + 0x0));
    u32 v0 = (u32)At<u8>(frame, 0x60);
    if (!(v0 == 0)) {
        u32 v1 = At<u32>(frame, 0x0);
        if (!((s32)v1 < (s32)0x1u)) {
            f32 l0 = r6.f0;
            f32 l1 = r6.f1;
            f32 l2 = r6.f2;
            f32 l3 = r6.f3;
            u64 l4 = (u64)(u64)(frame + 0x8);
            u64 l5 = 0x0;
            u64 l6 = 0x0;
            u64 l7 = (u64)(u64)(frame + 0x8);
            for (;;) {
                u64 v2 = At<u64>(frame, 0x8);
                u64 v3 = At<u64>((void*)v2, 0x0);
                Floats4f r7 = ((Floats4f (*)(u64))v3)((u64)(frame + 0x8));
                u64 v4 = (u64)(s32)At<u32>(frame, 0x0);
                if ((s64)(u64)(u64)((u8*)l6 + 0x1) < (s64)v4) {
                    f32 nl0 = r7.f0;
                    f32 nl1 = r7.f1;
                    f32 nl2 = r7.f2;
                    f32 nl3 = r7.f3;
                    u64 nl4 = (u64)(u64)(u8*)l7 + 0x28;
                    u64 nl5 = 0x0;
                    u64 nl6 = (u64)(u64)(u8*)l6 + 0x1;
                    u64 nl7 = (u64)(u64)(u8*)l7 + 0x28;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    l4 = nl4;
                    l5 = nl5;
                    l6 = nl6;
                    l7 = nl7;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
    u64 v5 = At<u64>(frame, 0x160);
    Fn_Free(v5);
    u64 v6 = At<u64>(frame, 0x78);
    Fn_Free(v6);
}
