// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_71018B882C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71018B8840 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71018B8854 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_71018B881C;  // 0x71018B881C
extern u64a4 g_71018B8824;  // 0x71018B8824
extern Obj_71018B882C g_71018B882C;  // 0x71018B882C
extern Obj_71018B8840 g_71018B8840;  // 0x71018B8840
extern Obj_71018B8854 g_71018B8854;  // 0x71018B8854
extern Guid g_71018B8868;  // 0x71018B8868
extern u32 g_71018B87E0;  // 0x71018B87E0
extern u32 g_71018B87E4;  // 0x71018B87E4
extern u32 g_71018B87E8;  // 0x71018B87E8
extern u32 g_71018B87EC;  // 0x71018B87EC
extern u32 g_71018B87F0;  // 0x71018B87F0
extern u32 g_71018B87F4;  // 0x71018B87F4
extern u32 g_71018B87F8;  // 0x71018B87F8
extern u32 g_71018B87FC;  // 0x71018B87FC
extern u32 g_71018B8800;  // 0x71018B8800
extern u32 g_71018B8804;  // 0x71018B8804
extern u32 g_71018B8808;  // 0x71018B8808
extern u32 g_71018B880C;  // 0x71018B880C
extern u32 g_71018B8810;  // 0x71018B8810
extern u32 g_71018B8814;  // 0x71018B8814
extern u32 g_71018B8818;  // 0x71018B8818
extern u32 g_71018B8878;  // 0x71018B8878

void Init_00F1E470() {  // 0x7100F1E470
    g_71018B87E0 = 0;
    g_71018B87E4 = 0x54484B41;
    g_71018B87E8 = 0x434F4D50;
    g_71018B87EC = 0x54454D50;
    g_71018B87F0 = 0;
    g_71018B87F4 = 0x41435456;
    g_71018B87F8 = 0x49435456;
    g_71018B87FC = 0;
    g_71018B8800 = 0x41435456;
    g_71018B8804 = 0x49435456;
    g_71018B8808 = 0x5844454C;
    g_71018B880C = 0x4C414354;
    g_71018B8810 = 0x54414354;
    g_71018B8814 = 0x41434D50;
    g_71018B8818 = 0x49434D50;
    g_71018B881C = 0xFFFFFFFFFFFFFFFF;
    g_71018B8824 = 0xFFFFFFFFFFFFFFFF;
    g_71018B882C.f_C = 0;
    g_71018B882C.f_0 = 0xF1735348;
    g_71018B882C.f_4 = 0;
    g_71018B8840.f_C = 0;
    g_71018B8840.f_0 = 0x8E3F9FA5;
    g_71018B8840.f_4 = 0;
    g_71018B8854.f_C = 0;
    g_71018B8854.f_0 = 0x12D934F4;
    g_71018B8854.f_4 = 0;
    g_71018B8868 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_71018B8878 = 0;
}
