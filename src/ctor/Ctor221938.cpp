// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kNoParam[] __asm__("g_71013CE3C0");
Result NodeMatrixA7714(u64, u64) __asm__("_Z15NodeMatrixA7714PKhj");
void RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct Obj221938 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x90];
    u32 mUnkB8;  // 0xB8
    u8 mPadBC[0x64];
    u8 mUnk120;  // 0x120
};

struct Ret221938 {
    u8 mPad0[0x18];
};

Ret221938 Fn_7100221938(Obj221938* self, u64 a1) __asm__("Fn_7100221938");

// 0x7100221938
Ret221938 Fn_7100221938(Obj221938* self, u64 a1) {
    Ret221938 ret;
    u32 v0 = self->mUnk120;
    if (v0 == 0) {
        u8* v1 = (u8*)self->mUnk20;
        RawMemcpy(&ret, At<u64>(v1, 0x38), 0x30);
        u32 v3 = self->mUnkB8;
        if ((u32)(v3 + 1) == 0) {
            return ret;
        }
        u32 v4 = At<u32>(v1, 0xF8);
        if (v4 == 0) {
            u64 v5 = At<u64>(v1, 0xD0);
            u64 v6 = (u64)(s32)At<u32>(v1, 0xC8);
            u64 m9;
            if ((u32)v6 == 0) {
                u64 m0 = v5 != (v5 + (v6 << 2)) ? At<u64>(v1, 0xB0) + (v5 - v5) : (u64)kNoParam;
                m9 = m0;
            } else {
                u64 m3;
                u64 l0 = v5;
                u64 l1 = v6 << 2;
                for (;;) {
                    u32 v8 = At<u32>(l0, 0);
                    if (v8 == 0xDF31EC16u) {
                        if (l0 != (v5 + (v6 << 2))) {
                            u64 v9 = At<u64>(v1, 0xB0);
                            m3 = v9 + (l0 - v5);
                            break;
                        }
                        m3 = (u64)kNoParam;
                        break;
                    }
                    u64 t7 = l1 - 4;
                    if (l1 == 4) {
                        m3 = (u64)kNoParam;
                        break;
                    }
                    l0 = (u64)l0 + 0x4;
                    l1 = t7;
                }
                m9 = m3;
            }
            EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, At<u32>(m9, 0), 0xDF31EC16u);
            if (!ent0) {
                return ret;
            }
            u64 v16 = At<u64>((u8*)((u64)ent0), 0x148);
            if (v16 != 0) {
                u8* v17 = At<u8*>(v16, 0);
                u64 r2 = ((u64 (*)(u64))At<u64>(v17, 0x90))(v16);
                if (r2 == 0) {
                    return ret;
                }
                new (&ret) Result(NodeMatrixA7714(r2, (u64)self->mUnkB8));
                return ret;
            }
            return ret;
        }
        u8* v20 = At<u8*>(v1, 0x120);
        u64 v21 = At<u64>(v20, 0);
        if (v21 == 0) {
            u64 v22 = At<u64>(v1, 0xD0);
            u64 v23 = (u64)(s32)At<u32>(v1, 0xC8);
            u64 m22;
            if ((u32)v23 == 0) {
                u8* t12 = (u8*)((u64)(v22 + (v23 << 2)));
                u64 m13;
                if ((u8*)v22 != t12) {
                    u64 v24 = At<u64>(v1, 0xB0);
                    m13 = v24 + (v22 - v22);
                } else {
                    m13 = (u64)kNoParam;
                }
                m22 = m13;
            } else {
                u64 m16;
                u64 l2 = v22;
                u64 l3 = v23 << 2;
                for (;;) {
                    u32 v25 = At<u32>(l2, 0);
                    if (v25 == 0xDF31EC16u) {
                        if (l2 != (v22 + (v23 << 2))) {
                            m16 = At<u64>(v1, 0xB0) + (l2 - v22);
                            break;
                        }
                        m16 = (u64)kNoParam;
                        break;
                    }
                    u64 t19 = l3 - 4;
                    if (l3 == 4) {
                        m16 = (u64)kNoParam;
                        break;
                    }
                    l2 = (u64)l2 + 0x4;
                    l3 = t19;
                }
                m22 = m16;
            }
            EntityBase* ent1 = FindTypedEntityOnce((EntityWorld*)a1, At<u32>(m22, 0), 0xDF31EC16u);
            if (!ent1) {
                return ret;
            }
            u64 v33 = At<u64>((u8*)((u64)ent1), 0x148);
            if (v33 != 0) {
                u64 r5 = ((u64 (*)(u64))VtableEntry(v33, 0x90))(v33);
                if (r5 == 0) {
                    return ret;
                }
                u32 v36 = self->mUnkB8;
                new (&ret) Result(NodeMatrixA7714(r5, (u64)v36));
                return ret;
            }
            return ret;
        }
        u8* v37 = At<u8*>(v21, 0);
        u64 r7 = ((u64 (*)(u64))At<u64>(v37, 0x90))(v21);
        if (r7 == 0) {
            return ret;
        }
        new (&ret) Result(NodeMatrixA7714(r7, (u64)self->mUnkB8));
        return ret;
    }
    RawMemcpy(&ret, (u64)self + 0xF0, 0x30);
    return ret;
}
