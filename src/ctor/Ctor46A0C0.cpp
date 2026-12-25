// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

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

void Fn_7100128C90(u64, void*) __asm__("Fn_7100128C90");
Result Fn_7100159000(void*, u64) __asm__("Fn_7100159000");
void Fn_7100159618(void*, u64) __asm__("Fn_7100159618");
Result Fn_710015A42C(void*, u64) __asm__("Fn_710015A42C");
void Fn_710029AED8(void*, u64) __asm__("Fn_710029AED8");
void Fn_710046A890(void*, u32, u64, u32) __asm__("Fn_710046A890");
void Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_OptRefValue15CDC0_aSERKS_(void*, void*) __asm__("_ZN17OptRefValue15CDC0aSERKS_");
void Fn_OptionalRecordBuilder_Begin(void*, void*) __asm__("_ZN21OptionalRecordBuilder5BeginERKN6optrec5Vec3fE");
void Fn_OptionalRecordVector_Reserve(void*, u64) __asm__("_ZN20OptionalRecordVector7ReserveEm");
void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj46A0C0 {
    u8 mData[1];
};

void Fn_710046A0C0(Obj46A0C0* self, u64 a1) __asm__("Fn_710046A0C0");

// 0x710046A0C0
void Fn_710046A0C0(Obj46A0C0* self, u64 a1) {
    alignas(8) u8 loc0[0x8];
    alignas(8) u8 loc8[0x1E8];
    At<u64>(loc0, 0x0) = a1;
    Fn_memset((loc8 + 0x68), 0x0, 0x104);
    At<u64>(loc8, 0x16C) = 0xFFFFFFFFFFFFFFFF;
    At<u64>(loc8, 0x174) = 0xFFFFFFFFFFFFFFFF;
    Fn_OptionalRecordVector_Reserve((loc8 + 0x70), 0x12);
    Fn_710029AED8((loc8 + 0x68), 0x90);
    At<u64>(loc8, 0x0) = 0x0;
    At<u32>(loc8, 0x8) = 0xBF000000;
    Fn_OptionalRecordBuilder_Begin((loc8 + 0x68), (loc8 + 0x0));
    At<u32>(loc8, 0x8) = 0xBF000000;
    At<u64>(loc8, 0x0) = 0x3E541206BF000000;
    Fn_OptionalRecordBuilder_Begin((loc8 + 0x68), (loc8 + 0x0));
    At<u32>(loc8, 0x8) = 0xBF000000;
    At<u64>(loc8, 0x0) = 0x3F000000BE541206;
    Fn_OptionalRecordBuilder_Begin((loc8 + 0x68), (loc8 + 0x0));
    At<u32>(loc8, 0x8) = 0xBF000000;
    At<u64>(loc8, 0x0) = 0x3F0000003E541206;
    Fn_OptionalRecordBuilder_Begin((loc8 + 0x68), (loc8 + 0x0));
    At<u32>(loc8, 0x8) = 0xBF000000;
    At<u64>(loc8, 0x0) = 0x3E5412063F000000;
    Fn_OptionalRecordBuilder_Begin((loc8 + 0x68), (loc8 + 0x0));
    At<u32>(loc8, 0x8) = 0xBF000000;
    At<u64>(loc8, 0x0) = 0xBE5412063F000000;
    Fn_OptionalRecordBuilder_Begin((loc8 + 0x68), (loc8 + 0x0));
    At<u32>(loc8, 0x8) = 0xBF000000;
    At<u64>(loc8, 0x0) = 0xBF0000003E541206;
    Fn_OptionalRecordBuilder_Begin((loc8 + 0x68), (loc8 + 0x0));
    At<u32>(loc8, 0x8) = 0xBF000000;
    At<u64>(loc8, 0x0) = 0xBF000000BE541206;
    Fn_OptionalRecordBuilder_Begin((loc8 + 0x68), (loc8 + 0x0));
    At<u32>(loc8, 0x8) = 0xBF000000;
    At<u64>(loc8, 0x0) = 0xBE541206BF000000;
    Fn_OptionalRecordBuilder_Begin((loc8 + 0x68), (loc8 + 0x0));
    At<u64>(loc8, 0x0) = 0x0;
    At<u32>(loc8, 0x8) = 0x3F000000;
    Fn_OptionalRecordBuilder_Begin((loc8 + 0x68), (loc8 + 0x0));
    At<u64>(loc8, 0x0) = 0x3E541206BF000000;
    At<u32>(loc8, 0x8) = 0x3F000000;
    Fn_OptionalRecordBuilder_Begin((loc8 + 0x68), (loc8 + 0x0));
    At<u64>(loc8, 0x0) = 0x3F000000BE541206;
    At<u32>(loc8, 0x8) = 0x3F000000;
    Fn_OptionalRecordBuilder_Begin((loc8 + 0x68), (loc8 + 0x0));
    At<u64>(loc8, 0x0) = 0x3F0000003E541206;
    At<u32>(loc8, 0x8) = 0x3F000000;
    Fn_OptionalRecordBuilder_Begin((loc8 + 0x68), (loc8 + 0x0));
    At<u64>(loc8, 0x0) = 0x3E5412063F000000;
    At<u32>(loc8, 0x8) = 0x3F000000;
    Fn_OptionalRecordBuilder_Begin((loc8 + 0x68), (loc8 + 0x0));
    At<u64>(loc8, 0x0) = 0xBE5412063F000000;
    At<u32>(loc8, 0x8) = 0x3F000000;
    Fn_OptionalRecordBuilder_Begin((loc8 + 0x68), (loc8 + 0x0));
    At<u64>(loc8, 0x0) = 0xBF0000003E541206;
    At<u32>(loc8, 0x8) = 0x3F000000;
    Fn_OptionalRecordBuilder_Begin((loc8 + 0x68), (loc8 + 0x0));
    At<u64>(loc8, 0x0) = 0xBF000000BE541206;
    At<u32>(loc8, 0x8) = 0x3F000000;
    Fn_OptionalRecordBuilder_Begin((loc8 + 0x68), (loc8 + 0x0));
    At<u64>(loc8, 0x0) = 0xBE541206BF000000;
    At<u32>(loc8, 0x8) = 0x3F000000;
    Fn_OptionalRecordBuilder_Begin((loc8 + 0x68), (loc8 + 0x0));
    Fn_710046A890((loc8 + 0x68), 0x0, 0x2, 0x1);
    Fn_710046A890((loc8 + 0x68), 0x0, 0x3, 0x2);
    Fn_710046A890((loc8 + 0x68), 0x0, 0x4, 0x3);
    Fn_710046A890((loc8 + 0x68), 0x0, 0x5, 0x4);
    Fn_710046A890((loc8 + 0x68), 0x0, 0x6, 0x5);
    Fn_710046A890((loc8 + 0x68), 0x0, 0x7, 0x6);
    Fn_710046A890((loc8 + 0x68), 0x0, 0x8, 0x7);
    Fn_710046A890((loc8 + 0x68), 0x0, 0x1, 0x8);
    Fn_710046A890((loc8 + 0x68), 0x9, 0xB, 0xA);
    Fn_710046A890((loc8 + 0x68), 0x9, 0xC, 0xB);
    Fn_710046A890((loc8 + 0x68), 0x9, 0xD, 0xC);
    Fn_710046A890((loc8 + 0x68), 0x9, 0xE, 0xD);
    Fn_710046A890((loc8 + 0x68), 0x9, 0xF, 0xE);
    Fn_710046A890((loc8 + 0x68), 0x9, 0x10, 0xF);
    Fn_710046A890((loc8 + 0x68), 0x9, 0x11, 0x10);
    Fn_710046A890((loc8 + 0x68), 0x9, 0xA, 0x11);
    Fn_710046A890((loc8 + 0x68), 0xA, 0x2, 0x1);
    Fn_710046A890((loc8 + 0x68), 0xA, 0xB, 0x2);
    Fn_710046A890((loc8 + 0x68), 0xB, 0x3, 0x2);
    Fn_710046A890((loc8 + 0x68), 0xB, 0xC, 0x3);
    Fn_710046A890((loc8 + 0x68), 0xC, 0x4, 0x3);
    Fn_710046A890((loc8 + 0x68), 0xC, 0xD, 0x4);
    Fn_710046A890((loc8 + 0x68), 0xD, 0x5, 0x4);
    Fn_710046A890((loc8 + 0x68), 0xD, 0xE, 0x5);
    Fn_710046A890((loc8 + 0x68), 0xE, 0x6, 0x5);
    Fn_710046A890((loc8 + 0x68), 0xE, 0xF, 0x6);
    Fn_710046A890((loc8 + 0x68), 0xF, 0x7, 0x6);
    Fn_710046A890((loc8 + 0x68), 0xF, 0x10, 0x7);
    Fn_710046A890((loc8 + 0x68), 0x10, 0x8, 0x7);
    Fn_710046A890((loc8 + 0x68), 0x10, 0x11, 0x8);
    Fn_710046A890((loc8 + 0x68), 0x11, 0x1, 0x8);
    Fn_710046A890((loc8 + 0x68), 0x11, 0xA, 0x1);
    Fn_7100159618((loc8 + 0x68), 0x1);
    Fn_7100159618((loc8 + 0x68), 0xA);
    Fn_7100159618((loc8 + 0x68), 0x2);
    Fn_7100159618((loc8 + 0x68), 0xB);
    Fn_7100159618((loc8 + 0x68), 0x3);
    Fn_7100159618((loc8 + 0x68), 0xC);
    Fn_7100159618((loc8 + 0x68), 0x4);
    Fn_7100159618((loc8 + 0x68), 0xD);
    Fn_7100159618((loc8 + 0x68), 0x5);
    Fn_7100159618((loc8 + 0x68), 0xE);
    Fn_7100159618((loc8 + 0x68), 0x6);
    Fn_7100159618((loc8 + 0x68), 0xF);
    Fn_7100159618((loc8 + 0x68), 0x7);
    Fn_7100159618((loc8 + 0x68), 0x10);
    Fn_7100159618((loc8 + 0x68), 0x8);
    Fn_7100159618((loc8 + 0x68), 0x11);
    Fn_7100159618((loc8 + 0x68), 0x1);
    Fn_7100159618((loc8 + 0x68), 0x2);
    Fn_7100159618((loc8 + 0x68), 0x2);
    Fn_7100159618((loc8 + 0x68), 0x3);
    Fn_7100159618((loc8 + 0x68), 0x3);
    Fn_7100159618((loc8 + 0x68), 0x4);
    Fn_7100159618((loc8 + 0x68), 0x4);
    Fn_7100159618((loc8 + 0x68), 0x5);
    Fn_7100159618((loc8 + 0x68), 0x5);
    Fn_7100159618((loc8 + 0x68), 0x0);
    Fn_7100159618((loc8 + 0x68), 0x6);
    Fn_7100159618((loc8 + 0x68), 0x7);
    Fn_7100159618((loc8 + 0x68), 0x7);
    Fn_7100159618((loc8 + 0x68), 0x8);
    Fn_7100159618((loc8 + 0x68), 0x8);
    Fn_7100159618((loc8 + 0x68), 0x1);
    Fn_7100159618((loc8 + 0x68), 0xA);
    Fn_7100159618((loc8 + 0x68), 0xB);
    Fn_7100159618((loc8 + 0x68), 0xB);
    Fn_7100159618((loc8 + 0x68), 0xC);
    Fn_7100159618((loc8 + 0x68), 0xC);
    Fn_7100159618((loc8 + 0x68), 0xD);
    Fn_7100159618((loc8 + 0x68), 0xD);
    Fn_7100159618((loc8 + 0x68), 0xE);
    Fn_7100159618((loc8 + 0x68), 0xE);
    Fn_7100159618((loc8 + 0x68), 0xF);
    Fn_7100159618((loc8 + 0x68), 0xF);
    Fn_7100159618((loc8 + 0x68), 0x10);
    Fn_7100159618((loc8 + 0x68), 0x10);
    Fn_7100159618((loc8 + 0x68), 0x11);
    Fn_7100159618((loc8 + 0x68), 0x11);
    Fn_7100159618((loc8 + 0x68), 0xA);
    new ((loc8 + 0x0)) Result(Fn_7100159000((loc8 + 0x68), 0x0));
    Fn_OptRefValue15CDC0_aSERKS_(self, (loc8 + 0x0));
    u32 v0 = (u32)At<u8>(loc8, 0x28);
    if (!(v0 == 0)) {
        u64 v1 = At<u64>(loc8, 0x0);
        u64 v2 = At<u64>((void*)v1, 0x0);
        ((void (*)(void*))v2)((loc8 + 0x0));
    }
    new ((loc8 + 0x0)) Result(Fn_710015A42C((loc8 + 0x68), 0x0));
    u64 v3 = At<u64>(loc0, 0x0);
    Fn_7100128C90(v3, (loc8 + 0x0));
    u32 v4 = (u32)At<u8>(loc8, 0x60);
    if (!(v4 == 0)) {
        u32 v5 = At<u32>(loc8, 0x0);
        if (!((s32)v5 < (s32)0x1u)) {
            u64 l0 = (u64)(u64)(loc8 + 0x8);
            u64 l1 = 0x0;
            u64 l2 = (u64)(u64)(loc8 + 0x8);
            for (;;) {
                u64 v6 = At<u64>((void*)l2, 0x0);
                u64 v7 = At<u64>((void*)v6, 0x0);
                ((void (*)(u64))v7)(l0);
                u64 v8 = (u64)(s32)At<u32>(loc8, 0x0);
                if ((s64)(u64)((u64)l1 + 0x1) < (s64)v8) {
                    u64 nl0 = (u64)((u64)l2 + 0x28);
                    u64 nl1 = (u64)((u64)l1 + 0x1);
                    u64 nl2 = (u64)((u64)l2 + 0x28);
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
    u64 v9 = At<u64>(loc8, 0x160);
    Fn_Free(v9);
    u64 v10 = At<u64>(loc8, 0x78);
    Fn_Free(v10);
}
