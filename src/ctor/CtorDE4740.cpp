// Names are guesses.
#include "types.h"
#include "shapes/InitRecipParams.h"

extern u8 gA[] __asm__("g_71018520C4") __attribute__((aligned(4)));
extern u8 gB[] __asm__("g_71018520C8") __attribute__((aligned(4)));
extern u8 gC[] __asm__("g_71018520CC") __attribute__((aligned(4)));
extern u8 gD[] __asm__("g_71018520D0") __attribute__((aligned(4)));
extern u8 gE[] __asm__("g_71018520D4") __attribute__((aligned(4)));
extern u8 gF[] __asm__("g_71018520D8") __attribute__((aligned(4)));
struct Guid {
    u64 mData[2];
};
Guid ParseGuid(const char* text, u64 size) __asm__("_Z9ParseGuidPKcm");
extern const char kText0[] __asm__("g_71013ACECB");
extern const char kText1[] __asm__("g_71013A6B95");
extern const char kText2[] __asm__("g_71013A7D3E");
extern Guid gGuid0 __asm__("g_71018520E0");
extern Guid gGuid1 __asm__("g_71018520F0");
extern Guid gGuid2 __asm__("g_7101852100");
void InitDE4740() __asm__("_Z10InitDE4740P9ObjDE4740");

// 0x7100DE4740
void InitDE4740() {
    InitRecipParams<gA, gB, gC, gD, gE, gF>();
    gGuid0 = ParseGuid(kText0, 0x24);
    gGuid1 = ParseGuid(kText1, 0x24);
    gGuid2 = ParseGuid(kText2, 0x24);
}
