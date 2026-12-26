// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

void Fn_7100153C3C(u64, void*, u32, u64, u32, f32, f32, f32, f32) __asm__("Fn_7100153C3C");
void DestroyHashedCStr(void*) __asm__("Fn_710041D920");
u64 Fn_71009877B0(u64, void*) __asm__("Fn_71009877B0");
u64 FindIdInSlot(u64, u32) __asm__("_Z12FindIdInSlotPK12IdListCursorj");

struct ObjCD1F44 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u8 mPad3C[0xC];
    u32 mUnk48;  // 0x48
    u8 mPad4C[0x21];
    u8 mUnk6D;  // 0x6D
    u8 mPad6E[0x6];
    u32 mUnk74;  // 0x74
    u8 mUnk78;  // 0x78
};

void Fn_7100CD1F44(ObjCD1F44* self, u8* a1, u32 a2, u64 a3, f32 f0) __asm__("Fn_7100CD1F44");

// 0x7100CD1F44
void Fn_7100CD1F44(ObjCD1F44* self, u8* a1, u32 a2, u64 a3, f32 f0) {
    alignas(16) u8 frame[0x20];
    void* m119;
    void* m118;
    if ((u32)a2 == 2) {
        self->mUnk6D = 0;
        m119 = self;
        m118 = a1;
    } else {
        void* m111;
        void* m110;
        if ((u32)a2 == 0) {
            self->mUnk78 = 0;
            self->mUnk6D = 1;
            u32 v0 = self->mUnk48;
            void* m103;
            EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)a1, v0, 0x81718106u);
            if (ent0) {
                u8* r1 = (u8*)Fn_71009877B0((u64)ent0, a1);
                if (r1 != 0) {
                    u32 v6 = At<u32>(r1, 0x258);
                    if (!(((v6 >> 31) & 1) != 0)) {
                        u8* v7 = At<u8*>(r1, 0x30);
                        if (!((s32)At<u32>(v7, 0x18) <= (s32)v6)) {
                            u64 v9 = At<u64>(v7, 0x20);
                            if (v9 != 0) {
                                u8* t4 = (u8*)((u64)(v9 + (u64)(u32)v6 * (u64)(u32)0x1D8u));
                                if (At<u64>(t4, 0x128) != 0) {
                                    u32 v12 = At<u32>((u8*)self->mUnk30, 0x44);
                                    if (v12 == 0x1344B4AAu) {
                                        u64 t5 = (u64)self->mUnk38 & 0x1FFFFull;  // warm 300
                                        u8* t7 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t5]);  // warm 300
                                        u64 v14 = At<u64>(t7, 0);  // warm 300
                                        ((void (*)(u64))VtableEntry(v14, 0x10))(v14);  // warm 300
                                        u64 v18 = At<u64>(t4, 0x118);  // warm 300
                                        u8* v19 = At<u8*>(At<u8*>(v14, 0x2E8), 0);  // warm 300
                                        At<u64>(frame, 0) = v18;  // warm 300
                                        u64 v20 = At<u64>(t4, 0x120);  // warm 300
                                        u8* v21 = At<u8*>(v19, 0x8);  // warm 300
                                        At<u64>(frame, 0x8) = v20;  // warm 300
                                        At<u64>(frame, 0x10) = At<u64>(t4, 0x128);  // warm 300
                                        if (v20 != 0) {  // warm 300
                                            ADD_REF_COUNT(v20);
                                        }
                                        u32 v23 = At<u32>(t4, 0x128);  // warm 300
                                        u32 m7;  // warm 300
                                        if ((s32)v23 < (s32)1) {  // warm 300
                                            m7 = 0x811C9DC5;
                                        } else {  // warm 300
                                            u64 v24 = At<u64>(t4, 0x118);
                                            u32 m4;
                                            u64 l0 = 0x811C9DC5;
                                            u64 l1 = v24;
                                            u64 l2 = (u64)v23;
                                            for (;;) {
                                                u32 v25 = At<u8>(l1, 0);
                                                u32 t12 = (u32)l2 - 1;
                                                u32 t14 = ((u32)l0 ^ v25) * 0x1000193u;
                                                if ((u32)l2 != 1) {
                                                    l0 = (u64)t14;
                                                    l1 = (u64)l1 + 0x1;
                                                    l2 = (u64)t12;
                                                    continue;
                                                }
                                                m4 = t14;
                                                break;
                                            }
                                            m7 = m4;
                                        }
                                        At<u32>(frame, 0x18) = m7;  // warm 300
                                        u64 r3 = FindIdInSlot(At<u64>(v21, 0x8), (u64)m7);  // warm 300
                                        self->mUnk74 = (u32)r3;  // warm 300
                                        self->mUnk78 = (u8)(u32)(r3 >> 32);  // warm 300
                                        DestroyHashedCStr(frame);  // warm 300
                                    } else {
                                        if (At<u32>(r1, 0x264) == v12) {
                                            u64 t16 = (u64)self->mUnk38 & 0x1FFFFull;
                                            u8* t18 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t16]);
                                            u64 v29 = At<u64>(t18, 0);
                                            ((void (*)(u64))VtableEntry(v29, 0x10))(v29);
                                            u8* v32 = At<u8*>(v29, 0x2E8);
                                            u8* v34 = At<u8*>(v32, 0);
                                            At<u64>(frame, 0) = At<u64>(t4, 0x118);
                                            u64 v35 = At<u64>(t4, 0x120);
                                            u8* v36 = At<u8*>(v34, 0x8);
                                            At<u64>(frame, 0x8) = v35;
                                            At<u64>(frame, 0x10) = At<u64>(t4, 0x128);
                                            if (v35 != 0) {
                                                ADD_REF_COUNT(v35);
                                            }
                                            u32 v38 = At<u32>(t4, 0x128);
                                            u32 m17;
                                            if ((s32)v38 < (s32)1) {
                                                m17 = 0x811C9DC5;
                                            } else {
                                                u64 v39 = At<u64>(t4, 0x118);
                                                u32 m14;
                                                u64 l3 = 0x811C9DC5;
                                                u64 l4 = v39;
                                                u64 l5 = (u64)v38;
                                                for (;;) {
                                                    u32 v40 = At<u8>(l4, 0);
                                                    u32 t23 = (u32)l5 - 1;
                                                    u32 t25 = ((u32)l3 ^ v40) * 0x1000193u;
                                                    if ((u32)l5 != 1) {
                                                        l3 = (u64)t25;
                                                        l4 = (u64)l4 + 0x1;
                                                        l5 = (u64)t23;
                                                        continue;
                                                    }
                                                    m14 = t25;
                                                    break;
                                                }
                                                m17 = m14;
                                            }
                                            At<u32>(frame, 0x18) = m17;
                                            u64 r6 = FindIdInSlot(At<u64>(v36, 0x8), (u64)m17);
                                            self->mUnk74 = (u32)r6;
                                            self->mUnk78 = (u8)(u32)(r6 >> 32);
                                            DestroyHashedCStr(frame);
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            m103 = a1;
            m111 = self;
            m110 = m103;
        } else {
            m111 = self;
            m110 = a1;
        }
        m119 = m111;
        m118 = m110;
    }
    u8* t28 = (u8*)((u64)((u64)m118 + (((u64)At<u32>(m119, 0x38) & 0x1FFFFull) << 4)));
    u8* t29 = (u8*)((u64)(t28) + 0x570160ull);
    u64 v43 = At<u64>(t29, 0);
    Floats4f r8 = ((Floats4f (*)(u64))VtableEntry(v43, 0x10))(v43);
    u8* v46 = At<u8*>(v43, 0x2E8);
    u32 v47 = At<u32>(m119, 0x74);
    u64 v48 = At<u64>(v46, 0);
    u32 t30 = (At<u8>(m119, 0x78) != 0) ? v47 : ~0;
    Fn_7100153C3C(v48, m118, (u64)(u32)a2, a3, (u64)t30, f0, r8.f1, r8.f2, r8.f3);
}
