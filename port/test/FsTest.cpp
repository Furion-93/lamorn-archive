// File access on folders the test makes itself. With MP4_ROMFS set it also walks an extracted romfs.
#include "nn/fs.h"

#include <cstring>
#include <filesystem>
#include <fstream>
#include <string>
#include <thread>
#include <vector>

#include "Check.h"
#include "port/Port.h"
#include "port/SafeWrite.h"
#include "port/SaveCopies.h"

using namespace nn;

static uint64_t Walk(const std::string& path, uint64_t* bytes) {
    fs::DirectoryHandle dir;
    if (fs::OpenDirectory(&dir, path.c_str(), 3).IsFailure())
        return 0;
    std::vector<fs::DirectoryEntry> entries(64);
    uint64_t files = 0;
    int64_t n;
    while (fs::ReadDirectory(&n, entries.data(), dir, 64).IsSuccess() && n > 0)
        for (int64_t i = 0; i < n; ++i) {
            std::string child = path + (path.back() == '/' ? "" : "/") + entries[i].name;
            if (entries[i].type == 0) {
                files += Walk(child, bytes);
            } else {
                fs::FileHandle f;
                int64_t size = -1;
                CHECK(fs::OpenFile(&f, child.c_str(), fs::OpenMode_Read).IsSuccess());
                CHECK(fs::GetFileSize(&size, f).IsSuccess() && size == entries[i].fileSize);
                fs::CloseFile(f);
                *bytes += (uint64_t)size;
                ++files;
            }
        }
    fs::CloseDirectory(dir);
    return files;
}

