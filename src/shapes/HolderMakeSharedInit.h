#pragma once
// shape: 0x7100659BC0 args: 1
// shape: 0x7100915C40 args: 2
// shape: 0x7100653BA0 args: 3
// shape: 0x710074AB10 args: 4
// shape: 0x71009018D0 args: 5
// shape: 0x7101044820 args: 6
// shape: 0x71007AEB00 args: 12
// shape: 0x71006BB6B0 args: 13
// shape: 0x7100A6EE00 args: 14
// shape: 0x71007C6350 args: 15
// shape: 0x71008F63C0 args: 16
// shape: 0x7100A863E0 args: 17
// shape: 0x710067F230 args: 7
// shape: 0x710090A510 args: 8
// shape: 0x71006511C0 args: 9
// shape: 0x71009988D0 args: 10
// shape: 0x7100999DE0 args: 11
// shape: 0x71006B1EC0 args: 18
// shape: 0x7101072AA0 args: 19
// shape: 0x71006C1510 args: 20
// shape: 0x71010617A0 args: 21
// member: ArenaSharedRef (const ArenaBufferHolder* holder)
// refs: Alloc CtrlVtbl ObjVtbl
// param Alloc: void (ArenaBufferHolder*, void**)
//
// HolderMakeShared.h for objects with a few more fields (HolderObjInit<Kind> sets them).
#include "shapes/HolderMakeShared.h"

template <int Kind> struct HolderObjInit;
template <> struct HolderObjInit<1> {  // {u64 0, u8 0}
    static void Run(u8* obj) { *(u64*)(obj + 0x08) = 0; obj[0x10] = 0; }
};
template <> struct HolderObjInit<2> {  // {u64 0, u32 0}
    static void Run(u8* obj) { *(u64*)(obj + 0x08) = 0; *(u32*)(obj + 0x10) = 0; }
};
template <> struct HolderObjInit<3> {  // {f32 1}
    static void Run(u8* obj) { *(f32*)(obj + 0x08) = 1.0f; }
};
template <> struct HolderObjInit<4> {  // {u64 0 x4, u32 0}
    static void Run(u8* obj) {
        for (int off = 0x08; off < 0x28; off += 8)
            *(u64*)(obj + off) = 0;
        *(u32*)(obj + 0x28) = 0;
    }
};

template <> struct HolderObjInit<5> {  // {u32 0, u8 0}
    static void Run(u8* obj) { *(u32*)(obj + 0x08) = 0; obj[0x0C] = 0; }
};
template <> struct HolderObjInit<6> {  // {u64 0 x2, u32 0}
    static void Run(u8* obj) { *(u64*)(obj + 0x08) = 0; *(u64*)(obj + 0x10) = 0; *(u32*)(obj + 0x18) = 0; }
};
template <> struct HolderObjInit<7> {  // {u32 0, u16 0}
    static void Run(u8* obj) { *(u32*)(obj + 0x08) = 0; *(u16*)(obj + 0x0C) = 0; }
};
template <> struct HolderObjInit<8> {  // {f32 1, u8 0}
    static void Run(u8* obj) { *(f32*)(obj + 0x08) = 1.0f; obj[0x0C] = 0; }
};
template <> struct HolderObjInit<9> {  // {f32 1 x4}
    static void Run(u8* obj) {
        for (int off = 0x08; off < 0x18; off += 4)
            *(f32*)(obj + off) = 1.0f;
    }
};
template <int Last> struct HolderObjInitBig {  // {u64 0, u32 0, u64 0 x4, u32 Last}
    static void Run(u8* obj) {
        *(u64*)(obj + 0x08) = 0;
        *(u32*)(obj + 0x10) = 0;
        for (int off = 0x18; off < 0x38; off += 8)
            *(u64*)(obj + off) = 0;
        *(u32*)(obj + 0x38) = Last;
    }
};
template <> struct HolderObjInit<10> : HolderObjInitBig<0> {};
template <> struct HolderObjInit<11> : HolderObjInitBig<2> {};

template <> struct HolderObjInit<12> {  // {u64 0 x3}
    static void Run(u8* obj) {
        for (int off = 0x08; off < 0x20; off += 8)
            *(u64*)(obj + off) = 0;
    }
};

template <> struct HolderObjInit<13> {  // {u64 0 x4, u8 1}
    static void Run(u8* obj) {
        for (int off = 0x08; off < 0x28; off += 8)
            *(u64*)(obj + off) = 0;
        obj[0x28] = 1;
    }
};
template <> struct HolderObjInit<14> {  // {f32 1, u8 1}
    static void Run(u8* obj) { *(f32*)(obj + 0x08) = 1.0f; obj[0x0C] = 1; }
};
template <> struct HolderObjInit<15> {  // {u32 0, u8 1}
    static void Run(u8* obj) { *(u32*)(obj + 0x08) = 0; obj[0x0C] = 1; }
};
template <> struct HolderObjInit<16> {  // {u64 0, u32 1}
    static void Run(u8* obj) { *(u64*)(obj + 0x08) = 0; *(u32*)(obj + 0x10) = 1; }
};
template <> struct HolderObjInit<17> {  // {u32 1, u8 1}
    static void Run(u8* obj) { *(u32*)(obj + 0x08) = 1; obj[0x0C] = 1; }
};
template <> struct HolderObjInit<18> {  // {f32 32, u8 1}
    static void Run(u8* obj) { *(f32*)(obj + 0x08) = 32.0f; obj[0x0C] = 1; }
};
template <> struct HolderObjInit<19> {  // {f32 10, u8 1}
    static void Run(u8* obj) { *(f32*)(obj + 0x08) = 10.0f; obj[0x0C] = 1; }
};
template <> struct HolderObjInit<20> {  // {f32 2 x4}
    static void Run(u8* obj) {
        for (int off = 0x08; off < 0x18; off += 4)
            *(f32*)(obj + off) = 2.0f;
    }
};
template <> struct HolderObjInit<21> {  // {u32 0x54}
    static void Run(u8* obj) { *(u32*)(obj + 0x08) = 0x54; }
};

template <void (*Alloc)(ArenaBufferHolder*, void**), u8* CtrlVtbl, u8* ObjVtbl, int Kind>
[[gnu::always_inline]] inline ArenaSharedRef HolderMakeSharedInit(const ArenaBufferHolder* holder) {
    ArenaBufferHolder copy;
    void* out;
    u8* block = HolderMakeSharedBlock<Alloc, CtrlVtbl>(holder, copy, out);
    *(u8**)(block + 0x20) = ObjVtbl;
    HolderObjInit<Kind>::Run(block + 0x20);
    ArenaSharedRef r;
    r.object = block + 0x20;
    r.control = block;
    return r;
}
