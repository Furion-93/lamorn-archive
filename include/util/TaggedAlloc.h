#pragma once
// AllocTagged without the startup types: util/NodeList.h's ListNode (via main/Startup.h) clashes with
// shutdown/Shutdown.h's. The declarations live in memory/Alloc.h.
#include "memory/Alloc.h"
