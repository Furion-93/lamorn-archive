// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139E866[] __asm__("g_710139E866");  // "NAnimComp::SConstPool *"
extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013A4A95[] __asm__("g_71013A4A95");  // "SAnchorInfo"
extern u8 G_71013A9F3B[] __asm__("g_71013A9F3B");  // "NAnimStream::SFragDecode *"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013B6B49[] __asm__("g_71013B6B49");  // "CAnim *"
extern u8 G_71013B86E5[] __asm__("g_71013B86E5");  // "SModelNode"
extern u8 G_71013BA6F6[] __asm__("g_71013BA6F6");  // "SChannel"
extern u8 G_71013BA6FF[] __asm__("g_71013BA6FF");  // "SAnimParamNode *"
extern u8 G_71013C416C[] __asm__("g_71013C416C");
extern u8 G_71017B3128[] __asm__("g_71017B3128");
extern u8 G_71017B33F8[] __asm__("g_71017B33F8");
extern u8 G_71017B3418[] __asm__("g_71017B3418");
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern u8 G_710182C000[] __asm__("g_710182C000");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_7101875258[] __asm__("g_7101875258");
extern u8 G_7101875260[] __asm__("g_7101875260");
extern u8 G_7101875C28[] __asm__("g_7101875C28") __attribute__((aligned(8)));
extern u8 G_7101875C30[] __asm__("g_7101875C30") __attribute__((aligned(8)));
extern u8 G_7101875C50[] __asm__("g_7101875C50");
Pair2 Fn_710034DBB8(void*, u64) __asm__("Fn_710034DBB8");
u64 Fn_71003CE8C0(u64, void*) __asm__("Fn_71003CE8C0");
void Fn_71004491E8(void*, void*) __asm__("Fn_71004491E8");
void Fn_7100498F84(u64, void*) __asm__("Fn_7100498F84");
u64 Fn_7100692DD8(void*, u64) __asm__("Fn_7100692DD8");
u64 Fn_7100692EDC(void*, u64, u64) __asm__("Fn_7100692EDC");
u64 Fn_7100715894() __asm__("Fn_7100715894");
Pair2 Fn_7100BA86A8(u64, u64) __asm__("Fn_7100BA86A8");
u64 Fn_7100BAAF50(void*, u64) __asm__("Fn_7100BAAF50");
u64 Fn_7100E5C924(void*) __asm__("Fn_7100E5C924");
u64 Fn_7100E5CBBC(u64) __asm__("Fn_7100E5CBBC");
Pair2 Fn_7100E5CC0C(u64, void*) __asm__("Fn_7100E5CC0C");
Pair2 Fn_7100E5CD54(u64, void*) __asm__("Fn_7100E5CD54");
void Fn_7100E5FE24(u64) __asm__("Fn_7100E5FE24");
u64 Fn_AllocTagged(u64, s32, s32, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
Pair2 Fn_CAnimTrans_Read(u64, void*) __asm__("_ZN10CAnimTrans4ReadER12CInputStream");
Pair2 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
Pair2 Fn_CInputStream_ReadBuffered(void*, u64, u64) __asm__("_ZN12CInputStream12ReadBufferedEPvm");
u64 Fn_Crc32Block16(void*) __asm__("_Z12Crc32Block16PKh");
u64 Fn_Init330A14(void*, u64) __asm__("_Z10Init330A14P9Obj330A14");
u64 Fn_Init34D860(void*, u64) __asm__("_Z10Init34D860P9Obj34D860");
Pair2 Fn_Init4788CC(void*) __asm__("_Z10Init4788CCP9Obj4788CC");
void Fn_Init6078DC(u64) __asm__("_Z10Init6078DCP9Obj6078DCmmmmmmmffffffff");
void Fn_Init607A10(u64) __asm__("_Z10Init607A10P9Obj607A10mmmmmmmffffffff");
void Fn_Init607FC0(u64) __asm__("_Z10Init607FC0P9Obj607FC0f");
Pair2 Fn_Init608430(u64) __asm__("_Z10Init608430P9Obj608430");
Pair2 Fn_Init8FEEF0(void*, u64) __asm__("_Z10Init8FEEF0P9Obj8FEEF0");
u64 Fn_InitBA6F18(void*) __asm__("_Z10InitBA6F18P9ObjBA6F18");
u64 Fn_InitBA7074(void*) __asm__("_Z10InitBA7074P9ObjBA7074");
u64 Fn_InitBA833C(void*) __asm__("_Z10InitBA833CP9ObjBA833C");
u64 Fn_InitE5D88C(u64) __asm__("_Z10InitE5D88CP9ObjE5D88C");
Pair2 Fn_ReleaseSectionBlob(u64, u64) __asm__("_Z18ReleaseSectionBlobP11SectionBlob");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
u64 Fn_memset(u64, int, u64) __asm__("memset");

struct Obj89A83C {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u16 mUnk40;  // 0x40
    u8 mPad42[0x6];
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u8 mPad98[0x8];
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u8 mPadC0[0x8];
    u64 mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
    u64 mUnkF0;  // 0xF0
    u64 mUnkF8;  // 0xF8
    u64 mUnk100;  // 0x100
};

u64 Fn_710089A83C(Obj89A83C* self, u8* a1, u8* a2) __asm__("Fn_710089A83C");

// 0x710089A83C
u64 Fn_710089A83C(Obj89A83C* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0xF0];
    u64 r0 = Fn_InitBA7074(a1);
    self->mUnk00 = r0;
    __atomic_add_fetch((u32*)((u8*)r0), 0x1u, __ATOMIC_ACQ_REL);
    self->mUnk20 = 0x0;
    self->mUnk08 = 0x0;
    self->mUnk28 = 0x0;
    self->mUnk10 = 0x0;
    self->mUnk18 = 0x0;
    u64 v0 = self->mUnk00;
    self->mUnk30 = 0x0;
    At<u64>(self, 0x38) = 0x0;
    self->mUnk40 = 0x0;
    At<void*>(frame, 0x8) = (u8*)self + 0x28;
    At<void*>(frame, 0x18) = (u8*)self + 0x98;
    self->mUnk48 = 0x0;
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = 0x0;
    self->mUnk70 = 0x0;
    self->mUnk78 = 0x0;
    self->mUnk80 = 0x0;
    u64 v1 = At<u64>(a2, 0x0);
    u64 v2 = At<u64>(a2, 0x8);
    self->mUnk88 = v1;
    self->mUnk90 = v2;
    Fn_memset((u64)((u64)self + 0x98), 0x0, 0x70);
    u64 v3 = At<u64>(a1, 0x60);
    u64 v4 = At<u64>(G_7101875258, 0);
    u64 v5 = At<u64>(G_7101875260, 0);
    At<u8>(frame, 0x80) = 0x0;
    At<u64>(frame, 0x70) = v3;
    At<u64>(frame, 0x78) = v0;
    At<u64>(frame, 0x60) = v5;
    At<void*>(frame, 0x68) = a1;
    u64 v6 = At<u64>(G_7101875C50, 0);
    u64 v7 = At<u64>(G_7101875C50, 0x8);
    At<void*>(frame, 0x50) = G_71017B3128;
    At<u64>(frame, 0x58) = v4;
    At<void*>(a1, 0x60) = (frame + 0x20);
    At<void*>(frame, 0x20) = G_71017B33F8;
    At<u64>(frame, 0x28) = v6;
    u32 v8 = (u32)At<u8>(a1, 0x29);
    At<u64>(frame, 0x30) = v7;
    At<void*>(frame, 0x38) = a1;
    At<void*>(frame, 0x40) = (frame + 0x50);
    At<void*>(frame, 0x48) = self;
    u32 m8;
    if (v8 == 0) {
        Fn_CInputStream_Read(a1, (frame + 0x80), 0x1, 0x0);
        u32 v9 = (u32)At<u8>(frame, 0x80);
        m8 = v9;
    } else {
        u64 v10 = At<u64>(a1, 0x20);
        u64 v11 = At<u64>(a1, 0x8);
        u64 t4 = (u64)((u8*)v10) + v11;
        u32 v12 = (u32)At<u8>((void*)t4, 0x0);
        At<void*>(a1, 0x8) = (u8*)v11 + 0x1;
        u64 v13 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v13 + 0x1;
        m8 = v12;
    }
    u64 t5 = (u64)((u64)m8 + 0x9ull);
    u64 r3 = Fn_AllocTagged(t5, 0x0, 0x1, 0x8, G_71013B3A56, G_710139F555);
    At<u16>((void*)r3, 0x0) = (u16)m8;
    u32 v14 = (u32)At<u8>(a1, 0x29);
    At<u8>(frame, 0x80) = 0x0;
    u32 m11;
    if (v14 == 0) {
        Fn_CInputStream_Read(a1, (frame + 0x80), 0x1, 0x0);  // cold
        u32 v15 = (u32)At<u8>(frame, 0x80);  // cold
        m11 = v15;  // cold
    } else {
        u64 v16 = At<u64>(a1, 0x20);
        u64 v17 = At<u64>(a1, 0x8);
        u64 t6 = (u64)((u8*)v16) + v17;
        u32 v18 = (u32)At<u8>((void*)t6, 0x0);
        At<void*>(a1, 0x8) = (u8*)v17 + 0x1;
        u64 v19 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v19 + 0x1;
        m11 = v18;
    }
    u32 v20 = (u32)At<u16>((void*)r3, 0x0);
    u32 t7 = (u32)((m11 != 0x0u) ? 1 : 0);
    u64 t8 = (u64)((u64)v20 & 0x7FFFull);
    u32 t9 = (u32)((u32)t8 | (t7 << 15));
    u64 t10 = (u64)(t8 + 0x7ull);
    At<u16>((void*)r3, 0x0) = (u16)t9;
    Fn_CInputStream_ReadBuffered(a1, (u64)((u64)r3 + 0x2), t10);
    u64 v21 = self->mUnk08;
    if (!(v21 == r3)) {
        self->mUnk08 = r3;
        if (!(v21 == 0)) {
            u64 v22 = At<u64>(G_710182C348, 0x10);
            u64 v23 = At<u64>(G_710182C348, 0);
            u64 t11 = (u64)(v21 - v23);
            u64 t12 = (u64)(t11 >> 17);
            u64 t13 = (u64)(t12 & 0x7FFFFFFFFFF8ull);
            u64 t14 = (u64)((u8*)v22) + t13;
            u64 v24 = At<u64>((void*)t14, 0x0);
            u64 v25 = At<u64>(G_710182C348, 0x20);
            u64 t15 = (u64)((v24 == 0x0ull) ? v25 : v24);
            if (!(t15 == 0)) {
                u64 v26 = At<u64>((void*)t15, 0x0);
                u64 v27 = At<u64>((void*)v26, 0x30);
                ((void (*)(u64, u64))v27)(t15, v21);
            }
        }
    }
    u32 v28 = (u32)At<u8>(a1, 0x29);
    At<u8>(frame, 0x80) = 0x0;
    u32 m34;
    u32 m35;
    if (v28 == 0) {
        Fn_CInputStream_Read(a1, (frame + 0x80), 0x1, 0x0);
        u32 v29 = (u32)At<u8>(frame, 0x80);
        At<u8>(frame, 0x80) = 0x0;
        u32 v30 = (u32)At<u8>(a1, 0x29);
        u32 m31;
        if (v30 != 0) {
            u64 v31 = At<u64>(a1, 0x20);  // warm 1
            u64 v32 = At<u64>(a1, 0x8);  // warm 1
            u64 v33 = At<u64>(a1, 0x30);  // warm 1
            u64 t16 = (u64)((u8*)v31) + v32;  // warm 1
            u32 v34 = (u32)At<u8>((void*)t16, 0x0);  // warm 1
            At<void*>(a1, 0x8) = (u8*)v32 + 0x1;  // warm 1
            At<void*>(a1, 0x30) = (u8*)v33 + 0x1;  // warm 1
            At<u32>(frame, 0x14) = v34;  // warm 1
            u64 t17 = (u64)((u8*)v31) + (u64)((u64)v32 + 0x1);  // warm 1
            u32 v35 = (u32)At<u16>((void*)t17, 0x0);  // warm 1
            At<void*>(a1, 0x8) = (u8*)v32 + 0x3;  // warm 1
            At<void*>(a1, 0x30) = (u8*)v33 + 0x3;  // warm 1
            m31 = v35;  // warm 1
        } else {
            Fn_CInputStream_Read(a1, (frame + 0x80), 0x1, 0x0);
            u32 v36 = (u32)At<u8>(frame, 0x80);
            At<u16>(frame, 0x80) = 0x0;
            At<u32>(frame, 0x14) = v36;
            u32 v37 = (u32)At<u8>(a1, 0x29);
            u32 m24;
            if (v37 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x80), 0x2, 0x0);  // warm 1
                u32 v38 = (u32)At<u16>(frame, 0x80);  // warm 1
                m24 = v38;  // warm 1
            } else {
                u64 v39 = At<u64>(a1, 0x20);
                u64 v40 = At<u64>(a1, 0x8);
                u64 v41 = At<u64>(a1, 0x30);
                u64 t18 = (u64)((u8*)v39) + v40;
                u32 v42 = (u32)At<u16>((void*)t18, 0x0);
                At<void*>(a1, 0x8) = (u8*)v40 + 0x2;
                At<void*>(a1, 0x30) = (u8*)v41 + 0x2;
                m24 = v42;
            }
            m31 = m24;
        }
        m34 = m31;
        m35 = v29;
    } else {
        u64 v43 = At<u64>(a1, 0x20);
        u64 v44 = At<u64>(a1, 0x8);
        u64 v45 = At<u64>(a1, 0x30);
        u64 t19 = (u64)((u8*)v43) + v44;
        u32 v46 = (u32)At<u8>((void*)t19, 0x0);
        At<void*>(a1, 0x8) = (u8*)v44 + 0x1;
        At<void*>(a1, 0x30) = (u8*)v45 + 0x1;
        u64 t20 = (u64)((u8*)v43) + (u64)((u64)v44 + 0x1);
        u32 v47 = (u32)At<u8>((void*)t20, 0x0);
        At<void*>(a1, 0x8) = (u8*)v44 + 0x2;
        At<void*>(a1, 0x30) = (u8*)v45 + 0x2;
        At<u32>(frame, 0x14) = v47;
        u64 t21 = (u64)((u8*)v43) + (u64)((u64)v44 + 0x2);
        u32 v48 = (u32)At<u16>((void*)t21, 0x0);
        At<void*>(a1, 0x8) = (u8*)v44 + 0x4;
        At<void*>(a1, 0x30) = (u8*)v45 + 0x4;
        m34 = v48;
        m35 = v46;
    }
    u32 v49 = At<u32>(a1, 0x38);
    u32 m36;
    if (v49 == 0) {
        u32 t22 = (u32)(u32)(((m34 >> 8) & 0x00FF00FF) | ((m34 & 0x00FF00FF) << 8));  // warm 1
        m36 = t22;  // warm 1
    } else {
        m36 = m34;
    }
    u32 v50 = (u32)At<u8>(a1, 0x29);
    At<u16>(frame, 0x80) = 0x0;
    u32 m42;
    u32 m41;
    if (v50 == 0) {
        Fn_CInputStream_Read(a1, (frame + 0x80), 0x2, 0x0);  // warm 1
        u32 v51 = (u32)At<u16>(frame, 0x80);  // warm 1
        u32 v52 = At<u32>(a1, 0x38);  // warm 1
        u32 m37;  // warm 1
        if (v52 != 0) {  // warm 1
            m37 = v51;  // warm 1
        } else {
            u32 t23 = (u32)(u32)(((v51 >> 8) & 0x00FF00FF) | ((v51 & 0x00FF00FF) << 8));  // warm 1
            m37 = t23;  // warm 1
        }
        m42 = v52;  // warm 1
        m41 = m37;  // warm 1
    } else {
        u64 v53 = At<u64>(a1, 0x20);
        u64 v54 = At<u64>(a1, 0x8);
        u64 t24 = (u64)((u8*)v53) + v54;
        u32 v55 = (u32)At<u16>((void*)t24, 0x0);
        At<void*>(a1, 0x8) = (u8*)v54 + 0x2;
        u64 v56 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v56 + 0x2;
        u32 m38;
        if (v49 == 0) {
            u32 t25 = (u32)(u32)(((v55 >> 8) & 0x00FF00FF) | ((v55 & 0x00FF00FF) << 8));  // warm 1
            m38 = t25;  // warm 1
        } else {
            m38 = v55;
        }
        m42 = v49;
        m41 = m38;
    }
    u32 v57 = (u32)At<u8>(a1, 0x29);
    At<u16>(frame, 0x80) = 0x0;
    u32 m47;
    if (v57 == 0) {
        Fn_CInputStream_Read(a1, (frame + 0x80), 0x2, 0x0);  // warm 1
        u32 v58 = (u32)At<u16>(frame, 0x80);  // warm 1
        u32 v59 = At<u32>(a1, 0x38);  // warm 1
        u32 m43;  // warm 1
        if (v59 != 0) {  // warm 1
            m43 = v58;  // warm 1
        } else {
            u32 t26 = (u32)(u32)(((v58 >> 8) & 0x00FF00FF) | ((v58 & 0x00FF00FF) << 8));  // warm 1
            m43 = t26;  // warm 1
        }
        m47 = m43;  // warm 1
    } else {
        u64 v60 = At<u64>(a1, 0x20);
        u64 v61 = At<u64>(a1, 0x8);
        u64 t27 = (u64)((u8*)v60) + v61;
        u32 v62 = (u32)At<u16>((void*)t27, 0x0);
        At<void*>(a1, 0x8) = (u8*)v61 + 0x2;
        u64 v63 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v63 + 0x2;
        u32 m44;
        if (m42 == 0) {
            u32 t28 = (u32)(u32)(((v62 >> 8) & 0x00FF00FF) | ((v62 & 0x00FF00FF) << 8));  // warm 1
            m44 = t28;  // warm 1
        } else {
            m44 = v62;
        }
        m47 = m44;
    }
    u64 t29 = (u64)((u64)m36 + (u64)(u64)(u32)m35 * (u64)(u64)(u32)0x6u);
    u64 t30 = (u64)((u64)(u64)(u32)m35 * (u64)(u64)(u32)0x6u);
    u64 t31 = (u64)(t29 + (u64)(u32)m41);
    u64 t32 = (u64)(t31 + (u64)(u32)m47);
    u64 t33 = (u64)(t32 + 0x18ull);
    u64 r12 = Fn_AllocTagged(t33, 0x0, 0x1, 0x8, G_71013B3A56, G_710139F555);
    Fn_memset(r12, 0x0, t33);
    u32 v64 = At<u32>(frame, 0x14);
    At<u8>((void*)r12, 0x0) = (u8)m35;
    At<u16>((void*)r12, 0x2) = (u16)m36;
    At<u16>((void*)r12, 0xA) = (u16)m41;
    At<u16>((void*)r12, 0xC) = (u16)m47;
    At<u8>((void*)r12, 0x1) = (u8)v64;
    u32 t34 = (u32)(0x18u + m35 * 0x6u);
    At<u16>((void*)r12, 0x4) = (u16)t34;
    u32 t35 = (u32)(m36 + t34);
    At<u16>((void*)r12, 0x6) = (u16)t35;
    u32 t36 = (u32)(m41 + t35);
    At<u16>((void*)r12, 0x8) = (u16)t36;
    u32 t37 = (u32)(m47 + t36);
    At<u16>((void*)r12, 0xE) = (u16)t37;
    Fn_CInputStream_ReadBuffered(a1, (u64)((u64)r12 + 0x18), t30);
    u32 v65 = (u32)At<u16>((void*)r12, 0x4);
    u64 t38 = (u64)(r12 + (u64)v65);
    u32 v66 = (u32)At<u16>((void*)r12, 0x2);
    Fn_CInputStream_ReadBuffered(a1, t38, (u64)v66);
    u32 v67 = (u32)At<u16>((void*)r12, 0x6);
    u32 v68 = (u32)At<u8>((void*)r12, 0x1);
    u32 m58;
    u32 m57;
    if ((u64)v68 == 0) {
        m58 = v68;
        m57 = v67;
    } else {
        u64 t39 = (u64)(r12 + (u64)v67);
        u64 t40 = (u64)(t39 + ((u64)v68 << 3));
        u32 m53;
        u64 l0 = 0x0;
        u64 l1 = t40;
        for (;;) {
            u32 v69 = (u32)At<u8>(a1, 0x29);
            At<u16>(frame, 0x80) = 0x0;
            u32 m49;
            if (v69 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x80), 0x2, 0x0);
                u32 v70 = (u32)At<u16>(frame, 0x80);
                m49 = v70;
            } else {
                u64 v71 = At<u64>(a1, 0x20);
                u64 v72 = At<u64>(a1, 0x8);
                u64 t41 = (u64)((u8*)v71) + v72;
                u32 v73 = (u32)At<u16>((void*)t41, 0x0);
                At<void*>(a1, 0x8) = (u8*)v72 + 0x2;
                u64 v74 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v74 + 0x2;
                m49 = v73;
            }
            u32 v75 = At<u32>(a1, 0x38);
            u32 m50;
            if (v75 == 0) {
                u32 t42 = (u32)(u32)(((m49 >> 8) & 0x00FF00FF) | ((m49 & 0x00FF00FF) << 8));
                m50 = t42;
            } else {
                m50 = m49;
            }
            u64 t43 = (u64)((u8*)t39) + (l0 << 3);
            At<u64>((void*)t43, 0x0) = l1;
            u64 t44 = (u64)(l1 + (u64)(s16)m50);
            u32 v76 = (u32)At<u8>((void*)r12, 0x1);
            u64 t45 = (u64)(t44 + 0x4ull);
            if ((u64)((u64)l0 + 0x1) < (u64)v76) {
                u64 nl0 = (u64)((u64)l0 + 0x1);
                u64 nl1 = t45;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m53 = v76;
                break;
            }
        }
        u32 v77 = (u32)At<u16>((void*)r12, 0x6);
        u32 t46 = (u32)(m53 << 3);
        m58 = t46;
        m57 = v77;
    }
    u32 v78 = (u32)At<u16>((void*)r12, 0xA);
    u64 t47 = (u64)((u64)v78 - (u64)(u32)m58);
    u64 t48 = (u64)((u8*)r12) + (u64)m57;
    u64 v79 = At<u64>((void*)t48, 0x0);
    Fn_CInputStream_ReadBuffered(a1, v79, t47);
    u32 v80 = (u32)At<u16>((void*)r12, 0x8);
    u32 v81 = (u32)At<u8>((void*)r12, 0x0);
    u32 m68;
    u32 m67;
    if ((u64)v81 == 0) {
        m68 = v81;
        m67 = v80;
    } else {
        u64 t49 = (u64)(r12 + (u64)v80);
        u64 t50 = (u64)(t49 + ((u64)v81 << 3));
        u32 m63;
        u64 l2 = 0x0;
        u64 l3 = t50;
        for (;;) {
            u32 v82 = (u32)At<u8>(a1, 0x29);
            At<u16>(frame, 0x80) = 0x0;
            u32 m59;
            if (v82 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x80), 0x2, 0x0);
                u32 v83 = (u32)At<u16>(frame, 0x80);
                m59 = v83;
            } else {
                u64 v84 = At<u64>(a1, 0x20);
                u64 v85 = At<u64>(a1, 0x8);
                u64 t51 = (u64)((u8*)v84) + v85;
                u32 v86 = (u32)At<u16>((void*)t51, 0x0);
                At<void*>(a1, 0x8) = (u8*)v85 + 0x2;
                u64 v87 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v87 + 0x2;
                m59 = v86;
            }
            u32 v88 = At<u32>(a1, 0x38);
            u32 m60;
            if (v88 == 0) {
                u32 t52 = (u32)(u32)(((m59 >> 8) & 0x00FF00FF) | ((m59 & 0x00FF00FF) << 8));
                m60 = t52;
            } else {
                m60 = m59;
            }
            u64 t53 = (u64)((u8*)t49) + (l2 << 3);
            At<u64>((void*)t53, 0x0) = l3;
            u64 t54 = (u64)(l3 + (u64)(s16)m60);
            u32 v89 = (u32)At<u8>((void*)r12, 0x0);
            u64 t55 = (u64)(t54 + 0x4ull);
            if ((u64)((u64)l2 + 0x1) < (u64)v89) {
                u64 nl2 = (u64)((u64)l2 + 0x1);
                u64 nl3 = t55;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m63 = v89;
                break;
            }
        }
        u32 v90 = (u32)At<u16>((void*)r12, 0x8);
        u32 t56 = (u32)(m63 << 3);
        m68 = t56;
        m67 = v90;
    }
    u32 v91 = (u32)At<u16>((void*)r12, 0xC);
    u64 t57 = (u64)((u64)v91 - (u64)(u32)m68);
    u64 t58 = (u64)((u8*)r12) + (u64)m67;
    u64 v92 = At<u64>((void*)t58, 0x0);
    Fn_CInputStream_ReadBuffered(a1, v92, t57);
    u64 r20 = Fn_7100692EDC(a1, 0x0, 0x0);
    At<u64>((void*)r12, 0x10) = r20;
    u64 v93 = self->mUnk10;
    if (!(v93 == r12)) {
        self->mUnk10 = r12;
        if (!(v93 == 0)) {
            u64 v94 = At<u64>((void*)v93, 0x10);
            u64 v95 = At<u64>(G_710182C348, 0x10);
            u64 v96 = At<u64>(G_710182C348, 0);
            u64 v97 = At<u64>(G_710182C348, 0x20);
            u64 m76;
            u64 m77;
            u64 m78;
            if (v94 == 0) {
                m76 = v96;
                m77 = v95;
                m78 = v97;
            } else {
                u64 t59 = (u64)(v94 - v96);
                u64 t60 = (u64)(t59 >> 17);
                u64 t61 = (u64)(t60 & 0x7FFFFFFFFFF8ull);
                u64 t62 = (u64)((u8*)v95) + t61;
                u64 v98 = At<u64>((void*)t62, 0x0);
                u64 t63 = (u64)((v98 == 0x0ull) ? v97 : v98);
                u64 m71;
                u64 m72;
                u64 m73;
                if (t63 == 0) {
                    m71 = v96;
                    m72 = v95;
                    m73 = v97;
                } else {
                    u64 v99 = At<u64>((void*)t63, 0x0);
                    u64 v100 = At<u64>((void*)v99, 0x30);
                    ((void (*)(u64, u64))v100)(t63, v94);
                    u64 v101 = At<u64>(G_710182C348, 0x10);
                    u64 v102 = At<u64>(G_710182C348, 0);
                    u64 v103 = At<u64>(G_710182C348, 0x20);
                    m71 = v102;
                    m72 = v101;
                    m73 = v103;
                }
                m76 = m71;
                m77 = m72;
                m78 = m73;
            }
            u64 t64 = (u64)(v93 - m76);
            u64 t65 = (u64)(t64 >> 17);
            u64 t66 = (u64)(t65 & 0x7FFFFFFFFFF8ull);
            u64 t67 = (u64)((u8*)m77) + t66;
            u64 v104 = At<u64>((void*)t67, 0x0);
            u64 t68 = (u64)((v104 == 0x0ull) ? m78 : v104);
            if (!(t68 == 0)) {
                u64 v105 = At<u64>((void*)t68, 0x0);
                u64 v106 = At<u64>((void*)v105, 0x30);
                ((void (*)(u64, u64))v106)(t68, v93);
            }
        }
    }
    u32 v107 = (u32)At<u8>(a1, 0x29);
    At<u8>(frame, 0x80) = 0x0;
    u32 m98;
    u32 m99;
    if (v107 == 0) {
        Fn_CInputStream_Read(a1, (frame + 0x80), 0x1, 0x0);
        u32 v108 = (u32)At<u8>(frame, 0x80);
        At<u16>(frame, 0x80) = 0x0;
        u32 v109 = (u32)At<u8>(a1, 0x29);
        u32 m95;
        if (v109 == 0) {
            Fn_CInputStream_Read(a1, (frame + 0x80), 0x2, 0x0);  // warm 1
            u32 v110 = (u32)At<u16>(frame, 0x80);  // warm 1
            m95 = v110;  // warm 1
        } else {
            u64 v111 = At<u64>(a1, 0x20);
            u64 v112 = At<u64>(a1, 0x8);
            u64 v113 = At<u64>(a1, 0x30);
            u64 t69 = (u64)((u8*)v111) + v112;
            u32 v114 = (u32)At<u16>((void*)t69, 0x0);
            At<void*>(a1, 0x8) = (u8*)v112 + 0x2;
            At<void*>(a1, 0x30) = (u8*)v113 + 0x2;
            m95 = v114;
        }
        m98 = m95;
        m99 = v108;
    } else {
        u64 v115 = At<u64>(a1, 0x20);
        u64 v116 = At<u64>(a1, 0x8);
        u64 v117 = At<u64>(a1, 0x30);
        u64 t70 = (u64)((u8*)v115) + v116;
        u32 v118 = (u32)At<u8>((void*)t70, 0x0);
        At<void*>(a1, 0x8) = (u8*)v116 + 0x1;
        At<void*>(a1, 0x30) = (u8*)v117 + 0x1;
        u64 t71 = (u64)((u8*)v115) + (u64)((u64)v116 + 0x1);
        u32 v119 = (u32)At<u16>((void*)t71, 0x0);
        At<void*>(a1, 0x8) = (u8*)v116 + 0x3;
        At<void*>(a1, 0x30) = (u8*)v117 + 0x3;
        m98 = v119;
        m99 = v118;
    }
    u32 v120 = At<u32>(a1, 0x38);
    u32 m100;
    if (v120 == 0) {
        u32 t72 = (u32)(u32)(((m98 >> 8) & 0x00FF00FF) | ((m98 & 0x00FF00FF) << 8));  // warm 1
        m100 = t72;  // warm 1
    } else {
        m100 = m98;
    }
    u32 v121 = (u32)At<u8>(a1, 0x29);
    At<u16>(frame, 0x80) = 0x0;
    u32 m106;
    u32 m105;
    if (v121 == 0) {
        Fn_CInputStream_Read(a1, (frame + 0x80), 0x2, 0x0);  // warm 1
        u32 v122 = (u32)At<u16>(frame, 0x80);  // warm 1
        u32 v123 = At<u32>(a1, 0x38);  // warm 1
        u32 m101;  // warm 1
        if (v123 != 0) {  // warm 1
            m101 = v122;  // warm 1
        } else {
            u32 t73 = (u32)(u32)(((v122 >> 8) & 0x00FF00FF) | ((v122 & 0x00FF00FF) << 8));  // warm 1
            m101 = t73;  // warm 1
        }
        m106 = v123;  // warm 1
        m105 = m101;  // warm 1
    } else {
        u64 v124 = At<u64>(a1, 0x20);
        u64 v125 = At<u64>(a1, 0x8);
        u64 t74 = (u64)((u8*)v124) + v125;
        u32 v126 = (u32)At<u16>((void*)t74, 0x0);
        At<void*>(a1, 0x8) = (u8*)v125 + 0x2;
        u64 v127 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v127 + 0x2;
        u32 m102;
        if (v120 == 0) {
            u32 t75 = (u32)(u32)(((v126 >> 8) & 0x00FF00FF) | ((v126 & 0x00FF00FF) << 8));  // warm 1
            m102 = t75;  // warm 1
        } else {
            m102 = v126;
        }
        m106 = v120;
        m105 = m102;
    }
    u32 v128 = (u32)At<u8>(a1, 0x29);
    At<u16>(frame, 0x80) = 0x0;
    u32 m112;
    u32 m111;
    if (v128 == 0) {
        Fn_CInputStream_Read(a1, (frame + 0x80), 0x2, 0x0);  // warm 1
        u32 v129 = (u32)At<u16>(frame, 0x80);  // warm 1
        u32 v130 = At<u32>(a1, 0x38);  // warm 1
        u32 m107;  // warm 1
        if (v130 != 0) {  // warm 1
            m107 = v129;  // warm 1
        } else {
            u32 t76 = (u32)(u32)(((v129 >> 8) & 0x00FF00FF) | ((v129 & 0x00FF00FF) << 8));  // warm 1
            m107 = t76;  // warm 1
        }
        m112 = v130;  // warm 1
        m111 = m107;  // warm 1
    } else {
        u64 v131 = At<u64>(a1, 0x20);
        u64 v132 = At<u64>(a1, 0x8);
        u64 t77 = (u64)((u8*)v131) + v132;
        u32 v133 = (u32)At<u16>((void*)t77, 0x0);
        At<void*>(a1, 0x8) = (u8*)v132 + 0x2;
        u64 v134 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v134 + 0x2;
        u32 m108;
        if (m106 == 0) {
            u32 t78 = (u32)(u32)(((v133 >> 8) & 0x00FF00FF) | ((v133 & 0x00FF00FF) << 8));  // warm 1
            m108 = t78;  // warm 1
        } else {
            m108 = v133;
        }
        m112 = m106;
        m111 = m108;
    }
    u32 v135 = (u32)At<u8>(a1, 0x29);
    At<u16>(frame, 0x80) = 0x0;
    u32 m118;
    u32 m117;
    if (v135 == 0) {
        Fn_CInputStream_Read(a1, (frame + 0x80), 0x2, 0x0);  // warm 1
        u32 v136 = (u32)At<u16>(frame, 0x80);  // warm 1
        u32 v137 = At<u32>(a1, 0x38);  // warm 1
        u32 m113;  // warm 1
        if (v137 != 0) {  // warm 1
            m113 = v136;  // warm 1
        } else {
            u32 t79 = (u32)(u32)(((v136 >> 8) & 0x00FF00FF) | ((v136 & 0x00FF00FF) << 8));  // warm 1
            m113 = t79;  // warm 1
        }
        m118 = v137;  // warm 1
        m117 = m113;  // warm 1
    } else {
        u64 v138 = At<u64>(a1, 0x20);
        u64 v139 = At<u64>(a1, 0x8);
        u64 t80 = (u64)((u8*)v138) + v139;
        u32 v140 = (u32)At<u16>((void*)t80, 0x0);
        At<void*>(a1, 0x8) = (u8*)v139 + 0x2;
        u64 v141 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v141 + 0x2;
        u32 m114;
        if (m112 == 0) {
            u32 t81 = (u32)(u32)(((v140 >> 8) & 0x00FF00FF) | ((v140 & 0x00FF00FF) << 8));  // warm 1
            m114 = t81;  // warm 1
        } else {
            m114 = v140;
        }
        m118 = m112;
        m117 = m114;
    }
    u32 v142 = (u32)At<u8>(a1, 0x29);
    At<u16>(frame, 0x80) = 0x0;
    u32 m123;
    if (v142 == 0) {
        Fn_CInputStream_Read(a1, (frame + 0x80), 0x2, 0x0);  // warm 1
        u32 v143 = (u32)At<u16>(frame, 0x80);  // warm 1
        u32 v144 = At<u32>(a1, 0x38);  // warm 1
        u32 m119;  // warm 1
        if (v144 != 0) {  // warm 1
            m119 = v143;  // warm 1
        } else {
            u32 t82 = (u32)(u32)(((v143 >> 8) & 0x00FF00FF) | ((v143 & 0x00FF00FF) << 8));  // warm 1
            m119 = t82;  // warm 1
        }
        m123 = m119;  // warm 1
    } else {
        u64 v145 = At<u64>(a1, 0x20);
        u64 v146 = At<u64>(a1, 0x8);
        u64 t83 = (u64)((u8*)v145) + v146;
        u32 v147 = (u32)At<u16>((void*)t83, 0x0);
        At<void*>(a1, 0x8) = (u8*)v146 + 0x2;
        u64 v148 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v148 + 0x2;
        u32 m120;
        if (m118 == 0) {
            u32 t84 = (u32)(u32)(((v147 >> 8) & 0x00FF00FF) | ((v147 & 0x00FF00FF) << 8));  // warm 1
            m120 = t84;  // warm 1
        } else {
            m120 = v147;
        }
        m123 = m120;
    }
    u64 t85 = (u64)(((u64)m100 & 0xFFFFFFFF) << 2);
    u64 t86 = (u64)(t85 + (u64)(u64)(u32)m99 * (u64)(u64)(u32)0x6u);
    u64 t87 = (u64)((u64)(u64)(u32)m99 * (u64)(u64)(u32)0x6u);
    u64 t88 = (u64)(t86 + (u64)(u32)m105);
    u64 t89 = (u64)(t88 + (u64)(u32)m111);
    u64 t90 = (u64)(t89 + (u64)(u32)m117);
    u64 t91 = (u64)(t90 + (u64)(u32)m123);
    u64 t92 = (u64)(t91 + 0x48ull);
    u64 r29 = Fn_AllocTagged(t92, 0x0, 0x1, 0x8, G_71013B3A56, G_710139F555);
    At<u16>((void*)r29, 0x0) = (u16)m99;
    At<u16>((void*)r29, 0x2) = (u16)m100;
    At<u8>((void*)r29, 0xE) = 0xFF;
    u64 t93 = (u64)((u64)((u64)r29 + 0x48) + (u64)(u64)(u32)m99 * (u64)(u64)(u32)0x6u);
    At<u16>((void*)r29, 0x4) = (u16)m105;
    u64 t94 = (u64)(t93 + (u64)(u32)m105);
    At<u16>((void*)r29, 0x6) = (u16)m111;
    At<u16>((void*)r29, 0x8) = (u16)m117;
    At<u16>((void*)r29, 0xA) = (u16)m123;
    At<u16>((void*)r29, 0xC) = 0x0;
    At<u64>((void*)r29, 0xF) = 0x0;
    At<u64>((void*)r29, 0x17) = 0x0;
    At<u8>((void*)r29, 0x1F) = 0x0;
    At<void*>((void*)r29, 0x10) = (u8*)r29 + 0x48;
    At<u64>((void*)r29, 0x20) = t93;
    At<u64>((void*)r29, 0x28) = t94;
    u64 t95 = (u64)(t94 + (u64)(u32)m111);
    u64 t96 = (u64)(t95 + (u64)(u32)m117);
    At<u64>((void*)r29, 0x30) = t95;
    At<u64>((void*)r29, 0x38) = t96;
    u64 t97 = (u64)(t96 + (u64)(u32)m123);
    At<u64>((void*)r29, 0x40) = t97;
    Fn_CInputStream_ReadBuffered(a1, (u64)((u64)r29 + 0x48), t87);
    u64 v149 = At<u64>((void*)r29, 0x20);
    u32 v150 = (u32)At<u16>((void*)r29, 0x4);
    Pair2 p31 = Fn_CInputStream_ReadBuffered(a1, v149, (u64)v150);
    u64 r31 = p31.x;
    u64 y31 = p31.y;
    u32 v151 = (u32)At<u16>((void*)r29, 0x6);
    u64 m126;
    if ((u64)v151 == 0) {
        m126 = y31;
    } else {
        u64 v152 = At<u64>((void*)r29, 0x28);
        Pair2 p32 = Fn_CInputStream_ReadBuffered(a1, v152, (u64)v151);
        u64 r32 = p32.x;
        u64 y32 = p32.y;
        m126 = y32;
    }
    u32 v153 = (u32)At<u16>((void*)r29, 0x8);
    u64 m128;
    if ((u64)v153 == 0) {
        m128 = m126;
    } else {
        u64 v154 = At<u64>((void*)r29, 0x30);
        Pair2 p33 = Fn_CInputStream_ReadBuffered(a1, v154, (u64)v153);
        u64 r33 = p33.x;
        u64 y33 = p33.y;
        m128 = y33;
    }
    u32 v155 = (u32)At<u16>((void*)r29, 0xA);
    u64 m130;
    if ((u64)v155 == 0) {
        m130 = m128;
    } else {
        u64 v156 = At<u64>((void*)r29, 0x38);
        Pair2 p34 = Fn_CInputStream_ReadBuffered(a1, v156, (u64)v155);
        u64 r34 = p34.x;
        u64 y34 = p34.y;
        m130 = y34;
    }
    u64 r35 = Fn_7100692EDC(a1, m130, 0x0);
    u32 v157 = (u32)At<u16>((void*)r29, 0x2);
    At<u64>((void*)r29, 0x18) = r35;
    u64 v158 = At<u64>((void*)r29, 0x40);
    u64 t98 = (u64)((u64)v157 << 2);
    Pair2 p36 = Fn_CInputStream_ReadBuffered(a1, v158, t98);
    u64 r36 = p36.x;
    u64 y36 = p36.y;
    u32 v159 = (u32)At<u8>(a1, 0x29);
    At<u8>(frame, 0x80) = 0x0;
    u32 m133;
    u64 m132;
    if (v159 == 0) {
        Pair2 p37 = Fn_CInputStream_Read(a1, (frame + 0x80), 0x1, 0x0);
        u64 r37 = p37.x;
        u64 y37 = p37.y;
        u32 v160 = (u32)At<u8>(frame, 0x80);
        m133 = v160;
        m132 = y37;
    } else {
        u64 v161 = At<u64>(a1, 0x20);
        u64 v162 = At<u64>(a1, 0x8);
        u64 t99 = (u64)((u8*)v161) + v162;
        u32 v163 = (u32)At<u8>((void*)t99, 0x0);
        At<void*>(a1, 0x8) = (u8*)v162 + 0x1;
        u64 v164 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v164 + 0x1;
        m133 = v163;
        m132 = y36;
    }
    At<u8>((void*)r29, 0xE) = (u8)m133;
    u32 v165 = (u32)At<u16>((void*)r29, 0x0);
    if (!(v165 == 0)) {
        u64 v166 = At<u64>((void*)r29, 0x10);
        u64 l4 = (u64)((u64)v166 + 0x6);
        u64 l5 = 0x1;
        u64 l6 = 0x0;
        for (;;) {
            u64 t100 = (u64)(l6 * 0x6ull);
            u64 t101 = (u64)((u8*)v166) + t100;
            u32 v167 = (u32)At<u16>((void*)t101, 0x0);
            u32 t102 = (u32)(((u32)l5 > v165) ? (u32)l5 : v165);
            u32 t103 = (u32)(v167 & 0x1Fu);
            if (t103 == 0x5u) {
                At<u8>((void*)r29, 0xD) = (u8)(u32)l6;
                u32 m134;
                u64 l7 = l5;
                u64 l8 = l4;
                for (;;) {
                    if (l7 >= (u64)v165) {
                        m134 = t102;
                        break;
                    } else {
                        u32 v168 = (u32)At<u16>((void*)l8, 0x0);
                        u32 t104 = (u32)(v168 & 0x1Fu);
                        if (t104 == 0x5u) {
                            u64 nl7 = (u64)((u64)l7 + 0x1);
                            u64 nl8 = (u64)((u64)l8 + 0x6);
                            l7 = nl7;
                            l8 = nl8;
                            continue;
                        } else {
                            u32 t105 = (u32)((u32)(u64)((u64)l7 + 0x1) - 0x1u);
                            m134 = t105;
                            break;
                        }
                    }
                }
                u32 t106 = (u32)(m134 - (u32)l6);
                At<u8>((void*)r29, 0xC) = (u8)t106;
            }
            if ((u64)((u64)l6 + 0x1) != (u64)v165) {
                u64 nl4 = (u64)((u64)l4 + 0x6);
                u64 nl5 = (u64)((u64)l5 + 0x1);
                u64 nl6 = (u64)((u64)l6 + 0x1);
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v169 = self->mUnk18;
    u64 m158;
    if (v169 == r29) {
        m158 = m132;
    } else {
        self->mUnk18 = r29;
        u64 m154;
        if (v169 == 0) {
            m154 = m132;
        } else {
            u64 v170 = At<u64>((void*)v169, 0x18);
            u64 v171 = At<u64>(G_710182C348, 0x10);
            u64 v172 = At<u64>(G_710182C348, 0);
            u64 v173 = At<u64>(G_710182C348, 0x20);
            u64 m148;
            u64 m149;
            u64 m150;
            u64 m147;
            if (v170 == 0) {
                m148 = v172;
                m149 = v171;
                m150 = v173;
                m147 = v170;
            } else {
                u64 t107 = (u64)(v170 - v172);
                u64 t108 = (u64)(t107 >> 17);
                u64 t109 = (u64)(t108 & 0x7FFFFFFFFFF8ull);
                u64 t110 = (u64)((u8*)v171) + t109;
                u64 v174 = At<u64>((void*)t110, 0x0);
                u64 t111 = (u64)((v174 == 0x0ull) ? v173 : v174);
                u64 m143;
                u64 m144;
                u64 m145;
                u64 m142;
                if (t111 == 0) {
                    m143 = v172;
                    m144 = v171;
                    m145 = v173;
                    m142 = v170;
                } else {
                    u64 v175 = At<u64>((void*)t111, 0x0);
                    u64 v176 = At<u64>((void*)v175, 0x30);
                    Pair2 p38 = ((Pair2 (*)(u64, u64))v176)(t111, v170);
                    u64 r38 = p38.x;
                    u64 y38 = p38.y;
                    u64 v177 = At<u64>(G_710182C348, 0x10);
                    u64 v178 = At<u64>(G_710182C348, 0);
                    u64 v179 = At<u64>(G_710182C348, 0x20);
                    m143 = v178;
                    m144 = v177;
                    m145 = v179;
                    m142 = y38;
                }
                m148 = m143;
                m149 = m144;
                m150 = m145;
                m147 = m142;
            }
            u64 t112 = (u64)(v169 - m148);
            u64 t113 = (u64)(t112 >> 17);
            u64 t114 = (u64)(t113 & 0x7FFFFFFFFFF8ull);
            u64 t115 = (u64)((u8*)m149) + t114;
            u64 v180 = At<u64>((void*)t115, 0x0);
            u64 t116 = (u64)((v180 == 0x0ull) ? m150 : v180);
            u64 m152;
            if (t116 == 0) {
                m152 = m147;
            } else {
                u64 v181 = At<u64>((void*)t116, 0x0);
                u64 v182 = At<u64>((void*)v181, 0x30);
                Pair2 p39 = ((Pair2 (*)(u64, u64))v182)(t116, v169);
                u64 r39 = p39.x;
                u64 y39 = p39.y;
                m152 = y39;
            }
            m154 = m152;
        }
        m158 = m154;
    }
    u32 v183 = (u32)At<u8>(a1, 0x29);
    At<u8>(frame, 0x80) = 0x0;
    u64 m180;
    if (v183 == 0) {
        Pair2 p40 = Fn_CInputStream_Read(a1, (frame + 0x80), 0x1, 0x0);  // warm 1
        u64 r40 = p40.x;  // warm 1
        u64 y40 = p40.y;  // warm 1
        u32 v184 = (u32)At<u8>(frame, 0x80);  // warm 1
        u64 m168;  // warm 1
        if (v184 != 0) {  // warm 1
            Pair2 p41 = Fn_Init8FEEF0(a1, 0x0);  // warm 1
            u64 r41 = p41.x;  // warm 1
            u64 y41 = p41.y;  // warm 1
            u64 v185 = self->mUnk20;  // warm 1
            u64 m166;  // warm 1
            if (v185 == r41) {  // warm 1
                m166 = y41;  // warm 1
            } else {
                u64 m162;  // warm 1
                if (v185 == 0) {  // warm 1
                    m162 = y41;  // warm 1
                } else {
                    Pair2 p42 = Fn_Init608430(v185);  // warm 1
                    u64 r42 = p42.x;  // warm 1
                    u64 y42 = p42.y;  // warm 1
                    m162 = y42;  // warm 1
                }
                self->mUnk20 = r41;  // warm 1
                if (!(r41 == 0)) {  // warm 1
                    __atomic_add_fetch((u32*)((u8*)r41 + 0x24), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
                }
                m166 = m162;  // warm 1
            }
            m168 = m166;  // warm 1
        } else {
            m168 = y40;  // warm 1
        }
        m180 = m168;  // warm 1
    } else {
        u64 v186 = At<u64>(a1, 0x20);
        u64 v187 = At<u64>(a1, 0x8);
        u64 t121 = (u64)((u8*)v186) + v187;
        u32 v188 = (u32)At<u8>((void*)t121, 0x0);
        At<void*>(a1, 0x8) = (u8*)v187 + 0x1;
        u64 v189 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v189 + 0x1;
        u64 m177;
        if (v188 == 0) {
            m177 = m158;
        } else {
            Pair2 p43 = Fn_Init8FEEF0(a1, m158);
            u64 r43 = p43.x;
            u64 y43 = p43.y;
            u64 v190 = self->mUnk20;
            u64 m175;
            if (v190 == r43) {
                m175 = y43;
            } else {
                u64 m171;
                if (v190 == 0) {
                    m171 = y43;
                } else {
                    Pair2 p44 = Fn_Init608430(v190);
                    u64 r44 = p44.x;
                    u64 y44 = p44.y;
                    m171 = y44;
                }
                self->mUnk20 = r43;
                if (!(r43 == 0)) {
                    __atomic_add_fetch((u32*)((u8*)r43 + 0x24), 0x1u, __ATOMIC_ACQ_REL);
                }
                m175 = m171;
            }
            m177 = m175;
        }
        m180 = m177;
    }
    u32 v191 = (u32)At<u8>(a1, 0x29);
    At<u8>(frame, 0x80) = 0x0;
    u64 m187;
    if (v191 == 0) {
        Pair2 p45 = Fn_CInputStream_Read(a1, (frame + 0x80), 0x1, 0x0);  // warm 1
        u64 r45 = p45.x;  // warm 1
        u64 y45 = p45.y;  // warm 1
        u32 v192 = (u32)At<u8>(frame, 0x80);  // warm 1
        u64 m183;  // warm 1
        if (v192 != 0) {  // warm 1
            u64 r46 = Fn_7100692DD8(a1, 0x0);  // warm 1
            u64 v193 = At<u64>(frame, 0x8);  // warm 1
            Pair2 p47 = Fn_7100BA86A8(v193, r46);  // warm 1
            u64 r47 = p47.x;  // warm 1
            u64 y47 = p47.y;  // warm 1
            m183 = y47;  // warm 1
        } else {
            m183 = y45;  // warm 1
        }
        m187 = m183;  // warm 1
    } else {
        u64 v194 = At<u64>(a1, 0x20);
        u64 v195 = At<u64>(a1, 0x8);
        u64 t126 = (u64)((u8*)v194) + v195;
        u32 v196 = (u32)At<u8>((void*)t126, 0x0);
        At<void*>(a1, 0x8) = (u8*)v195 + 0x1;
        u64 v197 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v197 + 0x1;
        u64 m185;
        if (v196 == 0) {
            m185 = m180;
        } else {
            u64 r48 = Fn_7100692DD8(a1, m180);
            u64 v198 = At<u64>(frame, 0x8);
            Pair2 p49 = Fn_7100BA86A8(v198, r48);
            u64 r49 = p49.x;
            u64 y49 = p49.y;
            m185 = y49;
        }
        m187 = m185;
    }
    u32 v199 = (u32)At<u8>(a1, 0x29);
    At<u8>(frame, 0x80) = 0x0;
    u64 m289;
    u64 m287;
    if (v199 == 0) {
        Pair2 p50 = Fn_CInputStream_Read(a1, (frame + 0x80), 0x1, 0x0);
        u64 r50 = p50.x;
        u64 y50 = p50.y;
        u32 v200 = (u32)At<u8>(frame, 0x80);
        u64 m235;
        u64 m233;
        if (v200 != 0) {
            u64 t127 = (u64)(((u64)v200 & 0xFFFFFFFF) << 5);
            u64 r51 = Fn_AllocTagged(t127, 0x0, 0x1, 0x8, G_71013B3A56, G_71013BA6F6);
            u64 m225;
            u64 l9 = 0x0;
            for (;;) {
                u64 t128 = (u64)(r51 + (l9 << 5));
                At<u64>(frame, 0x80) = 0x0;
                Fn_71003CE8C0((u64)(u64)(frame + 0x80), a1);
                At<u64>((void*)t128, 0x0) = 0x0;
                At<u64>((void*)t128, 0x8) = 0x0;
                At<u64>((void*)t128, 0x18) = 0x0;
                u64 v201 = At<u64>(frame, 0x80);
                At<u32>((void*)t128, 0x10) = 0x0;
                if (!(v201 == 0)) {
                    At<u64>((void*)t128, 0x18) = v201;
                    u64 v202 = (u64)(s32)At<u32>((void*)v201, 0x20);
                    u64 t129 = (u64)(v201 + v202);
                    u64 v203 = (u64)(s32)At<u32>((void*)t129, 0x4);
                    u64 t130 = (u64)(t129 + v203);
                    u64 t131 = (u64)(((u32)v203 == 0x0u) ? 0x0ull : t130);
                    __atomic_add_fetch((u32*)((u8*)t131), 0x1u, __ATOMIC_ACQ_REL);
                }
                u32 v204 = (u32)At<u8>(a1, 0x29);
                At<u16>(frame, 0x8C) = 0x0;
                u32 m198;
                if (v204 == 0) {
                    Fn_CInputStream_Read(a1, (frame + 0x8C), 0x2, 0x0);
                    u32 v205 = (u32)At<u16>(frame, 0x8C);
                    m198 = v205;
                } else {
                    u64 v206 = At<u64>(a1, 0x20);
                    u64 v207 = At<u64>(a1, 0x8);
                    u64 t136 = (u64)((u8*)v206) + v207;
                    u32 v208 = (u32)At<u16>((void*)t136, 0x0);
                    At<void*>(a1, 0x8) = (u8*)v207 + 0x2;
                    u64 v209 = At<u64>(a1, 0x30);
                    At<void*>(a1, 0x30) = (u8*)v209 + 0x2;
                    m198 = v208;
                }
                u32 v210 = At<u32>(a1, 0x38);
                u32 m199;
                if (v210 == 0) {
                    u32 t137 = (u32)(u32)(((m198 >> 8) & 0x00FF00FF) | ((m198 & 0x00FF00FF) << 8));
                    m199 = t137;
                } else {
                    m199 = m198;
                }
                At<u16>((void*)t128, 0x0) = (u16)m199;
                u32 v211 = (u32)At<u8>(a1, 0x29);
                At<u8>(frame, 0x8C) = 0x0;
                u32 m206;
                if (v211 == 0) {
                    Fn_CInputStream_Read(a1, (frame + 0x8C), 0x1, 0x0);
                    u32 v212 = (u32)At<u8>(frame, 0x8C);
                    m206 = v212;
                } else {
                    u64 v213 = At<u64>(a1, 0x20);
                    u64 v214 = At<u64>(a1, 0x8);
                    u64 t138 = (u64)((u8*)v213) + v214;
                    u32 v215 = (u32)At<u8>((void*)t138, 0x0);
                    At<void*>(a1, 0x8) = (u8*)v214 + 0x1;
                    u64 v216 = At<u64>(a1, 0x30);
                    At<void*>(a1, 0x30) = (u8*)v216 + 0x1;
                    m206 = v215;
                }
                u64 t139 = (u64)(t128 + 0x2ull);
                u32 t140 = (u32)((m206 != 0x0u) ? 1 : 0);
                At<u8>((void*)t139, 0x0) = (u8)t140;
                At<u8>(frame, 0x8C) = 0x0;
                u32 v217 = (u32)At<u8>(a1, 0x29);
                u32 m213;
                if (v217 == 0) {
                    Fn_CInputStream_Read(a1, (frame + 0x8C), 0x1, 0x0);
                    u32 v218 = (u32)At<u8>(frame, 0x8C);
                    m213 = v218;
                } else {
                    u64 v219 = At<u64>(a1, 0x20);
                    u64 v220 = At<u64>(a1, 0x8);
                    u64 t141 = (u64)((u8*)v219) + v220;
                    u32 v221 = (u32)At<u8>((void*)t141, 0x0);
                    At<void*>(a1, 0x8) = (u8*)v220 + 0x1;
                    u64 v222 = At<u64>(a1, 0x30);
                    At<void*>(a1, 0x30) = (u8*)v222 + 0x1;
                    m213 = v221;
                }
                u64 t142 = (u64)(t128 + 0x3ull);
                u32 t143 = (u32)((m213 != 0x0u) ? 1 : 0);
                At<u8>((void*)t142, 0x0) = (u8)t143;
                u64 t144 = (u64)(t128 + 0x4ull);
                Pair2 p56 = Fn_710034DBB8(a1, 0x0);
                u64 r56 = p56.x;
                u64 y56 = p56.y;
                At<u64>((void*)t144, 0x0) = r56;
                At<u64>((void*)t128, 0xC) = y56;
                u64 v223 = At<u64>(frame, 0x80);
                u64 m219;
                if (v223 == 0) {
                    m219 = y56;
                } else {
                    u64 v224 = (u64)(s32)At<u32>((void*)v223, 0x20);
                    u64 t145 = (u64)(v223 + v224);
                    u64 v225 = (u64)(s32)At<u32>((void*)t145, 0x4);
                    u64 t146 = (u64)(t145 + v225);
                    u64 t147 = (u64)(((u32)v225 == 0x0u) ? 0x0ull : t146);
                    Pair2 p57 = Fn_ReleaseSectionBlob(t147, 0x0);
                    u64 r57 = p57.x;
                    u64 y57 = p57.y;
                    m219 = y57;
                }
                if ((u64)((u64)l9 + 0x1) != (u64)v200) {
                    l9 = (u64)((u64)l9 + 0x1);
                    continue;
                } else {
                    m225 = m219;
                    break;
                }
            }
            m235 = r51;
            m233 = m225;
        } else {
            m235 = 0x0;
            m233 = y50;
        }
        m289 = m235;
        m287 = m233;
    } else {
        u64 v226 = At<u64>(a1, 0x20);
        u64 v227 = At<u64>(a1, 0x8);
        u64 t148 = (u64)((u8*)v226) + v227;
        u32 v228 = (u32)At<u8>((void*)t148, 0x0);
        At<void*>(a1, 0x8) = (u8*)v227 + 0x1;
        u64 v229 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v229 + 0x1;
        u64 m282;
        u64 m280;
        if (v228 == 0) {
            m282 = 0x0;
            m280 = m187;
        } else {
            u64 t149 = (u64)(((u64)v228 & 0xFFFFFFFF) << 5);
            u64 r58 = Fn_AllocTagged(t149, 0x0, 0x1, 0x8, G_71013B3A56, G_71013BA6F6);
            u64 m276;
            u64 l10 = 0x0;
            for (;;) {
                u64 t150 = (u64)(r58 + (l10 << 5));
                At<u64>(frame, 0x80) = 0x0;
                Fn_71003CE8C0((u64)(u64)(frame + 0x80), a1);
                At<u64>((void*)t150, 0x0) = 0x0;
                At<u64>((void*)t150, 0x8) = 0x0;
                At<u64>((void*)t150, 0x18) = 0x0;
                u64 v230 = At<u64>(frame, 0x80);
                At<u32>((void*)t150, 0x10) = 0x0;
                if (!(v230 == 0)) {
                    At<u64>((void*)t150, 0x18) = v230;
                    u64 v231 = (u64)(s32)At<u32>((void*)v230, 0x20);
                    u64 t151 = (u64)(v230 + v231);
                    u64 v232 = (u64)(s32)At<u32>((void*)t151, 0x4);
                    u64 t152 = (u64)(t151 + v232);
                    u64 t153 = (u64)(((u32)v232 == 0x0u) ? 0x0ull : t152);
                    __atomic_add_fetch((u32*)((u8*)t153), 0x1u, __ATOMIC_ACQ_REL);
                }
                u32 v233 = (u32)At<u8>(a1, 0x29);
                At<u16>(frame, 0x8C) = 0x0;
                u32 m249;
                if (v233 == 0) {
                    Fn_CInputStream_Read(a1, (frame + 0x8C), 0x2, 0x0);
                    u32 v234 = (u32)At<u16>(frame, 0x8C);
                    m249 = v234;
                } else {
                    u64 v235 = At<u64>(a1, 0x20);
                    u64 v236 = At<u64>(a1, 0x8);
                    u64 t158 = (u64)((u8*)v235) + v236;
                    u32 v237 = (u32)At<u16>((void*)t158, 0x0);
                    At<void*>(a1, 0x8) = (u8*)v236 + 0x2;
                    u64 v238 = At<u64>(a1, 0x30);
                    At<void*>(a1, 0x30) = (u8*)v238 + 0x2;
                    m249 = v237;
                }
                u32 v239 = At<u32>(a1, 0x38);
                u32 m250;
                if (v239 == 0) {
                    u32 t159 = (u32)(u32)(((m249 >> 8) & 0x00FF00FF) | ((m249 & 0x00FF00FF) << 8));
                    m250 = t159;
                } else {
                    m250 = m249;
                }
                At<u16>((void*)t150, 0x0) = (u16)m250;
                u32 v240 = (u32)At<u8>(a1, 0x29);
                At<u8>(frame, 0x8C) = 0x0;
                u32 m257;
                if (v240 == 0) {
                    Fn_CInputStream_Read(a1, (frame + 0x8C), 0x1, 0x0);
                    u32 v241 = (u32)At<u8>(frame, 0x8C);
                    m257 = v241;
                } else {
                    u64 v242 = At<u64>(a1, 0x20);
                    u64 v243 = At<u64>(a1, 0x8);
                    u64 t160 = (u64)((u8*)v242) + v243;
                    u32 v244 = (u32)At<u8>((void*)t160, 0x0);
                    At<void*>(a1, 0x8) = (u8*)v243 + 0x1;
                    u64 v245 = At<u64>(a1, 0x30);
                    At<void*>(a1, 0x30) = (u8*)v245 + 0x1;
                    m257 = v244;
                }
                u64 t161 = (u64)(t150 + 0x2ull);
                u32 t162 = (u32)((m257 != 0x0u) ? 1 : 0);
                At<u8>((void*)t161, 0x0) = (u8)t162;
                At<u8>(frame, 0x8C) = 0x0;
                u32 v246 = (u32)At<u8>(a1, 0x29);
                u32 m264;
                if (v246 == 0) {
                    Fn_CInputStream_Read(a1, (frame + 0x8C), 0x1, 0x0);
                    u32 v247 = (u32)At<u8>(frame, 0x8C);
                    m264 = v247;
                } else {
                    u64 v248 = At<u64>(a1, 0x20);
                    u64 v249 = At<u64>(a1, 0x8);
                    u64 t163 = (u64)((u8*)v248) + v249;
                    u32 v250 = (u32)At<u8>((void*)t163, 0x0);
                    At<void*>(a1, 0x8) = (u8*)v249 + 0x1;
                    u64 v251 = At<u64>(a1, 0x30);
                    At<void*>(a1, 0x30) = (u8*)v251 + 0x1;
                    m264 = v250;
                }
                u64 t164 = (u64)(t150 + 0x3ull);
                u32 t165 = (u32)((m264 != 0x0u) ? 1 : 0);
                At<u8>((void*)t164, 0x0) = (u8)t165;
                u64 t166 = (u64)(t150 + 0x4ull);
                Pair2 p63 = Fn_710034DBB8(a1, 0x0);
                u64 r63 = p63.x;
                u64 y63 = p63.y;
                At<u64>((void*)t166, 0x0) = r63;
                At<u64>((void*)t150, 0xC) = y63;
                u64 v252 = At<u64>(frame, 0x80);
                u64 m270;
                if (v252 == 0) {
                    m270 = y63;
                } else {
                    u64 v253 = (u64)(s32)At<u32>((void*)v252, 0x20);
                    u64 t167 = (u64)(v252 + v253);
                    u64 v254 = (u64)(s32)At<u32>((void*)t167, 0x4);
                    u64 t168 = (u64)(t167 + v254);
                    u64 t169 = (u64)(((u32)v254 == 0x0u) ? 0x0ull : t168);
                    Pair2 p64 = Fn_ReleaseSectionBlob(t169, 0x0);
                    u64 r64 = p64.x;
                    u64 y64 = p64.y;
                    m270 = y64;
                }
                if ((u64)((u64)l10 + 0x1) != (u64)v228) {
                    l10 = (u64)((u64)l10 + 0x1);
                    continue;
                } else {
                    m276 = m270;
                    break;
                }
            }
            m282 = r58;
            m280 = m276;
        }
        m289 = m282;
        m287 = m280;
    }
    u64 v255 = self->mUnk30;
    if (!(v255 == m289)) {
        self->mUnk30 = m289;
        if (v255 != 0) {
            u64 v256 = At<u64>((void*)v255, 0x18);  // warm 1
            if (!(v256 == 0)) {  // warm 1
                At<u64>((void*)v255, 0x18) = 0x0;  // warm 1
                u64 v257 = (u64)(s32)At<u32>((void*)v256, 0x20);  // warm 1
                u64 t170 = (u64)(v256 + v257);  // warm 1
                u64 v258 = (u64)(s32)At<u32>((void*)t170, 0x4);  // warm 1
                u64 t171 = (u64)(t170 + v258);  // warm 1
                u64 t172 = (u64)(((u32)v258 == 0x0u) ? 0x0ull : t171);  // warm 1
                Fn_ReleaseSectionBlob(t172, m287);  // warm 1
            }
            u64 v259 = At<u64>(G_710182C348, 0x10);  // warm 1
            u64 v260 = At<u64>(G_710182C348, 0);  // warm 1
            u64 t173 = (u64)(v255 - v260);  // warm 1
            u64 t174 = (u64)(t173 >> 17);  // warm 1
            u64 t175 = (u64)(t174 & 0x7FFFFFFFFFF8ull);  // warm 1
            u64 t176 = (u64)((u8*)v259) + t175;  // warm 1
            u64 v261 = At<u64>((void*)t176, 0x0);  // warm 1
            u64 v262 = At<u64>(G_710182C348, 0x20);  // warm 1
            u64 t177 = (u64)((v261 == 0x0ull) ? v262 : v261);  // warm 1
            if (!(t177 == 0)) {  // warm 1
                u64 v263 = At<u64>((void*)t177, 0x0);  // warm 1
                u64 v264 = At<u64>((void*)v263, 0x30);  // warm 1
                ((void (*)(u64, u64))v264)(t177, v255);  // warm 1
            }
        }
    }
    u32 v265 = (u32)At<u8>(a1, 0x29);
    At<u8>(frame, 0x80) = 0x0;
    u32 m303;
    if (v265 == 0) {
        Fn_CInputStream_Read(a1, (frame + 0x80), 0x1, 0x0);  // warm 1
        u32 v266 = (u32)At<u8>(frame, 0x80);  // warm 1
        m303 = v266;  // warm 1
    } else {
        u64 v267 = At<u64>(a1, 0x20);
        u64 v268 = At<u64>(a1, 0x8);
        u64 t178 = (u64)((u8*)v267) + v268;
        u32 v269 = (u32)At<u8>((void*)t178, 0x0);
        At<void*>(a1, 0x8) = (u8*)v268 + 0x1;
        u64 v270 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v270 + 0x1;
        m303 = v269;
    }
    At<u8>(self, 0x38) = (u8)m303;
    u32 v271 = (u32)At<u8>(a1, 0x29);
    At<u8>(frame, 0x80) = 0x0;
    u32 m306;
    if (v271 == 0) {
        Fn_CInputStream_Read(a1, (frame + 0x80), 0x1, 0x0);  // warm 1
        u32 v272 = (u32)At<u8>(frame, 0x80);  // warm 1
        m306 = v272;  // warm 1
    } else {
        u64 v273 = At<u64>(a1, 0x20);
        u64 v274 = At<u64>(a1, 0x8);
        u64 t179 = (u64)((u8*)v273) + v274;
        u32 v275 = (u32)At<u8>((void*)t179, 0x0);
        At<void*>(a1, 0x8) = (u8*)v274 + 0x1;
        u64 v276 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v276 + 0x1;
        m306 = v275;
    }
    At<u8>(self, 0x3A) = (u8)m306;
    u32 v277 = (u32)At<u8>(a1, 0x29);
    At<u8>(frame, 0x80) = 0x0;
    u32 m309;
    if (v277 == 0) {
        Fn_CInputStream_Read(a1, (frame + 0x80), 0x1, 0x0);  // warm 1
        u32 v278 = (u32)At<u8>(frame, 0x80);  // warm 1
        m309 = v278;  // warm 1
    } else {
        u64 v279 = At<u64>(a1, 0x20);
        u64 v280 = At<u64>(a1, 0x8);
        u64 t180 = (u64)((u8*)v279) + v280;
        u32 v281 = (u32)At<u8>((void*)t180, 0x0);
        At<void*>(a1, 0x8) = (u8*)v280 + 0x1;
        u64 v282 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v282 + 0x1;
        m309 = v281;
    }
    At<u8>(self, 0x3B) = (u8)m309;
    u32 v283 = (u32)At<u8>(a1, 0x29);
    At<u16>(frame, 0x80) = 0x0;
    u32 m312;
    if (v283 == 0) {
        Fn_CInputStream_Read(a1, (frame + 0x80), 0x2, 0x0);  // warm 1
        u32 v284 = (u32)At<u16>(frame, 0x80);  // warm 1
        m312 = v284;  // warm 1
    } else {
        u64 v285 = At<u64>(a1, 0x20);
        u64 v286 = At<u64>(a1, 0x8);
        u64 t181 = (u64)((u8*)v285) + v286;
        u32 v287 = (u32)At<u16>((void*)t181, 0x0);
        At<void*>(a1, 0x8) = (u8*)v286 + 0x2;
        u64 v288 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v288 + 0x2;
        m312 = v287;
    }
    u32 v289 = At<u32>(a1, 0x38);
    u32 m313;
    if (v289 == 0) {
        u32 t182 = (u32)(u32)(((m312 >> 8) & 0x00FF00FF) | ((m312 & 0x00FF00FF) << 8));  // warm 1
        m313 = t182;  // warm 1
    } else {
        m313 = m312;
    }
    At<u16>(self, 0x3C) = (u16)m313;
    u32 v290 = (u32)At<u8>(a1, 0x29);
    At<u16>(frame, 0x80) = 0x0;
    u32 m316;
    if (v290 == 0) {
        Fn_CInputStream_Read(a1, (frame + 0x80), 0x2, 0x0);  // warm 1
        u32 v291 = (u32)At<u16>(frame, 0x80);  // warm 1
        m316 = v291;  // warm 1
    } else {
        u64 v292 = At<u64>(a1, 0x20);
        u64 v293 = At<u64>(a1, 0x8);
        u64 t183 = (u64)((u8*)v292) + v293;
        u32 v294 = (u32)At<u16>((void*)t183, 0x0);
        At<void*>(a1, 0x8) = (u8*)v293 + 0x2;
        u64 v295 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v295 + 0x2;
        m316 = v294;
    }
    u32 v296 = At<u32>(a1, 0x38);
    u32 m317;
    if (v296 == 0) {
        u32 t184 = (u32)(u32)(((m316 >> 8) & 0x00FF00FF) | ((m316 & 0x00FF00FF) << 8));  // warm 1
        m317 = t184;  // warm 1
    } else {
        m317 = m316;
    }
    At<u16>(self, 0x3E) = (u16)m317;
    u32 v297 = (u32)At<u8>(a1, 0x29);
    At<u8>(frame, 0x80) = 0x0;
    if (v297 == 0) {
        Fn_CInputStream_Read(a1, (frame + 0x80), 0x1, 0x0);  // warm 1
        u32 v298 = (u32)At<u8>(frame, 0x80);  // warm 1
        if (v298 != 0) {  // warm 1
            u32 v299 = (u32)At<u8>(a1, 0x29);  // warm 1
            At<u32>(frame, 0x80) = 0x0;  // warm 1
            u32 m324;  // warm 1
            if (v299 == 0) {  // warm 1
                Fn_CInputStream_Read(a1, (frame + 0x80), 0x4, 0x0);  // warm 1
                u32 v300 = At<u32>(frame, 0x80);  // warm 1
                m324 = v300;  // warm 1
            } else {
                u64 v301 = At<u64>(a1, 0x20);  // warm 1
                u64 v302 = At<u64>(a1, 0x8);  // warm 1
                u64 t185 = (u64)((u8*)v301) + v302;  // warm 1
                u32 v303 = At<u32>((void*)t185, 0x0);  // warm 1
                At<void*>(a1, 0x8) = (u8*)v302 + 0x4;  // warm 1
                u64 v304 = At<u64>(a1, 0x30);  // warm 1
                At<void*>(a1, 0x30) = (u8*)v304 + 0x4;  // warm 1
                m324 = v303;  // warm 1
            }
            u32 v305 = At<u32>(a1, 0x38);  // warm 1
            u32 m325;  // warm 1
            if (v305 == 0) {  // warm 1
                u32 t186 = (u32)__builtin_bswap32(m324);  // warm 1
                m325 = t186;  // warm 1
            } else {
                m325 = m324;  // warm 1
            }
            u64 r74 = Fn__ZnwmPKcPv(0x10, G_71013B3A56, 0x0);  // warm 1
            At<u32>((void*)r74, 0x0) = m325;  // warm 1
            At<u64>((void*)r74, 0x8) = 0x0;  // warm 1
            u64 m329;  // warm 1
            if ((s32)m325 > (s32)0x0u) {  // warm 1
                u64 t187 = (u64)(((u64)m325 & 0xFFFFFFFF) << 3);  // warm 1
                u64 r75 = Fn_AllocTagged(t187, 0x0, 0x1, 0x8, G_71013B3A56, G_71013A9F3B);  // warm 1
                At<u64>((void*)r74, 0x8) = r75;  // warm 1
                Fn_memset(r75, 0x0, t187);  // warm 1
                u64 m326;  // warm 1
                u64 l11 = 0x0;  // warm 1
                for (;;) {  // warm 1
                    u64 r77 = Fn_7100E5C924(a1);  // warm 1
                    u64 v306 = At<u64>((void*)r74, 0x8);  // warm 1
                    u64 t188 = (u64)((u8*)v306) + l11;  // warm 1
                    At<u64>((void*)t188, 0x0) = r77;  // warm 1
                    if (t187 == (u64)((u64)l11 + 0x8)) {  // warm 1
                        m326 = r77;  // warm 1
                        break;
                    } else {
                        l11 = (u64)((u64)l11 + 0x8);  // warm 1
                        continue;
                    }
                }
                m329 = m326;  // warm 1
            } else {
                u64 t189 = (u64)((u64)((s64)(u64)((u64)m325 << 32) >> 32) << 3);  // warm 1
                u64 r78 = Fn_memset(0x0, 0x0, t189);  // warm 1
                m329 = r78;  // warm 1
            }
            u64 v307 = self->mUnkA8;  // warm 1
            if (!(v307 == r74)) {  // warm 1
                self->mUnkA8 = r74;  // warm 1
                if (!(v307 == 0)) {  // warm 1
                    u32 v308 = At<u32>((void*)v307, 0x0);  // warm 1
                    if ((s32)v308 >= (s32)0x1u) {  // warm 1
                        u64 l12 = m329;  // warm 1
                        u64 l13 = 0x0;  // warm 1
                        u64 l14 = (u64)v308;  // warm 1
                        for (;;) {  // warm 1
                            u64 v309 = At<u64>((void*)v307, 0x8);  // warm 1
                            u64 t190 = (u64)((u8*)v309) + (l13 << 3);  // warm 1
                            u64 v310 = At<u64>((void*)t190, 0x0);  // warm 1
                            u64 m338;  // warm 1
                            u64 m336;  // warm 1
                            if (v310 == 0) {  // warm 1
                                m338 = l14;  // warm 1
                                m336 = l12;  // warm 1
                            } else {
                                u64 v311 = At<u64>(G_710182C348, 0);  // warm 1
                                u64 t191 = (u64)(v310 - v311);  // warm 1
                                u64 v312 = At<u64>(G_710182C348, 0x10);  // warm 1
                                u64 t192 = (u64)(t191 >> 17);  // warm 1
                                u64 t193 = (u64)(t192 & 0x7FFFFFFFFFF8ull);  // warm 1
                                u64 t194 = (u64)((u8*)v312) + t193;  // warm 1
                                u64 v313 = At<u64>((void*)t194, 0x0);  // warm 1
                                u64 v314 = At<u64>(G_710182C348, 0x20);  // warm 1
                                u64 t195 = (u64)((v313 == 0x0ull) ? v314 : v313);  // warm 1
                                u64 m335;  // warm 1
                                u64 m333;  // warm 1
                                if (t195 == 0) {  // warm 1
                                    m335 = l14;  // warm 1
                                    m333 = t195;  // warm 1
                                } else {
                                    u64 v315 = At<u64>((void*)t195, 0x0);  // warm 1
                                    u64 v316 = At<u64>((void*)v315, 0x30);  // warm 1
                                    u64 r79 = ((u64 (*)(u64, u64))v316)(t195, v310);  // warm 1
                                    u32 v317 = At<u32>((void*)v307, 0x0);  // warm 1
                                    m335 = (u64)v317;  // warm 1
                                    m333 = r79;  // warm 1
                                }
                                m338 = m335;  // warm 1
                                m336 = m333;  // warm 1
                            }
                            if ((s64)(u64)((u64)l13 + 0x1) < (s64)(u64)(s32)(u32)m338) {  // warm 1
                                u64 nl12 = m336;  // warm 1
                                u64 nl13 = (u64)((u64)l13 + 0x1);  // warm 1
                                u64 nl14 = m338;  // warm 1
                                l12 = nl12;  // warm 1
                                l13 = nl13;  // warm 1
                                l14 = nl14;  // warm 1
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 v318 = At<u64>((void*)v307, 0x8);  // warm 1
                        if (!(v318 == 0)) {  // warm 1
                            u64 v319 = At<u64>(G_710182C348, 0);  // warm 1
                            u64 t196 = (u64)(v318 - v319);  // warm 1
                            u64 v320 = At<u64>(G_710182C348, 0x10);  // warm 1
                            u64 t197 = (u64)(t196 >> 17);  // warm 1
                            u64 t198 = (u64)(t197 & 0x7FFFFFFFFFF8ull);  // warm 1
                            u64 t199 = (u64)((u8*)v320) + t198;  // warm 1
                            u64 v321 = At<u64>((void*)t199, 0x0);  // warm 1
                            u64 v322 = At<u64>(G_710182C348, 0x20);  // warm 1
                            u64 t200 = (u64)((v321 == 0x0ull) ? v322 : v321);  // warm 1
                            if (!(t200 == 0)) {  // warm 1
                                u64 v323 = At<u64>((void*)t200, 0x0);  // warm 1
                                u64 v324 = At<u64>((void*)v323, 0x30);  // warm 1
                                ((void (*)(u64, u64))v324)(t200, v318);  // warm 1
                            }
                        }
                    }
                    u64 v325 = At<u64>(G_710182C348, 0x10);  // warm 1
                    u64 v326 = At<u64>(G_710182C348, 0);  // warm 1
                    u64 t201 = (u64)(v307 - v326);  // warm 1
                    u64 t202 = (u64)(t201 >> 17);  // warm 1
                    u64 t203 = (u64)(t202 & 0x7FFFFFFFFFF8ull);  // warm 1
                    u64 t204 = (u64)((u8*)v325) + t203;  // warm 1
                    u64 v327 = At<u64>((void*)t204, 0x0);  // warm 1
                    u64 v328 = At<u64>(G_710182C348, 0x20);  // warm 1
                    u64 t205 = (u64)((v327 == 0x0ull) ? v328 : v327);  // warm 1
                    if (!(t205 == 0)) {  // warm 1
                        u64 v329 = At<u64>((void*)t205, 0x0);  // warm 1
                        u64 v330 = At<u64>((void*)v329, 0x30);  // warm 1
                        ((void (*)(u64, u64))v330)(t205, v307);  // warm 1
                    }
                }
            }
        }
    } else {
        u64 v331 = At<u64>(a1, 0x20);
        u64 v332 = At<u64>(a1, 0x8);
        u64 t206 = (u64)((u8*)v331) + v332;
        u32 v333 = (u32)At<u8>((void*)t206, 0x0);
        At<void*>(a1, 0x8) = (u8*)v332 + 0x1;
        u64 v334 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v334 + 0x1;
        if (!(v333 == 0)) {
            u32 v335 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x80) = 0x0;
            u32 m371;
            if (v335 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x80), 0x4, 0x0);  // warm 1
                u32 v336 = At<u32>(frame, 0x80);  // warm 1
                m371 = v336;  // warm 1
            } else {
                u64 v337 = At<u64>(a1, 0x20);
                u64 v338 = At<u64>(a1, 0x8);
                u64 t207 = (u64)((u8*)v337) + v338;
                u32 v339 = At<u32>((void*)t207, 0x0);
                At<void*>(a1, 0x8) = (u8*)v338 + 0x4;
                u64 v340 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v340 + 0x4;
                m371 = v339;
            }
            u32 v341 = At<u32>(a1, 0x38);
            u32 m372;
            if (v341 == 0) {
                u32 t208 = (u32)__builtin_bswap32(m371);  // warm 1
                m372 = t208;  // warm 1
            } else {
                m372 = m371;
            }
            u64 r83 = Fn__ZnwmPKcPv(0x10, G_71013B3A56, 0x0);
            At<u32>((void*)r83, 0x0) = m372;
            At<u64>((void*)r83, 0x8) = 0x0;
            u64 m376;
            if ((s32)m372 > (s32)0x0u) {
                u64 t209 = (u64)(((u64)m372 & 0xFFFFFFFF) << 3);  // warm 1
                u64 r84 = Fn_AllocTagged(t209, 0x0, 0x1, 0x8, G_71013B3A56, G_71013A9F3B);  // warm 1
                At<u64>((void*)r83, 0x8) = r84;  // warm 1
                Fn_memset(r84, 0x0, t209);  // warm 1
                u64 m373;  // warm 1
                u64 l15 = 0x0;  // warm 1
                for (;;) {  // warm 1
                    u64 r86 = Fn_7100E5C924(a1);  // warm 1
                    u64 v342 = At<u64>((void*)r83, 0x8);  // warm 1
                    u64 t210 = (u64)((u8*)v342) + l15;  // warm 1
                    At<u64>((void*)t210, 0x0) = r86;  // warm 1
                    if (t209 == (u64)((u64)l15 + 0x8)) {  // warm 1
                        m373 = r86;  // warm 1
                        break;
                    } else {
                        l15 = (u64)((u64)l15 + 0x8);  // warm 1
                        continue;
                    }
                }
                m376 = m373;  // warm 1
            } else {
                u64 t211 = (u64)((u64)((s64)(u64)((u64)m372 << 32) >> 32) << 3);
                u64 r87 = Fn_memset(0x0, 0x0, t211);
                m376 = r87;
            }
            u64 v343 = self->mUnkA8;
            if (!(v343 == r83)) {
                self->mUnkA8 = r83;
                if (!(v343 == 0)) {
                    u32 v344 = At<u32>((void*)v343, 0x0);
                    if ((s32)v344 >= (s32)0x1u) {
                        u64 l16 = m376;  // warm 1
                        u64 l17 = 0x0;  // warm 1
                        u64 l18 = (u64)v344;  // warm 1
                        for (;;) {  // warm 1
                            u64 v345 = At<u64>((void*)v343, 0x8);  // warm 1
                            u64 t212 = (u64)((u8*)v345) + (l17 << 3);  // warm 1
                            u64 v346 = At<u64>((void*)t212, 0x0);  // warm 1
                            u64 m385;  // warm 1
                            u64 m383;  // warm 1
                            if (v346 == 0) {  // warm 1
                                m385 = l18;  // warm 1
                                m383 = l16;  // warm 1
                            } else {
                                u64 v347 = At<u64>(G_710182C348, 0);  // warm 1
                                u64 t213 = (u64)(v346 - v347);  // warm 1
                                u64 v348 = At<u64>(G_710182C348, 0x10);  // warm 1
                                u64 t214 = (u64)(t213 >> 17);  // warm 1
                                u64 t215 = (u64)(t214 & 0x7FFFFFFFFFF8ull);  // warm 1
                                u64 t216 = (u64)((u8*)v348) + t215;  // warm 1
                                u64 v349 = At<u64>((void*)t216, 0x0);  // warm 1
                                u64 v350 = At<u64>(G_710182C348, 0x20);  // warm 1
                                u64 t217 = (u64)((v349 == 0x0ull) ? v350 : v349);  // warm 1
                                u64 m382;  // warm 1
                                u64 m380;  // warm 1
                                if (t217 == 0) {  // warm 1
                                    m382 = l18;  // warm 1
                                    m380 = t217;  // warm 1
                                } else {
                                    u64 v351 = At<u64>((void*)t217, 0x0);  // warm 1
                                    u64 v352 = At<u64>((void*)v351, 0x30);  // warm 1
                                    u64 r88 = ((u64 (*)(u64, u64))v352)(t217, v346);  // warm 1
                                    u32 v353 = At<u32>((void*)v343, 0x0);  // warm 1
                                    m382 = (u64)v353;  // warm 1
                                    m380 = r88;  // warm 1
                                }
                                m385 = m382;  // warm 1
                                m383 = m380;  // warm 1
                            }
                            if ((s64)(u64)((u64)l17 + 0x1) < (s64)(u64)(s32)(u32)m385) {  // warm 1
                                u64 nl16 = m383;  // warm 1
                                u64 nl17 = (u64)((u64)l17 + 0x1);  // warm 1
                                u64 nl18 = m385;  // warm 1
                                l16 = nl16;  // warm 1
                                l17 = nl17;  // warm 1
                                l18 = nl18;  // warm 1
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 v354 = At<u64>((void*)v343, 0x8);  // warm 1
                        if (!(v354 == 0)) {  // warm 1
                            u64 v355 = At<u64>(G_710182C348, 0);  // warm 1
                            u64 t218 = (u64)(v354 - v355);  // warm 1
                            u64 v356 = At<u64>(G_710182C348, 0x10);  // warm 1
                            u64 t219 = (u64)(t218 >> 17);  // warm 1
                            u64 t220 = (u64)(t219 & 0x7FFFFFFFFFF8ull);  // warm 1
                            u64 t221 = (u64)((u8*)v356) + t220;  // warm 1
                            u64 v357 = At<u64>((void*)t221, 0x0);  // warm 1
                            u64 v358 = At<u64>(G_710182C348, 0x20);  // warm 1
                            u64 t222 = (u64)((v357 == 0x0ull) ? v358 : v357);  // warm 1
                            if (!(t222 == 0)) {  // warm 1
                                u64 v359 = At<u64>((void*)t222, 0x0);  // warm 1
                                u64 v360 = At<u64>((void*)v359, 0x30);  // warm 1
                                ((void (*)(u64, u64))v360)(t222, v354);  // warm 1
                            }
                        }
                    }
                    u64 v361 = At<u64>(G_710182C348, 0x10);
                    u64 v362 = At<u64>(G_710182C348, 0);
                    u64 t223 = (u64)(v343 - v362);
                    u64 t224 = (u64)(t223 >> 17);
                    u64 t225 = (u64)(t224 & 0x7FFFFFFFFFF8ull);
                    u64 t226 = (u64)((u8*)v361) + t225;
                    u64 v363 = At<u64>((void*)t226, 0x0);
                    u64 v364 = At<u64>(G_710182C348, 0x20);
                    u64 t227 = (u64)((v363 == 0x0ull) ? v364 : v363);
                    if (!(t227 == 0)) {
                        u64 v365 = At<u64>((void*)t227, 0x0);
                        u64 v366 = At<u64>((void*)v365, 0x30);
                        ((void (*)(u64, u64))v366)(t227, v343);
                    }
                }
            }
        }
    }
    u32 v367 = (u32)At<u8>(a1, 0x29);
    At<u8>(frame, 0x80) = 0x0;
    if (v367 == 0) {
        Fn_CInputStream_Read(a1, (frame + 0x80), 0x1, 0x0);  // warm 1
        u32 v368 = (u32)At<u8>(frame, 0x80);  // warm 1
        if (v368 != 0) {  // warm 1
            u32 v369 = (u32)At<u8>(a1, 0x29);  // warm 1
            At<u32>(frame, 0x80) = 0x0;  // warm 1
            u32 m428;  // warm 1
            if (v369 == 0) {  // warm 1
                Fn_CInputStream_Read(a1, (frame + 0x80), 0x4, 0x0);  // warm 1
                u32 v370 = At<u32>(frame, 0x80);  // warm 1
                m428 = v370;  // warm 1
            } else {
                u64 v371 = At<u64>(a1, 0x20);  // warm 1
                u64 v372 = At<u64>(a1, 0x8);  // warm 1
                u64 t228 = (u64)((u8*)v371) + v372;  // warm 1
                u32 v373 = At<u32>((void*)t228, 0x0);  // warm 1
                At<void*>(a1, 0x8) = (u8*)v372 + 0x4;  // warm 1
                u64 v374 = At<u64>(a1, 0x30);  // warm 1
                At<void*>(a1, 0x30) = (u8*)v374 + 0x4;  // warm 1
                m428 = v373;  // warm 1
            }
            u32 v375 = At<u32>(a1, 0x38);  // warm 1
            u32 m429;  // warm 1
            if (v375 == 0) {  // warm 1
                u32 t229 = (u32)__builtin_bswap32(m428);  // warm 1
                m429 = t229;  // warm 1
            } else {
                m429 = m428;  // warm 1
            }
            u64 r93 = Fn__ZnwmPKcPv(0x10, G_71013B3A56, 0x0);  // warm 1
            At<u32>((void*)r93, 0x0) = m429;  // warm 1
            u64 t230 = (u64)(((u64)m429 & 0xFFFFFFFF) << 3);  // warm 1
            u64 r94 = Fn_AllocTagged(t230, 0x0, 0x1, 0x8, G_71013B3A56, G_710139E866);  // warm 1
            u64 t231 = (u64)((u64)((s64)(u64)((u64)m429 << 32) >> 32) << 3);  // warm 1
            At<u64>((void*)r93, 0x8) = r94;  // warm 1
            u64 r95 = Fn_memset(r94, 0x0, t231);  // warm 1
            u64 m433;  // warm 1
            if ((s32)m429 < (s32)0x1u) {  // warm 1
                m433 = r95;  // warm 1
            } else {
                u64 t232 = (u64)((u64)m429 << 3);  // warm 1
                u64 m430;  // warm 1
                u64 l19 = 0x0;  // warm 1
                for (;;) {  // warm 1
                    u64 r96 = Fn_InitBA6F18(a1);  // warm 1
                    u64 v376 = At<u64>((void*)r93, 0x8);  // warm 1
                    u64 t233 = (u64)((u8*)v376) + l19;  // warm 1
                    At<u64>((void*)t233, 0x0) = r96;  // warm 1
                    if (t232 != (u64)((u64)l19 + 0x8)) {  // warm 1
                        l19 = (u64)((u64)l19 + 0x8);  // warm 1
                        continue;
                    } else {
                        m430 = r96;  // warm 1
                        break;
                    }
                }
                m433 = m430;  // warm 1
            }
            u64 v377 = self->mUnkB0;  // warm 1
            if (!(v377 == r93)) {  // warm 1
                self->mUnkB0 = r93;  // warm 1
                if (!(v377 == 0)) {  // warm 1
                    u32 v378 = At<u32>((void*)v377, 0x0);  // warm 1
                    if (!(v378 == 0)) {  // warm 1
                        u64 l20 = m433;  // warm 1
                        u64 l21 = 0x0;  // warm 1
                        u64 l22 = (u64)v378;  // warm 1
                        for (;;) {  // warm 1
                            u64 v379 = At<u64>((void*)v377, 0x8);  // warm 1
                            u64 t234 = (u64)((u8*)v379) + (l21 << 3);  // warm 1
                            u64 v380 = At<u64>((void*)t234, 0x0);  // warm 1
                            u64 m442;  // warm 1
                            u64 m440;  // warm 1
                            if (v380 == 0) {  // warm 1
                                m442 = l22;  // warm 1
                                m440 = l20;  // warm 1
                            } else {
                                u64 v381 = At<u64>(G_710182C348, 0);  // warm 1
                                u64 t235 = (u64)(v380 - v381);  // warm 1
                                u64 v382 = At<u64>(G_710182C348, 0x10);  // warm 1
                                u64 t236 = (u64)(t235 >> 17);  // warm 1
                                u64 t237 = (u64)(t236 & 0x7FFFFFFFFFF8ull);  // warm 1
                                u64 t238 = (u64)((u8*)v382) + t237;  // warm 1
                                u64 v383 = At<u64>((void*)t238, 0x0);  // warm 1
                                u64 v384 = At<u64>(G_710182C348, 0x20);  // warm 1
                                u64 t239 = (u64)((v383 == 0x0ull) ? v384 : v383);  // warm 1
                                u64 m439;  // warm 1
                                u64 m437;  // warm 1
                                if (t239 == 0) {  // warm 1
                                    m439 = l22;  // warm 1
                                    m437 = t239;  // warm 1
                                } else {
                                    u64 v385 = At<u64>((void*)t239, 0x0);  // warm 1
                                    u64 v386 = At<u64>((void*)v385, 0x30);  // warm 1
                                    u64 r97 = ((u64 (*)(u64, u64))v386)(t239, v380);  // warm 1
                                    u32 v387 = At<u32>((void*)v377, 0x0);  // warm 1
                                    m439 = (u64)v387;  // warm 1
                                    m437 = r97;  // warm 1
                                }
                                m442 = m439;  // warm 1
                                m440 = m437;  // warm 1
                            }
                            if ((u64)((u64)l21 + 0x1) < m442) {  // warm 1
                                u64 nl20 = m440;  // warm 1
                                u64 nl21 = (u64)((u64)l21 + 0x1);  // warm 1
                                u64 nl22 = m442;  // warm 1
                                l20 = nl20;  // warm 1
                                l21 = nl21;  // warm 1
                                l22 = nl22;  // warm 1
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    u64 v388 = At<u64>((void*)v377, 0x8);  // warm 1
                    u64 v389 = At<u64>(G_710182C348, 0x10);  // warm 1
                    u64 v390 = At<u64>(G_710182C348, 0);  // warm 1
                    u64 v391 = At<u64>(G_710182C348, 0x20);  // warm 1
                    u64 m459;  // warm 1
                    u64 m460;  // warm 1
                    u64 m461;  // warm 1
                    if (v388 == 0) {  // warm 1
                        m459 = v390;  // warm 1
                        m460 = v389;  // warm 1
                        m461 = v391;  // warm 1
                    } else {
                        u64 t240 = (u64)(v388 - v390);  // warm 1
                        u64 t241 = (u64)(t240 >> 17);  // warm 1
                        u64 t242 = (u64)(t241 & 0x7FFFFFFFFFF8ull);  // warm 1
                        u64 t243 = (u64)((u8*)v389) + t242;  // warm 1
                        u64 v392 = At<u64>((void*)t243, 0x0);  // warm 1
                        u64 t244 = (u64)((v392 == 0x0ull) ? v391 : v392);  // warm 1
                        u64 m454;  // warm 1
                        u64 m455;  // warm 1
                        u64 m456;  // warm 1
                        if (t244 == 0) {  // warm 1
                            m454 = v390;  // warm 1
                            m455 = v389;  // warm 1
                            m456 = v391;  // warm 1
                        } else {
                            u64 v393 = At<u64>((void*)t244, 0x0);  // warm 1
                            u64 v394 = At<u64>((void*)v393, 0x30);  // warm 1
                            ((void (*)(u64, u64))v394)(t244, v388);  // warm 1
                            u64 v395 = At<u64>(G_710182C348, 0x10);  // warm 1
                            u64 v396 = At<u64>(G_710182C348, 0);  // warm 1
                            u64 v397 = At<u64>(G_710182C348, 0x20);  // warm 1
                            m454 = v396;  // warm 1
                            m455 = v395;  // warm 1
                            m456 = v397;  // warm 1
                        }
                        m459 = m454;  // warm 1
                        m460 = m455;  // warm 1
                        m461 = m456;  // warm 1
                    }
                    u64 t245 = (u64)(v377 - m459);  // warm 1
                    u64 t246 = (u64)(t245 >> 17);  // warm 1
                    u64 t247 = (u64)(t246 & 0x7FFFFFFFFFF8ull);  // warm 1
                    u64 t248 = (u64)((u8*)m460) + t247;  // warm 1
                    u64 v398 = At<u64>((void*)t248, 0x0);  // warm 1
                    u64 t249 = (u64)((v398 == 0x0ull) ? m461 : v398);  // warm 1
                    if (!(t249 == 0)) {  // warm 1
                        u64 v399 = At<u64>((void*)t249, 0x0);  // warm 1
                        u64 v400 = At<u64>((void*)v399, 0x30);  // warm 1
                        ((void (*)(u64, u64))v400)(t249, v377);  // warm 1
                    }
                }
            }
        }
    } else {
        u64 v401 = At<u64>(a1, 0x20);
        u64 v402 = At<u64>(a1, 0x8);
        u64 t250 = (u64)((u8*)v401) + v402;
        u32 v403 = (u32)At<u8>((void*)t250, 0x0);
        At<void*>(a1, 0x8) = (u8*)v402 + 0x1;
        u64 v404 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v404 + 0x1;
        if (!(v403 == 0)) {
            u32 v405 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x80) = 0x0;
            u32 m482;
            if (v405 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x80), 0x4, 0x0);  // warm 1
                u32 v406 = At<u32>(frame, 0x80);  // warm 1
                m482 = v406;  // warm 1
            } else {
                u64 v407 = At<u64>(a1, 0x20);
                u64 v408 = At<u64>(a1, 0x8);
                u64 t251 = (u64)((u8*)v407) + v408;
                u32 v409 = At<u32>((void*)t251, 0x0);
                At<void*>(a1, 0x8) = (u8*)v408 + 0x4;
                u64 v410 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v410 + 0x4;
                m482 = v409;
            }
            u32 v411 = At<u32>(a1, 0x38);
            u32 m483;
            if (v411 == 0) {
                u32 t252 = (u32)__builtin_bswap32(m482);  // warm 1
                m483 = t252;  // warm 1
            } else {
                m483 = m482;
            }
            u64 r101 = Fn__ZnwmPKcPv(0x10, G_71013B3A56, 0x0);
            At<u32>((void*)r101, 0x0) = m483;
            u64 t253 = (u64)(((u64)m483 & 0xFFFFFFFF) << 3);
            u64 r102 = Fn_AllocTagged(t253, 0x0, 0x1, 0x8, G_71013B3A56, G_710139E866);
            u64 t254 = (u64)((u64)((s64)(u64)((u64)m483 << 32) >> 32) << 3);
            At<u64>((void*)r101, 0x8) = r102;
            u64 r103 = Fn_memset(r102, 0x0, t254);
            u64 m487;
            if ((s32)m483 < (s32)0x1u) {
                m487 = r103;
            } else {
                u64 t255 = (u64)((u64)m483 << 3);
                u64 m484;
                u64 l23 = 0x0;
                for (;;) {
                    u64 r104 = Fn_InitBA6F18(a1);
                    u64 v412 = At<u64>((void*)r101, 0x8);
                    u64 t256 = (u64)((u8*)v412) + l23;
                    At<u64>((void*)t256, 0x0) = r104;
                    if (t255 != (u64)((u64)l23 + 0x8)) {
                        l23 = (u64)((u64)l23 + 0x8);
                        continue;
                    } else {
                        m484 = r104;
                        break;
                    }
                }
                m487 = m484;
            }
            u64 v413 = self->mUnkB0;
            if (!(v413 == r101)) {
                self->mUnkB0 = r101;
                if (!(v413 == 0)) {
                    u32 v414 = At<u32>((void*)v413, 0x0);
                    if (!(v414 == 0)) {
                        u64 l24 = m487;
                        u64 l25 = 0x0;
                        u64 l26 = (u64)v414;
                        for (;;) {
                            u64 v415 = At<u64>((void*)v413, 0x8);
                            u64 t257 = (u64)((u8*)v415) + (l25 << 3);
                            u64 v416 = At<u64>((void*)t257, 0x0);
                            u64 m496;
                            u64 m494;
                            if (v416 == 0) {
                                m496 = l26;
                                m494 = l24;
                            } else {
                                u64 v417 = At<u64>(G_710182C348, 0);
                                u64 t258 = (u64)(v416 - v417);
                                u64 v418 = At<u64>(G_710182C348, 0x10);
                                u64 t259 = (u64)(t258 >> 17);
                                u64 t260 = (u64)(t259 & 0x7FFFFFFFFFF8ull);
                                u64 t261 = (u64)((u8*)v418) + t260;
                                u64 v419 = At<u64>((void*)t261, 0x0);
                                u64 v420 = At<u64>(G_710182C348, 0x20);
                                u64 t262 = (u64)((v419 == 0x0ull) ? v420 : v419);
                                u64 m493;
                                u64 m491;
                                if (t262 == 0) {
                                    m493 = l26;
                                    m491 = t262;
                                } else {
                                    u64 v421 = At<u64>((void*)t262, 0x0);
                                    u64 v422 = At<u64>((void*)v421, 0x30);
                                    u64 r105 = ((u64 (*)(u64, u64))v422)(t262, v416);
                                    u32 v423 = At<u32>((void*)v413, 0x0);
                                    m493 = (u64)v423;
                                    m491 = r105;
                                }
                                m496 = m493;
                                m494 = m491;
                            }
                            if ((u64)((u64)l25 + 0x1) < m496) {
                                u64 nl24 = m494;
                                u64 nl25 = (u64)((u64)l25 + 0x1);
                                u64 nl26 = m496;
                                l24 = nl24;
                                l25 = nl25;
                                l26 = nl26;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    u64 v424 = At<u64>((void*)v413, 0x8);
                    u64 v425 = At<u64>(G_710182C348, 0x10);
                    u64 v426 = At<u64>(G_710182C348, 0);
                    u64 v427 = At<u64>(G_710182C348, 0x20);
                    u64 m513;
                    u64 m514;
                    u64 m515;
                    if (v424 == 0) {
                        m513 = v426;
                        m514 = v425;
                        m515 = v427;
                    } else {
                        u64 t263 = (u64)(v424 - v426);
                        u64 t264 = (u64)(t263 >> 17);
                        u64 t265 = (u64)(t264 & 0x7FFFFFFFFFF8ull);
                        u64 t266 = (u64)((u8*)v425) + t265;
                        u64 v428 = At<u64>((void*)t266, 0x0);
                        u64 t267 = (u64)((v428 == 0x0ull) ? v427 : v428);
                        u64 m508;
                        u64 m509;
                        u64 m510;
                        if (t267 == 0) {
                            m508 = v426;
                            m509 = v425;
                            m510 = v427;
                        } else {
                            u64 v429 = At<u64>((void*)t267, 0x0);
                            u64 v430 = At<u64>((void*)v429, 0x30);
                            ((void (*)(u64, u64))v430)(t267, v424);
                            u64 v431 = At<u64>(G_710182C348, 0x10);
                            u64 v432 = At<u64>(G_710182C348, 0);
                            u64 v433 = At<u64>(G_710182C348, 0x20);
                            m508 = v432;
                            m509 = v431;
                            m510 = v433;
                        }
                        m513 = m508;
                        m514 = m509;
                        m515 = m510;
                    }
                    u64 t268 = (u64)(v413 - m513);
                    u64 t269 = (u64)(t268 >> 17);
                    u64 t270 = (u64)(t269 & 0x7FFFFFFFFFF8ull);
                    u64 t271 = (u64)((u8*)m514) + t270;
                    u64 v434 = At<u64>((void*)t271, 0x0);
                    u64 t272 = (u64)((v434 == 0x0ull) ? m515 : v434);
                    if (!(t272 == 0)) {
                        u64 v435 = At<u64>((void*)t272, 0x0);
                        u64 v436 = At<u64>((void*)v435, 0x30);
                        ((void (*)(u64, u64))v436)(t272, v413);
                    }
                }
            }
        }
    }
    u32 v437 = (u32)At<u8>(a1, 0x29);
    At<u16>(frame, 0x80) = 0x0;
    u32 m542;
    if (v437 == 0) {
        Fn_CInputStream_Read(a1, (frame + 0x80), 0x2, 0x0);  // warm 1
        u32 v438 = (u32)At<u16>(frame, 0x80);  // warm 1
        m542 = v438;  // warm 1
    } else {
        u64 v439 = At<u64>(a1, 0x20);
        u64 v440 = At<u64>(a1, 0x8);
        u64 t273 = (u64)((u8*)v439) + v440;
        u32 v441 = (u32)At<u16>((void*)t273, 0x0);
        At<void*>(a1, 0x8) = (u8*)v440 + 0x2;
        u64 v442 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v442 + 0x2;
        m542 = v441;
    }
    u32 v443 = At<u32>(a1, 0x38);
    u32 m543;
    if (v443 == 0) {
        u32 t274 = (u32)(u32)(((m542 >> 8) & 0x00FF00FF) | ((m542 & 0x00FF00FF) << 8));  // warm 1
        m543 = t274;  // warm 1
    } else {
        m543 = m542;
    }
    self->mUnk40 = (u16)m543;
    u32 v444 = (u32)At<u16>(self, 0x3C);
    if (!((u64)v444 == 0)) {
        u64 t275 = (u64)((u64)v444 << 3);
        u64 r109 = Fn_AllocTagged(t275, 0x0, 0x1, 0x8, G_71013B3A56, G_71013B6B49);
        u32 v445 = (u32)At<u16>(self, 0x3C);
        self->mUnk48 = r109;
        if (!(v445 == 0)) {
            u64 l27 = 0x0;
            for (;;) {
                u64 v446 = self->mUnk48;
                u64 t276 = (u64)((u8*)v446) + (l27 << 3);
                At<u64>((void*)t276, 0x0) = 0x0;
                u32 v447 = (u32)At<u16>(self, 0x3C);
                if ((u64)((u64)l27 + 0x1) < (u64)v447) {
                    l27 = (u64)((u64)l27 + 0x1);
                    continue;
                } else {
                    break;
                }
            }
        }
    }
    u32 v448 = (u32)At<u8>(self, 0x3B);
    u64 t277 = (u64)((u64)v448 << 3);
    u64 r110 = Fn_AllocTagged(t277, 0x0, 0x1, 0x8, G_71013B3A56, G_71013A4A95);
    u32 v449 = (u32)At<u8>(self, 0x3B);
    self->mUnk50 = r110;
    if (!(v449 == 0)) {
        u64 l28 = 0x0;
        u64 l29 = 0x0;
        for (;;) {
            u64 v450 = self->mUnk50;
            At<u16>(frame, 0x80) = 0x0;
            u32 v451 = (u32)At<u8>(a1, 0x29);
            u32 m549;
            if (v451 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x80), 0x2, 0x0);
                u32 v452 = (u32)At<u16>(frame, 0x80);
                m549 = v452;
            } else {
                u64 v453 = At<u64>(a1, 0x20);
                u64 v454 = At<u64>(a1, 0x8);
                u64 t278 = (u64)((u8*)v453) + v454;
                u32 v455 = (u32)At<u16>((void*)t278, 0x0);
                At<void*>(a1, 0x8) = (u8*)v454 + 0x2;
                u64 v456 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v456 + 0x2;
                m549 = v455;
            }
            u32 v457 = At<u32>(a1, 0x38);
            u32 m550;
            if (v457 == 0) {
                u32 t279 = (u32)(u32)(((m549 >> 8) & 0x00FF00FF) | ((m549 & 0x00FF00FF) << 8));
                m550 = t279;
            } else {
                m550 = m549;
            }
            u64 t280 = (u64)(v450 + l28);
            At<u16>((void*)t280, 0x0) = (u16)m550;
            At<u16>(frame, 0x80) = 0x0;
            u32 v458 = (u32)At<u8>(a1, 0x29);
            u32 m551;
            if (v458 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x80), 0x2, 0x0);
                u32 v459 = (u32)At<u16>(frame, 0x80);
                m551 = v459;
            } else {
                u64 v460 = At<u64>(a1, 0x20);
                u64 v461 = At<u64>(a1, 0x8);
                u64 t281 = (u64)((u8*)v460) + v461;
                u32 v462 = (u32)At<u16>((void*)t281, 0x0);
                At<void*>(a1, 0x8) = (u8*)v461 + 0x2;
                u64 v463 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v463 + 0x2;
                m551 = v462;
            }
            u32 v464 = At<u32>(a1, 0x38);
            u32 m552;
            if (v464 == 0) {
                u32 t282 = (u32)(u32)(((m551 >> 8) & 0x00FF00FF) | ((m551 & 0x00FF00FF) << 8));
                m552 = t282;
            } else {
                m552 = m551;
            }
            At<u16>((void*)t280, 0x2) = (u16)m552;
            u32 v465 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x80) = 0x0;
            u32 m553;
            if (v465 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x80), 0x4, 0x0);
                u32 v466 = At<u32>(frame, 0x80);
                m553 = v466;
            } else {
                u64 v467 = At<u64>(a1, 0x20);
                u64 v468 = At<u64>(a1, 0x8);
                u64 t283 = (u64)((u8*)v467) + v468;
                u32 v469 = At<u32>((void*)t283, 0x0);
                At<void*>(a1, 0x8) = (u8*)v468 + 0x4;
                u64 v470 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v470 + 0x4;
                m553 = v469;
            }
            u32 v471 = At<u32>(a1, 0x38);
            u32 m554;
            if (v471 == 0) {
                u32 t284 = (u32)__builtin_bswap32(m553);
                m554 = t284;
            } else {
                m554 = m553;
            }
            At<u32>((void*)t280, 0x4) = m554;
            u32 v472 = (u32)At<u8>(self, 0x3B);
            if ((u64)((u64)l29 + 0x1) < (u64)v472) {
                u64 nl28 = (u64)((u64)l28 + 0x8);
                u64 nl29 = (u64)((u64)l29 + 0x1);
                l28 = nl28;
                l29 = nl29;
                continue;
            } else {
                break;
            }
        }
    }
    u32 v473 = (u32)At<u8>(self, 0x38);
    u64 t285 = (u64)((u64)v473 << 7);
    u64 t286 = (u64)(t285 - ((u64)v473 << 4));
    u64 r114 = Fn_AllocTagged(t286, 0x0, 0x1, 0x8, G_71013B3A56, G_71013B86E5);
    u32 v474 = (u32)At<u8>(self, 0x38);
    self->mUnk58 = r114;
    if (!(v474 == 0)) {
        u64 l30 = 0x0;
        for (;;) {
            u64 v475 = self->mUnk58;
            u64 t287 = (u64)(v475 + l30 * 0x70ull);
            At<u64>((void*)t287, 0x0) = 0x0;
            Fn_71003CE8C0(t287, a1);
            u64 v476 = At<u64>((void*)t287, 0x0);
            u64 m562;
            if (v476 == 0) {
                u64 r116 = Fn_7100715894();
                m562 = r116;
            } else {
                u64 v477 = At<u64>((void*)v476, 0x0);
                m562 = v477;
            }
            u32 v478 = (u32)At<u8>((void*)m562, 0x0);
            u32 m567;
            if (v478 == 0) {
                m567 = 0xFFFFFFFF;
            } else {
                u32 m564;
                u64 l31 = 0xFFFFFFFF;
                u64 l32 = (u64)((u64)m562 + 0x1);
                u64 l33 = (u64)v478;
                for (;;) {
                    u32 t288 = (u32)((u32)l31 & 0xFFu);
                    u32 t289 = (u32)((u32)l33 ^ t288);
                    u64 t290 = (u64)(G_71013C416C) + ((u64)(u32)t289 << 2);
                    u32 v479 = At<u32>((void*)t290, 0x0);
                    u32 t291 = (u32)(v479 ^ ((u32)l31 >> 8));
                    u32 v480 = (u32)At<u8>((void*)l32, 0x0);
                    if (v480 != 0) {
                        u64 nl31 = (u64)t291;
                        u64 nl32 = (u64)((u64)l32 + 0x1);
                        u64 nl33 = (u64)v480;
                        l31 = nl31;
                        l32 = nl32;
                        l33 = nl33;
                        continue;
                    } else {
                        m564 = t291;
                        break;
                    }
                }
                m567 = m564;
            }
            At<u32>((void*)t287, 0x8) = m567;
            u32 v481 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x80) = 0x0;
            u32 m571;
            if (v481 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x80), 0x4, 0x0);
                u32 v482 = At<u32>(frame, 0x80);
                m571 = v482;
            } else {
                u64 v483 = At<u64>(a1, 0x20);
                u64 v484 = At<u64>(a1, 0x8);
                u64 t292 = (u64)((u8*)v483) + v484;
                u32 v485 = At<u32>((void*)t292, 0x0);
                At<void*>(a1, 0x8) = (u8*)v484 + 0x4;
                u64 v486 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v486 + 0x4;
                m571 = v485;
            }
            u32 v487 = At<u32>(a1, 0x38);
            u32 m572;
            if (v487 == 0) {
                u32 t293 = (u32)__builtin_bswap32(m571);
                m572 = t293;
            } else {
                m572 = m571;
            }
            u64 t294 = (u64)(v475 + l30 * 0x70ull);
            At<u32>((void*)t294, 0xC) = m572;
            At<u32>(frame, 0x80) = 0x0;
            u32 v488 = (u32)At<u8>(a1, 0x29);
            u32 m575;
            if (v488 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x80), 0x4, 0x0);
                u32 v489 = At<u32>(frame, 0x80);
                m575 = v489;
            } else {
                u64 v490 = At<u64>(a1, 0x20);
                u64 v491 = At<u64>(a1, 0x8);
                u64 t295 = (u64)((u8*)v490) + v491;
                u32 v492 = At<u32>((void*)t295, 0x0);
                At<void*>(a1, 0x8) = (u8*)v491 + 0x4;
                u64 v493 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v493 + 0x4;
                m575 = v492;
            }
            u32 v494 = At<u32>(a1, 0x38);
            u32 m576;
            if (v494 == 0) {
                u32 t296 = (u32)__builtin_bswap32(m575);
                m576 = t296;
            } else {
                m576 = m575;
            }
            u64 t297 = (u64)(v475 + l30 * 0x70ull);
            u64 t298 = (u64)(v475 + l30 * 0x70ull);
            At<u32>((void*)t298, 0x14) = 0x0;
            At<u32>((void*)t297, 0x10) = m576;
            At<u32>(frame, 0x80) = 0x0;
            u32 v495 = (u32)At<u8>(a1, 0x29);
            u32 m579;
            if (v495 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x80), 0x4, 0x0);
                u32 v496 = At<u32>(frame, 0x80);
                m579 = v496;
            } else {
                u64 v497 = At<u64>(a1, 0x20);
                u64 v498 = At<u64>(a1, 0x8);
                u64 t299 = (u64)((u8*)v497) + v498;
                u32 v499 = At<u32>((void*)t299, 0x0);
                At<void*>(a1, 0x8) = (u8*)v498 + 0x4;
                u64 v500 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v500 + 0x4;
                m579 = v499;
            }
            u32 v501 = At<u32>(a1, 0x38);
            u32 m580;
            if (v501 == 0) {
                u32 t300 = (u32)__builtin_bswap32(m579);
                m580 = t300;
            } else {
                m580 = m579;
            }
            At<u32>((void*)t298, 0x18) = m580;
            At<u16>(frame, 0x80) = 0x0;
            u32 v502 = (u32)At<u8>(a1, 0x29);
            u32 m583;
            if (v502 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x80), 0x2, 0x0);
                u32 v503 = (u32)At<u16>(frame, 0x80);
                m583 = v503;
            } else {
                u64 v504 = At<u64>(a1, 0x20);
                u64 v505 = At<u64>(a1, 0x8);
                u64 t301 = (u64)((u8*)v504) + v505;
                u32 v506 = (u32)At<u16>((void*)t301, 0x0);
                At<void*>(a1, 0x8) = (u8*)v505 + 0x2;
                u64 v507 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v507 + 0x2;
                m583 = v506;
            }
            u32 v508 = At<u32>(a1, 0x38);
            u32 m584;
            if (v508 == 0) {
                u32 t302 = (u32)(u32)(((m583 >> 8) & 0x00FF00FF) | ((m583 & 0x00FF00FF) << 8));
                m584 = t302;
            } else {
                m584 = m583;
            }
            u64 t303 = (u64)(v475 + l30 * 0x70ull);
            At<u16>((void*)t303, 0x1C) = (u16)m584;
            At<u8>(frame, 0x80) = 0x0;
            u32 v509 = (u32)At<u8>(a1, 0x29);
            u32 m587;
            if (v509 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x80), 0x1, 0x0);
                u32 v510 = (u32)At<u8>(frame, 0x80);
                m587 = v510;
            } else {
                u64 v511 = At<u64>(a1, 0x20);
                u64 v512 = At<u64>(a1, 0x8);
                u64 t304 = (u64)((u8*)v511) + v512;
                u32 v513 = (u32)At<u8>((void*)t304, 0x0);
                At<void*>(a1, 0x8) = (u8*)v512 + 0x1;
                u64 v514 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v514 + 0x1;
                m587 = v513;
            }
            u64 t305 = (u64)(v475 + l30 * 0x70ull);
            u32 t306 = (u32)((m587 != 0x0u) ? 1 : 0);
            At<u16>((void*)t305, 0x1E) = (u16)t306;
            Pair2 p122 = Fn_710034DBB8(a1, 0x0);
            u64 r122 = p122.x;
            u64 y122 = p122.y;
            At<u64>((void*)t305, 0x20) = r122;
            At<u64>((void*)t305, 0x28) = y122;
            u32 v515 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x80) = 0x0;
            u32 m594;
            if (v515 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x80), 0x4, 0x0);
                u32 v516 = At<u32>(frame, 0x80);
                m594 = v516;
            } else {
                u64 v517 = At<u64>(a1, 0x20);
                u64 v518 = At<u64>(a1, 0x8);
                u64 t307 = (u64)((u8*)v517) + v518;
                u32 v519 = At<u32>((void*)t307, 0x0);
                At<void*>(a1, 0x8) = (u8*)v518 + 0x4;
                u64 v520 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v520 + 0x4;
                m594 = v519;
            }
            u32 v521 = At<u32>(a1, 0x38);
            u32 m595;
            if (v521 == 0) {
                u32 t308 = (u32)__builtin_bswap32(m594);
                m595 = t308;
            } else {
                m595 = m594;
            }
            u64 t309 = (u64)(v475 + l30 * 0x70ull);
            Pair2 p124 = Fn_710034DBB8(a1, 0x0);
            u64 r124 = p124.x;
            u64 y124 = p124.y;
            At<u64>((void*)t309, 0x34) = r124;
            At<u32>((void*)t309, 0x30) = m595;
            At<u64>((void*)t309, 0x3C) = y124;
            At<u64>((void*)t309, 0x48) = 0x0;
            At<u64>((void*)t309, 0x68) = 0x0;
            u64 r125 = Fn_Crc32Block16((u8*)t305 + 0x20);
            At<u32>((void*)t298, 0x14) = (u32)r125;
            u32 v522 = (u32)At<u8>(self, 0x38);
            if ((u64)((u64)l30 + 0x1) < (u64)v522) {
                l30 = (u64)((u64)l30 + 0x1);
                continue;
            } else {
                break;
            }
        }
    }
    u32 v523 = (u32)At<u8>(a1, 0x29);
    At<u8>(frame, 0x80) = 0x0;
    if (v523 == 0) {
        Fn_CInputStream_Read(a1, (frame + 0x80), 0x1, 0x0);  // warm 1
        u32 v524 = (u32)At<u8>(frame, 0x80);  // warm 1
        if (v524 != 0) {  // warm 1
            u32 v525 = (u32)At<u8>(a1, 0x29);  // warm 1
            At<u16>(frame, 0x80) = 0x0;  // warm 1
            u32 m620;  // warm 1
            if (v525 == 0) {  // warm 1
                Fn_CInputStream_Read(a1, (frame + 0x80), 0x2, 0x0);  // warm 1
                u32 v526 = (u32)At<u16>(frame, 0x80);  // warm 1
                m620 = v526;  // warm 1
            } else {
                u64 v527 = At<u64>(a1, 0x20);  // warm 1
                u64 v528 = At<u64>(a1, 0x8);  // warm 1
                u64 t310 = (u64)((u8*)v527) + v528;  // warm 1
                u32 v529 = (u32)At<u16>((void*)t310, 0x0);  // warm 1
                At<void*>(a1, 0x8) = (u8*)v528 + 0x2;  // warm 1
                u64 v530 = At<u64>(a1, 0x30);  // warm 1
                At<void*>(a1, 0x30) = (u8*)v530 + 0x2;  // warm 1
                m620 = v529;  // warm 1
            }
            u32 v531 = At<u32>(a1, 0x38);  // warm 1
            u32 m621;  // warm 1
            if (v531 == 0) {  // warm 1
                u32 t311 = (u32)(u32)(((m620 >> 8) & 0x00FF00FF) | ((m620 & 0x00FF00FF) << 8));  // warm 1
                m621 = t311;  // warm 1
            } else {
                m621 = m620;  // warm 1
            }
            u32 v532 = (u32)At<u8>(a1, 0x29);  // warm 1
            At<u16>(frame, 0x80) = 0x0;  // warm 1
            u32 m630;  // warm 1
            if (v532 == 0) {  // warm 1
                Fn_CInputStream_Read(a1, (frame + 0x80), 0x2, 0x0);  // warm 1
                u32 v533 = (u32)At<u16>(frame, 0x80);  // warm 1
                u32 v534 = At<u32>(a1, 0x38);  // warm 1
                u32 m622;  // warm 1
                if (v534 != 0) {  // warm 1
                    m622 = v533;  // warm 1
                } else {
                    u32 t312 = (u32)(u32)(((v533 >> 8) & 0x00FF00FF) | ((v533 & 0x00FF00FF) << 8));  // warm 1
                    m622 = t312;  // warm 1
                }
                m630 = m622;  // warm 1
            } else {
                u64 v535 = At<u64>(a1, 0x20);  // warm 1
                u64 v536 = At<u64>(a1, 0x8);  // warm 1
                u64 t313 = (u64)((u8*)v535) + v536;  // warm 1
                u32 v537 = (u32)At<u16>((void*)t313, 0x0);  // warm 1
                At<void*>(a1, 0x8) = (u8*)v536 + 0x2;  // warm 1
                u64 v538 = At<u64>(a1, 0x30);  // warm 1
                At<void*>(a1, 0x30) = (u8*)v538 + 0x2;  // warm 1
                u32 m623;  // warm 1
                if (v531 == 0) {  // warm 1
                    u32 t314 = (u32)(u32)(((v537 >> 8) & 0x00FF00FF) | ((v537 & 0x00FF00FF) << 8));  // warm 1
                    m623 = t314;  // warm 1
                } else {
                    m623 = v537;  // warm 1
                }
                m630 = m623;  // warm 1
            }
            u64 t315 = (u64)(((u64)m621 & 0xFFFFFFFF) << 5);  // warm 1
            u64 t316 = (u64)(t315 + ((u64)(u32)m630 << 2));  // warm 1
            u64 t317 = (u64)(t316 + 0x4ull);  // warm 1
            u64 r129 = Fn_AllocTagged(t317, 0x0, 0x1, 0x8, G_71013B3A56, G_710139F555);  // warm 1
            At<u16>((void*)r129, 0x0) = (u16)m621;  // warm 1
            At<u16>((void*)r129, 0x2) = (u16)m630;  // warm 1
            if (m621 == 0) {  // warm 1
                if (!(m630 == 0)) {  // warm 1
                    u64 t318 = (u64)((u64)((u64)r129 + 0x4) + (0x0ull << 5));  // warm 1
                    u64 l34 = 0x0;  // warm 1
                    for (;;) {  // warm 1
                        u32 v539 = (u32)At<u8>(a1, 0x29);  // warm 1
                        At<u32>(frame, 0x80) = 0x0;  // warm 1
                        u32 m632;  // warm 1
                        if (v539 == 0) {  // warm 1
                            Fn_CInputStream_Read(a1, (frame + 0x80), 0x4, 0x0);  // warm 1
                            u32 v540 = At<u32>(frame, 0x80);  // warm 1
                            m632 = v540;  // warm 1
                        } else {
                            u64 v541 = At<u64>(a1, 0x20);  // warm 1
                            u64 v542 = At<u64>(a1, 0x8);  // warm 1
                            u64 t319 = (u64)((u8*)v541) + v542;  // warm 1
                            u32 v543 = At<u32>((void*)t319, 0x0);  // warm 1
                            At<void*>(a1, 0x8) = (u8*)v542 + 0x4;  // warm 1
                            u64 v544 = At<u64>(a1, 0x30);  // warm 1
                            At<void*>(a1, 0x30) = (u8*)v544 + 0x4;  // warm 1
                            m632 = v543;  // warm 1
                        }
                        u32 v545 = At<u32>(a1, 0x38);  // warm 1
                        u32 m633;  // warm 1
                        if (v545 == 0) {  // warm 1
                            u32 t320 = (u32)__builtin_bswap32(m632);  // warm 1
                            m633 = t320;  // warm 1
                        } else {
                            m633 = m632;  // warm 1
                        }
                        u64 t321 = (u64)((u8*)t318) + (l34 << 2);  // warm 1
                        At<u32>((void*)t321, 0x0) = m633;  // warm 1
                        u32 v546 = (u32)At<u16>((void*)r129, 0x2);  // warm 1
                        if ((u64)((u64)l34 + 0x1) < (u64)v546) {  // warm 1
                            l34 = (u64)((u64)l34 + 0x1);  // warm 1
                            continue;
                        } else {
                            break;
                        }
                    }
                }
            } else {
                u64 l35 = (u64)m621;  // warm 1
                u64 l36 = (u64)((u64)r129 + 0x10);  // warm 1
                for (;;) {  // warm 1
                    At<u64>((void*)l36, -0xC) = 0x0;  // warm 1
                    u64 t322 = (u64)(l35 - 0x1ull);  // warm 1
                    At<u64>((void*)l36, -0x4) = 0xFFFFFFFF;  // warm 1
                    At<u64>((void*)l36, 0x4) = 0xFFFFFFFF;  // warm 1
                    At<u32>((void*)l36, 0xC) = 0x0;  // warm 1
                    if (l35 != 0x1ull) {  // warm 1
                        u64 nl35 = t322;  // warm 1
                        u64 nl36 = (u64)((u64)l36 + 0x20);  // warm 1
                        l35 = nl35;  // warm 1
                        l36 = nl36;  // warm 1
                        continue;
                    } else {
                        break;
                    }
                }
                u64 t323 = (u64)((u64)((u64)r129 + 0x4) + ((u64)m621 << 5));  // warm 1
                u32 t324 = (u32)(0xFFFFFFFCu - (u32)r129);  // warm 1
                u32 m680;  // warm 1
                u64 m676;  // warm 1
                u64 l37 = 0x0;  // warm 1
                u64 l38 = t323;  // warm 1
                u64 l39 = (u64)((u64)r129 + 0x1C);  // warm 1
                u64 l40 = (u64)t324;  // warm 1
                for (;;) {  // warm 1
                    u64 r131 = Fn_71003CE8C0((u64)((u64)l39 - 0x18), a1);  // warm 1
                    u32 v547 = (u32)At<u8>(a1, 0x29);  // warm 1
                    At<u32>(frame, 0x80) = 0x0;  // warm 1
                    u32 m646;  // warm 1
                    u64 m644;  // warm 1
                    if (v547 == 0) {  // warm 1
                        u64 r132 = ((u64 (*)(void*, void*, u64, u32))Fn_CInputStream_Read)(a1, (frame + 0x80), 0x4, 0x0);  // warm 1
                        u32 v548 = At<u32>(frame, 0x80);  // warm 1
                        m646 = v548;  // warm 1
                        m644 = r132;  // warm 1
                    } else {
                        u64 v549 = At<u64>(a1, 0x20);  // warm 1
                        u64 v550 = At<u64>(a1, 0x8);  // warm 1
                        u64 t325 = (u64)((u8*)v549) + v550;  // warm 1
                        u32 v551 = At<u32>((void*)t325, 0x0);  // warm 1
                        At<void*>(a1, 0x8) = (u8*)v550 + 0x4;  // warm 1
                        u64 v552 = At<u64>(a1, 0x30);  // warm 1
                        At<void*>(a1, 0x30) = (u8*)v552 + 0x4;  // warm 1
                        m646 = v551;  // warm 1
                        m644 = r131;  // warm 1
                    }
                    u32 v553 = At<u32>(a1, 0x38);  // warm 1
                    u32 m647;  // warm 1
                    if (v553 == 0) {  // warm 1
                        u32 t326 = (u32)__builtin_bswap32(m646);  // warm 1
                        m647 = t326;  // warm 1
                    } else {
                        m647 = m646;  // warm 1
                    }
                    At<u32>((void*)l39, -0x10) = m647;  // warm 1
                    u32 v554 = (u32)At<u8>(a1, 0x29);  // warm 1
                    At<u32>(frame, 0x80) = 0x0;  // warm 1
                    u32 m654;  // warm 1
                    u64 m652;  // warm 1
                    if (v554 == 0) {  // warm 1
                        u64 r133 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x80), 0x4, 0x0);  // warm 1
                        u32 v555 = At<u32>(frame, 0x80);  // warm 1
                        m654 = v555;  // warm 1
                        m652 = r133;  // warm 1
                    } else {
                        u64 v556 = At<u64>(a1, 0x20);  // warm 1
                        u64 v557 = At<u64>(a1, 0x8);  // warm 1
                        u64 t327 = (u64)((u8*)v556) + v557;  // warm 1
                        u32 v558 = At<u32>((void*)t327, 0x0);  // warm 1
                        At<void*>(a1, 0x8) = (u8*)v557 + 0x4;  // warm 1
                        u64 v559 = At<u64>(a1, 0x30);  // warm 1
                        At<void*>(a1, 0x30) = (u8*)v559 + 0x4;  // warm 1
                        m654 = v558;  // warm 1
                        m652 = m644;  // warm 1
                    }
                    u32 v560 = At<u32>(a1, 0x38);  // warm 1
                    u32 m655;  // warm 1
                    if (v560 == 0) {  // warm 1
                        u32 t328 = (u32)__builtin_bswap32(m654);  // warm 1
                        m655 = t328;  // warm 1
                    } else {
                        m655 = m654;  // warm 1
                    }
                    At<u32>((void*)l39, -0xC) = m655;  // warm 1
                    u32 v561 = (u32)At<u8>(a1, 0x29);  // warm 1
                    At<u32>(frame, 0x80) = 0x0;  // warm 1
                    u32 m662;  // warm 1
                    u64 m660;  // warm 1
                    if (v561 == 0) {  // warm 1
                        u64 r134 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x80), 0x4, 0x0);  // warm 1
                        u32 v562 = At<u32>(frame, 0x80);  // warm 1
                        m662 = v562;  // warm 1
                        m660 = r134;  // warm 1
                    } else {
                        u64 v563 = At<u64>(a1, 0x20);  // warm 1
                        u64 v564 = At<u64>(a1, 0x8);  // warm 1
                        u64 t329 = (u64)((u8*)v563) + v564;  // warm 1
                        u32 v565 = At<u32>((void*)t329, 0x0);  // warm 1
                        At<void*>(a1, 0x8) = (u8*)v564 + 0x4;  // warm 1
                        u64 v566 = At<u64>(a1, 0x30);  // warm 1
                        At<void*>(a1, 0x30) = (u8*)v566 + 0x4;  // warm 1
                        m662 = v565;  // warm 1
                        m660 = m652;  // warm 1
                    }
                    u32 v567 = At<u32>(a1, 0x38);  // warm 1
                    u32 m663;  // warm 1
                    if (v567 == 0) {  // warm 1
                        u32 t330 = (u32)__builtin_bswap32(m662);  // warm 1
                        m663 = t330;  // warm 1
                    } else {
                        m663 = m662;  // warm 1
                    }
                    At<u32>((void*)l39, -0x8) = m663;  // warm 1
                    u32 v568 = (u32)At<u8>(a1, 0x29);  // warm 1
                    At<u32>(frame, 0x80) = 0x0;  // warm 1
                    u32 m670;  // warm 1
                    u64 m668;  // warm 1
                    if (v568 == 0) {  // warm 1
                        u64 r135 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x80), 0x4, 0x0);  // warm 1
                        u32 v569 = At<u32>(frame, 0x80);  // warm 1
                        m670 = v569;  // warm 1
                        m668 = r135;  // warm 1
                    } else {
                        u64 v570 = At<u64>(a1, 0x20);  // warm 1
                        u64 v571 = At<u64>(a1, 0x8);  // warm 1
                        u64 t331 = (u64)((u8*)v570) + v571;  // warm 1
                        u32 v572 = At<u32>((void*)t331, 0x0);  // warm 1
                        At<void*>(a1, 0x8) = (u8*)v571 + 0x4;  // warm 1
                        u64 v573 = At<u64>(a1, 0x30);  // warm 1
                        At<void*>(a1, 0x30) = (u8*)v573 + 0x4;  // warm 1
                        m670 = v572;  // warm 1
                        m668 = m660;  // warm 1
                    }
                    u32 v574 = At<u32>(a1, 0x38);  // warm 1
                    u32 m671;  // warm 1
                    if (v574 == 0) {  // warm 1
                        u32 t332 = (u32)__builtin_bswap32(m670);  // warm 1
                        m671 = t332;  // warm 1
                    } else {
                        m671 = m670;  // warm 1
                    }
                    u32 t333 = (u32)((u32)l40 + (u32)l38);  // warm 1
                    u64 t334 = (u64)(l38 + ((u64)(s32)m671 << 2));  // warm 1
                    u32 t335 = (u32)(s16)t333;  // warm 1
                    u32 t336 = (u32)((u32)l40 - 0x20u);  // warm 1
                    u32 t337 = (u32)((l38 == 0x0ull) ? 0x0u : t335);  // warm 1
                    At<u32>((void*)l39, -0x4) = m671;  // warm 1
                    At<u32>((void*)l39, 0x0) = t337;  // warm 1
                    u32 v575 = (u32)At<u16>((void*)r129, 0x0);  // warm 1
                    if ((u64)((u64)l37 + 0x1) < (u64)v575) {  // warm 1
                        u64 nl37 = (u64)((u64)l37 + 0x1);  // warm 1
                        u64 nl38 = t334;  // warm 1
                        u64 nl39 = (u64)((u64)l39 + 0x20);  // warm 1
                        u64 nl40 = (u64)t336;  // warm 1
                        l37 = nl37;  // warm 1
                        l38 = nl38;  // warm 1
                        l39 = nl39;  // warm 1
                        l40 = nl40;  // warm 1
                        continue;
                    } else {
                        m680 = v575;  // warm 1
                        m676 = m668;  // warm 1
                        break;
                    }
                }
                u32 v576 = (u32)At<u16>((void*)r129, 0x2);  // warm 1
                if (v576 != 0) {  // warm 1
                    u64 t338 = (u64)((u64)((u64)r129 + 0x4) + ((u64)m680 << 5));  // warm 1
                    u64 l41 = m676;  // warm 1
                    u64 l42 = 0x0;  // warm 1
                    for (;;) {  // warm 1
                        u32 v577 = (u32)At<u8>(a1, 0x29);  // warm 1
                        At<u32>(frame, 0x80) = 0x0;  // warm 1
                        u32 m683;  // warm 1
                        u64 m682;  // warm 1
                        if (v577 == 0) {  // warm 1
                            u64 r136 = ((u64 (*)(void*, void*, u64, u32))Fn_CInputStream_Read)(a1, (frame + 0x80), 0x4, 0x0);  // warm 1
                            u32 v578 = At<u32>(frame, 0x80);  // warm 1
                            m683 = v578;  // warm 1
                            m682 = r136;  // warm 1
                        } else {
                            u64 v579 = At<u64>(a1, 0x20);  // warm 1
                            u64 v580 = At<u64>(a1, 0x8);  // warm 1
                            u64 t339 = (u64)((u8*)v579) + v580;  // warm 1
                            u32 v581 = At<u32>((void*)t339, 0x0);  // warm 1
                            At<void*>(a1, 0x8) = (u8*)v580 + 0x4;  // warm 1
                            u64 v582 = At<u64>(a1, 0x30);  // warm 1
                            At<void*>(a1, 0x30) = (u8*)v582 + 0x4;  // warm 1
                            m683 = v581;  // warm 1
                            m682 = l41;  // warm 1
                        }
                        u32 v583 = At<u32>(a1, 0x38);  // warm 1
                        u32 m684;  // warm 1
                        if (v583 == 0) {  // warm 1
                            u32 t340 = (u32)__builtin_bswap32(m683);  // warm 1
                            m684 = t340;  // warm 1
                        } else {
                            m684 = m683;  // warm 1
                        }
                        u64 t341 = (u64)((u8*)t338) + (l42 << 2);  // warm 1
                        At<u32>((void*)t341, 0x0) = m684;  // warm 1
                        u32 v584 = (u32)At<u16>((void*)r129, 0x2);  // warm 1
                        if ((u64)((u64)l42 + 0x1) < (u64)v584) {  // warm 1
                            u64 nl41 = m682;  // warm 1
                            u64 nl42 = (u64)((u64)l42 + 0x1);  // warm 1
                            l41 = nl41;  // warm 1
                            l42 = nl42;  // warm 1
                            continue;
                        } else {
                            break;
                        }
                    }
                }
            }
            u64 v585 = self->mUnk60;  // warm 1
            if (!(v585 == r129)) {  // warm 1
                self->mUnk60 = r129;  // warm 1
                if (!(v585 == 0)) {  // warm 1
                    u32 v586 = (u32)At<u16>((void*)v585, 0x0);  // warm 1
                    if (!(v586 == 0)) {  // warm 1
                        u64 l43 = 0x0;  // warm 1
                        u64 l44 = 0x4;  // warm 1
                        u64 l45 = (u64)v586;  // warm 1
                        for (;;) {  // warm 1
                            u64 t342 = (u64)((u8*)v585) + l44;  // warm 1
                            u64 v587 = At<u64>((void*)t342, 0x0);  // warm 1
                            u64 m700;  // warm 1
                            if (v587 == 0) {  // warm 1
                                m700 = l45;  // warm 1
                            } else {
                                u64 t343 = (u64)((u8*)v585) + l44;  // warm 1
                                At<u64>((void*)t343, 0x0) = 0x0;  // warm 1
                                u64 v588 = (u64)(s32)At<u32>((void*)v587, 0x20);  // warm 1
                                u64 t344 = (u64)(v587 + v588);  // warm 1
                                u64 v589 = (u64)(s32)At<u32>((void*)t344, 0x4);  // warm 1
                                u64 t345 = (u64)(t344 + v589);  // warm 1
                                u64 t346 = (u64)(((u32)v589 == 0x0u) ? 0x0ull : t345);  // warm 1
                                Fn_ReleaseSectionBlob(t346, 0x0);  // warm 1
                                u32 v590 = (u32)At<u16>((void*)v585, 0x0);  // warm 1
                                m700 = (u64)v590;  // warm 1
                            }
                            if ((u64)((u64)l43 + 0x1) < (u64)(u32)(u32)m700) {  // warm 1
                                u64 nl43 = (u64)((u64)l43 + 0x1);  // warm 1
                                u64 nl44 = (u64)((u64)l44 + 0x20);  // warm 1
                                u64 nl45 = m700;  // warm 1
                                l43 = nl43;  // warm 1
                                l44 = nl44;  // warm 1
                                l45 = nl45;  // warm 1
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    u64 v591 = At<u64>(G_710182C348, 0x10);  // warm 1
                    u64 v592 = At<u64>(G_710182C348, 0);  // warm 1
                    u64 t347 = (u64)(v585 - v592);  // warm 1
                    u64 t348 = (u64)(t347 >> 17);  // warm 1
                    u64 t349 = (u64)(t348 & 0x7FFFFFFFFFF8ull);  // warm 1
                    u64 t350 = (u64)((u8*)v591) + t349;  // warm 1
                    u64 v593 = At<u64>((void*)t350, 0x0);  // warm 1
                    u64 v594 = At<u64>(G_710182C348, 0x20);  // warm 1
                    u64 t351 = (u64)((v593 == 0x0ull) ? v594 : v593);  // warm 1
                    if (!(t351 == 0)) {  // warm 1
                        u64 v595 = At<u64>((void*)t351, 0x0);  // warm 1
                        u64 v596 = At<u64>((void*)v595, 0x30);  // warm 1
                        ((void (*)(u64, u64))v596)(t351, v585);  // warm 1
                    }
                }
            }
        }
    } else {
        u64 v597 = At<u64>(a1, 0x20);
        u64 v598 = At<u64>(a1, 0x8);
        u64 t352 = (u64)((u8*)v597) + v598;
        u32 v599 = (u32)At<u8>((void*)t352, 0x0);
        At<void*>(a1, 0x8) = (u8*)v598 + 0x1;
        u64 v600 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v600 + 0x1;
        if (!(v599 == 0)) {
            u32 v601 = (u32)At<u8>(a1, 0x29);
            At<u16>(frame, 0x80) = 0x0;
            u32 m719;
            if (v601 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x80), 0x2, 0x0);  // warm 1
                u32 v602 = (u32)At<u16>(frame, 0x80);  // warm 1
                m719 = v602;  // warm 1
            } else {
                u64 v603 = At<u64>(a1, 0x20);
                u64 v604 = At<u64>(a1, 0x8);
                u64 t353 = (u64)((u8*)v603) + v604;
                u32 v605 = (u32)At<u16>((void*)t353, 0x0);
                At<void*>(a1, 0x8) = (u8*)v604 + 0x2;
                u64 v606 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v606 + 0x2;
                m719 = v605;
            }
            u32 v607 = At<u32>(a1, 0x38);
            u32 m720;
            if (v607 == 0) {
                u32 t354 = (u32)(u32)(((m719 >> 8) & 0x00FF00FF) | ((m719 & 0x00FF00FF) << 8));  // warm 1
                m720 = t354;  // warm 1
            } else {
                m720 = m719;
            }
            u32 v608 = (u32)At<u8>(a1, 0x29);
            At<u16>(frame, 0x80) = 0x0;
            u32 m725;
            if (v608 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x80), 0x2, 0x0);  // warm 1
                u32 v609 = (u32)At<u16>(frame, 0x80);  // warm 1
                u32 v610 = At<u32>(a1, 0x38);  // warm 1
                u32 m721;  // warm 1
                if (v610 != 0) {  // warm 1
                    m721 = v609;  // warm 1
                } else {
                    u32 t355 = (u32)(u32)(((v609 >> 8) & 0x00FF00FF) | ((v609 & 0x00FF00FF) << 8));  // warm 1
                    m721 = t355;  // warm 1
                }
                m725 = m721;  // warm 1
            } else {
                u64 v611 = At<u64>(a1, 0x20);
                u64 v612 = At<u64>(a1, 0x8);
                u64 t356 = (u64)((u8*)v611) + v612;
                u32 v613 = (u32)At<u16>((void*)t356, 0x0);
                At<void*>(a1, 0x8) = (u8*)v612 + 0x2;
                u64 v614 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v614 + 0x2;
                u32 m722;
                if (v607 == 0) {
                    u32 t357 = (u32)(u32)(((v613 >> 8) & 0x00FF00FF) | ((v613 & 0x00FF00FF) << 8));  // warm 1
                    m722 = t357;  // warm 1
                } else {
                    m722 = v613;
                }
                m725 = m722;
            }
            u64 t358 = (u64)(((u64)m720 & 0xFFFFFFFF) << 5);
            u64 t359 = (u64)(t358 + ((u64)(u32)m725 << 2));
            u64 t360 = (u64)(t359 + 0x4ull);
            u64 r141 = Fn_AllocTagged(t360, 0x0, 0x1, 0x8, G_71013B3A56, G_710139F555);
            At<u16>((void*)r141, 0x0) = (u16)m720;
            At<u16>((void*)r141, 0x2) = (u16)m725;
            if (m720 == 0) {
                if (!(m725 == 0)) {
                    u64 t361 = (u64)((u64)((u64)r141 + 0x4) + (0x0ull << 5));
                    u64 l46 = 0x0;
                    for (;;) {
                        u32 v615 = (u32)At<u8>(a1, 0x29);
                        At<u32>(frame, 0x80) = 0x0;
                        u32 m727;
                        if (v615 == 0) {
                            Fn_CInputStream_Read(a1, (frame + 0x80), 0x4, 0x0);
                            u32 v616 = At<u32>(frame, 0x80);
                            m727 = v616;
                        } else {
                            u64 v617 = At<u64>(a1, 0x20);
                            u64 v618 = At<u64>(a1, 0x8);
                            u64 t362 = (u64)((u8*)v617) + v618;
                            u32 v619 = At<u32>((void*)t362, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v618 + 0x4;
                            u64 v620 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v620 + 0x4;
                            m727 = v619;
                        }
                        u32 v621 = At<u32>(a1, 0x38);
                        u32 m728;
                        if (v621 == 0) {
                            u32 t363 = (u32)__builtin_bswap32(m727);
                            m728 = t363;
                        } else {
                            m728 = m727;
                        }
                        u64 t364 = (u64)((u8*)t361) + (l46 << 2);
                        At<u32>((void*)t364, 0x0) = m728;
                        u32 v622 = (u32)At<u16>((void*)r141, 0x2);
                        if ((u64)((u64)l46 + 0x1) < (u64)v622) {
                            l46 = (u64)((u64)l46 + 0x1);
                            continue;
                        } else {
                            break;
                        }
                    }
                }
            } else {
                u64 l47 = (u64)m720;
                u64 l48 = (u64)((u64)r141 + 0x10);
                for (;;) {
                    At<u64>((void*)l48, -0xC) = 0x0;
                    u64 t365 = (u64)(l47 - 0x1ull);
                    At<u64>((void*)l48, -0x4) = 0xFFFFFFFF;
                    At<u64>((void*)l48, 0x4) = 0xFFFFFFFF;
                    At<u32>((void*)l48, 0xC) = 0x0;
                    if (l47 != 0x1ull) {
                        u64 nl47 = t365;
                        u64 nl48 = (u64)((u64)l48 + 0x20);
                        l47 = nl47;
                        l48 = nl48;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 t366 = (u64)((u64)((u64)r141 + 0x4) + ((u64)m720 << 5));
                u32 t367 = (u32)(0xFFFFFFFCu - (u32)r141);
                u32 m775;
                u64 m771;
                u64 l49 = 0x0;
                u64 l50 = t366;
                u64 l51 = (u64)((u64)r141 + 0x1C);
                u64 l52 = (u64)t367;
                for (;;) {
                    u64 r143 = Fn_71003CE8C0((u64)((u64)l51 - 0x18), a1);
                    u32 v623 = (u32)At<u8>(a1, 0x29);
                    At<u32>(frame, 0x80) = 0x0;
                    u32 m741;
                    u64 m739;
                    if (v623 == 0) {
                        u64 r144 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x80), 0x4, 0x0);
                        u32 v624 = At<u32>(frame, 0x80);
                        m741 = v624;
                        m739 = r144;
                    } else {
                        u64 v625 = At<u64>(a1, 0x20);
                        u64 v626 = At<u64>(a1, 0x8);
                        u64 t368 = (u64)((u8*)v625) + v626;
                        u32 v627 = At<u32>((void*)t368, 0x0);
                        At<void*>(a1, 0x8) = (u8*)v626 + 0x4;
                        u64 v628 = At<u64>(a1, 0x30);
                        At<void*>(a1, 0x30) = (u8*)v628 + 0x4;
                        m741 = v627;
                        m739 = r143;
                    }
                    u32 v629 = At<u32>(a1, 0x38);
                    u32 m742;
                    if (v629 == 0) {
                        u32 t369 = (u32)__builtin_bswap32(m741);
                        m742 = t369;
                    } else {
                        m742 = m741;
                    }
                    At<u32>((void*)l51, -0x10) = m742;
                    u32 v630 = (u32)At<u8>(a1, 0x29);
                    At<u32>(frame, 0x80) = 0x0;
                    u32 m749;
                    u64 m747;
                    if (v630 == 0) {
                        u64 r145 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x80), 0x4, 0x0);
                        u32 v631 = At<u32>(frame, 0x80);
                        m749 = v631;
                        m747 = r145;
                    } else {
                        u64 v632 = At<u64>(a1, 0x20);
                        u64 v633 = At<u64>(a1, 0x8);
                        u64 t370 = (u64)((u8*)v632) + v633;
                        u32 v634 = At<u32>((void*)t370, 0x0);
                        At<void*>(a1, 0x8) = (u8*)v633 + 0x4;
                        u64 v635 = At<u64>(a1, 0x30);
                        At<void*>(a1, 0x30) = (u8*)v635 + 0x4;
                        m749 = v634;
                        m747 = m739;
                    }
                    u32 v636 = At<u32>(a1, 0x38);
                    u32 m750;
                    if (v636 == 0) {
                        u32 t371 = (u32)__builtin_bswap32(m749);
                        m750 = t371;
                    } else {
                        m750 = m749;
                    }
                    At<u32>((void*)l51, -0xC) = m750;
                    u32 v637 = (u32)At<u8>(a1, 0x29);
                    At<u32>(frame, 0x80) = 0x0;
                    u32 m757;
                    u64 m755;
                    if (v637 == 0) {
                        u64 r146 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x80), 0x4, 0x0);
                        u32 v638 = At<u32>(frame, 0x80);
                        m757 = v638;
                        m755 = r146;
                    } else {
                        u64 v639 = At<u64>(a1, 0x20);
                        u64 v640 = At<u64>(a1, 0x8);
                        u64 t372 = (u64)((u8*)v639) + v640;
                        u32 v641 = At<u32>((void*)t372, 0x0);
                        At<void*>(a1, 0x8) = (u8*)v640 + 0x4;
                        u64 v642 = At<u64>(a1, 0x30);
                        At<void*>(a1, 0x30) = (u8*)v642 + 0x4;
                        m757 = v641;
                        m755 = m747;
                    }
                    u32 v643 = At<u32>(a1, 0x38);
                    u32 m758;
                    if (v643 == 0) {
                        u32 t373 = (u32)__builtin_bswap32(m757);
                        m758 = t373;
                    } else {
                        m758 = m757;
                    }
                    At<u32>((void*)l51, -0x8) = m758;
                    u32 v644 = (u32)At<u8>(a1, 0x29);
                    At<u32>(frame, 0x80) = 0x0;
                    u32 m765;
                    u64 m763;
                    if (v644 == 0) {
                        u64 r147 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x80), 0x4, 0x0);
                        u32 v645 = At<u32>(frame, 0x80);
                        m765 = v645;
                        m763 = r147;
                    } else {
                        u64 v646 = At<u64>(a1, 0x20);
                        u64 v647 = At<u64>(a1, 0x8);
                        u64 t374 = (u64)((u8*)v646) + v647;
                        u32 v648 = At<u32>((void*)t374, 0x0);
                        At<void*>(a1, 0x8) = (u8*)v647 + 0x4;
                        u64 v649 = At<u64>(a1, 0x30);
                        At<void*>(a1, 0x30) = (u8*)v649 + 0x4;
                        m765 = v648;
                        m763 = m755;
                    }
                    u32 v650 = At<u32>(a1, 0x38);
                    u32 m766;
                    if (v650 == 0) {
                        u32 t375 = (u32)__builtin_bswap32(m765);
                        m766 = t375;
                    } else {
                        m766 = m765;
                    }
                    u32 t376 = (u32)((u32)l52 + (u32)l50);
                    u64 t377 = (u64)(l50 + ((u64)(s32)m766 << 2));
                    u32 t378 = (u32)(s16)t376;
                    u32 t379 = (u32)((u32)l52 - 0x20u);
                    u32 t380 = (u32)((l50 == 0x0ull) ? 0x0u : t378);
                    At<u32>((void*)l51, -0x4) = m766;
                    At<u32>((void*)l51, 0x0) = t380;
                    u32 v651 = (u32)At<u16>((void*)r141, 0x0);
                    if ((u64)((u64)l49 + 0x1) < (u64)v651) {
                        u64 nl49 = (u64)((u64)l49 + 0x1);
                        u64 nl50 = t377;
                        u64 nl51 = (u64)((u64)l51 + 0x20);
                        u64 nl52 = (u64)t379;
                        l49 = nl49;
                        l50 = nl50;
                        l51 = nl51;
                        l52 = nl52;
                        continue;
                    } else {
                        m775 = v651;
                        m771 = m763;
                        break;
                    }
                }
                u32 v652 = (u32)At<u16>((void*)r141, 0x2);
                if (v652 != 0) {
                    u64 t381 = (u64)((u64)((u64)r141 + 0x4) + ((u64)m775 << 5));
                    u64 l53 = m771;
                    u64 l54 = 0x0;
                    for (;;) {
                        u32 v653 = (u32)At<u8>(a1, 0x29);
                        At<u32>(frame, 0x80) = 0x0;
                        u32 m778;
                        u64 m777;
                        if (v653 == 0) {
                            u64 r148 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x80), 0x4, 0x0);
                            u32 v654 = At<u32>(frame, 0x80);
                            m778 = v654;
                            m777 = r148;
                        } else {
                            u64 v655 = At<u64>(a1, 0x20);
                            u64 v656 = At<u64>(a1, 0x8);
                            u64 t382 = (u64)((u8*)v655) + v656;
                            u32 v657 = At<u32>((void*)t382, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v656 + 0x4;
                            u64 v658 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v658 + 0x4;
                            m778 = v657;
                            m777 = l53;
                        }
                        u32 v659 = At<u32>(a1, 0x38);
                        u32 m779;
                        if (v659 == 0) {
                            u32 t383 = (u32)__builtin_bswap32(m778);
                            m779 = t383;
                        } else {
                            m779 = m778;
                        }
                        u64 t384 = (u64)((u8*)t381) + (l54 << 2);
                        At<u32>((void*)t384, 0x0) = m779;
                        u32 v660 = (u32)At<u16>((void*)r141, 0x2);
                        if ((u64)((u64)l54 + 0x1) < (u64)v660) {
                            u64 nl53 = m777;
                            u64 nl54 = (u64)((u64)l54 + 0x1);
                            l53 = nl53;
                            l54 = nl54;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
            }
            u64 v661 = self->mUnk60;
            if (!(v661 == r141)) {
                self->mUnk60 = r141;
                if (!(v661 == 0)) {
                    u32 v662 = (u32)At<u16>((void*)v661, 0x0);
                    if (!(v662 == 0)) {
                        u64 l55 = 0x0;
                        u64 l56 = 0x4;
                        u64 l57 = (u64)v662;
                        for (;;) {
                            u64 t385 = (u64)((u8*)v661) + l56;
                            u64 v663 = At<u64>((void*)t385, 0x0);
                            u64 m795;
                            if (v663 == 0) {
                                m795 = l57;
                            } else {
                                u64 t386 = (u64)((u8*)v661) + l56;
                                At<u64>((void*)t386, 0x0) = 0x0;
                                u64 v664 = (u64)(s32)At<u32>((void*)v663, 0x20);
                                u64 t387 = (u64)(v663 + v664);
                                u64 v665 = (u64)(s32)At<u32>((void*)t387, 0x4);
                                u64 t388 = (u64)(t387 + v665);
                                u64 t389 = (u64)(((u32)v665 == 0x0u) ? 0x0ull : t388);
                                Fn_ReleaseSectionBlob(t389, 0x0);
                                u32 v666 = (u32)At<u16>((void*)v661, 0x0);
                                m795 = (u64)v666;
                            }
                            if ((u64)((u64)l55 + 0x1) < (u64)(u32)(u32)m795) {
                                u64 nl55 = (u64)((u64)l55 + 0x1);
                                u64 nl56 = (u64)((u64)l56 + 0x20);
                                u64 nl57 = m795;
                                l55 = nl55;
                                l56 = nl56;
                                l57 = nl57;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    u64 v667 = At<u64>(G_710182C348, 0x10);
                    u64 v668 = At<u64>(G_710182C348, 0);
                    u64 t390 = (u64)(v661 - v668);
                    u64 t391 = (u64)(t390 >> 17);
                    u64 t392 = (u64)(t391 & 0x7FFFFFFFFFF8ull);
                    u64 t393 = (u64)((u8*)v667) + t392;
                    u64 v669 = At<u64>((void*)t393, 0x0);
                    u64 v670 = At<u64>(G_710182C348, 0x20);
                    u64 t394 = (u64)((v669 == 0x0ull) ? v670 : v669);
                    if (!(t394 == 0)) {
                        u64 v671 = At<u64>((void*)t394, 0x0);
                        u64 v672 = At<u64>((void*)v671, 0x30);
                        ((void (*)(u64, u64))v672)(t394, v661);
                    }
                }
            }
        }
    }
    u64 r151 = Fn_InitBA833C(a1);
    u64 v673 = self->mUnk68;
    u64 m826;
    if (v673 == r151) {
        m826 = r151;
    } else {
        self->mUnk68 = r151;
        u64 m824;
        if (v673 == 0) {
            m824 = r151;
        } else {
            u32 v674 = (u32)At<u16>((void*)v673, 0x0);
            if (!(v674 == 0)) {
                u64 l58 = 0x0;
                u64 l59 = (u64)v674;
                for (;;) {
                    u64 t395 = (u64)(v673 + (l58 << 3));
                    u64 v675 = At<u64>((void*)t395, 0x4);
                    u64 v676 = At<u64>((void*)v675, 0x0);
                    u64 m819;
                    if (v676 == 0) {
                        m819 = l59;
                    } else {
                        At<u64>((void*)v675, 0x0) = 0x0;
                        u64 v677 = (u64)(s32)At<u32>((void*)v676, 0x20);
                        u64 t396 = (u64)(v676 + v677);
                        u64 v678 = (u64)(s32)At<u32>((void*)t396, 0x4);
                        u64 t397 = (u64)(t396 + v678);
                        u64 t398 = (u64)(((u32)v678 == 0x0u) ? 0x0ull : t397);
                        Fn_ReleaseSectionBlob(t398, 0x0);
                        u32 v679 = (u32)At<u16>((void*)v673, 0x0);
                        m819 = (u64)v679;
                    }
                    if ((u64)((u64)l58 + 0x1) < (u64)(u32)(u32)m819) {
                        u64 nl58 = (u64)((u64)l58 + 0x1);
                        u64 nl59 = m819;
                        l58 = nl58;
                        l59 = nl59;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            u64 v680 = At<u64>(G_710182C348, 0x10);
            u64 v681 = At<u64>(G_710182C348, 0);
            u64 t399 = (u64)(v673 - v681);
            u64 t400 = (u64)(t399 >> 17);
            u64 t401 = (u64)(t400 & 0x7FFFFFFFFFF8ull);
            u64 t402 = (u64)((u8*)v680) + t401;
            u64 v682 = At<u64>((void*)t402, 0x0);
            u64 v683 = At<u64>(G_710182C348, 0x20);
            u64 t403 = (u64)((v682 == 0x0ull) ? v683 : v682);
            if (!(t403 == 0)) {
                u64 v684 = At<u64>((void*)t403, 0x0);
                u64 v685 = At<u64>((void*)v684, 0x30);
                ((void (*)(u64, u64))v685)(t403, v673);
            }
            u64 v686 = self->mUnk68;
            m824 = v686;
        }
        m826 = m824;
    }
    if (!(m826 == 0)) {
        u32 v687 = (u32)At<u8>((void*)m826, 0x0);
        At<u8>(self, 0x39) = (u8)v687;
    }
    u32 v688 = (u32)At<u8>(a1, 0x29);
    At<u16>(frame, 0x80) = 0x0;
    u32 m829;
    if (v688 == 0) {
        Fn_CInputStream_Read(a1, (frame + 0x80), 0x2, 0x0);  // warm 1
        u32 v689 = (u32)At<u16>(frame, 0x80);  // warm 1
        m829 = v689;  // warm 1
    } else {
        u64 v690 = At<u64>(a1, 0x20);
        u64 v691 = At<u64>(a1, 0x8);
        u64 t404 = (u64)((u8*)v690) + v691;
        u32 v692 = (u32)At<u16>((void*)t404, 0x0);
        At<void*>(a1, 0x8) = (u8*)v691 + 0x2;
        u64 v693 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v693 + 0x2;
        m829 = v692;
    }
    u32 v694 = At<u32>(a1, 0x38);
    u32 m830;
    if (v694 == 0) {
        u32 t405 = (u32)(u32)(((m829 >> 8) & 0x00FF00FF) | ((m829 & 0x00FF00FF) << 8));  // warm 1
        m830 = t405;  // warm 1
    } else {
        m830 = m829;
    }
    u32 v695 = (u32)At<u8>(a1, 0x29);
    At<u16>(frame, 0x80) = 0x0;
    u32 m834;
    if (v695 == 0) {
        Fn_CInputStream_Read(a1, (frame + 0x80), 0x2, 0x0);  // warm 1
        u32 v696 = (u32)At<u16>(frame, 0x80);  // warm 1
        u32 v697 = At<u32>(a1, 0x38);  // warm 1
        u32 m831;  // warm 1
        if (v697 != 0) {  // warm 1
            m831 = v696;  // warm 1
        } else {
            u32 t406 = (u32)(u32)(((v696 >> 8) & 0x00FF00FF) | ((v696 & 0x00FF00FF) << 8));  // warm 1
            m831 = t406;  // warm 1
        }
        m834 = m831;  // warm 1
    } else {
        u64 v698 = At<u64>(a1, 0x20);
        u64 v699 = At<u64>(a1, 0x8);
        u64 t407 = (u64)((u8*)v698) + v699;
        u32 v700 = (u32)At<u16>((void*)t407, 0x0);
        At<void*>(a1, 0x8) = (u8*)v699 + 0x2;
        u64 v701 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v701 + 0x2;
        u32 m832;
        if (v694 == 0) {
            u32 t408 = (u32)(u32)(((v700 >> 8) & 0x00FF00FF) | ((v700 & 0x00FF00FF) << 8));  // warm 1
            m832 = t408;  // warm 1
        } else {
            m832 = v700;
        }
        m834 = m832;
    }
    u32 t409 = (u32)(m834 + ((u32)(s16)m830 << 2));
    u32 t410 = (u32)(t409 + 0x4u);
    u64 t411 = (u64)(s32)t410;
    u32 t412 = (u32)((u32)((s32)(u32)(m830 << 16) >> 16) << 2);
    u64 r156 = Fn_AllocTagged(t411, 0x0, 0x1, 0x8, G_71013B3A56, G_710139F555);
    At<u16>((void*)r156, 0x2) = (u16)m834;
    At<u16>((void*)r156, 0x0) = (u16)m830;
    u64 t413 = (u64)(s32)t412;
    Fn_CInputStream_ReadBuffered(a1, (u64)((u64)r156 + 0x4), t413);
    u64 v702 = (u64)(s16)At<u16>((void*)r156, 0x0);
    u64 t414 = (u64)((u64)((u64)r156 + 0x4) + (v702 << 2));
    u32 v703 = (u32)At<u16>((void*)r156, 0x2);
    Fn_CInputStream_ReadBuffered(a1, t414, (u64)v703);
    u64 v704 = self->mUnk70;
    if (!(v704 == r156)) {
        self->mUnk70 = r156;
        if (!(v704 == 0)) {
            u64 v705 = At<u64>(G_710182C348, 0x10);
            u64 v706 = At<u64>(G_710182C348, 0);
            u64 t415 = (u64)(v704 - v706);
            u64 t416 = (u64)(t415 >> 17);
            u64 t417 = (u64)(t416 & 0x7FFFFFFFFFF8ull);
            u64 t418 = (u64)((u8*)v705) + t417;
            u64 v707 = At<u64>((void*)t418, 0x0);
            u64 v708 = At<u64>(G_710182C348, 0x20);
            u64 t419 = (u64)((v707 == 0x0ull) ? v708 : v707);
            if (!(t419 == 0)) {
                u64 v709 = At<u64>((void*)t419, 0x0);
                u64 v710 = At<u64>((void*)v709, 0x30);
                ((void (*)(u64, u64))v710)(t419, v704);
            }
        }
    }
    u32 v711 = (u32)At<u8>(a1, 0x29);
    At<u32>(frame, 0x80) = 0x0;
    u32 m844;
    if (v711 == 0) {
        Fn_CInputStream_Read(a1, (frame + 0x80), 0x4, 0x0);  // warm 1
        u32 v712 = At<u32>(frame, 0x80);  // warm 1
        m844 = v712;  // warm 1
    } else {
        u64 v713 = At<u64>(a1, 0x20);
        u64 v714 = At<u64>(a1, 0x8);
        u64 t420 = (u64)((u8*)v713) + v714;
        u32 v715 = At<u32>((void*)t420, 0x0);
        At<void*>(a1, 0x8) = (u8*)v714 + 0x4;
        u64 v716 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v716 + 0x4;
        m844 = v715;
    }
    u32 v717 = At<u32>(a1, 0x38);
    u32 m845;
    if (v717 == 0) {
        u32 t421 = (u32)__builtin_bswap32(m844);  // warm 1
        m845 = t421;  // warm 1
    } else {
        m845 = m844;
    }
    u32 v718 = (u32)At<u8>(a1, 0x29);
    At<u32>(frame, 0x80) = 0x0;
    u32 m919;
    u32 m918;
    if (v718 == 0) {
        Fn_CInputStream_Read(a1, (frame + 0x80), 0x4, 0x0);  // warm 1
        u32 v719 = At<u32>(frame, 0x80);  // warm 1
        u32 v720 = At<u32>(a1, 0x38);  // warm 1
        u32 m889;  // warm 1
        u32 m888;  // warm 1
        if (v720 != 0) {  // warm 1
            u32 m862;  // warm 1
            u32 m861;  // warm 1
            if (((v719 >> 31) & 1) == 0) {  // warm 1
                m862 = 0x0;  // warm 1
                m861 = v719;  // warm 1
            } else {
                u32 v721 = (u32)At<u8>(a1, 0x29);  // warm 1
                At<u32>(frame, 0x80) = 0x0;  // warm 1
                u32 m853;  // warm 1
                u32 m852;  // warm 1
                if (v721 == 0) {  // warm 1
                    Fn_CInputStream_Read(a1, (frame + 0x80), 0x4, 0x0);  // warm 1
                    u32 v722 = At<u32>(frame, 0x80);  // warm 1
                    u32 v723 = At<u32>(a1, 0x38);  // warm 1
                    m853 = v723;  // warm 1
                    m852 = v722;  // warm 1
                } else {
                    u64 v724 = At<u64>(a1, 0x20);  // warm 1
                    u64 v725 = At<u64>(a1, 0x8);  // warm 1
                    u64 t422 = (u64)((u8*)v724) + v725;  // warm 1
                    u32 v726 = At<u32>((void*)t422, 0x0);  // warm 1
                    At<void*>(a1, 0x8) = (u8*)v725 + 0x4;  // warm 1
                    u64 v727 = At<u64>(a1, 0x30);  // warm 1
                    At<void*>(a1, 0x30) = (u8*)v727 + 0x4;  // warm 1
                    m853 = v720;  // warm 1
                    m852 = v726;  // warm 1
                }
                u32 t423 = (u32)(v719 & 0x7FFFFFFFu);  // warm 1
                u32 m854;  // warm 1
                if (m853 == 0) {  // warm 1
                    u32 t424 = (u32)__builtin_bswap32(m852);  // warm 1
                    m854 = t424;  // warm 1
                } else {
                    m854 = m852;  // warm 1
                }
                m862 = m854;  // warm 1
                m861 = t423;  // warm 1
            }
            m889 = m862;  // warm 1
            m888 = m861;  // warm 1
        } else {
            u32 t425 = (u32)__builtin_bswap32(v719);  // warm 1
            u32 m880;  // warm 1
            u32 m879;  // warm 1
            if (((t425 >> 31) & 1) != 0) {  // warm 1
                u32 v728 = (u32)At<u8>(a1, 0x29);  // warm 1
                At<u32>(frame, 0x80) = 0x0;  // warm 1
                u32 m871;  // warm 1
                u32 m870;  // warm 1
                if (v728 == 0) {  // warm 1
                    Fn_CInputStream_Read(a1, (frame + 0x80), 0x4, 0x0);  // warm 1
                    u32 v729 = At<u32>(frame, 0x80);  // warm 1
                    u32 v730 = At<u32>(a1, 0x38);  // warm 1
                    m871 = v730;  // warm 1
                    m870 = v729;  // warm 1
                } else {
                    u64 v731 = At<u64>(a1, 0x20);  // warm 1
                    u64 v732 = At<u64>(a1, 0x8);  // warm 1
                    u64 t426 = (u64)((u8*)v731) + v732;  // warm 1
                    u32 v733 = At<u32>((void*)t426, 0x0);  // warm 1
                    At<void*>(a1, 0x8) = (u8*)v732 + 0x4;  // warm 1
                    u64 v734 = At<u64>(a1, 0x30);  // warm 1
                    At<void*>(a1, 0x30) = (u8*)v734 + 0x4;  // warm 1
                    m871 = v720;  // warm 1
                    m870 = v733;  // warm 1
                }
                u32 t427 = (u32)(t425 & 0x7FFFFFFFu);  // warm 1
                u32 m872;  // warm 1
                if (m871 == 0) {  // warm 1
                    u32 t428 = (u32)__builtin_bswap32(m870);  // warm 1
                    m872 = t428;  // warm 1
                } else {
                    m872 = m870;  // warm 1
                }
                m880 = m872;  // warm 1
                m879 = t427;  // warm 1
            } else {
                m880 = 0x0;  // warm 1
                m879 = t425;  // warm 1
            }
            m889 = m880;  // warm 1
            m888 = m879;  // warm 1
        }
        m919 = m889;  // warm 1
        m918 = m888;  // warm 1
    } else {
        u64 v735 = At<u64>(a1, 0x20);
        u64 v736 = At<u64>(a1, 0x8);
        u64 t429 = (u64)((u8*)v735) + v736;
        u32 v737 = At<u32>((void*)t429, 0x0);
        At<void*>(a1, 0x8) = (u8*)v736 + 0x4;
        u64 v738 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v738 + 0x4;
        u32 m914;
        u32 m913;
        if (v717 == 0) {
            u32 t430 = (u32)__builtin_bswap32(v737);  // warm 1
            u32 m899;  // warm 1
            u32 m898;  // warm 1
            if (((t430 >> 31) & 1) != 0) {  // warm 1
                u32 v739 = (u32)At<u8>(a1, 0x29);  // warm 1
                At<u32>(frame, 0x80) = 0x0;  // warm 1
                u32 m894;  // warm 1
                u32 m893;  // warm 1
                if (v739 == 0) {  // warm 1
                    Fn_CInputStream_Read(a1, (frame + 0x80), 0x4, 0x0);  // warm 1
                    u32 v740 = At<u32>(frame, 0x80);  // warm 1
                    u32 v741 = At<u32>(a1, 0x38);  // warm 1
                    m894 = v741;  // warm 1
                    m893 = v740;  // warm 1
                } else {
                    u64 v742 = At<u64>(a1, 0x20);  // warm 1
                    u64 v743 = At<u64>(a1, 0x8);  // warm 1
                    u64 t431 = (u64)((u8*)v742) + v743;  // warm 1
                    u32 v744 = At<u32>((void*)t431, 0x0);  // warm 1
                    At<void*>(a1, 0x8) = (u8*)v743 + 0x4;  // warm 1
                    u64 v745 = At<u64>(a1, 0x30);  // warm 1
                    At<void*>(a1, 0x30) = (u8*)v745 + 0x4;  // warm 1
                    m894 = v717;  // warm 1
                    m893 = v744;  // warm 1
                }
                u32 t432 = (u32)(t430 & 0x7FFFFFFFu);  // warm 1
                u32 m895;  // warm 1
                if (m894 == 0) {  // warm 1
                    u32 t433 = (u32)__builtin_bswap32(m893);  // warm 1
                    m895 = t433;  // warm 1
                } else {
                    m895 = m893;  // warm 1
                }
                m899 = m895;  // warm 1
                m898 = t432;  // warm 1
            } else {
                m899 = 0x0;  // warm 1
                m898 = t430;  // warm 1
            }
            m914 = m899;  // warm 1
            m913 = m898;  // warm 1
        } else {
            u32 m909;
            u32 m908;
            if (((v737 >> 31) & 1) == 0) {
                m909 = 0x0;  // warm 1
                m908 = v737;  // warm 1
            } else {
                u32 v746 = (u32)At<u8>(a1, 0x29);
                At<u32>(frame, 0x80) = 0x0;
                u32 m904;
                u32 m903;
                if (v746 == 0) {
                    Fn_CInputStream_Read(a1, (frame + 0x80), 0x4, 0x0);  // warm 1
                    u32 v747 = At<u32>(frame, 0x80);  // warm 1
                    u32 v748 = At<u32>(a1, 0x38);  // warm 1
                    m904 = v748;  // warm 1
                    m903 = v747;  // warm 1
                } else {
                    u64 v749 = At<u64>(a1, 0x20);
                    u64 v750 = At<u64>(a1, 0x8);
                    u64 t434 = (u64)((u8*)v749) + v750;
                    u32 v751 = At<u32>((void*)t434, 0x0);
                    At<void*>(a1, 0x8) = (u8*)v750 + 0x4;
                    u64 v752 = At<u64>(a1, 0x30);
                    At<void*>(a1, 0x30) = (u8*)v752 + 0x4;
                    m904 = v717;
                    m903 = v751;
                }
                u32 t435 = (u32)(v737 & 0x7FFFFFFFu);
                u32 m905;
                if (m904 == 0) {
                    u32 t436 = (u32)__builtin_bswap32(m903);  // warm 1
                    m905 = t436;  // warm 1
                } else {
                    m905 = m903;
                }
                m909 = m905;
                m908 = t435;
            }
            m914 = m909;
            m913 = m908;
        }
        m919 = m914;
        m918 = m913;
    }
    u32 t437 = (u32)(m919 + (m845 << 3));
    u32 t438 = (u32)(t437 + m918);
    u32 t439 = (u32)(t438 + 0xCu);
    u32 t440 = (u32)(m845 << 3);
    u64 t441 = (u64)(s32)t439;
    u64 r166 = Fn_AllocTagged(t441, 0x0, 0x1, 0x8, G_71013B3A56, G_710139F555);
    At<u32>((void*)r166, 0x0) = m845;
    At<u32>((void*)r166, 0x4) = m918;
    u64 t442 = (u64)(s32)t440;
    At<u32>((void*)r166, 0x8) = m919;
    Fn_CInputStream_ReadBuffered(a1, (u64)((u64)r166 + 0xC), t442);
    u64 v753 = (u64)(s32)At<u32>((void*)r166, 0x0);
    u64 v754 = (u64)(s32)At<u32>((void*)r166, 0x4);
    u64 t443 = (u64)((u64)((u64)r166 + 0xC) + (v753 << 3));
    Fn_CInputStream_ReadBuffered(a1, t443, v754);
    u64 v755 = (u64)(s32)At<u32>((void*)r166, 0x0);
    u64 v756 = (u64)(s32)At<u32>((void*)r166, 0x4);
    u64 t444 = (u64)((u64)((u64)r166 + 0xC) + (v755 << 3));
    u64 v757 = (u64)(s32)At<u32>((void*)r166, 0x8);
    u64 t445 = (u64)(t444 + v756);
    Fn_CInputStream_ReadBuffered(a1, t445, v757);
    u64 v758 = self->mUnk78;
    if (!(v758 == r166)) {
        self->mUnk78 = r166;
        if (!(v758 == 0)) {
            u64 v759 = At<u64>(G_710182C348, 0x10);
            u64 v760 = At<u64>(G_710182C348, 0);
            u64 t446 = (u64)(v758 - v760);
            u64 t447 = (u64)(t446 >> 17);
            u64 t448 = (u64)(t447 & 0x7FFFFFFFFFF8ull);
            u64 t449 = (u64)((u8*)v759) + t448;
            u64 v761 = At<u64>((void*)t449, 0x0);
            u64 v762 = At<u64>(G_710182C348, 0x20);
            u64 t450 = (u64)((v761 == 0x0ull) ? v762 : v761);
            if (!(t450 == 0)) {
                u64 v763 = At<u64>((void*)t450, 0x0);
                u64 v764 = At<u64>((void*)v763, 0x30);
                ((void (*)(u64, u64))v764)(t450, v758);
            }
        }
    }
    u32 v765 = (u32)At<u16>(self, 0x3E);
    if (!((u64)v765 == 0)) {
        u64 t451 = (u64)((u64)v765 << 3);
        u64 r171 = Fn_AllocTagged(t451, 0x0, 0x1, 0x8, G_71013B3A56, G_71013BA6FF);
        u32 v766 = (u32)At<u16>(self, 0x3E);
        self->mUnk80 = r171;
        if (!(v766 == 0)) {
            u64 v767 = At<u64>(G_7101822E08, 0);
            u64 l60 = 0x0;
            for (;;) {
                u64 r172 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
                Pair2 p173 = Fn_710034DBB8(a1, 0x0);
                u64 r173 = p173.x;
                u64 y173 = p173.y;
                At<u64>((void*)r172, 0x0) = r173;
                At<u64>((void*)r172, 0x8) = y173;
                At<u64>((void*)r172, 0x10) = 0x0;
                At<u64>((void*)r172, 0x18) = v767;
                __atomic_add_fetch((u32*)((u8*)v767 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u32 v768 = (u32)At<u8>(a1, 0x29);
                At<u32>(frame, 0x80) = 0x0;
                u32 m935;
                if (v768 == 0) {
                    Fn_CInputStream_Read(a1, (frame + 0x80), 0x4, 0x0);
                    u32 v769 = At<u32>(frame, 0x80);
                    m935 = v769;
                } else {
                    u64 v770 = At<u64>(a1, 0x20);
                    u64 v771 = At<u64>(a1, 0x8);
                    u64 t456 = (u64)((u8*)v770) + v771;
                    u32 v772 = At<u32>((void*)t456, 0x0);
                    At<void*>(a1, 0x8) = (u8*)v771 + 0x4;
                    u64 v773 = At<u64>(a1, 0x30);
                    At<void*>(a1, 0x30) = (u8*)v773 + 0x4;
                    m935 = v772;
                }
                u32 v774 = At<u32>(a1, 0x38);
                u32 m936;
                if (v774 == 0) {
                    u32 t457 = (u32)__builtin_bswap32(m935);
                    m936 = t457;
                } else {
                    m936 = m935;
                }
                At<u32>((void*)r172, 0x20) = m936;
                u64 r175 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
                At<void*>((void*)r175, 0x0) = G_71017B3418;
                At<u32>((void*)r175, 0x8) = 0x1;
                Fn_71004491E8((u8*)r175 + 0x10, a1);
                u64 v775 = At<u64>((void*)r172, 0x10);
                u64 m953;
                if (v775 == (u64)((u64)r175 + 0x10)) {
                    m953 = r175;
                } else {
                    u64 v776 = At<u64>((void*)r172, 0x18);
                    u32 m938;
                    u32 t459 = __atomic_sub_fetch((u32*)((u8*)v776 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m938 = t459;
                    if (!((s32)m938 > (s32)0x0u)) {
                        u64 v777 = At<u64>((void*)r172, 0x18);
                        u64 v778 = At<u64>((void*)v777, 0x0);
                        u64 v779 = At<u64>((void*)v778, 0x8);
                        ((void (*)(u64))v779)(v777);
                    }
                    At<void*>((void*)r172, 0x10) = (u8*)r175 + 0x10;
                    At<u64>((void*)r172, 0x18) = r175;
                    __atomic_add_fetch((u32*)((u8*)v767 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m953 = v767;
                }
                u32 m956;
                u32 t467 = __atomic_sub_fetch((u32*)((u8*)m953 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m956 = t467;
                if (!((s32)m956 > (s32)0x0u)) {
                    u64 v780 = At<u64>((void*)m953, 0x0);
                    u64 v781 = At<u64>((void*)v780, 0x8);
                    ((void (*)(u64))v781)(m953);
                }
                u64 v782 = self->mUnk80;
                u64 t470 = (u64)((u8*)v782) + (l60 << 3);
                At<u64>((void*)t470, 0x0) = r172;
                u32 v783 = (u32)At<u16>(self, 0x3E);
                if ((u64)((u64)l60 + 0x1) < (u64)v783) {
                    l60 = (u64)((u64)l60 + 0x1);
                    continue;
                } else {
                    break;
                }
            }
        }
    }
    u32 v784 = (u32)At<u16>(self, 0x3C);
    if (!((u64)v784 == 0)) {
        u64 t471 = (u64)((u64)v784 + ((u64)v784 << 2));
        u64 t472 = (u64)(t471 << 2);
        u64 r179 = Fn_AllocTagged(t472, 0x0, 0x1, 0x8, G_71013B3A56, G_710139F555);
        u32 v785 = (u32)At<u16>(self, 0x3C);
        u64 t473 = (u64)(r179 + ((u64)v785 << 4));
        self->mUnkD8 = r179;
        self->mUnkE0 = t473;
        if (!((u64)v785 == 0)) {
            u32 m1001;
            u64 m999;
            u64 l61 = 0x0;
            u64 l62 = 0x0;
            for (;;) {
                Pair2 p180 = Fn_710034DBB8(a1, 0x0);
                u64 r180 = p180.x;
                u64 y180 = p180.y;
                u64 v786 = self->mUnkD8;
                u64 t474 = (u64)(v786 + l61);
                At<u64>((void*)t474, 0x0) = r180;
                At<u64>((void*)t474, 0x8) = y180;
                u32 v787 = (u32)At<u16>(self, 0x3C);
                if ((u64)((u64)l62 + 0x1) < (u64)v787) {
                    u64 nl61 = (u64)((u64)l61 + 0x10);
                    u64 nl62 = (u64)((u64)l62 + 0x1);
                    l61 = nl61;
                    l62 = nl62;
                    continue;
                } else {
                    m1001 = v787;
                    m999 = r180;
                    break;
                }
            }
            if (!(m1001 == 0)) {
                u64 l63 = m999;
                u64 l64 = 0x0;
                for (;;) {
                    u32 v788 = (u32)At<u8>(a1, 0x29);
                    At<u32>(frame, 0x80) = 0x0;
                    u32 m1003;
                    u64 m1002;
                    if (v788 == 0) {
                        u64 r181 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x80), 0x4, 0x0);
                        u32 v789 = At<u32>(frame, 0x80);
                        m1003 = v789;
                        m1002 = r181;
                    } else {
                        u64 v790 = At<u64>(a1, 0x20);
                        u64 v791 = At<u64>(a1, 0x8);
                        u64 t475 = (u64)((u8*)v790) + v791;
                        u32 v792 = At<u32>((void*)t475, 0x0);
                        At<void*>(a1, 0x8) = (u8*)v791 + 0x4;
                        u64 v793 = At<u64>(a1, 0x30);
                        At<void*>(a1, 0x30) = (u8*)v793 + 0x4;
                        m1003 = v792;
                        m1002 = l63;
                    }
                    u32 v794 = At<u32>(a1, 0x38);
                    u32 m1004;
                    if (v794 == 0) {
                        u32 t476 = (u32)__builtin_bswap32(m1003);
                        m1004 = t476;
                    } else {
                        m1004 = m1003;
                    }
                    u64 v795 = self->mUnkE0;
                    u64 t477 = (u64)((u8*)v795) + (l64 << 2);
                    At<u32>((void*)t477, 0x0) = m1004;
                    u32 v796 = (u32)At<u16>(self, 0x3C);
                    if ((u64)((u64)l64 + 0x1) < (u64)v796) {
                        u64 nl63 = m1002;
                        u64 nl64 = (u64)((u64)l64 + 0x1);
                        l63 = nl63;
                        l64 = nl64;
                        continue;
                    } else {
                        break;
                    }
                }
            }
        }
    }
    u32 v797 = (u32)At<u8>(a1, 0x29);
    At<u8>(frame, 0x80) = 0x0;
    u32 m1020;
    if (v797 == 0) {
        Fn_CInputStream_Read(a1, (frame + 0x80), 0x1, 0x0);  // warm 1
        u32 v798 = (u32)At<u8>(frame, 0x80);  // warm 1
        m1020 = v798;  // warm 1
    } else {
        u64 v799 = At<u64>(a1, 0x20);
        u64 v800 = At<u64>(a1, 0x8);
        u64 t478 = (u64)((u8*)v799) + v800;
        u32 v801 = (u32)At<u8>((void*)t478, 0x0);
        At<void*>(a1, 0x8) = (u8*)v800 + 0x1;
        u64 v802 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v802 + 0x1;
        m1020 = v801;
    }
    u64 v803 = At<u64>(frame, 0x18);
    if (!(m1020 == 0)) {
        u64 r183 = Fn__ZnwmPKcPv(0x70, G_71013B3A56, 0x0);
        Fn_7100498F84(r183, a1);
        u64 v804 = At<u64>((void*)v803, 0x0);
        if (!(v804 == r183)) {
            At<u64>((void*)v803, 0x0) = r183;
            if (!(v804 == 0)) {
                Fn_Init607FC0(v804);
                u64 v805 = At<u64>(G_710182C348, 0x10);
                u64 v806 = At<u64>(G_710182C348, 0);
                u64 t479 = (u64)(v804 - v806);
                u64 t480 = (u64)(t479 >> 17);
                u64 t481 = (u64)(t480 & 0x7FFFFFFFFFF8ull);
                u64 t482 = (u64)((u8*)v805) + t481;
                u64 v807 = At<u64>((void*)t482, 0x0);
                u64 v808 = At<u64>(G_710182C348, 0x20);
                u64 t483 = (u64)((v807 == 0x0ull) ? v808 : v807);
                if (!(t483 == 0)) {
                    u64 v809 = At<u64>((void*)t483, 0x0);
                    u64 v810 = At<u64>((void*)v809, 0x30);
                    ((void (*)(u64, u64))v810)(t483, v804);
                }
            }
        }
    }
    u32 v811 = (u32)At<u8>(a1, 0x29);
    At<u8>(frame, 0x80) = 0x0;
    if (v811 == 0) {
        Fn_CInputStream_Read(a1, (frame + 0x80), 0x1, 0x0);  // warm 1
        u32 v812 = (u32)At<u8>(frame, 0x80);  // warm 1
        if (v812 != 0) {  // warm 1
            u64 r188 = Fn_Init34D860(a1, 0x0);  // warm 1
            u64 v813 = self->mUnkC8;  // warm 1
            if (!(v813 == r188)) {  // warm 1
                self->mUnkC8 = r188;  // warm 1
                if (!(v813 == 0)) {  // warm 1
                    Fn_Init6078DC(v813);  // warm 1
                    u64 v814 = At<u64>(G_710182C348, 0x10);  // warm 1
                    u64 v815 = At<u64>(G_710182C348, 0);  // warm 1
                    u64 t484 = (u64)(v813 - v815);  // warm 1
                    u64 t485 = (u64)(t484 >> 17);  // warm 1
                    u64 t486 = (u64)(t485 & 0x7FFFFFFFFFF8ull);  // warm 1
                    u64 t487 = (u64)((u8*)v814) + t486;  // warm 1
                    u64 v816 = At<u64>((void*)t487, 0x0);  // warm 1
                    u64 v817 = At<u64>(G_710182C348, 0x20);  // warm 1
                    u64 t488 = (u64)((v816 == 0x0ull) ? v817 : v816);  // warm 1
                    if (!(t488 == 0)) {  // warm 1
                        u64 v818 = At<u64>((void*)t488, 0x0);  // warm 1
                        u64 v819 = At<u64>((void*)v818, 0x30);  // warm 1
                        ((void (*)(u64, u64))v819)(t488, v813);  // warm 1
                    }
                }
            }
        }
    } else {
        u64 v820 = At<u64>(a1, 0x20);
        u64 v821 = At<u64>(a1, 0x8);
        u64 t489 = (u64)((u8*)v820) + v821;
        u32 v822 = (u32)At<u8>((void*)t489, 0x0);
        At<void*>(a1, 0x8) = (u8*)v821 + 0x1;
        u64 v823 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v823 + 0x1;
        if (!(v822 == 0)) {
            u64 r191 = Fn_Init34D860(a1, 0x0);
            u64 v824 = self->mUnkC8;
            if (!(v824 == r191)) {
                self->mUnkC8 = r191;
                if (!(v824 == 0)) {
                    Fn_Init6078DC(v824);
                    u64 v825 = At<u64>(G_710182C348, 0x10);
                    u64 v826 = At<u64>(G_710182C348, 0);
                    u64 t490 = (u64)(v824 - v826);
                    u64 t491 = (u64)(t490 >> 17);
                    u64 t492 = (u64)(t491 & 0x7FFFFFFFFFF8ull);
                    u64 t493 = (u64)((u8*)v825) + t492;
                    u64 v827 = At<u64>((void*)t493, 0x0);
                    u64 v828 = At<u64>(G_710182C348, 0x20);
                    u64 t494 = (u64)((v827 == 0x0ull) ? v828 : v827);
                    if (!(t494 == 0)) {
                        u64 v829 = At<u64>((void*)t494, 0x0);
                        u64 v830 = At<u64>((void*)v829, 0x30);
                        ((void (*)(u64, u64))v830)(t494, v824);
                    }
                }
            }
        }
    }
    u32 v831 = (u32)At<u8>(a1, 0x29);
    At<u8>(frame, 0x80) = 0x0;
    if (v831 == 0) {
        Fn_CInputStream_Read(a1, (frame + 0x80), 0x1, 0x0);  // warm 1
        u32 v832 = (u32)At<u8>(frame, 0x80);  // warm 1
        if (v832 != 0) {  // warm 1
            u64 r195 = Fn_Init330A14(a1, 0x0);  // warm 1
            u64 v833 = self->mUnkA0;  // warm 1
            if (!(v833 == r195)) {  // warm 1
                self->mUnkA0 = r195;  // warm 1
                if (!(v833 == 0)) {  // warm 1
                    Fn_Init607A10(v833);  // warm 1
                    u64 v834 = At<u64>(G_710182C348, 0x10);  // warm 1
                    u64 v835 = At<u64>(G_710182C348, 0);  // warm 1
                    u64 t495 = (u64)(v833 - v835);  // warm 1
                    u64 t496 = (u64)(t495 >> 17);  // warm 1
                    u64 t497 = (u64)(t496 & 0x7FFFFFFFFFF8ull);  // warm 1
                    u64 t498 = (u64)((u8*)v834) + t497;  // warm 1
                    u64 v836 = At<u64>((void*)t498, 0x0);  // warm 1
                    u64 v837 = At<u64>(G_710182C348, 0x20);  // warm 1
                    u64 t499 = (u64)((v836 == 0x0ull) ? v837 : v836);  // warm 1
                    if (!(t499 == 0)) {  // warm 1
                        u64 v838 = At<u64>((void*)t499, 0x0);  // warm 1
                        u64 v839 = At<u64>((void*)v838, 0x30);  // warm 1
                        ((void (*)(u64, u64))v839)(t499, v833);  // warm 1
                    }
                }
            }
        }
    } else {
        u64 v840 = At<u64>(a1, 0x20);
        u64 v841 = At<u64>(a1, 0x8);
        u64 t500 = (u64)((u8*)v840) + v841;
        u32 v842 = (u32)At<u8>((void*)t500, 0x0);
        At<void*>(a1, 0x8) = (u8*)v841 + 0x1;
        u64 v843 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v843 + 0x1;
        if (!(v842 == 0)) {
            u64 r198 = Fn_Init330A14(a1, 0x0);
            u64 v844 = self->mUnkA0;
            if (!(v844 == r198)) {
                self->mUnkA0 = r198;
                if (!(v844 == 0)) {
                    Fn_Init607A10(v844);
                    u64 v845 = At<u64>(G_710182C348, 0x10);
                    u64 v846 = At<u64>(G_710182C348, 0);
                    u64 t501 = (u64)(v844 - v846);
                    u64 t502 = (u64)(t501 >> 17);
                    u64 t503 = (u64)(t502 & 0x7FFFFFFFFFF8ull);
                    u64 t504 = (u64)((u8*)v845) + t503;
                    u64 v847 = At<u64>((void*)t504, 0x0);
                    u64 v848 = At<u64>(G_710182C348, 0x20);
                    u64 t505 = (u64)((v847 == 0x0ull) ? v848 : v847);
                    if (!(t505 == 0)) {
                        u64 v849 = At<u64>((void*)t505, 0x0);
                        u64 v850 = At<u64>((void*)v849, 0x30);
                        ((void (*)(u64, u64))v850)(t505, v844);
                    }
                }
            }
        }
    }
    u32 v851 = (u32)At<u8>(a1, 0x29);
    At<u8>(frame, 0x80) = 0x0;
    if (v851 == 0) {
        Fn_CInputStream_Read(a1, (frame + 0x80), 0x1, 0x0);  // warm 1
        u32 v852 = (u32)At<u8>(frame, 0x80);  // warm 1
        if (v852 != 0) {  // warm 1
            u32 v853 = (u32)At<u8>(a1, 0x29);  // warm 1
            At<u16>(frame, 0x80) = 0x0;  // warm 1
            u32 m1102;  // warm 1
            if (v853 == 0) {  // warm 1
                Fn_CInputStream_Read(a1, (frame + 0x80), 0x2, 0x0);  // warm 1
                u32 v854 = (u32)At<u16>(frame, 0x80);  // warm 1
                m1102 = v854;  // warm 1
            } else {
                u64 v855 = At<u64>(a1, 0x20);  // warm 1
                u64 v856 = At<u64>(a1, 0x8);  // warm 1
                u64 t506 = (u64)((u8*)v855) + v856;  // warm 1
                u32 v857 = (u32)At<u16>((void*)t506, 0x0);  // warm 1
                At<void*>(a1, 0x8) = (u8*)v856 + 0x2;  // warm 1
                u64 v858 = At<u64>(a1, 0x30);  // warm 1
                At<void*>(a1, 0x30) = (u8*)v858 + 0x2;  // warm 1
                m1102 = v857;  // warm 1
            }
            u32 v859 = At<u32>(a1, 0x38);  // warm 1
            u32 m1103;  // warm 1
            if (v859 == 0) {  // warm 1
                u32 t507 = (u32)(u32)(((m1102 >> 8) & 0x00FF00FF) | ((m1102 & 0x00FF00FF) << 8));  // warm 1
                m1103 = t507;  // warm 1
            } else {
                m1103 = m1102;  // warm 1
            }
            u32 v860 = (u32)At<u8>(a1, 0x29);  // warm 1
            At<u16>(frame, 0x80) = 0x0;  // warm 1
            u32 m1113;  // warm 1
            u32 m1112;  // warm 1
            if (v860 == 0) {  // warm 1
                Fn_CInputStream_Read(a1, (frame + 0x80), 0x2, 0x0);  // warm 1
                u32 v861 = (u32)At<u16>(frame, 0x80);  // warm 1
                u32 v862 = At<u32>(a1, 0x38);  // warm 1
                u32 m1104;  // warm 1
                if (v862 != 0) {  // warm 1
                    m1104 = v861;  // warm 1
                } else {
                    u32 t508 = (u32)(u32)(((v861 >> 8) & 0x00FF00FF) | ((v861 & 0x00FF00FF) << 8));  // warm 1
                    m1104 = t508;  // warm 1
                }
                m1113 = v862;  // warm 1
                m1112 = m1104;  // warm 1
            } else {
                u64 v863 = At<u64>(a1, 0x20);  // warm 1
                u64 v864 = At<u64>(a1, 0x8);  // warm 1
                u64 t509 = (u64)((u8*)v863) + v864;  // warm 1
                u32 v865 = (u32)At<u16>((void*)t509, 0x0);  // warm 1
                At<void*>(a1, 0x8) = (u8*)v864 + 0x2;  // warm 1
                u64 v866 = At<u64>(a1, 0x30);  // warm 1
                At<void*>(a1, 0x30) = (u8*)v866 + 0x2;  // warm 1
                u32 m1105;  // warm 1
                if (v859 == 0) {  // warm 1
                    u32 t510 = (u32)(u32)(((v865 >> 8) & 0x00FF00FF) | ((v865 & 0x00FF00FF) << 8));  // warm 1
                    m1105 = t510;  // warm 1
                } else {
                    m1105 = v865;  // warm 1
                }
                m1113 = v859;  // warm 1
                m1112 = m1105;  // warm 1
            }
            u32 v867 = (u32)At<u8>(a1, 0x29);  // warm 1
            At<u16>(frame, 0x80) = 0x0;  // warm 1
            u32 m1122;  // warm 1
            u32 m1123;  // warm 1
            if (v867 == 0) {  // warm 1
                Fn_CInputStream_Read(a1, (frame + 0x80), 0x2, 0x0);  // warm 1
                u32 v868 = (u32)At<u16>(frame, 0x80);  // warm 1
                u32 v869 = At<u32>(a1, 0x38);  // warm 1
                u32 m1114;  // warm 1
                if (v869 != 0) {  // warm 1
                    m1114 = v868;  // warm 1
                } else {
                    u32 t511 = (u32)(u32)(((v868 >> 8) & 0x00FF00FF) | ((v868 & 0x00FF00FF) << 8));  // warm 1
                    m1114 = t511;  // warm 1
                }
                m1122 = m1114;  // warm 1
                m1123 = v869;  // warm 1
            } else {
                u64 v870 = At<u64>(a1, 0x20);  // warm 1
                u64 v871 = At<u64>(a1, 0x8);  // warm 1
                u64 t512 = (u64)((u8*)v870) + v871;  // warm 1
                u32 v872 = (u32)At<u16>((void*)t512, 0x0);  // warm 1
                At<void*>(a1, 0x8) = (u8*)v871 + 0x2;  // warm 1
                u64 v873 = At<u64>(a1, 0x30);  // warm 1
                At<void*>(a1, 0x30) = (u8*)v873 + 0x2;  // warm 1
                u32 m1115;  // warm 1
                if (m1113 == 0) {  // warm 1
                    u32 t513 = (u32)(u32)(((v872 >> 8) & 0x00FF00FF) | ((v872 & 0x00FF00FF) << 8));  // warm 1
                    m1115 = t513;  // warm 1
                } else {
                    m1115 = v872;  // warm 1
                }
                m1122 = m1115;  // warm 1
                m1123 = m1113;  // warm 1
            }
            u32 v874 = (u32)At<u8>(a1, 0x29);  // warm 1
            At<u16>(frame, 0x80) = 0x0;  // warm 1
            u32 m1133;  // warm 1
            u32 m1132;  // warm 1
            u32 m1136;  // warm 1
            u32 m1135;  // warm 1
            if (v874 == 0) {  // warm 1
                Fn_CInputStream_Read(a1, (frame + 0x80), 0x2, 0x0);  // warm 1
                u32 v875 = (u32)At<u16>(frame, 0x80);  // warm 1
                u32 v876 = At<u32>(a1, 0x38);  // warm 1
                u32 m1124;  // warm 1
                if (v876 != 0) {  // warm 1
                    m1124 = v875;  // warm 1
                } else {
                    u32 t514 = (u32)(u32)(((v875 >> 8) & 0x00FF00FF) | ((v875 & 0x00FF00FF) << 8));  // warm 1
                    m1124 = t514;  // warm 1
                }
                m1133 = m1112;  // warm 1
                m1132 = m1122;  // warm 1
                m1136 = v876;  // warm 1
                m1135 = m1124;  // warm 1
            } else {
                u64 v877 = At<u64>(a1, 0x20);  // warm 1
                u64 v878 = At<u64>(a1, 0x8);  // warm 1
                u64 t515 = (u64)((u8*)v877) + v878;  // warm 1
                u32 v879 = (u32)At<u16>((void*)t515, 0x0);  // warm 1
                At<void*>(a1, 0x8) = (u8*)v878 + 0x2;  // warm 1
                u64 v880 = At<u64>(a1, 0x30);  // warm 1
                At<void*>(a1, 0x30) = (u8*)v880 + 0x2;  // warm 1
                u32 m1125;  // warm 1
                if (m1123 == 0) {  // warm 1
                    u32 t516 = (u32)(u32)(((v879 >> 8) & 0x00FF00FF) | ((v879 & 0x00FF00FF) << 8));  // warm 1
                    m1125 = t516;  // warm 1
                } else {
                    m1125 = v879;  // warm 1
                }
                m1133 = m1112;  // warm 1
                m1132 = m1122;  // warm 1
                m1136 = m1123;  // warm 1
                m1135 = m1125;  // warm 1
            }
            u32 v881 = (u32)At<u8>(a1, 0x29);  // warm 1
            At<u16>(frame, 0x80) = 0x0;  // warm 1
            u32 m1146;  // warm 1
            u32 m1145;  // warm 1
            u32 m1149;  // warm 1
            u32 m1148;  // warm 1
            if (v881 == 0) {  // warm 1
                Fn_CInputStream_Read(a1, (frame + 0x80), 0x2, 0x0);  // warm 1
                u32 v882 = (u32)At<u16>(frame, 0x80);  // warm 1
                u32 v883 = At<u32>(a1, 0x38);  // warm 1
                u32 m1137;  // warm 1
                if (v883 != 0) {  // warm 1
                    m1137 = v882;  // warm 1
                } else {
                    u32 t517 = (u32)(u32)(((v882 >> 8) & 0x00FF00FF) | ((v882 & 0x00FF00FF) << 8));  // warm 1
                    m1137 = t517;  // warm 1
                }
                m1146 = m1133;  // warm 1
                m1145 = m1132;  // warm 1
                m1149 = v883;  // warm 1
                m1148 = m1137;  // warm 1
            } else {
                u64 v884 = At<u64>(a1, 0x20);  // warm 1
                u64 v885 = At<u64>(a1, 0x8);  // warm 1
                u64 t518 = (u64)((u8*)v884) + v885;  // warm 1
                u32 v886 = (u32)At<u16>((void*)t518, 0x0);  // warm 1
                At<void*>(a1, 0x8) = (u8*)v885 + 0x2;  // warm 1
                u64 v887 = At<u64>(a1, 0x30);  // warm 1
                At<void*>(a1, 0x30) = (u8*)v887 + 0x2;  // warm 1
                u32 m1138;  // warm 1
                if (m1136 == 0) {  // warm 1
                    u32 t519 = (u32)(u32)(((v886 >> 8) & 0x00FF00FF) | ((v886 & 0x00FF00FF) << 8));  // warm 1
                    m1138 = t519;  // warm 1
                } else {
                    m1138 = v886;  // warm 1
                }
                m1146 = m1133;  // warm 1
                m1145 = m1132;  // warm 1
                m1149 = m1136;  // warm 1
                m1148 = m1138;  // warm 1
            }
            u32 v888 = (u32)At<u8>(a1, 0x29);  // warm 1
            At<u16>(frame, 0x80) = 0x0;  // warm 1
            u32 m1159;  // warm 1
            u32 m1158;  // warm 1
            u32 m1162;  // warm 1
            u32 m1161;  // warm 1
            if (v888 == 0) {  // warm 1
                Fn_CInputStream_Read(a1, (frame + 0x80), 0x2, 0x0);  // warm 1
                u32 v889 = (u32)At<u16>(frame, 0x80);  // warm 1
                u32 v890 = At<u32>(a1, 0x38);  // warm 1
                u32 m1150;  // warm 1
                if (v890 != 0) {  // warm 1
                    m1150 = v889;  // warm 1
                } else {
                    u32 t520 = (u32)(u32)(((v889 >> 8) & 0x00FF00FF) | ((v889 & 0x00FF00FF) << 8));  // warm 1
                    m1150 = t520;  // warm 1
                }
                m1159 = m1146;  // warm 1
                m1158 = m1145;  // warm 1
                m1162 = v890;  // warm 1
                m1161 = m1150;  // warm 1
            } else {
                u64 v891 = At<u64>(a1, 0x20);  // warm 1
                u64 v892 = At<u64>(a1, 0x8);  // warm 1
                u64 t521 = (u64)((u8*)v891) + v892;  // warm 1
                u32 v893 = (u32)At<u16>((void*)t521, 0x0);  // warm 1
                At<void*>(a1, 0x8) = (u8*)v892 + 0x2;  // warm 1
                u64 v894 = At<u64>(a1, 0x30);  // warm 1
                At<void*>(a1, 0x30) = (u8*)v894 + 0x2;  // warm 1
                u32 m1151;  // warm 1
                if (m1149 == 0) {  // warm 1
                    u32 t522 = (u32)(u32)(((v893 >> 8) & 0x00FF00FF) | ((v893 & 0x00FF00FF) << 8));  // warm 1
                    m1151 = t522;  // warm 1
                } else {
                    m1151 = v893;  // warm 1
                }
                m1159 = m1146;  // warm 1
                m1158 = m1145;  // warm 1
                m1162 = m1149;  // warm 1
                m1161 = m1151;  // warm 1
            }
            u32 v895 = (u32)At<u8>(a1, 0x29);  // warm 1
            At<u16>(frame, 0x80) = 0x0;  // warm 1
            u32 m1172;  // warm 1
            u32 m1171;  // warm 1
            u32 m1175;  // warm 1
            u32 m1174;  // warm 1
            if (v895 == 0) {  // warm 1
                Fn_CInputStream_Read(a1, (frame + 0x80), 0x2, 0x0);  // warm 1
                u32 v896 = (u32)At<u16>(frame, 0x80);  // warm 1
                u32 v897 = At<u32>(a1, 0x38);  // warm 1
                u32 m1163;  // warm 1
                if (v897 != 0) {  // warm 1
                    m1163 = v896;  // warm 1
                } else {
                    u32 t523 = (u32)(u32)(((v896 >> 8) & 0x00FF00FF) | ((v896 & 0x00FF00FF) << 8));  // warm 1
                    m1163 = t523;  // warm 1
                }
                m1172 = m1159;  // warm 1
                m1171 = m1158;  // warm 1
                m1175 = v897;  // warm 1
                m1174 = m1163;  // warm 1
            } else {
                u64 v898 = At<u64>(a1, 0x20);  // warm 1
                u64 v899 = At<u64>(a1, 0x8);  // warm 1
                u64 t524 = (u64)((u8*)v898) + v899;  // warm 1
                u32 v900 = (u32)At<u16>((void*)t524, 0x0);  // warm 1
                At<void*>(a1, 0x8) = (u8*)v899 + 0x2;  // warm 1
                u64 v901 = At<u64>(a1, 0x30);  // warm 1
                At<void*>(a1, 0x30) = (u8*)v901 + 0x2;  // warm 1
                u32 m1164;  // warm 1
                if (m1162 == 0) {  // warm 1
                    u32 t525 = (u32)(u32)(((v900 >> 8) & 0x00FF00FF) | ((v900 & 0x00FF00FF) << 8));  // warm 1
                    m1164 = t525;  // warm 1
                } else {
                    m1164 = v900;  // warm 1
                }
                m1172 = m1159;  // warm 1
                m1171 = m1158;  // warm 1
                m1175 = m1162;  // warm 1
                m1174 = m1164;  // warm 1
            }
            u32 v902 = (u32)At<u8>(a1, 0x29);  // warm 1
            At<u32>(frame, 0x18) = m1161;  // warm 1
            At<u16>(frame, 0x80) = 0x0;  // warm 1
            u32 m1186;  // warm 1
            u32 m1185;  // warm 1
            u32 m1183;  // warm 1
            u32 m1182;  // warm 1
            if (v902 == 0) {  // warm 1
                Fn_CInputStream_Read(a1, (frame + 0x80), 0x2, 0x0);  // warm 1
                u32 v903 = (u32)At<u16>(frame, 0x80);  // warm 1
                u32 v904 = At<u32>(a1, 0x38);  // warm 1
                m1186 = v904;  // warm 1
                m1185 = v903;  // warm 1
                m1183 = m1172;  // warm 1
                m1182 = m1171;  // warm 1
            } else {
                u64 v905 = At<u64>(a1, 0x20);  // warm 1
                u64 v906 = At<u64>(a1, 0x8);  // warm 1
                u64 t526 = (u64)((u8*)v905) + v906;  // warm 1
                u32 v907 = (u32)At<u16>((void*)t526, 0x0);  // warm 1
                At<void*>(a1, 0x8) = (u8*)v906 + 0x2;  // warm 1
                u64 v908 = At<u64>(a1, 0x30);  // warm 1
                At<void*>(a1, 0x30) = (u8*)v908 + 0x2;  // warm 1
                m1186 = m1175;  // warm 1
                m1185 = v907;  // warm 1
                m1183 = m1172;  // warm 1
                m1182 = m1171;  // warm 1
            }
            u32 m1187;  // warm 1
            if (m1186 == 0) {  // warm 1
                u32 t527 = (u32)(u32)(((m1185 >> 8) & 0x00FF00FF) | ((m1185 & 0x00FF00FF) << 8));  // warm 1
                m1187 = t527;  // warm 1
            } else {
                m1187 = m1185;  // warm 1
            }
            u32 t528 = (u32)(s16)m1183;  // warm 1
            u32 t529 = (u32)(t528 * 0xCu);  // warm 1
            u32 t530 = (u32)(s16)m1135;  // warm 1
            u32 t531 = (u32)(t529 + ((u32)(s16)m1103 << 3));  // warm 1
            u32 t532 = (u32)(s16)m1187;  // warm 1
            u32 t533 = (u32)(t532 + (u32)(s16)m1182);  // warm 1
            u32 t534 = (u32)(t531 + t530 * 0x6u);  // warm 1
            u32 t535 = (u32)(s16)m1103;  // warm 1
            u32 t536 = (u32)(t534 + ((u32)(s16)m1174 << 2));  // warm 1
            u32 t537 = (u32)(t536 + (t533 << 4));  // warm 1
            u32 t538 = (u32)(t537 + 0x1Cu);  // warm 1
            u64 t539 = (u64)(s32)t538;  // warm 1
            Pair2 p210 = ((Pair2 (*)(u64, u64, u64, u64, void*, void*))Fn_AllocTagged)(t539, 0x0, 0x1, 0x8, G_71013B3A56, G_710139F555);  // warm 1
            u64 r210 = p210.x;  // warm 1
            u64 y210 = p210.y;  // warm 1
            u32 v909 = At<u32>(frame, 0x18);  // warm 1
            At<u16>((void*)r210, 0x0) = (u16)m1103;  // warm 1
            At<u16>((void*)r210, 0x2) = (u16)m1183;  // warm 1
            At<u16>((void*)r210, 0x4) = (u16)m1182;  // warm 1
            At<u16>((void*)r210, 0x6) = (u16)m1135;  // warm 1
            At<u16>((void*)r210, 0x10) = (u16)m1148;  // warm 1
            At<u16>((void*)r210, 0x14) = (u16)m1174;  // warm 1
            At<u16>((void*)r210, 0x18) = (u16)m1187;  // warm 1
            At<u16>((void*)r210, 0x12) = (u16)v909;  // warm 1
            At<u16>((void*)r210, 0x8) = 0x1C;  // warm 1
            u32 t540 = (u32)(m1103 << 3);  // warm 1
            u32 t541 = (u32)(t540 + 0x1Cu);  // warm 1
            u32 t542 = (u32)(t541 + m1183 * 0xCu);  // warm 1
            At<u16>((void*)r210, 0xA) = (u16)t541;  // warm 1
            At<u16>((void*)r210, 0xC) = (u16)t542;  // warm 1
            u32 t543 = (u32)(t542 + (m1182 << 4));  // warm 1
            At<u16>((void*)r210, 0xE) = (u16)t543;  // warm 1
            u32 t544 = (u32)(t543 + m1135 * 0x6u);  // warm 1
            At<u16>((void*)r210, 0x16) = (u16)t544;  // warm 1
            u32 t545 = (u32)(t544 + (m1174 << 2));  // warm 1
            At<u16>((void*)r210, 0x1A) = (u16)t545;  // warm 1
            u32 m1197;  // warm 1
            u32 m1198;  // warm 1
            u64 m1195;  // warm 1
            u64 m1196;  // warm 1
            if ((s32)t535 < (s32)0x1u) {  // warm 1
                m1197 = m1183;  // warm 1
                m1198 = t541;  // warm 1
                m1195 = r210;  // warm 1
                m1196 = y210;  // warm 1
            } else {
                u64 m1192;  // warm 1
                u64 m1193;  // warm 1
                u64 l65 = 0x0;  // warm 1
                for (;;) {  // warm 1
                    Pair2 p211 = Fn_Init4788CC(a1);  // warm 1
                    u64 r211 = p211.x;  // warm 1
                    u64 y211 = p211.y;  // warm 1
                    u64 t546 = (u64)(r210 + (l65 << 3));  // warm 1
                    At<u64>((void*)t546, 0x1C) = r211;  // warm 1
                    u64 v910 = (u64)(s16)At<u16>((void*)r210, 0x0);  // warm 1
                    if ((s64)(u64)((u64)l65 + 0x1) < (s64)v910) {  // warm 1
                        l65 = (u64)((u64)l65 + 0x1);  // warm 1
                        continue;
                    } else {
                        m1192 = r211;  // warm 1
                        m1193 = y211;  // warm 1
                        break;
                    }
                }
                u32 v911 = (u32)At<u16>((void*)r210, 0xA);  // warm 1
                u32 v912 = (u32)At<u16>((void*)r210, 0x2);  // warm 1
                m1197 = v912;  // warm 1
                m1198 = v911;  // warm 1
                m1195 = m1192;  // warm 1
                m1196 = m1193;  // warm 1
            }
            u32 t547 = (u32)(s16)m1197;  // warm 1
            u64 m1206;  // warm 1
            u64 m1207;  // warm 1
            if ((s32)t547 < (s32)0x1u) {  // warm 1
                m1206 = m1195;  // warm 1
                m1207 = m1196;  // warm 1
            } else {
                u64 t548 = (u64)(r210 + (u64)(u16)m1198);  // warm 1
                u64 m1203;  // warm 1
                u64 m1204;  // warm 1
                u64 l66 = m1195;  // warm 1
                u64 l67 = t548;  // warm 1
                u64 l68 = 0x0;  // warm 1
                for (;;) {  // warm 1
                    Pair2 p212 = Fn_7100E5CD54(l67, a1);  // warm 1
                    u64 r212 = p212.x;  // warm 1
                    u64 y212 = p212.y;  // warm 1
                    u64 v913 = (u64)(s16)At<u16>((void*)r210, 0x2);  // warm 1
                    if ((s64)(u64)((u64)l68 + 0x1) < (s64)v913) {  // warm 1
                        u64 nl66 = r212;  // warm 1
                        u64 nl67 = (u64)((u64)l67 + 0xC);  // warm 1
                        u64 nl68 = (u64)((u64)l68 + 0x1);  // warm 1
                        l66 = nl66;  // warm 1
                        l67 = nl67;  // warm 1
                        l68 = nl68;  // warm 1
                        continue;
                    } else {
                        m1203 = r212;  // warm 1
                        m1204 = y212;  // warm 1
                        break;
                    }
                }
                m1206 = m1203;  // warm 1
                m1207 = m1204;  // warm 1
            }
            u32 v914 = (u32)(s16)At<u16>((void*)r210, 0x4);  // warm 1
            u64 m1218;  // warm 1
            u64 m1219;  // warm 1
            if ((s32)v914 < (s32)0x1u) {  // warm 1
                m1218 = m1206;  // warm 1
                m1219 = m1207;  // warm 1
            } else {
                u32 v915 = (u32)At<u16>((void*)r210, 0xC);  // warm 1
                u64 t549 = (u64)(r210 + (u64)v915);  // warm 1
                u64 m1215;  // warm 1
                u64 m1216;  // warm 1
                u64 l69 = m1206;  // warm 1
                u64 l70 = t549;  // warm 1
                u64 l71 = 0x0;  // warm 1
                for (;;) {  // warm 1
                    Pair2 p213 = Fn_CAnimTrans_Read(l70, a1);  // warm 1
                    u64 r213 = p213.x;  // warm 1
                    u64 y213 = p213.y;  // warm 1
                    u64 v916 = (u64)(s16)At<u16>((void*)r210, 0x4);  // warm 1
                    if ((s64)(u64)((u64)l71 + 0x1) < (s64)v916) {  // warm 1
                        u64 nl69 = r213;  // warm 1
                        u64 nl70 = (u64)((u64)l70 + 0x10);  // warm 1
                        u64 nl71 = (u64)((u64)l71 + 0x1);  // warm 1
                        l69 = nl69;  // warm 1
                        l70 = nl70;  // warm 1
                        l71 = nl71;  // warm 1
                        continue;
                    } else {
                        m1215 = r213;  // warm 1
                        m1216 = y213;  // warm 1
                        break;
                    }
                }
                m1218 = m1215;  // warm 1
                m1219 = m1216;  // warm 1
            }
            u32 v917 = (u32)(s16)At<u16>((void*)r210, 0x6);  // warm 1
            u64 m1230;  // warm 1
            u64 m1231;  // warm 1
            if ((s32)v917 < (s32)0x1u) {  // warm 1
                m1230 = m1218;  // warm 1
                m1231 = m1219;  // warm 1
            } else {
                u32 v918 = (u32)At<u16>((void*)r210, 0xE);  // warm 1
                u64 t550 = (u64)(r210 + (u64)v918);  // warm 1
                u64 m1227;  // warm 1
                u64 m1228;  // warm 1
                u64 l72 = m1218;  // warm 1
                u64 l73 = t550;  // warm 1
                u64 l74 = 0x0;  // warm 1
                for (;;) {  // warm 1
                    Pair2 p214 = Fn_7100E5CC0C(l73, a1);  // warm 1
                    u64 r214 = p214.x;  // warm 1
                    u64 y214 = p214.y;  // warm 1
                    u64 v919 = (u64)(s16)At<u16>((void*)r210, 0x6);  // warm 1
                    if ((s64)(u64)((u64)l74 + 0x1) < (s64)v919) {  // warm 1
                        u64 nl72 = r214;  // warm 1
                        u64 nl73 = (u64)((u64)l73 + 0x6);  // warm 1
                        u64 nl74 = (u64)((u64)l74 + 0x1);  // warm 1
                        l72 = nl72;  // warm 1
                        l73 = nl73;  // warm 1
                        l74 = nl74;  // warm 1
                        continue;
                    } else {
                        m1227 = r214;  // warm 1
                        m1228 = y214;  // warm 1
                        break;
                    }
                }
                m1230 = m1227;  // warm 1
                m1231 = m1228;  // warm 1
            }
            u32 v920 = (u32)(s16)At<u16>((void*)r210, 0x14);  // warm 1
            u64 m1243;  // warm 1
            u64 m1244;  // warm 1
            if ((s32)v920 >= (s32)0x1u) {  // warm 1
                u32 v921 = (u32)At<u16>((void*)r210, 0x16);  // warm 1
                u64 t551 = (u64)(r210 + (u64)v921);  // warm 1
                u64 m1239;  // warm 1
                u64 m1240;  // warm 1
                u64 l75 = m1230;  // warm 1
                u64 l76 = m1231;  // warm 1
                u64 l77 = 0x0;  // warm 1
                for (;;) {  // warm 1
                    u32 v922 = (u32)At<u8>(a1, 0x29);  // warm 1
                    At<u32>(frame, 0x80) = 0x0;  // warm 1
                    u32 m1237;  // warm 1
                    u64 m1235;  // warm 1
                    u64 m1236;  // warm 1
                    if (v922 == 0) {  // warm 1
                        Pair2 p215 = Fn_CInputStream_Read(a1, (frame + 0x80), 0x4, 0x0);  // warm 1
                        u64 r215 = p215.x;  // warm 1
                        u64 y215 = p215.y;  // warm 1
                        u32 v923 = At<u32>(frame, 0x80);  // warm 1
                        m1237 = v923;  // warm 1
                        m1235 = r215;  // warm 1
                        m1236 = y215;  // warm 1
                    } else {
                        u64 v924 = At<u64>(a1, 0x20);  // warm 1
                        u64 v925 = At<u64>(a1, 0x8);  // warm 1
                        u64 t552 = (u64)((u8*)v924) + v925;  // warm 1
                        u32 v926 = At<u32>((void*)t552, 0x0);  // warm 1
                        At<void*>(a1, 0x8) = (u8*)v925 + 0x4;  // warm 1
                        u64 v927 = At<u64>(a1, 0x30);  // warm 1
                        At<void*>(a1, 0x30) = (u8*)v927 + 0x4;  // warm 1
                        m1237 = v926;  // warm 1
                        m1235 = l75;  // warm 1
                        m1236 = l76;  // warm 1
                    }
                    u32 v928 = At<u32>(a1, 0x38);  // warm 1
                    u32 m1238;  // warm 1
                    if (v928 == 0) {  // warm 1
                        u32 t553 = (u32)__builtin_bswap32(m1237);  // warm 1
                        m1238 = t553;  // warm 1
                    } else {
                        m1238 = m1237;  // warm 1
                    }
                    u64 t554 = (u64)((u8*)t551) + (l77 << 2);  // warm 1
                    At<u32>((void*)t554, 0x0) = m1238;  // warm 1
                    u64 v929 = (u64)(s16)At<u16>((void*)r210, 0x14);  // warm 1
                    if ((s64)(u64)((u64)l77 + 0x1) >= (s64)v929) {  // warm 1
                        m1239 = m1235;  // warm 1
                        m1240 = m1236;  // warm 1
                        break;
                    } else {
                        u64 nl75 = m1235;  // warm 1
                        u64 nl76 = m1236;  // warm 1
                        u64 nl77 = (u64)((u64)l77 + 0x1);  // warm 1
                        l75 = nl75;  // warm 1
                        l76 = nl76;  // warm 1
                        l77 = nl77;  // warm 1
                        continue;
                    }
                }
                m1243 = m1239;  // warm 1
                m1244 = m1240;  // warm 1
            } else {
                m1243 = m1230;  // warm 1
                m1244 = m1231;  // warm 1
            }
            u32 v930 = (u32)(s16)At<u16>((void*)r210, 0x18);  // warm 1
            u64 m1255;  // warm 1
            u64 m1256;  // warm 1
            if ((s32)v930 < (s32)0x1u) {  // warm 1
                m1255 = m1243;  // warm 1
                m1256 = m1244;  // warm 1
            } else {
                u32 v931 = (u32)At<u16>((void*)r210, 0x1A);  // warm 1
                u64 t555 = (u64)((u64)v931 + r210);  // warm 1
                u64 t556 = (u64)(t555 + 0x8ull);  // warm 1
                u64 m1252;  // warm 1
                u64 m1253;  // warm 1
                u64 l78 = m1243;  // warm 1
                u64 l79 = 0x0;  // warm 1
                u64 l80 = t556;  // warm 1
                for (;;) {  // warm 1
                    Pair2 p216 = Fn_710034DBB8(a1, 0x0);  // warm 1
                    u64 r216 = p216.x;  // warm 1
                    u64 y216 = p216.y;  // warm 1
                    At<u64>((void*)l80, -0x8) = r216;  // warm 1
                    At<u64>((void*)l80, 0x0) = y216;  // warm 1
                    u64 v932 = (u64)(s16)At<u16>((void*)r210, 0x18);  // warm 1
                    if ((s64)(u64)((u64)l79 + 0x1) < (s64)v932) {  // warm 1
                        u64 nl78 = r216;  // warm 1
                        u64 nl79 = (u64)((u64)l79 + 0x1);  // warm 1
                        u64 nl80 = (u64)((u64)l80 + 0x10);  // warm 1
                        l78 = nl78;  // warm 1
                        l79 = nl79;  // warm 1
                        l80 = nl80;  // warm 1
                        continue;
                    } else {
                        m1252 = r216;  // warm 1
                        m1253 = y216;  // warm 1
                        break;
                    }
                }
                m1255 = m1252;  // warm 1
                m1256 = m1253;  // warm 1
            }
            u64 v933 = self->mUnkB8;  // warm 1
            if (!(v933 == r210)) {  // warm 1
                self->mUnkB8 = r210;  // warm 1
                if (!(v933 == 0)) {  // warm 1
                    u32 v934 = (u32)(s16)At<u16>((void*)v933, 0x0);  // warm 1
                    u64 m1266;  // warm 1
                    if ((s32)v934 < (s32)0x1u) {  // warm 1
                        m1266 = m1255;  // warm 1
                    } else {
                        u32 v935 = (u32)At<u16>((void*)v933, 0x8);  // warm 1
                        u64 t557 = (u64)(v933 + (u64)v935);  // warm 1
                        u64 m1263;  // warm 1
                        u64 l81 = m1255;  // warm 1
                        u64 l82 = m1256;  // warm 1
                        u64 l83 = 0x0;  // warm 1
                        u64 l84 = (u64)v934;  // warm 1
                        for (;;) {  // warm 1
                            u64 t558 = (u64)((u8*)t557) + (l83 << 3);  // warm 1
                            u64 v936 = At<u64>((void*)t558, 0x0);  // warm 1
                            u64 m1262;  // warm 1
                            u64 m1260;  // warm 1
                            u64 m1261;  // warm 1
                            if (v936 == 0) {  // warm 1
                                m1262 = l84;  // warm 1
                                m1260 = v936;  // warm 1
                                m1261 = l82;  // warm 1
                            } else {
                                u64 t559 = (u64)((u8*)t557) + (l83 << 3);  // warm 1
                                At<u64>((void*)t559, 0x0) = 0x0;  // warm 1
                                u64 v937 = At<u64>((void*)v936, 0x0);  // warm 1
                                u64 v938 = At<u64>((void*)v937, 0x8);  // warm 1
                                Pair2 p217 = ((Pair2 (*)(u64))v938)(v936);  // warm 1
                                u64 r217 = p217.x;  // warm 1
                                u64 y217 = p217.y;  // warm 1
                                u32 v939 = (u32)At<u16>((void*)v933, 0x0);  // warm 1
                                m1262 = (u64)v939;  // warm 1
                                m1260 = r217;  // warm 1
                                m1261 = y217;  // warm 1
                            }
                            if ((s64)(u64)((u64)l83 + 0x1) < (s64)(u64)(s16)(u32)m1262) {  // warm 1
                                u64 nl81 = m1260;  // warm 1
                                u64 nl82 = m1261;  // warm 1
                                u64 nl83 = (u64)((u64)l83 + 0x1);  // warm 1
                                u64 nl84 = m1262;  // warm 1
                                l81 = nl81;  // warm 1
                                l82 = nl82;  // warm 1
                                l83 = nl83;  // warm 1
                                l84 = nl84;  // warm 1
                                continue;
                            } else {
                                m1263 = m1260;  // warm 1
                                break;
                            }
                        }
                        m1266 = m1263;  // warm 1
                    }
                    u32 v940 = (u32)(s16)At<u16>((void*)v933, 0x4);  // warm 1
                    if (!((s32)v940 < (s32)0x1u)) {  // warm 1
                        u32 v941 = (u32)At<u16>((void*)v933, 0xC);  // warm 1
                        u64 t560 = (u64)(v933 + (u64)v941);  // warm 1
                        u64 l85 = m1266;  // warm 1
                        u64 l86 = t560;  // warm 1
                        u64 l87 = 0x0;  // warm 1
                        for (;;) {  // warm 1
                            u64 r218 = Fn_7100E5CBBC(l86);  // warm 1
                            u64 v942 = (u64)(s16)At<u16>((void*)v933, 0x4);  // warm 1
                            if ((s64)(u64)((u64)l87 + 0x1) < (s64)v942) {  // warm 1
                                u64 nl85 = r218;  // warm 1
                                u64 nl86 = (u64)((u64)l86 + 0x10);  // warm 1
                                u64 nl87 = (u64)((u64)l87 + 0x1);  // warm 1
                                l85 = nl85;  // warm 1
                                l86 = nl86;  // warm 1
                                l87 = nl87;  // warm 1
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    u64 v943 = At<u64>(G_710182C348, 0x10);  // warm 1
                    u64 v944 = At<u64>(G_710182C348, 0);  // warm 1
                    u64 t561 = (u64)(v933 - v944);  // warm 1
                    u64 t562 = (u64)(t561 >> 17);  // warm 1
                    u64 t563 = (u64)(t562 & 0x7FFFFFFFFFF8ull);  // warm 1
                    u64 t564 = (u64)((u8*)v943) + t563;  // warm 1
                    u64 v945 = At<u64>((void*)t564, 0x0);  // warm 1
                    u64 v946 = At<u64>(G_710182C348, 0x20);  // warm 1
                    u64 t565 = (u64)((v945 == 0x0ull) ? v946 : v945);  // warm 1
                    if (!(t565 == 0)) {  // warm 1
                        u64 v947 = At<u64>((void*)t565, 0x0);  // warm 1
                        u64 v948 = At<u64>((void*)v947, 0x30);  // warm 1
                        ((void (*)(u64, u64))v948)(t565, v933);  // warm 1
                    }
                }
            }
        }
    } else {
        u64 v949 = At<u64>(a1, 0x20);
        u64 v950 = At<u64>(a1, 0x8);
        u64 t566 = (u64)((u8*)v949) + v950;
        u32 v951 = (u32)At<u8>((void*)t566, 0x0);
        At<void*>(a1, 0x8) = (u8*)v950 + 0x1;
        u64 v952 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v952 + 0x1;
        if (!(v951 == 0)) {
            u32 v953 = (u32)At<u8>(a1, 0x29);
            At<u16>(frame, 0x80) = 0x0;
            u32 m1304;
            if (v953 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x80), 0x2, 0x0);  // warm 1
                u32 v954 = (u32)At<u16>(frame, 0x80);  // warm 1
                m1304 = v954;  // warm 1
            } else {
                u64 v955 = At<u64>(a1, 0x20);
                u64 v956 = At<u64>(a1, 0x8);
                u64 t567 = (u64)((u8*)v955) + v956;
                u32 v957 = (u32)At<u16>((void*)t567, 0x0);
                At<void*>(a1, 0x8) = (u8*)v956 + 0x2;
                u64 v958 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v958 + 0x2;
                m1304 = v957;
            }
            u32 v959 = At<u32>(a1, 0x38);
            u32 m1305;
            if (v959 == 0) {
                u32 t568 = (u32)(u32)(((m1304 >> 8) & 0x00FF00FF) | ((m1304 & 0x00FF00FF) << 8));  // warm 1
                m1305 = t568;  // warm 1
            } else {
                m1305 = m1304;
            }
            u32 v960 = (u32)At<u8>(a1, 0x29);
            At<u16>(frame, 0x80) = 0x0;
            u32 m1310;
            u32 m1309;
            if (v960 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x80), 0x2, 0x0);  // warm 1
                u32 v961 = (u32)At<u16>(frame, 0x80);  // warm 1
                u32 v962 = At<u32>(a1, 0x38);  // warm 1
                u32 m1306;  // warm 1
                if (v962 != 0) {  // warm 1
                    m1306 = v961;  // warm 1
                } else {
                    u32 t569 = (u32)(u32)(((v961 >> 8) & 0x00FF00FF) | ((v961 & 0x00FF00FF) << 8));  // warm 1
                    m1306 = t569;  // warm 1
                }
                m1310 = v962;  // warm 1
                m1309 = m1306;  // warm 1
            } else {
                u64 v963 = At<u64>(a1, 0x20);
                u64 v964 = At<u64>(a1, 0x8);
                u64 t570 = (u64)((u8*)v963) + v964;
                u32 v965 = (u32)At<u16>((void*)t570, 0x0);
                At<void*>(a1, 0x8) = (u8*)v964 + 0x2;
                u64 v966 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v966 + 0x2;
                u32 m1307;
                if (v959 == 0) {
                    u32 t571 = (u32)(u32)(((v965 >> 8) & 0x00FF00FF) | ((v965 & 0x00FF00FF) << 8));  // warm 1
                    m1307 = t571;  // warm 1
                } else {
                    m1307 = v965;
                }
                m1310 = v959;
                m1309 = m1307;
            }
            u32 v967 = (u32)At<u8>(a1, 0x29);
            At<u16>(frame, 0x80) = 0x0;
            u32 m1314;
            u32 m1315;
            if (v967 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x80), 0x2, 0x0);  // warm 1
                u32 v968 = (u32)At<u16>(frame, 0x80);  // warm 1
                u32 v969 = At<u32>(a1, 0x38);  // warm 1
                u32 m1311;  // warm 1
                if (v969 != 0) {  // warm 1
                    m1311 = v968;  // warm 1
                } else {
                    u32 t572 = (u32)(u32)(((v968 >> 8) & 0x00FF00FF) | ((v968 & 0x00FF00FF) << 8));  // warm 1
                    m1311 = t572;  // warm 1
                }
                m1314 = m1311;  // warm 1
                m1315 = v969;  // warm 1
            } else {
                u64 v970 = At<u64>(a1, 0x20);
                u64 v971 = At<u64>(a1, 0x8);
                u64 t573 = (u64)((u8*)v970) + v971;
                u32 v972 = (u32)At<u16>((void*)t573, 0x0);
                At<void*>(a1, 0x8) = (u8*)v971 + 0x2;
                u64 v973 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v973 + 0x2;
                u32 m1312;
                if (m1310 == 0) {
                    u32 t574 = (u32)(u32)(((v972 >> 8) & 0x00FF00FF) | ((v972 & 0x00FF00FF) << 8));  // warm 1
                    m1312 = t574;  // warm 1
                } else {
                    m1312 = v972;
                }
                m1314 = m1312;
                m1315 = m1310;
            }
            u32 v974 = (u32)At<u8>(a1, 0x29);
            At<u16>(frame, 0x80) = 0x0;
            u32 m1320;
            u32 m1319;
            u32 m1323;
            u32 m1322;
            if (v974 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x80), 0x2, 0x0);  // warm 1
                u32 v975 = (u32)At<u16>(frame, 0x80);  // warm 1
                u32 v976 = At<u32>(a1, 0x38);  // warm 1
                u32 m1316;  // warm 1
                if (v976 != 0) {  // warm 1
                    m1316 = v975;  // warm 1
                } else {
                    u32 t575 = (u32)(u32)(((v975 >> 8) & 0x00FF00FF) | ((v975 & 0x00FF00FF) << 8));  // warm 1
                    m1316 = t575;  // warm 1
                }
                m1320 = m1309;  // warm 1
                m1319 = m1314;  // warm 1
                m1323 = v976;  // warm 1
                m1322 = m1316;  // warm 1
            } else {
                u64 v977 = At<u64>(a1, 0x20);
                u64 v978 = At<u64>(a1, 0x8);
                u64 t576 = (u64)((u8*)v977) + v978;
                u32 v979 = (u32)At<u16>((void*)t576, 0x0);
                At<void*>(a1, 0x8) = (u8*)v978 + 0x2;
                u64 v980 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v980 + 0x2;
                u32 m1317;
                if (m1315 == 0) {
                    u32 t577 = (u32)(u32)(((v979 >> 8) & 0x00FF00FF) | ((v979 & 0x00FF00FF) << 8));  // warm 1
                    m1317 = t577;  // warm 1
                } else {
                    m1317 = v979;
                }
                m1320 = m1309;
                m1319 = m1314;
                m1323 = m1315;
                m1322 = m1317;
            }
            u32 v981 = (u32)At<u8>(a1, 0x29);
            At<u16>(frame, 0x80) = 0x0;
            u32 m1328;
            u32 m1327;
            u32 m1331;
            u32 m1330;
            if (v981 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x80), 0x2, 0x0);  // warm 1
                u32 v982 = (u32)At<u16>(frame, 0x80);  // warm 1
                u32 v983 = At<u32>(a1, 0x38);  // warm 1
                u32 m1324;  // warm 1
                if (v983 != 0) {  // warm 1
                    m1324 = v982;  // warm 1
                } else {
                    u32 t578 = (u32)(u32)(((v982 >> 8) & 0x00FF00FF) | ((v982 & 0x00FF00FF) << 8));  // warm 1
                    m1324 = t578;  // warm 1
                }
                m1328 = m1320;  // warm 1
                m1327 = m1319;  // warm 1
                m1331 = v983;  // warm 1
                m1330 = m1324;  // warm 1
            } else {
                u64 v984 = At<u64>(a1, 0x20);
                u64 v985 = At<u64>(a1, 0x8);
                u64 t579 = (u64)((u8*)v984) + v985;
                u32 v986 = (u32)At<u16>((void*)t579, 0x0);
                At<void*>(a1, 0x8) = (u8*)v985 + 0x2;
                u64 v987 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v987 + 0x2;
                u32 m1325;
                if (m1323 == 0) {
                    u32 t580 = (u32)(u32)(((v986 >> 8) & 0x00FF00FF) | ((v986 & 0x00FF00FF) << 8));  // warm 1
                    m1325 = t580;  // warm 1
                } else {
                    m1325 = v986;
                }
                m1328 = m1320;
                m1327 = m1319;
                m1331 = m1323;
                m1330 = m1325;
            }
            u32 v988 = (u32)At<u8>(a1, 0x29);
            At<u16>(frame, 0x80) = 0x0;
            u32 m1336;
            u32 m1335;
            u32 m1339;
            u32 m1338;
            if (v988 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x80), 0x2, 0x0);  // warm 1
                u32 v989 = (u32)At<u16>(frame, 0x80);  // warm 1
                u32 v990 = At<u32>(a1, 0x38);  // warm 1
                u32 m1332;  // warm 1
                if (v990 != 0) {  // warm 1
                    m1332 = v989;  // warm 1
                } else {
                    u32 t581 = (u32)(u32)(((v989 >> 8) & 0x00FF00FF) | ((v989 & 0x00FF00FF) << 8));  // warm 1
                    m1332 = t581;  // warm 1
                }
                m1336 = m1328;  // warm 1
                m1335 = m1327;  // warm 1
                m1339 = v990;  // warm 1
                m1338 = m1332;  // warm 1
            } else {
                u64 v991 = At<u64>(a1, 0x20);
                u64 v992 = At<u64>(a1, 0x8);
                u64 t582 = (u64)((u8*)v991) + v992;
                u32 v993 = (u32)At<u16>((void*)t582, 0x0);
                At<void*>(a1, 0x8) = (u8*)v992 + 0x2;
                u64 v994 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v994 + 0x2;
                u32 m1333;
                if (m1331 == 0) {
                    u32 t583 = (u32)(u32)(((v993 >> 8) & 0x00FF00FF) | ((v993 & 0x00FF00FF) << 8));  // warm 1
                    m1333 = t583;  // warm 1
                } else {
                    m1333 = v993;
                }
                m1336 = m1328;
                m1335 = m1327;
                m1339 = m1331;
                m1338 = m1333;
            }
            u32 v995 = (u32)At<u8>(a1, 0x29);
            At<u16>(frame, 0x80) = 0x0;
            u32 m1344;
            u32 m1343;
            u32 m1347;
            u32 m1346;
            if (v995 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x80), 0x2, 0x0);  // warm 1
                u32 v996 = (u32)At<u16>(frame, 0x80);  // warm 1
                u32 v997 = At<u32>(a1, 0x38);  // warm 1
                u32 m1340;  // warm 1
                if (v997 != 0) {  // warm 1
                    m1340 = v996;  // warm 1
                } else {
                    u32 t584 = (u32)(u32)(((v996 >> 8) & 0x00FF00FF) | ((v996 & 0x00FF00FF) << 8));  // warm 1
                    m1340 = t584;  // warm 1
                }
                m1344 = m1336;  // warm 1
                m1343 = m1335;  // warm 1
                m1347 = v997;  // warm 1
                m1346 = m1340;  // warm 1
            } else {
                u64 v998 = At<u64>(a1, 0x20);
                u64 v999 = At<u64>(a1, 0x8);
                u64 t585 = (u64)((u8*)v998) + v999;
                u32 v1000 = (u32)At<u16>((void*)t585, 0x0);
                At<void*>(a1, 0x8) = (u8*)v999 + 0x2;
                u64 v1001 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v1001 + 0x2;
                u32 m1341;
                if (m1339 == 0) {
                    u32 t586 = (u32)(u32)(((v1000 >> 8) & 0x00FF00FF) | ((v1000 & 0x00FF00FF) << 8));  // warm 1
                    m1341 = t586;  // warm 1
                } else {
                    m1341 = v1000;
                }
                m1344 = m1336;
                m1343 = m1335;
                m1347 = m1339;
                m1346 = m1341;
            }
            u32 v1002 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x18) = m1338;
            At<u16>(frame, 0x80) = 0x0;
            u32 m1353;
            u32 m1352;
            u32 m1350;
            u32 m1349;
            if (v1002 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x80), 0x2, 0x0);  // warm 1
                u32 v1003 = (u32)At<u16>(frame, 0x80);  // warm 1
                u32 v1004 = At<u32>(a1, 0x38);  // warm 1
                m1353 = v1004;  // warm 1
                m1352 = v1003;  // warm 1
                m1350 = m1344;  // warm 1
                m1349 = m1343;  // warm 1
            } else {
                u64 v1005 = At<u64>(a1, 0x20);
                u64 v1006 = At<u64>(a1, 0x8);
                u64 t587 = (u64)((u8*)v1005) + v1006;
                u32 v1007 = (u32)At<u16>((void*)t587, 0x0);
                At<void*>(a1, 0x8) = (u8*)v1006 + 0x2;
                u64 v1008 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v1008 + 0x2;
                m1353 = m1347;
                m1352 = v1007;
                m1350 = m1344;
                m1349 = m1343;
            }
            u32 m1354;
            if (m1353 == 0) {
                u32 t588 = (u32)(u32)(((m1352 >> 8) & 0x00FF00FF) | ((m1352 & 0x00FF00FF) << 8));  // warm 1
                m1354 = t588;  // warm 1
            } else {
                m1354 = m1352;
            }
            u32 t589 = (u32)(s16)m1350;
            u32 t590 = (u32)(t589 * 0xCu);
            u32 t591 = (u32)(s16)m1322;
            u32 t592 = (u32)(t590 + ((u32)(s16)m1305 << 3));
            u32 t593 = (u32)(s16)m1354;
            u32 t594 = (u32)(t593 + (u32)(s16)m1349);
            u32 t595 = (u32)(t592 + t591 * 0x6u);
            u32 t596 = (u32)(s16)m1305;
            u32 t597 = (u32)(t595 + ((u32)(s16)m1346 << 2));
            u32 t598 = (u32)(t597 + (t594 << 4));
            u32 t599 = (u32)(t598 + 0x1Cu);
            u64 t600 = (u64)(s32)t599;
            Pair2 p228 = ((Pair2 (*)(u64, u64, u64, u64, void*, void*))Fn_AllocTagged)(t600, 0x0, 0x1, 0x8, G_71013B3A56, G_710139F555);
            u64 r228 = p228.x;
            u64 y228 = p228.y;
            u32 v1009 = At<u32>(frame, 0x18);
            At<u16>((void*)r228, 0x0) = (u16)m1305;
            At<u16>((void*)r228, 0x2) = (u16)m1350;
            At<u16>((void*)r228, 0x4) = (u16)m1349;
            At<u16>((void*)r228, 0x6) = (u16)m1322;
            At<u16>((void*)r228, 0x10) = (u16)m1330;
            At<u16>((void*)r228, 0x14) = (u16)m1346;
            At<u16>((void*)r228, 0x18) = (u16)m1354;
            At<u16>((void*)r228, 0x12) = (u16)v1009;
            At<u16>((void*)r228, 0x8) = 0x1C;
            u32 t601 = (u32)(m1305 << 3);
            u32 t602 = (u32)(t601 + 0x1Cu);
            u32 t603 = (u32)(t602 + m1350 * 0xCu);
            At<u16>((void*)r228, 0xA) = (u16)t602;
            At<u16>((void*)r228, 0xC) = (u16)t603;
            u32 t604 = (u32)(t603 + (m1349 << 4));
            At<u16>((void*)r228, 0xE) = (u16)t604;
            u32 t605 = (u32)(t604 + m1322 * 0x6u);
            At<u16>((void*)r228, 0x16) = (u16)t605;
            u32 t606 = (u32)(t605 + (m1346 << 2));
            At<u16>((void*)r228, 0x1A) = (u16)t606;
            u32 m1364;
            u32 m1365;
            u64 m1362;
            u64 m1363;
            if ((s32)t596 < (s32)0x1u) {
                m1364 = m1350;
                m1365 = t602;
                m1362 = r228;
                m1363 = y228;
            } else {
                u64 m1359;
                u64 m1360;
                u64 l88 = 0x0;
                for (;;) {
                    Pair2 p229 = Fn_Init4788CC(a1);
                    u64 r229 = p229.x;
                    u64 y229 = p229.y;
                    u64 t607 = (u64)(r228 + (l88 << 3));
                    At<u64>((void*)t607, 0x1C) = r229;
                    u64 v1010 = (u64)(s16)At<u16>((void*)r228, 0x0);
                    if ((s64)(u64)((u64)l88 + 0x1) < (s64)v1010) {
                        l88 = (u64)((u64)l88 + 0x1);
                        continue;
                    } else {
                        m1359 = r229;
                        m1360 = y229;
                        break;
                    }
                }
                u32 v1011 = (u32)At<u16>((void*)r228, 0xA);
                u32 v1012 = (u32)At<u16>((void*)r228, 0x2);
                m1364 = v1012;
                m1365 = v1011;
                m1362 = m1359;
                m1363 = m1360;
            }
            u32 t608 = (u32)(s16)m1364;
            u64 m1373;
            u64 m1374;
            if ((s32)t608 < (s32)0x1u) {
                m1373 = m1362;
                m1374 = m1363;
            } else {
                u64 t609 = (u64)(r228 + (u64)(u16)m1365);
                u64 m1370;
                u64 m1371;
                u64 l89 = m1362;
                u64 l90 = t609;
                u64 l91 = 0x0;
                for (;;) {
                    Pair2 p230 = Fn_7100E5CD54(l90, a1);
                    u64 r230 = p230.x;
                    u64 y230 = p230.y;
                    u64 v1013 = (u64)(s16)At<u16>((void*)r228, 0x2);
                    if ((s64)(u64)((u64)l91 + 0x1) < (s64)v1013) {
                        u64 nl89 = r230;
                        u64 nl90 = (u64)((u64)l90 + 0xC);
                        u64 nl91 = (u64)((u64)l91 + 0x1);
                        l89 = nl89;
                        l90 = nl90;
                        l91 = nl91;
                        continue;
                    } else {
                        m1370 = r230;
                        m1371 = y230;
                        break;
                    }
                }
                m1373 = m1370;
                m1374 = m1371;
            }
            u32 v1014 = (u32)(s16)At<u16>((void*)r228, 0x4);
            u64 m1385;
            u64 m1386;
            if ((s32)v1014 < (s32)0x1u) {
                m1385 = m1373;
                m1386 = m1374;
            } else {
                u32 v1015 = (u32)At<u16>((void*)r228, 0xC);
                u64 t610 = (u64)(r228 + (u64)v1015);
                u64 m1382;
                u64 m1383;
                u64 l92 = m1373;
                u64 l93 = t610;
                u64 l94 = 0x0;
                for (;;) {
                    Pair2 p231 = Fn_CAnimTrans_Read(l93, a1);
                    u64 r231 = p231.x;
                    u64 y231 = p231.y;
                    u64 v1016 = (u64)(s16)At<u16>((void*)r228, 0x4);
                    if ((s64)(u64)((u64)l94 + 0x1) < (s64)v1016) {
                        u64 nl92 = r231;
                        u64 nl93 = (u64)((u64)l93 + 0x10);
                        u64 nl94 = (u64)((u64)l94 + 0x1);
                        l92 = nl92;
                        l93 = nl93;
                        l94 = nl94;
                        continue;
                    } else {
                        m1382 = r231;
                        m1383 = y231;
                        break;
                    }
                }
                m1385 = m1382;
                m1386 = m1383;
            }
            u32 v1017 = (u32)(s16)At<u16>((void*)r228, 0x6);
            u64 m1397;
            u64 m1398;
            if ((s32)v1017 < (s32)0x1u) {
                m1397 = m1385;
                m1398 = m1386;
            } else {
                u32 v1018 = (u32)At<u16>((void*)r228, 0xE);
                u64 t611 = (u64)(r228 + (u64)v1018);
                u64 m1394;
                u64 m1395;
                u64 l95 = m1385;
                u64 l96 = t611;
                u64 l97 = 0x0;
                for (;;) {
                    Pair2 p232 = Fn_7100E5CC0C(l96, a1);
                    u64 r232 = p232.x;
                    u64 y232 = p232.y;
                    u64 v1019 = (u64)(s16)At<u16>((void*)r228, 0x6);
                    if ((s64)(u64)((u64)l97 + 0x1) < (s64)v1019) {
                        u64 nl95 = r232;
                        u64 nl96 = (u64)((u64)l96 + 0x6);
                        u64 nl97 = (u64)((u64)l97 + 0x1);
                        l95 = nl95;
                        l96 = nl96;
                        l97 = nl97;
                        continue;
                    } else {
                        m1394 = r232;
                        m1395 = y232;
                        break;
                    }
                }
                m1397 = m1394;
                m1398 = m1395;
            }
            u32 v1020 = (u32)(s16)At<u16>((void*)r228, 0x14);
            u64 m1410;
            u64 m1411;
            if ((s32)v1020 >= (s32)0x1u) {
                u32 v1021 = (u32)At<u16>((void*)r228, 0x16);  // warm 1
                u64 t612 = (u64)(r228 + (u64)v1021);  // warm 1
                u64 m1406;  // warm 1
                u64 m1407;  // warm 1
                u64 l98 = m1397;  // warm 1
                u64 l99 = m1398;  // warm 1
                u64 l100 = 0x0;  // warm 1
                for (;;) {  // warm 1
                    u32 v1022 = (u32)At<u8>(a1, 0x29);  // warm 1
                    At<u32>(frame, 0x80) = 0x0;  // warm 1
                    u32 m1404;  // warm 1
                    u64 m1402;  // warm 1
                    u64 m1403;  // warm 1
                    if (v1022 == 0) {  // warm 1
                        Pair2 p233 = Fn_CInputStream_Read(a1, (frame + 0x80), 0x4, 0x0);  // warm 1
                        u64 r233 = p233.x;  // warm 1
                        u64 y233 = p233.y;  // warm 1
                        u32 v1023 = At<u32>(frame, 0x80);  // warm 1
                        m1404 = v1023;  // warm 1
                        m1402 = r233;  // warm 1
                        m1403 = y233;  // warm 1
                    } else {
                        u64 v1024 = At<u64>(a1, 0x20);  // warm 1
                        u64 v1025 = At<u64>(a1, 0x8);  // warm 1
                        u64 t613 = (u64)((u8*)v1024) + v1025;  // warm 1
                        u32 v1026 = At<u32>((void*)t613, 0x0);  // warm 1
                        At<void*>(a1, 0x8) = (u8*)v1025 + 0x4;  // warm 1
                        u64 v1027 = At<u64>(a1, 0x30);  // warm 1
                        At<void*>(a1, 0x30) = (u8*)v1027 + 0x4;  // warm 1
                        m1404 = v1026;  // warm 1
                        m1402 = l98;  // warm 1
                        m1403 = l99;  // warm 1
                    }
                    u32 v1028 = At<u32>(a1, 0x38);  // warm 1
                    u32 m1405;  // warm 1
                    if (v1028 == 0) {  // warm 1
                        u32 t614 = (u32)__builtin_bswap32(m1404);  // warm 1
                        m1405 = t614;  // warm 1
                    } else {
                        m1405 = m1404;  // warm 1
                    }
                    u64 t615 = (u64)((u8*)t612) + (l100 << 2);  // warm 1
                    At<u32>((void*)t615, 0x0) = m1405;  // warm 1
                    u64 v1029 = (u64)(s16)At<u16>((void*)r228, 0x14);  // warm 1
                    if ((s64)(u64)((u64)l100 + 0x1) >= (s64)v1029) {  // warm 1
                        m1406 = m1402;  // warm 1
                        m1407 = m1403;  // warm 1
                        break;
                    } else {
                        u64 nl98 = m1402;  // warm 1
                        u64 nl99 = m1403;  // warm 1
                        u64 nl100 = (u64)((u64)l100 + 0x1);  // warm 1
                        l98 = nl98;  // warm 1
                        l99 = nl99;  // warm 1
                        l100 = nl100;  // warm 1
                        continue;
                    }
                }
                m1410 = m1406;  // warm 1
                m1411 = m1407;  // warm 1
            } else {
                m1410 = m1397;
                m1411 = m1398;
            }
            u32 v1030 = (u32)(s16)At<u16>((void*)r228, 0x18);
            u64 m1422;
            u64 m1423;
            if ((s32)v1030 < (s32)0x1u) {
                m1422 = m1410;
                m1423 = m1411;
            } else {
                u32 v1031 = (u32)At<u16>((void*)r228, 0x1A);
                u64 t616 = (u64)((u64)v1031 + r228);
                u64 t617 = (u64)(t616 + 0x8ull);
                u64 m1419;
                u64 m1420;
                u64 l101 = m1410;
                u64 l102 = 0x0;
                u64 l103 = t617;
                for (;;) {
                    Pair2 p234 = Fn_710034DBB8(a1, 0x0);
                    u64 r234 = p234.x;
                    u64 y234 = p234.y;
                    At<u64>((void*)l103, -0x8) = r234;
                    At<u64>((void*)l103, 0x0) = y234;
                    u64 v1032 = (u64)(s16)At<u16>((void*)r228, 0x18);
                    if ((s64)(u64)((u64)l102 + 0x1) < (s64)v1032) {
                        u64 nl101 = r234;
                        u64 nl102 = (u64)((u64)l102 + 0x1);
                        u64 nl103 = (u64)((u64)l103 + 0x10);
                        l101 = nl101;
                        l102 = nl102;
                        l103 = nl103;
                        continue;
                    } else {
                        m1419 = r234;
                        m1420 = y234;
                        break;
                    }
                }
                m1422 = m1419;
                m1423 = m1420;
            }
            u64 v1033 = self->mUnkB8;
            if (!(v1033 == r228)) {
                self->mUnkB8 = r228;
                if (!(v1033 == 0)) {
                    u32 v1034 = (u32)(s16)At<u16>((void*)v1033, 0x0);
                    u64 m1433;
                    if ((s32)v1034 < (s32)0x1u) {
                        m1433 = m1422;
                    } else {
                        u32 v1035 = (u32)At<u16>((void*)v1033, 0x8);
                        u64 t618 = (u64)(v1033 + (u64)v1035);
                        u64 m1430;
                        u64 l104 = m1422;
                        u64 l105 = m1423;
                        u64 l106 = 0x0;
                        u64 l107 = (u64)v1034;
                        for (;;) {
                            u64 t619 = (u64)((u8*)t618) + (l106 << 3);
                            u64 v1036 = At<u64>((void*)t619, 0x0);
                            u64 m1429;
                            u64 m1427;
                            u64 m1428;
                            if (v1036 == 0) {
                                m1429 = l107;
                                m1427 = v1036;
                                m1428 = l105;
                            } else {
                                u64 t620 = (u64)((u8*)t618) + (l106 << 3);
                                At<u64>((void*)t620, 0x0) = 0x0;
                                u64 v1037 = At<u64>((void*)v1036, 0x0);
                                u64 v1038 = At<u64>((void*)v1037, 0x8);
                                Pair2 p235 = ((Pair2 (*)(u64))v1038)(v1036);
                                u64 r235 = p235.x;
                                u64 y235 = p235.y;
                                u32 v1039 = (u32)At<u16>((void*)v1033, 0x0);
                                m1429 = (u64)v1039;
                                m1427 = r235;
                                m1428 = y235;
                            }
                            if ((s64)(u64)((u64)l106 + 0x1) < (s64)(u64)(s16)(u32)m1429) {
                                u64 nl104 = m1427;
                                u64 nl105 = m1428;
                                u64 nl106 = (u64)((u64)l106 + 0x1);
                                u64 nl107 = m1429;
                                l104 = nl104;
                                l105 = nl105;
                                l106 = nl106;
                                l107 = nl107;
                                continue;
                            } else {
                                m1430 = m1427;
                                break;
                            }
                        }
                        m1433 = m1430;
                    }
                    u32 v1040 = (u32)(s16)At<u16>((void*)v1033, 0x4);
                    if (!((s32)v1040 < (s32)0x1u)) {
                        u32 v1041 = (u32)At<u16>((void*)v1033, 0xC);
                        u64 t621 = (u64)(v1033 + (u64)v1041);
                        u64 l108 = m1433;
                        u64 l109 = t621;
                        u64 l110 = 0x0;
                        for (;;) {
                            u64 r236 = Fn_7100E5CBBC(l109);
                            u64 v1042 = (u64)(s16)At<u16>((void*)v1033, 0x4);
                            if ((s64)(u64)((u64)l110 + 0x1) < (s64)v1042) {
                                u64 nl108 = r236;
                                u64 nl109 = (u64)((u64)l109 + 0x10);
                                u64 nl110 = (u64)((u64)l110 + 0x1);
                                l108 = nl108;
                                l109 = nl109;
                                l110 = nl110;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    u64 v1043 = At<u64>(G_710182C348, 0x10);
                    u64 v1044 = At<u64>(G_710182C348, 0);
                    u64 t622 = (u64)(v1033 - v1044);
                    u64 t623 = (u64)(t622 >> 17);
                    u64 t624 = (u64)(t623 & 0x7FFFFFFFFFF8ull);
                    u64 t625 = (u64)((u8*)v1043) + t624;
                    u64 v1045 = At<u64>((void*)t625, 0x0);
                    u64 v1046 = At<u64>(G_710182C348, 0x20);
                    u64 t626 = (u64)((v1045 == 0x0ull) ? v1046 : v1045);
                    if (!(t626 == 0)) {
                        u64 v1047 = At<u64>((void*)t626, 0x0);
                        u64 v1048 = At<u64>((void*)v1047, 0x30);
                        ((void (*)(u64, u64))v1048)(t626, v1033);
                    }
                }
            }
        }
    }
    u32 v1049 = (u32)At<u8>(a1, 0x29);
    At<u8>(frame, 0x80) = 0x0;
    if (v1049 == 0) {
        Fn_CInputStream_Read(a1, (frame + 0x80), 0x1, 0x0);  // warm 1
        u32 v1050 = (u32)At<u8>(frame, 0x80);  // warm 1
        if (v1050 != 0) {  // warm 1
            u64 r239 = Fn_7100BAAF50(a1, 0x0);  // warm 1
            u64 v1051 = self->mUnkD0;  // warm 1
            if (!(v1051 == r239)) {  // warm 1
                self->mUnkD0 = r239;  // warm 1
                if (!(v1051 == 0)) {  // warm 1
                    Fn_7100E5FE24(v1051);  // warm 1
                    u64 v1052 = At<u64>(G_710182C348, 0x10);  // warm 1
                    u64 v1053 = At<u64>(G_710182C348, 0);  // warm 1
                    u64 t627 = (u64)(v1051 - v1053);  // warm 1
                    u64 t628 = (u64)(t627 >> 17);  // warm 1
                    u64 t629 = (u64)(t628 & 0x7FFFFFFFFFF8ull);  // warm 1
                    u64 t630 = (u64)((u8*)v1052) + t629;  // warm 1
                    u64 v1054 = At<u64>((void*)t630, 0x0);  // warm 1
                    u64 v1055 = At<u64>(G_710182C348, 0x20);  // warm 1
                    u64 t631 = (u64)((v1054 == 0x0ull) ? v1055 : v1054);  // warm 1
                    if (!(t631 == 0)) {  // warm 1
                        u64 v1056 = At<u64>((void*)t631, 0x0);  // warm 1
                        u64 v1057 = At<u64>((void*)v1056, 0x30);  // warm 1
                        ((void (*)(u64, u64))v1057)(t631, v1051);  // warm 1
                    }
                }
            }
        }
    } else {
        u64 v1058 = At<u64>(a1, 0x20);
        u64 v1059 = At<u64>(a1, 0x8);
        u64 t632 = (u64)((u8*)v1058) + v1059;
        u32 v1060 = (u32)At<u8>((void*)t632, 0x0);
        At<void*>(a1, 0x8) = (u8*)v1059 + 0x1;
        u64 v1061 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v1061 + 0x1;
        if (!(v1060 == 0)) {
            u64 r242 = Fn_7100BAAF50(a1, 0x0);
            u64 v1062 = self->mUnkD0;
            if (!(v1062 == r242)) {
                self->mUnkD0 = r242;
                if (!(v1062 == 0)) {
                    Fn_7100E5FE24(v1062);
                    u64 v1063 = At<u64>(G_710182C348, 0x10);
                    u64 v1064 = At<u64>(G_710182C348, 0);
                    u64 t633 = (u64)(v1062 - v1064);
                    u64 t634 = (u64)(t633 >> 17);
                    u64 t635 = (u64)(t634 & 0x7FFFFFFFFFF8ull);
                    u64 t636 = (u64)((u8*)v1063) + t635;
                    u64 v1065 = At<u64>((void*)t636, 0x0);
                    u64 v1066 = At<u64>(G_710182C348, 0x20);
                    u64 t637 = (u64)((v1065 == 0x0ull) ? v1066 : v1065);
                    if (!(t637 == 0)) {
                        u64 v1067 = At<u64>((void*)t637, 0x0);
                        u64 v1068 = At<u64>((void*)v1067, 0x30);
                        ((void (*)(u64, u64))v1068)(t637, v1062);
                    }
                }
            }
        }
    }
    Pair2 p245 = Fn_710034DBB8(a1, 0x0);
    u64 r245 = p245.x;
    u64 y245 = p245.y;
    self->mUnkE8 = r245;
    self->mUnkF0 = y245;
    Pair2 p246 = Fn_710034DBB8(a1, 0x0);
    u64 r246 = p246.x;
    u64 y246 = p246.y;
    u64 v1069 = self->mUnkE8;
    u64 v1070 = At<u64>(G_7101875C28, 0);
    self->mUnkF8 = r246;
    self->mUnk100 = y246;
    u64 m1509;
    if (v1069 == v1070) {
        u64 v1071 = self->mUnkF0;  // warm 1
        u64 v1072 = At<u64>(G_7101875C30, 0);  // warm 1
        u64 m1507;  // warm 1
        if (v1071 != v1072) {  // warm 1
            m1507 = r246;  // warm 1
        } else {
            u64 v1073 = self->mUnkC8;  // warm 1
            u64 m1505;  // warm 1
            if (v1073 == 0) {  // warm 1
                m1505 = v1073;  // warm 1
            } else {
                u64 r247 = Fn_InitE5D88C(v1073);  // warm 1
                m1505 = r247;  // warm 1
            }
            m1507 = m1505;  // warm 1
        }
        m1509 = m1507;  // warm 1
    } else {
        m1509 = r246;
    }
    u64 v1074 = At<u64>(frame, 0x38);
    u64 v1075 = At<u64>((void*)v1074, 0x60);
    if (!(v1075 == 0)) {
        u64 v1076 = At<u64>(frame, 0x28);
        u64 v1077 = At<u64>(frame, 0x30);
        u64 m1514;
        u64 l111 = v1075;
        for (;;) {
            u64 v1078 = At<u64>((void*)l111, 0x8);
            if (v1078 == v1076) {
                u64 v1079 = At<u64>((void*)l111, 0x10);
                if (v1079 != v1077) {
                    u64 v1080 = At<u64>((void*)l111, 0x20);
                    if (v1080 != 0) {
                        l111 = v1080;
                        continue;
                    } else {
                        m1514 = v1075;
                        break;
                    }
                } else {
                    u64 v1081 = At<u64>((void*)v1075, 0x20);
                    if (l111 != v1075) {
                        At<u64>((void*)l111, 0x20) = v1081;  // warm 1
                        m1514 = v1075;  // warm 1
                        break;
                    } else {
                        m1514 = v1081;
                        break;
                    }
                }
            } else {
                u64 v1082 = At<u64>((void*)l111, 0x20);
                if (v1082 != 0) {
                    l111 = v1082;
                    continue;
                } else {
                    m1514 = v1075;
                    break;
                }
            }
        }
        At<u64>((void*)v1074, 0x60) = m1514;
    }
    u64 v1083 = At<u64>(frame, 0x68);
    u64 v1084 = At<u64>((void*)v1083, 0x60);
    if (!(v1084 == 0)) {
        u64 v1085 = At<u64>(frame, 0x58);
        u64 v1086 = At<u64>(frame, 0x60);
        u64 m1519;
        u64 l112 = v1084;
        for (;;) {
            u64 v1087 = At<u64>((void*)l112, 0x8);
            if (v1087 == v1085) {
                u64 v1088 = At<u64>((void*)l112, 0x10);
                if (v1088 != v1086) {
                    u64 v1089 = At<u64>((void*)l112, 0x20);
                    if (v1089 != 0) {
                        l112 = v1089;
                        continue;
                    } else {
                        m1519 = v1084;
                        break;
                    }
                } else {
                    u64 v1090 = At<u64>((void*)v1084, 0x20);
                    if (l112 != v1084) {
                        At<u64>((void*)l112, 0x20) = v1090;  // warm 1
                        m1519 = v1084;  // warm 1
                        break;
                    } else {
                        m1519 = v1090;
                        break;
                    }
                }
            } else {
                u64 v1091 = At<u64>((void*)l112, 0x20);
                if (v1091 != 0) {
                    l112 = v1091;
                    continue;
                } else {
                    m1519 = v1084;
                    break;
                }
            }
        }
        At<u64>((void*)v1083, 0x60) = m1519;
    }
    return m1509;
}
