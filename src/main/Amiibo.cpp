// Start of the amiibo detection thread (InitRenderer, 0x7100910D10). Names are guesses; the thread
// name comes from the string. The thread function (0x7100D33E10) waits on a light event and runs
// while gAmiiboThreadRunning is set; ShutdownStepC1 (0x7100D34418) clears it and joins the thread.
#include "util/Atomic.h"
#include "util/InlineFree.h"
#include "util/String.h"

#include "main/Thread.h"

extern bool gAmiiboThreadRunning;  // 0x7101825014
extern Thread gAmiiboThread;       // 0x710182A1F0

int AmiiboThreadMain(void* arg);   // 0x7100D33E10
void StartAmiiboDetection();       // 0x710091150C

// 0x710091150C
void StartAmiiboDetection() {
    StoreRelease(&gAmiiboThreadRunning, true);
    gAmiiboThread.Start("AmiiboDetection", AmiiboThreadMain, nullptr, 2);  // inline ~String
    nn::os::ChangeThreadPriority(gAmiiboThread.mUnk30, 8);
}
