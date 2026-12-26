// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

u32 HandleResolver_Resolve(u64, void*) __asm__("_ZN14HandleResolver7ResolveEP11EntityWorld");
u64 LookupValue3ADE40(u64, u64) __asm__("_Z17LookupValue3ADE40PK19KeyValueLists3ADE40j");

struct Obj4BA87C {
    u8 mPad00[0x74];
    u32 mUnk74;  // 0x74
    u8 mPad78[0x8];
    u32 mUnk80;  // 0x80
};

struct Arg2_4BA87C {
    u8 mPad00[0x24C];
    u32 mUnk24C;  // 0x24C
};

void Fn_71004BA87C(Obj4BA87C* self, u8* a1, Arg2_4BA87C* a2) __asm__("Fn_71004BA87C");

// 0x71004BA87C
void Fn_71004BA87C(Obj4BA87C* self, u8* a1, Arg2_4BA87C* a2) {
    u32 v0 = self->mUnk80;
    u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[((u64)v0 & 0x1FFFFull)];
    u64 v1 = At<u64>(t2, 0);
    ((u64 (*)(u64))VtableEntry(v1, 0x10))(v1);
    u32 v4 = At<u32>(v1, 0x468);
    u32 m19;
    if ((u32)(v4 + 1) == 0) {
        u64 t5 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[((u64)self->mUnk74 & 0x1FFFFull)];  // cold
        u64 v6 = At<u64>(t5, 0);  // cold
        u64 v8 = At<u64>(At<u64>(v6, 0), 0x10);  // cold
        ((void (*)(u64))v8)(v6);  // cold
        u32 r2 = HandleResolver_Resolve(v6, a1);  // cold
        u32 m16;  // cold
        if ((u32)((u32)r2 + 1) == 0) {  // cold
            m16 = (u32)r2;
        } else {  // cold
            u64 t7 = (u64)(((u64)((u32)r2 & 0x1FFFFu) & 0xFFFFFFFF) << 4);
            u64 t8 = (u64)((u8*)a1 + 0x570160) + t7;
            u64 v9 = At<u64>(t8, 0);
            u32 m13;
            if (v9 == 0) {
                m13 = (u32)r2;
            } else {
                u32 v10 = At<u32>(v9, 0x18);
                u32 m10;
                if (v10 != (u32)r2) {
                    m10 = (u32)r2;
                } else {
                    u32 v11 = At<u8>(v9, 0x1C);
                    u32 m7;
                    if ((v11 & 6) != 2) {
                        m7 = (u32)r2;
                    } else {
                        u64 v12 = At<u64>(v9, 0x20);
                        u32 m4;
                        if (v12 == 0) {
                            m4 = (u32)r2;
                        } else {
                            u64 r3 = LookupValue3ADE40(v12, 0xD898656D);
                            u32 m1;
                            if ((u32)((u32)r3 + 1) == 0) {
                                m1 = (u32)r2;
                            } else {
                                u64 t10 = (u64)(a1) + 0x6F0268ull;
                                u64 v14 = At<u64>(At<u64>(t10, 0), 0x20);
                                u32 m0 = v14 == 0 ? (u32)r2 : At<u32>(v14, 0x18);
                                m1 = m0;
                            }
                            m4 = m1;
                        }
                        m7 = m4;
                    }
                    m10 = m7;
                }
                m13 = m10;
            }
            m16 = m13;
        }
        m19 = m16;  // cold
    } else {
        m19 = v4;
    }
    a2->mUnk24C = m19;
}
