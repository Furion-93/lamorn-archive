// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Elem10 {
    u8 mData[0x10];
};

struct Result {
    u8 mData[0x18];
};

u64 GetNoRef() __asm__("Fn_71001CFE90");
Result Fn_71001DE268(void*, void*, u64, u64, u64) __asm__("Fn_71001DE268");
Result Fn_71001DE28C(void*) __asm__("Fn_71001DE28C");
Result Fn_71001DE51C(void*) __asm__("Fn_71001DE51C");
void Fn_71002439E0(void*) __asm__("Fn_71002439E0");
void Fn_71004E5870(void*, void*, u64) __asm__("Fn_71004E5870");
u64 Fn_710085A740(void*, void*) __asm__("Fn_710085A740");
u64 Owner6A9818_HasId(void*, u64) __asm__("_ZNK11Owner6A98185HasIdEj");
void RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct Obj4E566C;

struct Arg2_4E566C {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
};

u32 Fn_71004E566C(Obj4E566C* self, u8* a1, Arg2_4E566C* a2) __asm__("Fn_71004E566C");

// 0x71004E566C
u32 Fn_71004E566C(Obj4E566C* self, u8* a1, Arg2_4E566C* a2) {
    alignas(8) u8 loc118[0x198];
    alignas(8) u8 loc8[0x110];
    a2->mUnk00 = 0;
    u64 r0 = Owner6A9818_HasId(self, 0x317E017);
    u32 m16;
    if ((((u32)r0 >> 0) & 1) == 0) {
        m16 = 1;
    } else {
        new (loc118 + 0x158) Result(Fn_71001DE268(self, (u8*)a1 + 0x38, 0x317E017, 0x7ABE8AF1, 0));
        At<u32>(loc118, 0x154) = 0xFFFFFFFF;
        RawMemcpy(loc118 + 0x110, loc118 + 0x158, 0x40);
        u64 r3 = Fn_710085A740(loc118 + 0x110, loc118 + 0x154);
        if (!((((u32)r3 >> 0) & 1) == 0)) {
            u8* v0 = (u8*)((u64)(s32)At<u32>(loc118, 0x154));
            u64 r4 = GetNoRef();
            Fn_71004E5870(a2, v0 + 0x1, r4);
            new (loc118) Result(Fn_71001DE51C(loc118 + 0x158));
            new (loc8) Result(Fn_71001DE28C(loc118 + 0x158));
            if (At<u64>(loc118, 0) != At<u64>(loc118, 0x8)) {
                for (;;) {
                    EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, At<u32>(loc118, 0x108));
                    if (ent0) {
                        u64 v4 = (u64)ent0;
                        u8* v8 = At<u8*>(loc118, 0xE8);
                        u64 r8 = ((u64 (*)(u64))VtableEntry(v4, 0x10))(v4);
                        if ((u32)r8 == 0x7ABE8AF1u) {
                            u8* v10 = At<u8*>(v4, 0x30);
                            u64 v11 = (u64)(s32)At<u32>(v8, 0x8);
                            u64 v12 = a2->mUnk08;
                            u8* t4 = (u8*)((u64)(v12 + (u64)(s64)(s32)(u32)v11 * (u64)(s64)(s32)0x14u));
                            u64 v13 = At<u64>(v10, 0x8);
                            u64 v14 = At<u64>(v10, 0x10);
                            At<u32>(t4, 0x10) = At<u32>(v10, 0x18);
                            At<u64>(t4, 0) = v13;
                            At<u64>(t4, 0x8) = v14;
                        }
                    }
                    Fn_71002439E0(loc118);
                    if (At<u64>(loc118, 0) == At<u64>(loc118, 0x8)) {
                        break;
                    }
                }
            }
            if (At<u8>(loc8, 0x100) != 0) {
                u8* v19 = At<u8*>(loc8, 0xF0);
                u32 m12;
                for (;;) {
                    u32 t5 = __atomic_load_n(&At<u32>(v19, 0x8), __ATOMIC_ACQUIRE);
                    u32 t6 = t5 - 1;
                    u32 t7 = t5;
                    u32 t8 = (u32)!__atomic_compare_exchange_n(&At<u32>(v19, 0x8), &t7, t6, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t8 == 0) {
                        m12 = t6;
                        break;
                    }
                }
                if ((s32)m12 <= 0) {
                    u64 v20 = At<u64>(loc8, 0xF0);  // warm 1
                    ((void (*)(u64))VtableEntry(v20, 0x8))(v20);  // warm 1
                }
            }
            if (At<u8>(loc118, 0x100) != 0) {
                u8* v24 = At<u8*>(loc118, 0xF0);
                u32 m14;
                for (;;) {
                    u32 t9 = __atomic_load_n(&At<u32>(v24, 0x8), __ATOMIC_ACQUIRE);
                    u32 t10 = t9 - 1;
                    u32 t11 = t9;
                    u32 t12 = (u32)!__atomic_compare_exchange_n(&At<u32>(v24, 0x8), &t11, t10, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t12 == 0) {
                        m14 = t10;
                        break;
                    }
                }
                if ((s32)m14 <= 0) {
                    u64 v25 = At<u64>(loc118, 0xF0);
                    ((void (*)(u64))VtableEntry(v25, 0x8))(v25);
                }
            }
        }
        m16 = (u32)r3;
    }
    return m16 & 1;
}
