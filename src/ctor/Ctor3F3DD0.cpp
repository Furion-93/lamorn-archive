// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Result LookupSharedById(void*, u64, u64) __asm__("Fn_71002EDCB0");
u64 ReadCountShared(u64, void*, u64, u64) __asm__("Fn_71002EE060");
void Fn_71003F418C(u64, void*, u64) __asm__("Fn_71003F418C");
u64 CInputStream_Read(void*, void*, u64, u32) __asm__("_ZN12CInputStream4ReadEPvmi");
void CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
void ReadBool(void*, void*) __asm__("_Z8ReadBoolPbP12CInputStream");
void ReadProperty(void*, void*) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void ReserveArenaShared(u64, u64) __asm__("_Z18ReserveArenaSharedP16ArenaSharedArraym");

struct Obj3F3DD0 {
    u8 mPad00[0x118];
    u32 mUnk118;  // 0x118
    u32 mUnk11C;  // 0x11C
    u64 mUnk120;  // 0x120
};

void Init3F3DD0(Obj3F3DD0* self, u8* a1, u64 a2);

// 0x71003F3DD0
void Init3F3DD0(Obj3F3DD0* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x80];
    u32 v0 = At<u8>(a1, 0x29);
    At<u16>(frame, 0x10) = 0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = CInputStream_Read(a1, frame + 0x10, 2, 0);  // cold
        m6 = At<u16>(frame, 0x10);  // cold
        m4 = r0;  // cold
    } else {
        u8* v2 = At<u8*>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u8* t0 = (u8*)((u64)(v2) + v3);
        u32 v4 = At<u16>(t0, 0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x2;
        At<void*>(a1, 0x30) = At<u8*>(a1, 0x30) + 0x2;
        m6 = v4;
        m4 = (u64)self;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t1 = (u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8));
    u32 t2 = (v6 != 0) ? m6 : t1;
    if (t2 != 0) {
        At<void*>(frame, 0) = (u8*)self + 0x8;
        At<void*>(frame, 0x8) = (u8*)self + 0x108;
        u64 v7 = (u64)Got_7101822E08;
        u64 l0 = m4;
        u64 l1 = 0;
        for (;;) {
            u32 v8 = At<u8>(a1, 0x29);
            At<u32>(frame, 0x10) = 0;
            u32 m8;
            if (v8 == 0) {
                CInputStream_Read(a1, frame + 0x10, 4, 0);  // warm 1
                m8 = At<u32>(frame, 0x10);  // warm 1
            } else {
                u8* v10 = At<u8*>(a1, 0x20);
                u64 v11 = At<u64>(a1, 0x8);
                u8* t3 = (u8*)((u64)(v10) + v11);
                u32 v12 = At<u32>(t3, 0);
                At<void*>(a1, 0x8) = (u8*)v11 + 0x4;
                At<void*>(a1, 0x30) = At<u8*>(a1, 0x30) + 0x4;
                m8 = v12;
            }
            u32 v14 = At<u32>(a1, 0x38);
            u32 m9 = v14 == 0 ? (u32)__builtin_bswap32(m8) : m8;
            u32 v15 = At<u8>(a1, 0x29);
            At<u16>(frame, 0x10) = 0;
            u32 m12;
            u32 m11;
            if (v15 == 0) {
                CInputStream_Read(a1, frame + 0x10, 2, 0);  // warm 1
                u32 v16 = At<u16>(frame, 0x10);  // warm 1
                m12 = At<u32>(a1, 0x38);  // warm 1
                m11 = v16;  // warm 1
            } else {
                u8* v18 = At<u8*>(a1, 0x20);
                u64 v19 = At<u64>(a1, 0x8);
                u8* t5 = (u8*)((u64)(v18) + v19);
                u32 v20 = At<u16>(t5, 0);
                At<void*>(a1, 0x8) = (u8*)v19 + 0x2;
                At<void*>(a1, 0x30) = At<u8*>(a1, 0x30) + 0x2;
                m12 = v14;
                m11 = v20;
            }
            u32 m13;
            if (m12 == 0) {
                u32 t6 = (u32)(((m11 >> 8) & 0x00FF00FF) | ((m11 & 0x00FF00FF) << 8));  // warm 1
                m13 = t6;  // warm 1
            } else {
                m13 = m11;
            }
            if ((s32)m9 > (s32)0xD9036F57u) {
                if (m9 == 0xD9036F58u) {
                    u32 v22 = self->mUnk118;
                    u64 r3 = ReadCountShared(At<u64>(frame, 0x8), a1, a2, (u64)v22);
                    if ((u32)r3 != 0) {
                        u64 l2 = 0;
                        for (;;) {
                            u32 v24 = At<u8>(a1, 0x29);
                            At<u32>(frame, 0x10) = 0;
                            u32 m14;
                            if (v24 == 0) {
                                CInputStream_Read(a1, frame + 0x10, 4, 0);  // warm 1
                                m14 = At<u32>(frame, 0x10);  // warm 1
                            } else {
                                u8* v26 = At<u8*>(a1, 0x20);
                                u64 v27 = At<u64>(a1, 0x8);
                                u8* t7 = (u8*)((u64)(v26) + v27);
                                u32 v28 = At<u32>(t7, 0);
                                At<void*>(a1, 0x8) = (u8*)v27 + 0x4;
                                At<void*>(a1, 0x30) = At<u8*>(a1, 0x30) + 0x4;
                                m14 = v28;
                            }
                            u32 v30 = At<u32>(a1, 0x38);
                            u32 m15 = v30 == 0 ? (u32)__builtin_bswap32(m14) : m14;
                            if (m15 == 0) {
                                At<u64>(frame, 0x10) = 0;
                                At<u64>(frame, 0x18) = v7;
                                ADD_REF_COUNT(v7);
                            } else {
                                new (frame + 0x10) Result(LookupSharedById(a1, (u64)m15, a2));
                            }
                            u64 v31 = At<u64>(frame, 0x10);
                            u64 v32 = At<u64>(frame, 0x18);
                            ADD_REF_COUNT(v32);
                            u32 v33 = self->mUnk118;
                            u32 v34 = self->mUnk11C;
                            u32 m20;
                            if ((s32)v33 >= (s32)v34) {
                                u64 v35 = At<u64>(frame, 0x8);  // warm 1
                                u64 t19 = (u64)(s32)((v34 == 0) ? 4 : (v34 << 1));  // warm 1
                                ReserveArenaShared(v35, t19);  // warm 1
                                m20 = self->mUnk118;  // warm 1
                            } else {
                                m20 = v33;
                            }
                            u64 v37 = self->mUnk120;
                            self->mUnk118 = m20 + 1;
                            u8* t21 = (u8*)((u64)(v37 + ((u64)(s32)m20 << 4)));
                            At<u64>(t21, 0) = v31;
                            At<u64>(t21, 0x8) = v32;
                            ADD_REF_COUNT(v7);
                            if ((s32)DROP_REF_COUNT(v7) <= 0) {
                                u8* v38 = At<u8*>(v7, 0);
                                ((void (*)(u64, u64))At<u64>(v38, 0x8))(v7, 0);
                            }
                            if ((s32)DROP_REF_COUNT(At<u64>(frame, 0x18)) <= 0) {
                                u64 v41 = At<u64>(frame, 0x18);  // warm 1
                                u8* v42 = At<u8*>(v41, 0);  // warm 1
                                ((void (*)(u64, u64))At<u64>(v42, 0x8))(v41, 0);  // warm 1
                            }
                            u32 t34 = (u32)l2 + 1;
                            if (t34 != (u32)r3) {
                                l2 = (u64)t34;
                                continue;
                            }
                            break;
                        }
                    }
                } else {
                    if (m9 != 0xE5870A8Cu) {
                        CInputStream_Skip(a1, (u64)m13);  // warm 1
                    } else {
                        Fn_71003F418C(At<u64>(frame, 0), a1, a2);
                    }
                }
            } else {
                if (m9 != 0xCD512887u) {
                    if (m9 != 0xC70EB3CEu) {
                        if (m9 != 0x897A8F19u) {  // warm 1
                            CInputStream_Skip(a1, (u64)m13);  // warm 1
                        } else {
                            ReadBool((u8*)self + 0x12D, a1);  // warm 1
                        }
                    } else {
                        ReadProperty((u8*)self + 0x128, a1);
                    }
                } else {
                    ReadBool((u8*)self + 0x12C, a1);
                }
            }
            u32 t35 = (u32)l1 + 1;
            if (t35 == t2) {
                break;
            }
            l1 = (u64)t35;
        }
    }
}
