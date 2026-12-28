// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "util/Opaque.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101875C90 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
    u32 f_18;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101875CC0 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
    f32 f_18;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101875CF0 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
    u32 f_18;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101875D20 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
    u32 f_18;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101875D50 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
    u32 f_18;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101875D80 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
    f32 f_18;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101875DB0 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
    u32 f_18;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101875DD0 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
    u32 f_18;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101875DF0 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
    u32 f_18;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101875E10 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
    f32 f_18;
};

extern Guid g_7101875C60, g_7101875C70, g_7101875C80, g_7101875CB0, g_7101875CE0, g_7101875D10, g_7101875D40,
    g_7101875D70, g_7101875DA0;
extern Obj_7101875C90 g_7101875C90;  // 0x7101875C90
extern Obj_7101875CC0 g_7101875CC0;  // 0x7101875CC0
extern Obj_7101875CF0 g_7101875CF0;  // 0x7101875CF0
extern Obj_7101875D20 g_7101875D20;  // 0x7101875D20
extern Obj_7101875D50 g_7101875D50;  // 0x7101875D50
extern Obj_7101875D80 g_7101875D80;  // 0x7101875D80
extern Obj_7101875DB0 g_7101875DB0;  // 0x7101875DB0
extern Obj_7101875DD0 g_7101875DD0;  // 0x7101875DD0
extern Obj_7101875DF0 g_7101875DF0;  // 0x7101875DF0
extern Obj_7101875E10 g_7101875E10;  // 0x7101875E10
ENGINE_API void Destroy_710041D920(void*) __asm__("Fn_710041D920");

void Init_00E594E0() {  // 0x7100E594E0
    // The original keeps the length in a callee-saved register across all calls.
    size_t len = Opaque<size_t>(0x24);
    g_7101875C60 = ParseGuid("C2D19AFE-0CC3-4B70-B82C-630B6B2E0946", len);
    g_7101875C70 = ParseGuid("4BFB3CA1-9DFD-4B7E-A1CE-49186B8A9DCE", len);
    g_7101875C80 = ParseGuid("332107C3-DAFF-4AAE-9429-3D4DF39189D2", len);
    g_7101875C90 = Obj_7101875C90{"SubCharacter", 0, 0xC, 0x9C2E3560};
    DestroyAtExit(Destroy_710041D920, &g_7101875C90);
    g_7101875CB0 = ParseGuid("45630B28-263B-429A-9BB7-C0E2DE501CD9", len);
    g_7101875CC0 = Obj_7101875CC0{"Skin", 0, 4, -7.063835028020549e-08f};
    DestroyAtExit(Destroy_710041D920, &g_7101875CC0);
    g_7101875CE0 = ParseGuid("B3106758-DAAB-4F5C-BA19-F1824C6A7720", len);
    g_7101875CF0 = Obj_7101875CF0{"AnimParam", 0, 9, 0x89BDB1A1};
    DestroyAtExit(Destroy_710041D920, &g_7101875CF0);
    g_7101875D10 = ParseGuid("480B92EA-885F-42AD-AA74-EC6B4EB45536", len);
    g_7101875D20 = Obj_7101875D20{"DefaultAnim", 0, 0xB, 0xE0222F67};
    DestroyAtExit(Destroy_710041D920, &g_7101875D20);
    g_7101875D40 = ParseGuid("15FC4964-208E-4CCC-9878-6FD03FEF2CA0", len);
    g_7101875D50 = Obj_7101875D50{"World", 0, 5, 0xDD60ED33};
    DestroyAtExit(Destroy_710041D920, &g_7101875D50);
    g_7101875D70 = ParseGuid("72DCE49F-DF2E-49E9-87AB-703969FBC9A2", len);
    g_7101875D80 = Obj_7101875D80{"Material", 0, 8, -27959040.0f};
    DestroyAtExit(Destroy_710041D920, &g_7101875D80);
    g_7101875DA0 = ParseGuid("874F9573-5998-4BE9-B2F4-F3CC34ECF9FA", len);
    g_7101875DB0 = Obj_7101875DB0{"AnimSet", 0, 7, 0x57D9CAC0};
    DestroyAtExit(Destroy_710041D920, &g_7101875DB0);
    g_7101875DD0.f_0 = "Rel";
    g_7101875DD0.f_8 = 0;
    u64 k0 = Opaque<u64>(3);
    g_7101875DD0.f_10 = k0;
    g_7101875DD0.f_18 = 0xAB7F2514;
    DestroyAtExit(Destroy_710041D920, &g_7101875DD0);
    g_7101875DF0.f_10 = k0;
    g_7101875DF0.f_0 = "Abs";
    g_7101875DF0.f_8 = 0;
    g_7101875DF0.f_18 = 0x8CD299DB;
    DestroyAtExit(Destroy_710041D920, &g_7101875DF0);
    g_7101875E10 = Obj_7101875E10{"Module", 0, 6, -2019.0230712890625f};
    DestroyAtExit(Destroy_710041D920, &g_7101875E10);
}
