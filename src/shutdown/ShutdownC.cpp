// Parts of ShutdownStepC (0x7100D52200): delete two engine singletons. Names are guesses.
#include "util/Heap.h"
#include "util/String.h"

// String::Clear (0x7100911418) is ResetString in src/main/RendererSetup.cpp

struct SharedSystemC2 : public HeapObject {
    ~SharedSystemC2();  // 0x7100E294A4
};
extern SharedSystemC2* gSystemC2;  // 0x7101874988
extern s32 gSystemC2Users;         // 0x7101874990
extern String gSystemC2Name;       // 0x71018748C8

// 0x7100E294DC
void ShutdownStepC2() {
    if (--gSystemC2Users != 0)
        return;
    delete gSystemC2;
    gSystemC2 = nullptr;
    gSystemC2Name.Clear();
}

// the singleton at 0x710182C858 and three buffers it shares with its users
struct SystemC4 : public HeapObject {
    ~SystemC4();  // 0x7100D50FE0
};
extern SystemC4* gSystemC4;   // 0x710182C858
extern void* gSystemC4Buf0;   // 0x710182C880
extern void* gSystemC4Buf1;   // 0x710182C8D8
extern void* gSystemC4Buf2;   // 0x710182C930

// 0x7100D51330
[[gnu::noinline]] void FreeSystemC4Buffers() {
    Free(gSystemC4Buf0);
    gSystemC4Buf0 = nullptr;
    Free(gSystemC4Buf1);
    gSystemC4Buf1 = nullptr;
    Free(gSystemC4Buf2);
    gSystemC4Buf2 = nullptr;
}

// 0x7100D50F60
void ShutdownStepC4() {
    if (!gSystemC4)
        return;
    FreeSystemC4Buffers();
    delete gSystemC4;
    gSystemC4 = nullptr;
}
