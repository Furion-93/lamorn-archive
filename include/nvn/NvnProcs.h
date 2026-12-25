#pragma once
// NVN C API entry points (the game links NVN through nvnLoadCProcs, not through imports).
#include "types.h"

struct NVNdevice;

typedef void (*PFNNVNGENERICFUNCPTRPROC)(void);
typedef PFNNVNGENERICFUNCPTRPROC (*PFNNVNDEVICEGETPROCADDRESSPROC)(const NVNdevice* device,
                                                                    const char* name);

void nvnLoadCProcs(NVNdevice* device, PFNNVNDEVICEGETPROCADDRESSPROC getProcAddress);  // 0x7100A22BE0
