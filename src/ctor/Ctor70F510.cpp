// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

Floats4f EnsureRecords(void*) __asm__("Fn_710017316C");
void Fn_71006F8AC8(void*, void*) __asm__("Fn_71006F8AC8");
u64 Holder56B2AC_SetRes(u64, u64) __asm__("_ZN12Holder56B2AC6SetResERK10TSharedPtrI9Res56B2ACE");

struct Obj70F510 {
    u8 mPad00[0x88];
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x44];
    u64 mUnkD0;  // 0xD0
};

struct Arg1_70F510 {
    u8 mPad00[0x6F02B8];
    u64 mUnk6F02B8;  // 0x6F02B8
};

u64 Fn_710070F510(Obj70F510* self, Arg1_70F510* a1) __asm__("Fn_710070F510");

// 0x710070F510
u64 Fn_710070F510(Obj70F510* self, Arg1_70F510* a1) {
    u32 v0 = self->mUnk88;
    u64 m24;
    u64 m4;
    u64 m20;
    if ((u32)(v0 + 1) == 0) {
        m4 = (u64)self;  // warm 1
        goto tail0;  // warm 1
    }
    {
        u8* t1 = (u8*)((u64)((u64)a1 + (((u64)v0 & 0x1FFFFull) << 4)));
        u8* t2 = (u8*)((u64)(t1) + 0x570160ull);
        u64 v1 = At<u64>(t2, 0);
        if (v1 == 0) {
            m4 = (u64)self;  // cold
            goto tail0;  // cold
        }
        if (At<u32>(v1, 0x18) != v0) {
            m4 = (u64)self;  // cold
            goto tail0;  // cold
        }
        if ((At<u8>(v1, 0x1C) & 6) != 2) {
            m4 = (u64)self;  // cold
            goto tail0;  // cold
        }
        u64 r0 = ((u64 (*)(u64))VtableEntry(v1, 0x10))(v1);
        if ((u32)r0 != 0x21C57D2Bu) {
            m4 = r0;  // cold
            goto tail0;  // cold
        }
        m24 = v1;
        m20 = r0;
        goto tail2;
    }
    tail0:;
    {
        m24 = 0;
        m20 = m4;
    }
    tail2:;
    u64 v6 = a1->mUnk6F02B8;
    if (v6 == 0) {
        goto tail3;  // cold
    } else {
        u32 v7 = At<u32>(m24, 0x140);
        if ((u32)(v7 + 1) == 0) {
            goto tail3;  // cold
        } else {
            u8* t5 = (u8*)((u64)&((u64*)(v6))[((u64)v7 & 0x7FFull)]);
            u64 v8 = At<u64>(t5, 0x10);
            if (v8 == 0) {
                goto tail3;  // cold
            } else {
                if (At<u32>(v8, 0) != v7) {
                    goto tail3;  // cold
                } else {
                    if (self->mUnkD0 != 0) {
                        goto tail3;  // cold
                    } else {
                        Fn_71006F8AC8((u8*)self + 0xD0, (u8*)v8 + 0x198);
                        u64 v11 = a1->mUnk6F02B8;
                        u64 m38;
                        f32 m32;
                        f32 m33;
                        f32 m34;
                        f32 m35;
                        if (v11 == 0) {
                            Floats4f r2 = EnsureRecords(a1);  // cold
                            m38 = a1->mUnk6F02B8;  // cold
                            m32 = r2.f0;  // cold
                            m33 = r2.f1;  // cold
                            m34 = r2.f2;  // cold
                            m35 = r2.f3;  // cold
                        } else {
                            m38 = v11;
                            m32 = 0.0f;
                            m33 = 0.0f;
                            m34 = 0.0f;
                            m35 = 0.0f;
                        }
                        return Holder56B2AC_SetRes(v8, m38 + 0x4110ull);
                    }
                }
            }
        }
    }
    tail3:;
    {
        return m20;
    }
}
