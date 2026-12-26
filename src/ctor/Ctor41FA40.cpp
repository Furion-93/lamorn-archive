// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Elem10 {
    u8 mData[0x10];
};

struct Result {
    u8 mData[0x18];
};

extern u8 kIdentity[] __asm__("g_71013C0168");
extern u8 kNoParam[] __asm__("g_71013CE3C0");
Result NodeMatrixA7714(u64, u64) __asm__("_Z15NodeMatrixA7714PKhj");
void RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct Obj41FA40;

struct Ret41FA40 {
    u8 mPad0[0x18];
};

Ret41FA40 Fn_710041FA40(Obj41FA40* self) __asm__("Fn_710041FA40");

// 0x710041FA40
Ret41FA40 Fn_710041FA40(Obj41FA40* self) {
    Ret41FA40 ret;
    u8* t0 = (u8*)((u64)(self) + 0x6F0268ull);
    u8* v1 = At<u8*>(At<u8*>(t0, 0), 0x20);
    if (v1 == 0) {
        RawMemcpy(&ret, kIdentity, 0x30);  // cold
        return ret;  // cold
    }
    u64 v2 = At<u64>(v1, 0xF0);
    u64 v3 = (u64)(s32)At<u32>(v1, 0xE8);
    u64 m9;
    if ((u32)v3 == 0) {
        u64 t1 = v2 + (v3 << 2);
        u64 m0;
        if (v2 == t1) {
            m0 = (u64)kNoParam;  // cold
        } else {
            u64 t2 = v2 - v2;
            m0 = At<u64>(v1, 0xB0) + t2;
        }
        m9 = m0;
    } else {
        u64 m3;
        u64 l0 = v2;
        u64 l1 = v3 << 2;
        for (;;) {
            u32 v5 = At<u32>(l0, 0);
            if (v5 == 0xAB8E103u) {
                u64 t5 = (u64)&((f32*)(v2))[v3];
                if (l0 == t5) {
                    m3 = (u64)kNoParam;  // cold
                    break;
                }
                u64 v6 = At<u64>(v1, 0xB0);
                u64 t6 = l0 - v2;
                m3 = v6 + t6;
                break;
            }
            u64 t8 = l1 - 4;
            if (l1 == 4) {
                m3 = (u64)kNoParam;
                break;
            }
            l0 = (u64)l0 + 0x4;
            l1 = t8;
        }
        m9 = m3;
    }
    u32 v7 = At<u32>(m9, 0);
    if ((u32)(v7 + 1) == 0) {
        RawMemcpy(&ret, kIdentity, 0x30);  // cold
        return ret;  // cold
    }
    u64 t9 = (u64)v7 & 0x1FFFFull;
    u8* t11 = (u8*)((u64)&((Elem10*)((u8*)self + 0x570160))[t9]);
    u64 v8 = At<u64>(t11, 0);
    if (v8 == 0) {
        RawMemcpy(&ret, kIdentity, 0x30);  // cold
        return ret;  // cold
    }
    u32 v9 = At<u32>(v8, 0x18);
    if (v9 != v7) {
        RawMemcpy(&ret, kIdentity, 0x30);  // cold
        return ret;  // cold
    }
    u32 v10 = At<u8>(v8, 0x1C);
    if ((v10 & 6) != 2) {
        RawMemcpy(&ret, kIdentity, 0x30);  // cold
        return ret;  // cold
    }
    u32 r5 = ((u32 (*)(u64))VtableEntry(v8, 0x10))(v8);
    if (r5 != 0xAB8E103u) {
        RawMemcpy(&ret, kIdentity, 0x30);  // cold
        return ret;  // cold
    }
    u8* v13 = At<u8*>(v8, 0);
    u64 v14 = At<u64>(v13, 0x10);
    u32 r7 = ((u32 (*)(u64))v14)(v8);
    if (r7 != 0xAB8E103u) {
        RawMemcpy(&ret, kIdentity, 0x30);  // cold
        return ret;  // cold
    }
    u64 v15 = At<u64>(v1, 0xF0);
    u64 v16 = (u64)(s32)At<u32>(v1, 0xE8);
    u64 m22;
    if ((u32)v16 == 0) {
        u64 t13 = v15 + (v16 << 2);
        u64 m13;
        if (v15 == t13) {
            m13 = (u64)kNoParam;  // cold
        } else {
            u64 v17 = At<u64>(v1, 0xB0);
            u64 t14 = v15 - v15;
            m13 = v17 + t14;
        }
        m22 = m13;
    } else {
        u64 m16;
        u64 l2 = v15;
        u64 l3 = v16 << 2;
        for (;;) {
            u32 v18 = At<u32>(l2, 0);
            if (v18 == 0xE7D5ED8Bu) {
                u64 t17 = (u64)&((f32*)(v15))[v16];
                if (l2 == t17) {
                    m16 = (u64)kNoParam;  // cold
                    break;
                }
                u64 t18 = l2 - v15;
                m16 = At<u64>(v1, 0xB0) + t18;
                break;
            }
            u64 t20 = l3 - 4;
            if (l3 == 4) {
                m16 = (u64)kNoParam;
                break;
            }
            l2 = (u64)l2 + 0x4;
            l3 = t20;
        }
        m22 = m16;
    }
    u32 v20 = At<u32>(m22, 0);
    if ((u32)(v20 + 1) == 0) {
        RawMemcpy(&ret, kIdentity, 0x30);  // cold
        return ret;  // cold
    }
    u64 t21 = (u64)v20 & 0x1FFFFull;
    u8* t23 = (u8*)((u64)&((Elem10*)((u8*)self + 0x570160))[t21]);
    u64 v21 = At<u64>(t23, 0);
    if (v21 == 0) {
        RawMemcpy(&ret, kIdentity, 0x30);  // cold
        return ret;  // cold
    }
    u32 v22 = At<u32>(v21, 0x18);
    if (v22 != v20) {
        RawMemcpy(&ret, kIdentity, 0x30);  // cold
        return ret;  // cold
    }
    if ((At<u8>(v21, 0x1C) & 6) != 2) {
        RawMemcpy(&ret, kIdentity, 0x30);  // cold
        return ret;  // cold
    }
    u64 v25 = (u64)VtableEntry(v21, 0x10);
    u32 r13 = ((u32 (*)(u64))v25)(v21);
    if (r13 != 0xE7D5ED8Bu) {
        RawMemcpy(&ret, kIdentity, 0x30);  // cold
        return ret;  // cold
    }
    u8* v26 = At<u8*>(v21, 0);
    u32 r15 = ((u32 (*)(u64))At<u64>(v26, 0x10))(v21);
    if (r15 != 0xE7D5ED8Bu) {
        RawMemcpy(&ret, kIdentity, 0x30);  // cold
        return ret;  // cold
    }
    u32 v29 = At<u32>(v8, 0x9C);
    u8* v30 = At<u8*>(At<u8*>(v21, 0x208), 0);
    u64 v31 = At<u64>(v30, 0x8);
    new (&ret) Result(NodeMatrixA7714(v31, (u64)v29));
    return ret;
}
