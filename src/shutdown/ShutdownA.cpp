// First step of the engine shutdown after MainLoop::Run: clear the name registry.
#include "shutdown/Shutdown.h"

// 0x7100DDAF48
void ShutdownStepA() {
    gDefaultEntry = NamedEntry();  // hot
    gNameRegistry = NameRegistry();
}
