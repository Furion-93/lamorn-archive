#pragma once
// File system mount points and the paths derived from them (FinishStartup). Names are guesses.
#include "types.h"

// 0xC9 bytes each: one mount point (six globals, 0x710182B560 .. 0x710182BA15)
struct MountPoint {
    char mName[200];  // 0x00
    u8 mMounted;      // 0xC8
};
extern MountPoint gMountA;  // 0x710182B560
extern MountPoint gMountB;  // 0x710182B629
extern MountPoint gMountC;  // 0x710182B6F2
extern MountPoint gMountD;  // 0x710182B7BB
extern MountPoint gMountE;  // 0x710182B884
extern MountPoint gMountF;  // 0x710182B94D
extern MountPoint gMountPoints[6] __asm__("g_710182B560");  // the six as an array, by MountKind

enum MountKind : u32 {
    kMountRom = 0,
    kMountUser = 1,
    kMountHost = 2,
    kMountSdCard = 3,
    kMountSystem = 4,
    kMountTemp = 5,
    kMountCount = 6,
};

// what a mounted mount point resolves to
struct MountInfo {
    const char* mName;  // 0x00, the path prefix
    const char* mRoot;  // 0x08
    u64 mUnk10;         // 0x10
    u64 unk18;
    u64 mUnk20;         // 0x20
    u8 unk28[0x10];
    u8 mUnk38;          // 0x38
    u8 unk39;
    u8 mUnk3A;          // 0x3A
    u8 mUnk3B;          // 0x3B, goes into MountPoint::mMounted
};

// 0x20 bytes: the same table as gFsHooks, seen from the mount code
struct MountEntry {
    MountInfo* mInfo;  // 0x00
    bool (*mMount)();    // 0x08
    void (*mUnmount)();  // 0x10
    u64 mUnk18;        // 0x18
};
extern MountEntry gMountEntries[6];   // 0x71018250F0
extern MountEntry gDefaultMountEntry;  // 0x7101772EE8, for paths no entry knows

// 0x1B0 bytes: a named path (the name is set statically) with the device path and a host path
struct FsPath {
    const char* mName;    // 0x00
    char mPath[200];      // 0x08
    char mHostPath[200];  // 0xD0
    u64 mUnk198;          // 0x198
    u64 mUnk1A0;          // 0x1A0
    u8 mUnk1A8;           // 0x1A8
    u8 mUnk1A9;           // 0x1A9
};
SIZE_ASSERT(FsPath, 0x1B0);

// file system hooks, six entries of 0x20 bytes at 0x71018250F0
struct FsHook {
    void* mObj;  // 0x00
    void (*mInit)();      // 0x08
    void (*mShutdown)();  // 0x10
    u64 unk18;
};
extern FsHook gFsHooks[6];  // 0x71018250F0

MountEntry* FindMountEntry(MountPoint* mount);  // 0x71004838E0
MountInfo* GetMountInfo(MountPoint* mount);     // 0x710097DCD0
u8 TryMount(MountPoint* mount);                 // 0x710097D310, 0 on success
int Unmount(MountPoint* mount);                 // 0x7100D39A20, 0 on success
size_t ForEachFsHook(bool (*fn)(void* obj, void* arg), void* arg);  // 0x710097D3C0, how many succeeded
