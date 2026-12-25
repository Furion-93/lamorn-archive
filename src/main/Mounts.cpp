// The paths FinishStartup derives from the mount points: the device path of the first mounted
// candidate, plus a host path under the work directory when running from a PC directory (mount C).
// The profile run had mount C (and a work directory, but no config name). Names are guesses; the
// subdirectories come from the strings.
#include "main/Mount.h"

int FormatString(char* buf, u32 size, const char* fmt, ...);  // 0x7100373270

extern char gStartupConfigName[200];  // 0x710182B390
extern char gStartupWorkDir[200];     // 0x710182B498

extern FsPath gPathNx;        // 0x710182A838
extern FsPath gPathSave;      // 0x710182A9E8
extern FsPath gPathDebug;     // 0x710182AB98
extern FsPath gPathDebugCfg;  // 0x710182AD48
extern FsPath gPathAll;       // 0x710182AEF8
extern FsPath gPathF;         // 0x710182B0A8

void SetupMountA();  // 0x710097D550
void SetupMountB();  // 0x710097D9A0
void SetupMountC();  // 0x710097DB30
void SetupMountD();  // 0x710097D470
void SetupMountF();  // 0x710097D340

static inline void SetFromInfo(FsPath& path, const MountInfo* info) {
    path.mHostPath[0] = '\0';
    path.mUnk198 = info->mUnk10;
    path.mUnk1A0 = info->mUnk20;
    path.mUnk1A8 = info->mUnk38;
    path.mUnk1A9 = info->mUnk3A;
}

static inline void SetFromInfoNx(FsPath& path, const MountInfo* info) {
    path.mHostPath[0] = '\0';
    path.mUnk198 = info->mUnk10;
    path.mUnk1A0 = info->mUnk20;
    path.mUnk1A8 = 1;
    path.mUnk1A9 = 0;
}

// 0x710097D550
void SetupMountA() {
    if (gMountA.mMounted) {
        MountInfo* info = GetMountInfo(&gMountA);  // cold
        FormatString(gPathNx.mPath, sizeof(gPathNx.mPath), "%s", info->mRoot);  // cold
        SetFromInfoNx(gPathNx, info);  // cold
    } else if (gMountC.mMounted) {
        MountInfo* info = GetMountInfo(&gMountC);
        FormatString(gPathNx.mPath, sizeof(gPathNx.mPath), "%s%s", info->mRoot, "NX\\");
        SetFromInfoNx(gPathNx, info);
        if (gStartupWorkDir[0])
            FormatString(gPathNx.mHostPath, sizeof(gPathNx.mHostPath), "%s\\%s", gStartupWorkDir, "NX\\");
    } else if (gMountD.mMounted) {  // cold
        MountInfo* info = GetMountInfo(&gMountD);  // cold
        FormatString(gPathNx.mPath, sizeof(gPathNx.mPath), "%s%s%s", info->mRoot, "RS15\\", "NX\\");  // cold
        SetFromInfoNx(gPathNx, info);  // cold
    }
}

// 0x710097D9A0
void SetupMountB() {
    if (gMountB.mMounted) {
        MountInfo* info = GetMountInfo(&gMountB);  // cold
        FormatString(gPathSave.mPath, sizeof(gPathSave.mPath), "%s", info->mRoot);  // cold
        SetFromInfo(gPathSave, info);  // cold
    } else if (gMountC.mMounted) {
        MountInfo* info = GetMountInfo(&gMountC);
        FormatString(gPathSave.mPath, sizeof(gPathSave.mPath), "%s%s", info->mRoot, "SaveNX\\");
        SetFromInfo(gPathSave, info);
        if (gStartupWorkDir[0])
            FormatString(gPathSave.mHostPath, sizeof(gPathSave.mHostPath), "%s\\%s", gStartupWorkDir, "SaveNX\\");
    } else {
        MountPoint* mount;
        if (gMountD.mMounted)  // cold
            mount = &gMountD;  // cold
        else if (gMountE.mMounted)  // cold
            mount = &gMountE;  // cold
        else
            return;  // cold
        MountInfo* info = GetMountInfo(mount);  // cold
        FormatString(gPathSave.mPath, sizeof(gPathSave.mPath), "%s%s%s", info->mRoot, "RS15\\", "SaveNX\\");  // cold
        SetFromInfo(gPathSave, info);  // cold
    }
}

// 0x710097DB30
void SetupMountC() {
    if (gMountC.mMounted) {
        MountInfo* info = GetMountInfo(&gMountC);
        FormatString(gPathDebug.mPath, sizeof(gPathDebug.mPath), "%s%s", info->mRoot, "Debug\\");
        SetFromInfo(gPathDebug, info);
        if (gStartupWorkDir[0])
            FormatString(gPathDebug.mHostPath, sizeof(gPathDebug.mHostPath), "%s\\%s", gStartupWorkDir, "Debug\\");
    } else {
        MountPoint* mount;
        if (gMountD.mMounted)  // cold
            mount = &gMountD;  // cold
        else if (gMountE.mMounted)  // cold
            mount = &gMountE;  // cold
        else
            return;  // cold
        MountInfo* info = GetMountInfo(mount);  // cold
        FormatString(gPathDebug.mPath, sizeof(gPathDebug.mPath), "%s%s%s", info->mRoot, "RS15\\", "Debug\\");  // cold
        SetFromInfo(gPathDebug, info);  // cold
    }
    // the config path starts as a copy of the debug path (keeping its own name)
    const char* name = gPathDebugCfg.mName;
    gPathDebugCfg = gPathDebug;
    gPathDebugCfg.mName = name;
    if (gStartupConfigName[0])
        FormatString(gPathDebug.mPath, sizeof(gPathDebug.mPath), "%s%s\\", gPathDebugCfg.mPath, gStartupConfigName);  // cold
}

// 0x710097D470
void SetupMountD() {
    MountInfo* info;
    if (gMountC.mMounted) {
        info = GetMountInfo(&gMountC);
        FormatString(gPathAll.mPath, sizeof(gPathAll.mPath), "%s", gPathAll.mName);
    } else {
        MountPoint* mount;
        if (gMountD.mMounted)  // cold
            mount = &gMountD;  // cold
        else if (gMountE.mMounted)  // cold
            mount = &gMountE;  // cold
        else
            return;  // cold
        info = GetMountInfo(mount);  // cold
        FormatString(gPathAll.mPath, sizeof(gPathAll.mPath), "%s%s%s", info->mRoot, "RS15\\", "*\\");  // cold
    }
    SetFromInfo(gPathAll, info);
}

// 0x710097D340
void SetupMountF() {
    if (!gMountF.mMounted)
        return;
    MountInfo* info = GetMountInfo(&gMountF);  // cold
    FormatString(gPathF.mPath, sizeof(gPathF.mPath), "%s", info->mRoot);  // cold
    SetFromInfo(gPathF, info);  // cold
}
