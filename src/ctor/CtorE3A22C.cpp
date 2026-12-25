// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
void Fn_71000FE854(void*, u64) __asm__("Fn_71000FE854");
void Fn_710033E18C(u64, u64) __asm__("Fn_710033E18C");
void Fn_710033E2A8(void*) __asm__("Fn_710033E2A8");
void Fn_710033E45C(void*, u64) __asm__("Fn_710033E45C");
void Fn_710036D114(void*, u64) __asm__("Fn_710036D114");
Result Fn_71003A7F88(void*) __asm__("Fn_71003A7F88");
void Fn_71003A819C(void*, u64, void*, u64) __asm__("Fn_71003A819C");
void Fn_71003A866C(u64, void*, void*) __asm__("Fn_71003A866C");
void Fn_71003A91D0(u64, void*, void*, u64) __asm__("Fn_71003A91D0");
void Fn_71003AA2F0(void*, u64) __asm__("Fn_71003AA2F0");
Result Fn_71003AAAD0(u64, u64, void*) __asm__("Fn_71003AAAD0");
void Fn_7100537770(void*, u64) __asm__("Fn_7100537770");
void Fn_710058ABF0(u64) __asm__("Fn_710058ABF0");
void Fn_7100DAFC64(void*, u64) __asm__("Fn_7100DAFC64");
void Fn_7100DB2DE0(void*) __asm__("Fn_7100DB2DE0");
void Fn_7100DB2EC8(void*, u64) __asm__("Fn_7100DB2EC8");
void Fn_7100E39C7C(void*) __asm__("Fn_7100E39C7C");
void Fn_7100E39D2C(void*) __asm__("Fn_7100E39D2C");
void Fn_7100E39E18(void*) __asm__("Fn_7100E39E18");
void Fn_7100E3A148(void*) __asm__("Fn_7100E3A148");
Result Fn_7100E3A460() __asm__("Fn_7100E3A460");
void Fn_7100E3A49C(void*, void*) __asm__("Fn_7100E3A49C");
void Fn_7100E3B84C(u64, void*, void*, void*, u64, void*) __asm__("Fn_7100E3B84C");
void Fn_ArrayBundle_Assign(u64, void*, void*, void*, void*, void*, void*, u64) __asm__("_ZN11ArrayBundle6AssignER12BundleSourceR8OwnedPtrI10BundlePolyER9MoveArrayI12BundleElem60ERS6_I12BundleItem28ERS6_I13BundleRefElemES5_RK13BundleBlock18");
u64 Fn_CInputStream_ReadShort(u64) __asm__("_ZN12CInputStream9ReadShortEv");
void Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_SharedHandle_D1Ev(void*) __asm__("_ZN12SharedHandleD1Ev");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memset(void*, int, u64) __asm__("memset");

struct ObjE3A22C {
    u8 mPad0[0x138];
    u64 mUnk138;  // 0x138
};

u32 InitE3A22C(ObjE3A22C* self, u64 a1);

// 0x7100E3A22C
u32 InitE3A22C(ObjE3A22C* self, u64 a1) {
    alignas(8) u8 loc0[0x8];
    alignas(8) u8 loc8[0x1D8];
    new ((loc8 + 0x178)) Result(Fn_71003A7F88(self));
    Fn_710058ABF0(a1);
    Fn_710036D114((loc8 + 0x150), a1);
    Fn_71000FE854((loc8 + 0x130), a1);
    Fn_7100DB2EC8((loc8 + 0x1A7), a1);
    u64 r5 = Fn__ZnwmPKcPv(0x68, G_71013B3A56, 0x0);
    Fn_710033E18C(r5, a1);
    At<u64>(loc8, 0x118) = 0x0;
    At<u64>(loc8, 0x120) = 0x0;
    At<u64>(loc8, 0x128) = r5;
    Fn_710033E45C((loc8 + 0x118), a1);
    At<u64>(loc8, 0x108) = 0x0;
    At<u64>(loc8, 0x110) = 0x0;
    Fn_7100DAFC64((loc8 + 0x108), a1);
    u64 r9 = Fn_CInputStream_ReadShort(a1);
    At<u64>(loc8, 0xF8) = 0x0;
    At<u64>(loc8, 0x100) = 0x0;
    Fn_7100537770((loc8 + 0xF8), a1);
    Fn_71000FE854((loc8 + 0xD8), a1);
    u64 v0 = At<u64>(loc8, 0x180);
    Fn_71003A819C((loc8 + 0xA0), a1, (u8*)self + 0xE8, v0);
    new ((loc8 + 0x98)) Result(Fn_71003AAAD0(a1, v0, (u8*)self + 0xFC));
    Fn_71000FE854((loc8 + 0x78), a1);
    Fn_memset((loc8 + 0x20), 0x0, 0x58);
    Fn_71003AA2F0((loc8 + 0x20), a1);
    At<u64>(loc8, 0x10) = 0x0;
    At<u64>(loc8, 0x18) = 0x0;
    Fn_71003A91D0(a1, (u8*)self + 0x10, (loc8 + 0x10), 0x0);
    At<u64>(loc8, 0x0) = 0x0;
    At<u64>(loc8, 0x8) = 0x0;
    Fn_71003A866C(a1, (u8*)self + 0x10, (loc8 + 0x0));
    new ((loc0 + 0x0)) Result(Fn_7100E3A460());
    Fn_7100E3A49C((u8*)self + 0x138, (loc0 + 0x0));
    Fn_7100E3A148((loc0 + 0x0));
    u64 v1 = self->mUnk138;
    Fn_7100E3B84C(v1, (loc8 + 0x128), (loc8 + 0x118), (loc8 + 0x108), (u64)(u32)r9, (loc8 + 0xF8));
    u64 v2 = self->mUnk138;
    u64 t0 = (u64)((u64)(u64)((loc8 + 0xA0)) | 0x4ull);
    Fn_ArrayBundle_Assign(v2, (loc8 + 0x20), (loc8 + 0x98), (loc8 + 0x10), (loc8 + 0x0), (loc8 + 0xC0), (loc8 + 0xD0), t0);
    Fn_7100E39C7C((loc8 + 0x0));
    Fn_7100E39D2C((loc8 + 0x10));
    Fn_7100E39E18((loc8 + 0x20));
    u64 v3 = At<u64>(loc8, 0x98);
    if (!(v3 == 0)) {
        At<u64>(loc8, 0x98) = 0x0;
        u64 v4 = At<u64>((void*)v3, 0x0);
        u64 v5 = At<u64>((void*)v4, 0x8);
        ((void (*)(u64))v5)(v3);
    }
    Fn_7100DB2DE0((loc8 + 0xA0));
    u64 v6 = At<u64>(loc8, 0x100);
    Fn_Free(v6);
    u64 v7 = At<u64>(loc8, 0x110);
    Fn_Free(v7);
    u64 v8 = At<u64>(loc8, 0x120);
    Fn_Free(v8);
    Fn_710033E2A8((loc8 + 0x128));
    Fn_SharedHandle_D1Ev((loc8 + 0x178));
    return 0x1;
}