int main(int, char**) {
    namespace sfs = std::filesystem;
    sfs::path base = sfs::absolute("fs_test");
    sfs::remove_all(base);
    sfs::create_directories(base / "rom/sub");
    std::string text = "0123456789";
    std::ofstream(base / "rom/a.bin", std::ios::binary) << text;
    std::ofstream(base / "rom/sub/b.bin", std::ios::binary) << "b";
    std::ofstream(base / "outside.bin", std::ios::binary) << "x";
    // the launcher's check before the game starts
    sfs::create_directories(base / "empty");
    CHECK(port::RomFolderProblem((base / "rom").string()).empty());
    CHECK(port::RomFolderProblem((base / "none").string()).find("does not exist") != std::string::npos);
    CHECK(port::RomFolderProblem((base / "empty").string()).find("is empty") != std::string::npos);
    CHECK(port::RomFolderProblem((base / "outside.bin").string()).find("is not a folder") != std::string::npos);
    CHECK(!port::RomFolderProblem("").empty());
    port::Config config;
    config.romPath = (base / "rom").string();
    config.savePath = (base / "saves").string();
    config.video = config.audio = false;
    CHECK(port::Initialize(config));

    fs::FileHandle f;
    CHECK(fs::OpenFile(&f, "rom:/a.bin", 1).mValue == fs::ResultNotMounted().mValue);
    size_t cache = 0;
    CHECK(fs::QueryMountRomCacheSize(&cache, 0).IsSuccess() && cache);
    CHECK(fs::MountRom("rom", 0, nullptr, cache).IsSuccess());
    CHECK(fs::MountRom("rom", 0, nullptr, cache).mValue == fs::ResultMountNameAlreadyExists().mValue);

    // reading
    char buf[32] = {};
    size_t got = 0;
    CHECK(fs::OpenFile(&f, "rom:/a.bin", 1).IsSuccess());
    CHECK(f.handle && ((uint64_t)f.handle & 7) == 0);
    CHECK(fs::ReadFile(&got, f, 3, buf, 4).IsSuccess() && got == 4 && !memcmp(buf, "3456", 4));
    CHECK(fs::ReadFile(&got, f, 8, buf, 32).IsSuccess() && got == 2);   // short read at the end
    CHECK(fs::ReadFile(&got, f, 50, buf, 32).IsSuccess() && got == 0);  // behind the end
    CHECK(fs::WriteFile(f, 0, "x", 1, nn::fs::WriteOption{0}).IsFailure());
    std::vector<std::thread> threads;
    bool same = true;
    for (int t = 0; t < 8; ++t)
        threads.emplace_back([&, t] {
            for (int i = 0; i < 2000; ++i) {
                char c = 0;
                size_t n;
                if (fs::ReadFile(&n, f, (t + i) % 10, &c, 1).IsFailure() || c != text[(t + i) % 10])
                    same = false;
            }
        });
    for (auto& t : threads)
        t.join();
    CHECK(same);
    fs::CloseFile(f);

    // paths
    CHECK(fs::OpenFile(&f, "rom:/../outside.bin", 1).mValue == fs::ResultInvalidPath().mValue);
    CHECK(fs::OpenFile(&f, "rom:/sub/..\\..\\outside.bin", 1).mValue == fs::ResultInvalidPath().mValue);
    CHECK(fs::OpenFile(&f, "rom:/C:/Windows/win.ini", 1).mValue == fs::ResultInvalidPath().mValue);
    CHECK(fs::OpenFile(&f, "rom:/none", 1).mValue == fs::ResultPathNotFound().mValue);
    CHECK(fs::OpenFile(&f, "rom:/sub", 1).mValue == fs::ResultPathNotFound().mValue);
    CHECK(fs::CreateFile("rom:/new", 1).IsFailure());
    CHECK(fs::DeleteFile("rom:/a.bin").IsFailure());
    fs::DirectoryEntryType type;
    CHECK(fs::GetEntryType(&type, "rom:/sub").IsSuccess() && type == 0);
    CHECK(fs::GetEntryType(&type, "rom://sub//b.bin").IsSuccess() && type == 1);

    // directories
    fs::DirectoryHandle dir;
    int64_t n = 0;
    fs::DirectoryEntry e[4];
    CHECK(fs::OpenDirectory(&dir, "rom:/", 3).IsSuccess());
    CHECK(fs::GetDirectoryEntryCount(&n, dir).IsSuccess() && n == 2);
    CHECK(fs::ReadDirectory(&n, e, dir, 1).IsSuccess() && n == 1);
    CHECK(fs::ReadDirectory(&n, e, dir, 4).IsSuccess() && n == 1);
    CHECK(fs::ReadDirectory(&n, e, dir, 4).IsSuccess() && n == 0);
    fs::CloseDirectory(dir);
    CHECK(fs::OpenDirectory(&dir, "rom:/", 2).IsSuccess());
    CHECK(fs::ReadDirectory(&n, e, dir, 4).IsSuccess() && n == 1 && !strcmp(e[0].name, "a.bin") && e[0].fileSize == 10);
    fs::CloseDirectory(dir);

    // save data, with the calls the engine makes: create, open with 6, size 0, write, commit
    account::Uid user = {{1, 2}};
    int64_t total = 0, journal = 0;
    CHECK(fs::GetSaveDataSize(&total, &journal, user).IsSuccess() && total > 0 && journal > 0);
    CHECK(fs::EnsureSaveData(user).IsSuccess() && fs::EnsureSaveData(user).IsSuccess());
    CHECK(fs::MountSaveData("user", user).IsSuccess());
    CHECK(fs::CreateDirectory("user:/slot").IsSuccess());
    CHECK(fs::CreateDirectory("user:/slot").mValue == fs::ResultPathAlreadyExists().mValue);
    CHECK(fs::CreateFile("user:/slot/s.bin", 4).IsSuccess());
    CHECK(fs::CreateFile("user:/slot/s.bin", 4).mValue == fs::ResultPathAlreadyExists().mValue);
    CHECK(fs::OpenFile(&f, "user:/slot/s.bin", 6).IsSuccess());
    CHECK(fs::SetFileSize(f, 0).IsSuccess());
    CHECK(fs::WriteFile(f, 0, "hello", 5, nn::fs::WriteOption{0}).IsSuccess() && fs::WriteFile(f, 5, "!", 1, nn::fs::WriteOption{1}).IsSuccess());
    fs::FileHandle second;
    CHECK(fs::OpenFile(&second, "user:/slot/s.bin", 6).mValue == fs::ResultTargetLocked().mValue);
    CHECK(fs::FlushFile(f).IsSuccess());
    fs::CloseFile(f);
    CHECK(fs::Commit("user").IsSuccess());
    CHECK(fs::OpenFile(&f, "user:/slot/s.bin", 2).IsSuccess());  // without append
    CHECK(fs::WriteFile(f, 4, "xyz", 3, nn::fs::WriteOption{0}).mValue == fs::ResultOpenModeWithoutAppend().mValue);
    fs::CloseFile(f);
    CHECK(fs::OpenFile(&f, "user:/slot/s.bin", 1).IsSuccess());
    CHECK(fs::ReadFile(&got, f, 0, buf, 32).IsSuccess() && got == 6 && !memcmp(buf, "hello!", 6));
    fs::CloseFile(f);
    // the state before the run's first change is kept next to the save folder, once per run
    std::ofstream(base / "saves/old.bin", std::ios::binary) << "before";
    sfs::create_directories(base / "saves_backup");  // with the copy of the run before, and one that was cut off
    std::ofstream(base / "saves_backup/old.bin.last", std::ios::binary) << "the run before";
    std::ofstream(base / "saves_backup/old.bin.last.part", std::ios::binary) << "the r";
    for (const char* text2 : {"first!", "second"}) {
        CHECK(fs::OpenFile(&f, "user:/old.bin", 6).IsSuccess());
        CHECK(fs::WriteFile(f, 0, text2, 6, nn::fs::WriteOption{1}).IsSuccess());
        fs::CloseFile(f);
    }
    for (const char* name : {"saves_backup/old.bin.first", "saves_backup/old.bin.last"}) {
        std::string kept;
        std::ifstream(base / name, std::ios::binary) >> kept;
        CHECK(kept == "before");
    }
    CHECK(port::saves::Dated(base / "saves_backup", "old.bin").size() == 1);
    CHECK(!sfs::exists(base / "saves_backup/old.bin.last.part"));
    std::error_code none;
    CHECK(!port::saves::CopyOver(base / "saves/none", base / "saves_backup/old.bin.last", none) && none && sfs::file_size(base / "saves_backup/old.bin.last") == 6);
    // the old file stays whole until the new one is there
    const auto now = [&] {
        std::ifstream in(base / "saves/old.bin", std::ios::binary);
        return std::string(std::istreambuf_iterator<char>(in), {});
    };
    port::safe::Wait();
    CHECK(now() == "second" && !sfs::exists(base / "saves/old.bin.new"));
    std::ofstream(base / "saves/old.bin.new", std::ios::binary) << "cut off, and longer than all others";  // of a run that ended in the middle
    CHECK(fs::OpenFile(&f, "user:/old.bin", 6).IsSuccess());
    CHECK(fs::SetFileSize(f, 0).IsSuccess() && fs::WriteFile(f, 0, "thi", 3, nn::fs::WriteOption{1}).IsSuccess());
    CHECK(now() == "second" && port::SaveBusy());
    CHECK(fs::WriteFile(f, 3, "rd", 2, nn::fs::WriteOption{1}).IsSuccess());
    fs::CloseFile(f);
    CHECK(fs::OpenFile(&f, "user:/old.bin", 1).IsSuccess());  // the game reads it at once
    CHECK(fs::ReadFile(&got, f, 0, buf, 32).IsSuccess() && got == 5 && !memcmp(buf, "third", 5));
    fs::CloseFile(f);
    CHECK(now() == "third" && !sfs::exists(base / "saves/old.bin.new") && !port::safe::Busy());
    CHECK(fs::OpenFile(&f, "user:/old.bin", 6).IsSuccess());  // only a part of it: the rest is as it was
    CHECK(fs::WriteFile(f, 1, "H", 1, nn::fs::WriteOption{0}).IsSuccess());
    fs::CloseFile(f);
    port::safe::Wait();
    CHECK(now() == "tHird");
    CHECK(fs::OpenFile(&f, "user:/old.bin", 6).IsSuccess());  // something goes wrong on the way
    CHECK(fs::WriteFile(f, 0, "half", 4, nn::fs::WriteOption{0}).IsSuccess() && fs::SetFileSize(f, -1).IsFailure());
    fs::CloseFile(f);
    port::safe::Wait();
    CHECK(now() == "tHird" && !sfs::exists(base / "saves/old.bin.new"));
    {   // another program has it open
        std::ifstream held(base / "saves/old.bin", std::ios::binary);
        CHECK(fs::OpenFile(&f, "user:/old.bin", 6).IsSuccess());
        CHECK(fs::SetFileSize(f, 0).IsSuccess() && fs::WriteFile(f, 0, "4th", 3, nn::fs::WriteOption{0}).IsSuccess());
        fs::CloseFile(f);
        port::safe::Wait();
        CHECK(now() == "4th" && !sfs::exists(base / "saves/old.bin.new"));
    }
    port::safe::Write(base / "saves/none/x.bin", "x");  // no such folder
    port::safe::Wait();
    CHECK(port::safe::Failed(base / "saves/none/x.bin") && !port::safe::Failed(base / "saves/none/x.bin"));
#ifndef _WIN32
    sfs::rename(base / "saves/old.bin", base / "elsewhere.bin");  // a link stays one
    sfs::create_symlink(base / "elsewhere.bin", base / "saves/old.bin");
    CHECK(fs::OpenFile(&f, "user:/old.bin", 6).IsSuccess() && fs::WriteFile(f, 0, "5th", 3, nn::fs::WriteOption{0}).IsSuccess());
    fs::CloseFile(f);
    port::safe::Wait();
    CHECK(now() == "5th" && sfs::is_symlink(base / "saves/old.bin") && sfs::file_size(base / "elsewhere.bin") == 3);
#endif
    CHECK(fs::DeleteFile("user:/old.bin").IsSuccess());
    CHECK(fs::DeleteFile("user:/slot/s.bin").IsSuccess());
    CHECK(fs::DeleteFile("user:/slot/s.bin").mValue == fs::ResultPathNotFound().mValue);
    fs::Unmount("user");
    CHECK(fs::CreateDirectory("user:/x").mValue == fs::ResultNotMounted().mValue);
    fs::Unmount("rom");
    sfs::remove_all(base);

    if (const char* rom = getenv("MP4_ROMFS")) {
        port::Shutdown();
        config.romPath = rom;
        CHECK(port::Initialize(config));
        CHECK(fs::MountRom("rom", 0, nullptr, 0).IsSuccess());
        uint64_t bytes = 0, files = Walk("rom:/", &bytes);
        CHECK(files > 0);
        printf("romfs: %llu files, %.2f GB\n", (unsigned long long)files, (double)bytes / 1e9);
    }
    port::Shutdown();
    return Done();
}
