// The Windows launcher (Linux: LauncherGtk.cpp) of the native build: takes the game's files out of the player's own dump (Session.cpp, Install.cpp), then starts
// mp4.exe with the right folders. It holds and downloads nothing of the game. Everything lies in its own folder:
// exefs, romfs, save, cache, pc_settings.ini, log.txt. New versions of itself and of mp4.exe come from GitHub (Update.cpp).
//   --install <dump folder or .nup package> | --verify | --play | --report   the same without a window; exit code 0 = done (text on stdout)
//   --update                                       a newer version, if there is one; --fits <main>: whether mp4.exe takes this exefs/main
//   --prepare [--game=<dump folder or .nup package>]   the setup step for RecompLauncher (Session.h), whose RECOMPLAUNCHER_DATA
//                                                  names the folder for all that is written, in place of its own
//   <dump folder>                                  the window with this folder chosen (dropped on the program)
#include <windows.h>
#include <commctrl.h>
#include <dwmapi.h>
#include <shellapi.h>
#include <shlobj.h>
#include <shobjidl.h>
#include <uxtheme.h>

#include <cstdio>
#include <map>
#include <mutex>
#include <string>
#include <thread>
#include <vector>

#include "../launcher/Module.h"
#include "Art.h"
#include "Report.h"
#include "Session.h"
#include "Update.h"
#include "Web.h"

namespace {
using setup::sfs::path;

using setup::Result;

std::wstring W(const std::string& utf8) { return path(std::u8string(utf8.begin(), utf8.end())).wstring(); }
std::string Utf8(const std::wstring& text) {
    const std::u8string s = path(text).u8string();
    return std::string(s.begin(), s.end());
}
const wchar_t* T(const wchar_t* de, const wchar_t* en) {
    if (setup::gLang == setup::Lang::De) return de;
    if (setup::gLang == setup::Lang::En) return en;
    static std::mutex mutex;
    static std::map<std::wstring, std::wstring> made;   // its texts never move
    const std::lock_guard lock(mutex);
    std::wstring& text = made[en];
    if (text.empty()) text = W(setup::T("", Utf8(en).c_str()));
    return text.c_str();
}
const wchar_t* const kTitle = L"MP4 Launcher";

path gProgram;  // the launcher's folder, with mp4.exe
path gGame;     // the game's folder: the same, but with RecompLauncher
std::string gLastRun = "not in this session";     // how the game ended, for the report
path Program() { return gProgram / "mp4.exe"; }
path SettingsFile() { return gGame / "pc_settings.ini"; }
path LogFile() { return setup::LogFile(gGame); }

std::wstring Replace(std::wstring text, const std::wstring& value) {
    const size_t at = text.find(L"%");
    return at == std::wstring::npos ? text : text.replace(at, 1, value);
}
std::wstring SystemText(DWORD code) {
    wchar_t* s = nullptr;
    FormatMessageW(FORMAT_MESSAGE_ALLOCATE_BUFFER | FORMAT_MESSAGE_FROM_SYSTEM | FORMAT_MESSAGE_IGNORE_INSERTS, nullptr, code, 0,
                   (wchar_t*)&s, 0, nullptr);
    std::wstring out = s ? s : L"";
    LocalFree(s);
    while (!out.empty() && (out.back() == L'\n' || out.back() == L'\r')) out.pop_back();
    return out;
}

// ---- the game's program ------------------------------------------------------------------------------------------------

struct Process {
    HANDLE handle = nullptr;
    DWORD error = 0;
};
Process Start(const path* log) {
    // no dialogs of Windows about a missing DLL: the exit code says it
    SetErrorMode(SEM_FAILCRITICALERRORS);
    SECURITY_ATTRIBUTES inherit = {sizeof(inherit), nullptr, TRUE};
    HANDLE out = CreateFileW(log ? log->c_str() : L"NUL", GENERIC_WRITE, FILE_SHARE_READ, &inherit, log ? CREATE_ALWAYS : OPEN_EXISTING,
                             FILE_ATTRIBUTE_NORMAL, nullptr);
    STARTUPINFOW si = {};
    si.cb = sizeof(si);
    si.dwFlags = STARTF_USESTDHANDLES;
    si.hStdOutput = si.hStdError = out;
    PROCESS_INFORMATION pi = {};
    std::wstring command = L"\"" + Program().wstring() + L"\"";
    Process p;
    if (CreateProcessW(Program().c_str(), command.data(), nullptr, nullptr, TRUE, CREATE_NO_WINDOW, nullptr, gGame.c_str(), &si, &pi)) {
        CloseHandle(pi.hThread);
        p.handle = pi.hProcess;
    } else {
        p.error = GetLastError();
    }
    if (out != INVALID_HANDLE_VALUE) CloseHandle(out);
    return p;
}
DWORD Wait(Process p) {
    DWORD code = 1;
    WaitForSingleObject(p.handle, INFINITE);
    GetExitCodeProcess(p.handle, &code);
    CloseHandle(p.handle);
    return code;
}
std::wstring StartProblem(DWORD error) {
    if (error == ERROR_FILE_NOT_FOUND)
        return T(L"mp4.exe fehlt. Bitte das Paket vollständig in einen Ordner entpacken.",
                 L"mp4.exe is missing. Please extract the whole package into one folder.");
    return Replace(T(L"mp4.exe konnte nicht gestartet werden: %", L"mp4.exe could not be started: %"), SystemText(error));
}
const wchar_t* DllProblem() {
    return T(L"mp4.exe startet nicht, weil eine DLL fehlt oder nicht passt. Bitte das Paket neu entpacken.",
             L"mp4.exe does not start because a DLL is missing or does not fit. Please extract the package again.");
}
bool IsDllProblem(DWORD code) { return code == 0xC0000135 || code == 0xC0000139 || code == 0xC000007B; }

// mp4.exe itself knows which version it was made for (Module.cpp)
int Check(const path& main, std::string* problem) {
    SetEnvironmentVariableW(L"MP4_MAIN", main.c_str());
    SetEnvironmentVariableW(L"MP4X_CHECK", L"1");
    const Process p = Start(nullptr);
    SetEnvironmentVariableW(L"MP4X_CHECK", nullptr);
    if (!p.handle) {
        *problem = Utf8(StartProblem(p.error));
        return 1;
    }
    const DWORD code = Wait(p);
    if (IsDllProblem(code)) *problem = Utf8(DllProblem());
    return (int)code;
}
// of std::filesystem: Windows' codes; of the C runtime: errno
std::string ErrorText(std::error_code e) {
    return Utf8(e.category() == std::system_category() ? SystemText((DWORD)e.value()) : std::wstring(_wcserror(e.value())));
}
const setup::Host kHost = {Check, ErrorText};

Process Play(std::wstring* problem, std::wstring* note = nullptr) {
    if (*problem = W(setup::ComputerProblem()); !problem->empty()) return {};
    std::error_code ec;
    const std::string places = setup::PreparePlay(gGame);
    if (note) *note = W(places);
    setup::sfs::create_directories(gGame / "save", ec);
    setup::sfs::create_directories(setup::CacheFolder(gGame), ec);
    setup::sfs::create_directories(LogFile().parent_path(), ec);
    MoveFileExW(LogFile().c_str(), setup::PreviousLog(gGame).c_str(), MOVEFILE_REPLACE_EXISTING);
    const auto set = [](const wchar_t* name, const path& value) { SetEnvironmentVariableW(name, value.c_str()); };
    set(L"MP4_MAIN", gGame / "exefs" / "main");
    set(L"MP4_ROMFS", gGame / "romfs");
    set(L"MP4_SAVE", gGame / "save");
    set(L"MP4_CACHE", setup::CacheFolder(gGame));
    if (!GetEnvironmentVariableW(L"MP4_MODS", nullptr, 0)) set(L"MP4_MODS", gGame / "mods");
    set(L"MP4X_LAUNCHER", L"1");
    if (*setup::update::kVersion) set(L"MP4X_VERSION", setup::update::kVersion);  // seen in the title's menu
    const path log = LogFile();
    const Process p = Start(&log);
    if (!p.handle) *problem = StartProblem(p.error);
    return p;
}

DWORD WaitForGame(Process p) {      // over restarts from the game's menu
    DWORD code = Wait(p);
    for (std::wstring problem; code == launcher::kRestartExit; code = Wait(p)) {
        p = Play(&problem);
        if (!p.handle) return 1;
    }
    return code;
}

bool Shortcut() {
    PWSTR desktop = nullptr;
    if (FAILED(SHGetKnownFolderPath(FOLDERID_Desktop, 0, nullptr, &desktop))) return false;
    wchar_t self[32768];
    GetModuleFileNameW(nullptr, self, 32768);
    IShellLinkW* link = nullptr;
    IPersistFile* file = nullptr;
    bool ok = SUCCEEDED(CoCreateInstance(CLSID_ShellLink, nullptr, CLSCTX_INPROC_SERVER, IID_IShellLinkW, (void**)&link)) &&
              SUCCEEDED(link->SetPath(self)) && SUCCEEDED(link->SetWorkingDirectory(gProgram.c_str())) &&
              SUCCEEDED(link->QueryInterface(IID_IPersistFile, (void**)&file)) &&
              SUCCEEDED(file->Save((path(desktop) / (std::wstring(kTitle) + L".lnk")).c_str(), TRUE));
    if (file) file->Release();
    if (link) link->Release();
    CoTaskMemFree(desktop);
    return ok;
}

// ---- error report ------------------------------------------------------------------------------------------------------

std::wstring Registry(const std::wstring& key, const wchar_t* name) {
    wchar_t text[512] = {};
    DWORD size = sizeof(text);
    return RegGetValueW(HKEY_LOCAL_MACHINE, key.c_str(), name, RRF_RT_REG_SZ, nullptr, text, &size) == ERROR_SUCCESS ? text : L"";
}
std::string SystemInfo() {
    const std::wstring windows = L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion";
    MEMORYSTATUSEX memory = {};
    memory.dwLength = sizeof(memory);
    GlobalMemoryStatusEx(&memory);
    // ProductName still says Windows 10 on Windows 11 (build 22000 and up)
    std::wstring out = L"System: " + Registry(windows, L"ProductName") + L" " + Registry(windows, L"DisplayVersion") + L", build " +
                       Registry(windows, L"CurrentBuildNumber") + L"\nCPU: " +
                       Registry(L"HARDWARE\\DESCRIPTION\\System\\CentralProcessor\\0", L"ProcessorNameString") + L"\nMemory: " +
                       std::to_wstring(memory.ullTotalPhys >> 20) + L" MB\n";
    for (int i = 0; i < 16; i++) {      // the class of the graphics cards
        wchar_t key[128];
        swprintf(key, 128, L"SYSTEM\\CurrentControlSet\\Control\\Class\\{4d36e968-e325-11ce-bfc1-08002be10318}\\%04d", i);
        if (const std::wstring name = Registry(key, L"DriverDesc"); !name.empty())
            out += L"Graphics card: " + name + L", driver " + Registry(key, L"DriverVersion") + L" (" + Registry(key, L"DriverDate") + L")\n";
    }
    const std::string version = setup::update::kVersion;
    return "Launcher: Windows, " + (version.empty() ? "" : "v" + version + ", ") + "built " __DATE__ "\nLast run: " + gLastRun + "\n" + Utf8(out);
}
path Report() {
    wchar_t home[MAX_PATH] = {}, user[256] = {};
    GetEnvironmentVariableW(L"USERPROFILE", home, MAX_PATH);
    DWORD size = 256;
    GetUserNameW(user, &size);
    return setup::MakeReport(gGame, Program(), SystemInfo(), {Utf8(home), Utf8(user)});
}

// ---- updates -----------------------------------------------------------------------------------------------------------

namespace update = setup::update;
update::Place OwnPlace() { return {gProgram, "", gGame}; }
bool Updates() { return !setup::gHosted && *update::kVersion; }     // RecompLauncher keeps its programs up to date itself

int RunOther(const path& program, const std::vector<std::string>& arguments) {
    std::wstring command = L"\"" + program.wstring() + L"\"";
    for (const std::string& a : arguments) command += L" \"" + path(W(a)).make_preferred().wstring() + L"\"";     // no quotes in paths
    STARTUPINFOW si = {};
    si.cb = sizeof(si);
    PROCESS_INFORMATION pi = {};
    if (!CreateProcessW(program.c_str(), command.data(), nullptr, nullptr, FALSE, CREATE_NO_WINDOW, nullptr, program.parent_path().c_str(), &si, &pi)) return -1;
    CloseHandle(pi.hThread);
    return (int)Wait({pi.hProcess, 0});
}
const update::Tools kTools = {setup::Get, RunOther, ErrorText};

// ---- window ------------------------------------------------------------------------------------------------------------

enum Control { kText = 100, kPath, kBrowse, kHint, kShortcut, kInstall, kBar, kStatus, kCancel, kBack,
               kPlay, kFullscreen, kWindowLabel, kWindow, kPictureLabel, kPicture, kRendererLabel, kRenderer, kVerify, kFolder, kLog, kChange,
               kQualityLabel, kQuality, kMore, kReport, kDone, kStandard, kSaves, kShots, kSavesText, kSavesNow, kSavesLabel, kSaved, kRestore, kSavesFolder, kSavesDone,
               kBadge, kUpdates, kUpdateNow, kUpdateNew, kUpdateLabel, kUpdateMode, kUpdateLook, kUpdatePage, kUpdateBack, kUpdateOld, kUpdateGo, kLanguage, kOption = 200, kOptionLabel = 300 };   // the last two: one per setup::kOptions
enum class Page { Setup, Working, Ready, Running, Advanced, Saves, Updates } gPage;
enum { kFinished = WM_APP, kGameOver, kLooked };     // wParam: - / exit code / asked by the player; lParam of the last: update::Found*

HWND gWindow;
HFONT gFont, gBig, gButton;
HBRUSH gFieldBrush;
int gDpi = 96;
setup::Progress gProgress;
std::thread gThread;
Result gResult;
enum class Job { Install, Verify, Update, GoBack } gJob;
std::optional<update::Release> gNewer;     // than this launcher
bool gLooking, gLooked, gAgain;            // asking GitHub; it answered; start the launcher again at the end
std::vector<setup::SavedState> gStates;   // in the list of the page Saves
constexpr COLORREF Color(uint32_t c) { return RGB(c >> 16 & 255, c >> 8 & 255, c & 255); }
const COLORREF kDim = Color(setup::art::kQuiet), kBad = Color(setup::art::kBad), kGood = Color(setup::art::kGood);
COLORREF gStatusColor = kDim;

const wchar_t* gFace = L"Segoe UI";
int S(int v) { return MulDiv(v, gDpi, 96); }
HWND Item(int id) { return GetDlgItem(gWindow, id); }

// A bitmap whose pixels setup::art can draw into, selected into a device context of its own
struct Picture {
    HDC dc = CreateCompatibleDC(nullptr);
    HBITMAP bitmap;
    HGDIOBJ before;
    setup::art::Canvas canvas;
    Picture(int w, int h) {
        BITMAPINFO info = {};
        info.bmiHeader = {sizeof(BITMAPINFOHEADER), w, -h, 1, 32, BI_RGB, 0, 0, 0, 0, 0};
        void* bits = nullptr;
        bitmap = CreateDIBSection(nullptr, &info, DIB_RGB_COLORS, &bits, nullptr, 0);
        before = SelectObject(dc, bitmap);
        canvas = {(uint32_t*)bits, w, h, gDpi / 96.0f};
    }
    Picture(const Picture&) = delete;
    ~Picture() {
        SelectObject(dc, before);
        DeleteObject(bitmap);
        DeleteDC(dc);
    }
};
// The window's background: [0] with the small panel of the start page, [1] with the wide one of the others,
// [2] with the higher one of the page Advanced
Picture* gScene[3];
HBRUSH gSceneBrush[3];
int Back() { return gPage == Page::Advanced ? 2 : gPage == Page::Ready || gPage == Page::Running || (gPage == Page::Working && gJob == Job::Verify) ? 0 : 1; }

void MakeBackground() {
    using namespace setup::art;
    Picture scene(S(kWidth), S(kHeight));
    Scene(scene.canvas);
    for (int i = 0; i < 3; i++) {
        gScene[i] = new Picture(S(kWidth), S(kHeight));
        BitBlt(gScene[i]->dc, 0, 0, S(kWidth), S(kHeight), scene.dc, 0, 0, SRCCOPY);
        GdiFlush();
        Lens(gScene[i]->canvas, i ? 28 : 396, 76, i ? 704 : 336, i == 2 ? 362 : 260, 18, {kPanel, .82f}, {kVisor, .45f});
    }
    for (int i = 0; i < 3; i++) gSceneBrush[i] = CreatePatternBrush(gScene[i]->bitmap);
}
POINT Place(HWND control) {     // in the window
    POINT at = {};
    MapWindowPoints(control, gWindow, &at, 1);
    return at;
}

struct Look {
    bool off = false, hot = false, down = false, focus = false;
};
// A control on the background: its shape and what draw() puts on it
template <class F>
void PaintControl(HWND control, HDC to, float curve, setup::art::Paint fill, setup::art::Paint edge, float edgeWidth, F draw) {
    RECT r;
    GetClientRect(control, &r);
    const POINT at = Place(control);
    Picture p(r.right, r.bottom);
    BitBlt(p.dc, 0, 0, r.right, r.bottom, gScene[Back()]->dc, at.x, at.y, SRCCOPY);
    GdiFlush();
    if (curve > 0) setup::art::Lens(p.canvas, 0, 0, r.right / p.canvas.scale, r.bottom / p.canvas.scale, curve, fill, edge, edgeWidth);
    SetBkMode(p.dc, TRANSPARENT);
    draw(p, r);
    BitBlt(to, 0, 0, r.right, r.bottom, p.dc, 0, 0, SRCCOPY);
}
void Say(const std::wstring& text, COLORREF color) {
    gStatusColor = color;
    SetWindowTextW(Item(kStatus), text.c_str());
    InvalidateRect(Item(kStatus), nullptr, TRUE);
}
HFONT Font(int size, int weight, const wchar_t* face) {
    return CreateFontW(-S(size), 0, 0, 0, weight, 0, 0, 0, DEFAULT_CHARSET, 0, 0, CLEARTYPE_QUALITY, 0, face);
}
// The font for one line of text: gFont, or a smaller one where the language needs more room
HFONT Fitting(HDC dc, const wchar_t* text, int width) {
    static HFONT smaller[4];    // 13 to 10
    HFONT font = gFont;
    for (int i = 0; i < 4; i++) {
        SelectObject(dc, font);
        RECT r = {};
        DrawTextW(dc, text, -1, &r, DT_CALCRECT | DT_SINGLELINE);
        if (r.right <= width) break;
        if (!smaller[i]) smaller[i] = Font(13 - i, FW_NORMAL, gFace);
        font = smaller[i];
    }
    return font;
}
void Add(int id, const wchar_t* cls, const wchar_t* text, DWORD style, int x, int y, int w, int h) {
    const HWND c = CreateWindowExW(0, cls, text, WS_CHILD | style, S(x), S(y), S(w), S(h),
                                   gWindow, (HMENU)(INT_PTR)id, GetModuleHandleW(nullptr), nullptr);
    HFONT font = gFont;
    if (*text && h <= 24 && !lstrcmpW(cls, L"STATIC")) {     // buttons and lists look when they draw
        const HDC dc = GetDC(c);
        font = Fitting(dc, text, S(w));
        ReleaseDC(c, dc);
    }
    SendMessageW(c, WM_SETFONT, (WPARAM)font, TRUE);
}

void ShowSettings() {
    const setup::Shown s = setup::ReadShown(SettingsFile());
    const setup::Values values = setup::ReadSettings(SettingsFile());
    CheckDlgButton(gWindow, kFullscreen, s.fullscreen ? BST_CHECKED : BST_UNCHECKED);
    SendMessageW(Item(kWindow), CB_SETCURSEL, s.window, 0);
    SendMessageW(Item(kPicture), CB_SETCURSEL, s.picture, 0);
    SendMessageW(Item(kRenderer), CB_SETCURSEL, s.renderer, 0);
    SendMessageW(Item(kQuality), CB_SETCURSEL, setup::QualityOf(values), 0);
    for (int i = 0; i < (int)setup::kOptions.size(); i++) SendMessageW(Item(kOption + i), CB_SETCURSEL, setup::PlaceOf(setup::kOptions[i], values), 0);
}
void KeepSettings(const setup::Values& values, const char* tip) {
    const bool ok = setup::WriteSettings(SettingsFile(), values);
    ShowSettings();     // one setting changes what another shows
    if (ok) Say(W(tip), kDim);
    else Say(T(L"pc_settings.ini kann nicht geschrieben werden.", L"pc_settings.ini cannot be written."), kBad);
}
void KeepSetting(const char* key, int value) { KeepSettings({{key, std::to_string(value)}}, ""); }

void ShowSaves() {
    gStates = setup::SavedStates(gGame);
    const std::string now = setup::PresentSave(gGame);
    SetWindowTextW(Item(kSavesNow), (T(L"Jetzt: ", L"Now: ") + (now.empty() ? std::wstring(T(L"kein Spielstand", L"no save")) : W(now))).c_str());
    SendMessageW(Item(kSaved), CB_RESETCONTENT, 0, 0);
    for (const auto& s : gStates) SendMessageW(Item(kSaved), CB_ADDSTRING, 0, (LPARAM)W(s.text).c_str());
    if (gStates.empty()) SendMessageW(Item(kSaved), CB_ADDSTRING, 0, (LPARAM)T(L"noch keine Sicherung", L"no copy yet"));
    SendMessageW(Item(kSaved), CB_SETCURSEL, 0, 0);
    for (int id : {kSaved, kRestore}) EnableWindow(Item(id), !gStates.empty());
}

void ShowUpdates() {
    const std::string old = update::Before(OwnPlace());
    SetWindowTextW(Item(kUpdateNow), Replace(T(L"Installiert: Version %", L"Installed: version %"), L"v" + W(update::kVersion)).c_str());
    std::wstring text = T(L"Noch nicht nachgesehen.", L"Not looked yet.");
    if (gLooking) text = T(L"Auf GitHub wird nachgesehen …", L"Looking on GitHub …");
    else if (gNewer) text = Replace(Replace(T(L"Neu: Version % (%)", L"New: version % (%)"), L"v" + W(gNewer->version)), W(update::Megabytes(gNewer->size))) +
                            (gNewer->title.empty() ? L"" : L"\n" + W(gNewer->title));
    else if (gLooked) text = T(L"Das ist die neueste Version.", L"This is the newest version.");
    SetWindowTextW(Item(kUpdateNew), text.c_str());
    SendMessageW(Item(kUpdateMode), CB_SETCURSEL, (WPARAM)update::ReadMode(gGame), 0);
    SetWindowTextW(Item(kUpdateOld), Replace(T(L"Z&u % wechseln", L"Switch &to %"), L"v" + W(old)).c_str());
    const bool work = gPage == Page::Working;
    ShowWindow(Item(kUpdateOld), !old.empty() && !work ? SW_SHOW : SW_HIDE);
    ShowWindow(Item(kUpdateBack), work ? SW_HIDE : SW_SHOW);
    ShowWindow(Item(kUpdatePage), gNewer && !gNewer->page.empty() ? SW_SHOW : SW_HIDE);
    EnableWindow(Item(kUpdateLook), !work && !gLooking);
    EnableWindow(Item(kUpdateMode), !work);
    EnableWindow(Item(kUpdateGo), !work && gNewer);
}

void Show(Page page) {
    gPage = page;
    const bool work = page == Page::Working, renew = page == Page::Updates || (work && (gJob == Job::Update || gJob == Job::GoBack)), bar = work && (gJob == Job::Install || gJob == Job::Update),
               first = page == Page::Setup || (work && gJob == Job::Install), run = page == Page::Running, more = page == Page::Advanced, saves = page == Page::Saves;
    const HWND focus = GetFocus();
    for (int id : {kText, kPath, kBrowse, kHint, kShortcut, kInstall}) ShowWindow(Item(id), first ? SW_SHOW : SW_HIDE);
    for (int id : {kPlay, kFullscreen, kWindowLabel, kWindow, kPictureLabel, kPicture, kRendererLabel, kRenderer, kQualityLabel, kQuality, kMore, kSaves, kShots, kFolder, kLog, kReport, kUpdates, kBadge}) {
        ShowWindow(Item(id), first || more || saves || renew || (id == kBadge && !gNewer) || (id == kUpdates && !Updates()) ? SW_HIDE : SW_SHOW);
        EnableWindow(Item(id), !work && (!run || id == kFolder || id == kShots || id == kLog));
    }
    for (int id : {kDone, kStandard, kVerify, kChange}) ShowWindow(Item(id), more ? SW_SHOW : SW_HIDE);
    for (int id : {kSavesText, kSavesNow, kSavesLabel, kSaved, kRestore, kSavesFolder, kSavesDone}) ShowWindow(Item(id), saves ? SW_SHOW : SW_HIDE);
    for (int id : {kUpdateNow, kUpdateNew, kUpdateLabel, kUpdateMode, kUpdateLook, kUpdatePage, kUpdateBack, kUpdateOld, kUpdateGo}) ShowWindow(Item(id), renew ? SW_SHOW : SW_HIDE);
    if (renew) ShowUpdates();
    if (gNewer) SetWindowTextW(Item(kBadge), Replace(T(L"&Update auf % …", L"&Update to % …"), L"v" + W(gNewer->version)).c_str());
    for (int i = 0; i < (int)setup::kOptions.size(); i++)
        for (int id : {kOption + i, kOptionLabel + i}) ShowWindow(Item(id), more ? SW_SHOW : SW_HIDE);
    for (int id : {kBrowse, kShortcut}) EnableWindow(Item(id), !work);
    EnableWindow(Item(kLanguage), !work && !run);
    EnableWindow(Item(kInstall), !work && GetWindowTextLengthW(Item(kPath)) > 0);
    ShowWindow(Item(kBar), bar ? SW_SHOW : SW_HIDE);
    ShowWindow(Item(kCancel), bar ? SW_SHOW : SW_HIDE);
    ShowWindow(Item(kBack), page == Page::Setup && setup::Installed(gGame) ? SW_SHOW : SW_HIDE);
    EnableWindow(Item(kCancel), TRUE);
    SetWindowTextW(Item(kPlay), run ? T(L"Spiel läuft", L"Running") : T(L"Spielen", L"Play"));
    SetWindowPos(Item(kStatus), nullptr, S(32), S(more ? 446 : 404), 0, 0, SWP_NOSIZE | SWP_NOZORDER | SWP_NOACTIVATE);    // below the higher panel
    if (page == Page::Ready || more) ShowSettings();
    if (saves) ShowSaves();
    // a hidden or disabled control must not keep the keyboard
    if (!focus || !IsWindowVisible(focus) || !IsWindowEnabled(focus))
        SetFocus(page == Page::Ready ? Item(kPlay) : more ? Item(kDone) : saves ? Item(kSavesDone) : page == Page::Updates ? Item(IsWindowEnabled(Item(kUpdateGo)) ? kUpdateGo : kUpdateBack) : work ? Item(kCancel) : Item(IsWindowEnabled(Item(kInstall)) ? kInstall : kBrowse));
    RedrawWindow(gWindow, nullptr, nullptr, RDW_INVALIDATE | RDW_ERASE | RDW_ALLCHILDREN);  // the background may be another one
}

void Work(Job job) {
    wchar_t folder[32768];
    GetWindowTextW(Item(kPath), folder, 32768);
    if (gThread.joinable()) gThread.join();
    gJob = job;
    gProgress.cancel = false;
    gProgress.done = gProgress.total = 0;
    SendMessageW(Item(kBar), PBM_SETPOS, 0, 0);
    Show(Page::Working);
    if (job == Job::Update) Say(T(L"Die neue Version wird geladen …", L"Fetching the new version …"), kDim);
    else if (job == Job::GoBack) Say(L"", kDim);
    else Say(T(L"Spieldateien werden geprüft …", L"Checking the game's files …"), kDim);
    SetTimer(gWindow, 1, 200, nullptr);
    gThread = std::thread([job, dump = path(folder), release = gNewer] {
        switch (job) {
            case Job::Install: gResult = setup::Install(kHost, dump, gGame, &gProgress); break;
            case Job::Verify: gResult = setup::VerifyFiles(kHost, gGame); break;
            case Job::Update: gResult = update::Install(kTools, *release, OwnPlace(), &gProgress); break;
            case Job::GoBack: gResult = update::GoBack(kTools, OwnPlace()); break;
        }
        PostMessageW(gWindow, kFinished, 0, 0);
    });
}

// Asks GitHub in the background. Nobody waits for the answer: the window may be closed before
void AskGitHub(bool asked) {
    if (gLooking || !Updates()) return;
    gLooking = true;
    std::thread([asked] {
        auto* found = new update::Found(update::Look(kTools, OwnPlace()));
        if (!PostMessageW(gWindow, kLooked, asked, (LPARAM)found)) delete found;
    }).detach();
}
void Looked(bool asked, const update::Found& found) {
    gLooking = false;
    gLooked = found.problem.empty();
    if (found.problem.empty()) gNewer = found.release;
    if (gPage == Page::Working || gPage == Page::Running) return;   // Show tells it later
    if (gNewer && !asked && gPage == Page::Ready && update::ReadMode(gGame) == update::Mode::Auto && !update::Tried(gGame, *gNewer)) return Work(Job::Update);
    const HWND focus = GetFocus();
    if (gPage == Page::Ready || gPage == Page::Updates) Show(gPage);
    if (gPage == Page::Updates && gNewer && GetDlgCtrlID(focus) == kUpdateLook) SetFocus(Item(kUpdateGo));
    if (asked && gPage == Page::Updates) Say(W(found.problem), kBad);
}

void UseFolder(const path& folder) {
    SetWindowTextW(Item(kPath), folder.c_str());
    Show(Page::Setup);
    const Result r = setup::LookAt(folder, gGame);
    Say(W(r.text), r.ok ? kGood : kBad);
}

void ChooseDump() {
    IFileOpenDialog* dialog = nullptr;
    if (FAILED(CoCreateInstance(CLSID_FileOpenDialog, nullptr, CLSCTX_INPROC_SERVER, IID_IFileOpenDialog, (void**)&dialog))) return;
    dialog->SetOptions(FOS_PICKFOLDERS | FOS_FORCEFILESYSTEM | FOS_PATHMUSTEXIST);
    dialog->SetTitle(T(L"Ordner mit exefs und romfs wählen", L"Choose the folder with exefs and romfs"));
    IShellItem* item = nullptr;
    PWSTR name = nullptr;
    if (SUCCEEDED(dialog->Show(gWindow)) && SUCCEEDED(dialog->GetResult(&item)) && SUCCEEDED(item->GetDisplayName(SIGDN_FILESYSPATH, &name))) {
        UseFolder(name);
    }
    if (name) CoTaskMemFree(name);
    if (item) item->Release();
    dialog->Release();
}

void StartGame() {
    std::wstring problem, note;
    const Process p = Play(&problem, &note);
    if (!p.handle) return Say(problem, kBad);
    Show(Page::Running);
    Say(!note.empty() ? note : T(L"Der erste Start dauert länger, weil Shader übersetzt werden.", L"The first start takes longer because shaders are translated."), kDim);
    ShowWindow(gWindow, SW_MINIMIZE);
    std::thread([p] { PostMessageW(gWindow, kGameOver, WaitForGame(p), 0); }).detach();
}

void SaveReport() {
    const path file = Report();
    if (file.empty()) return Say(T(L"Der Fehlerbericht konnte nicht gespeichert werden.", L"The error report could not be saved."), kBad);
    ShellExecuteW(gWindow, L"open", L"explorer.exe", (L"/select,\"" + file.wstring() + L"\"").c_str(), nullptr, SW_SHOWNORMAL);
    Say(Replace(T(L"% gespeichert. Darin sind Log, Einstellungen und Systemdaten, keine Spieldateien.",
                  L"% saved. It holds the log, settings and system data, no files of the game."), file.filename().wstring()), kGood);
}

void Command(int id, int code) {
    if (code != BN_CLICKED && code != CBN_SELCHANGE) return;
    if (id >= kOption && id < kOption + (int)setup::kOptions.size() && code == CBN_SELCHANGE) {
        const setup::Option& o = setup::kOptions[id - kOption];
        return KeepSettings({{o.key, std::to_string(o.choices[SendMessageW(Item(id), CB_GETCURSEL, 0, 0)].value)}}, setup::T(o.tipDe, o.tipEn));
    }
    switch (id) {
        case kBrowse: return ChooseDump();
        case kInstall: return Work(Job::Install);
        case kVerify: return Work(Job::Verify);
        case kBadge: case kUpdates: Say(L"", kDim); return Show(Page::Updates);
        case kUpdateLook:
            AskGitHub(true);
            Say(L"", kDim);
            return Show(Page::Updates);
        case kUpdateGo: return Work(Job::Update);
        case kUpdateOld: return Work(Job::GoBack);
        case kUpdatePage:
            if (gNewer) ShellExecuteW(gWindow, L"open", W(gNewer->page).c_str(), nullptr, nullptr, SW_SHOWNORMAL);
            return;
        case kLanguage:     // all texts are new: the launcher starts again
            if (code == CBN_SELCHANGE) {
                const int place = (int)SendMessageW(Item(kLanguage), CB_GETCURSEL, 0, 0);
                if (place == setup::LanguageOf(SettingsFile())) return;
                KeepSettings({{"Language", setup::kLanguages[place].code}}, "");
                if (place != setup::LanguageOf(SettingsFile())) return;     // KeepSettings said why
                gAgain = true;
                DestroyWindow(gWindow);
            }
            return;
        case kUpdateMode:
            if (code == CBN_SELCHANGE && !update::WriteMode(gGame, (update::Mode)SendMessageW(Item(kUpdateMode), CB_GETCURSEL, 0, 0)))
                Say(T(L"launcher.ini kann nicht geschrieben werden.", L"launcher.ini cannot be written."), kBad);
            return;
        case kCancel:
            gProgress.cancel = true;
            EnableWindow(Item(kCancel), FALSE);
            return;
        case kBack: Say(L"", kDim); return Show(Page::Ready);
        case kChange: Say(L"", kDim); return Show(Page::Setup);
        case kPlay: return StartGame();
        case kFullscreen: return KeepSetting("Fullscreen", IsDlgButtonChecked(gWindow, kFullscreen) == BST_CHECKED);
        case kWindow:
            if (code == CBN_SELCHANGE) KeepSetting("WindowSize", setup::kSizes[SendMessageW(Item(kWindow), CB_GETCURSEL, 0, 0)]);
            return;
        case kPicture:
            if (code == CBN_SELCHANGE) {
                const int i = (int)SendMessageW(Item(kPicture), CB_GETCURSEL, 0, 0);
                KeepSetting("Resolution", i ? setup::kSizes[i - 1] : 0);
            }
            return;
        case kRenderer:
            if (code == CBN_SELCHANGE) KeepSettings({{"Renderer", std::to_string(SendMessageW(Item(kRenderer), CB_GETCURSEL, 0, 0))}}, setup::RendererTip());
            return;
        case kQuality:
            if (code == CBN_SELCHANGE) {
                const int level = (int)SendMessageW(Item(kQuality), CB_GETCURSEL, 0, 0);
                if (level != setup::kCustom) return KeepSettings(setup::QualityChoice(level, setup::ReadSettings(SettingsFile())), setup::QualityTip(level));
                Say(L"", kDim);
                Show(Page::Advanced);
            }
            return;
        case kMore: Say(L"", kDim); return Show(Page::Advanced);
        case kSaves: Say(L"", kDim); return Show(Page::Saves);
        case kDone: case kSavesDone: case kUpdateBack: Say(L"", kDim); return Show(Page::Ready);
        case kStandard:
            return KeepSettings(setup::StandardValues(), setup::T("Alle Werte dieser Seite stehen wieder auf Standard.", "All values of this page are back to standard."));
        case kReport: return SaveReport();
        case kRestore: {
            const int i = (int)SendMessageW(Item(kSaved), CB_GETCURSEL, 0, 0);
            if (i < 0 || i >= (int)gStates.size()) return;
            const Result r = setup::RestoreSave(kHost, gGame, gStates[i]);
            Show(Page::Saves);
            return Say(W(r.text), r.ok ? kGood : kBad);
        }
        case kSavesFolder: ShellExecuteW(gWindow, L"open", (gGame / "save").c_str(), nullptr, nullptr, SW_SHOWNORMAL); return;
        case kShots:
            if (GetFileAttributesW(setup::ScreenshotFolder(gGame).c_str()) == INVALID_FILE_ATTRIBUTES)
                return Say(T(L"Es gibt noch keine Bildschirmfotos: F12 im Spiel macht eines.", L"There are no screenshots yet: F12 in the game takes one."), kDim);
            ShellExecuteW(gWindow, L"open", setup::ScreenshotFolder(gGame).c_str(), nullptr, nullptr, SW_SHOWNORMAL);
            return;
        case kFolder: ShellExecuteW(gWindow, L"open", gGame.c_str(), nullptr, nullptr, SW_SHOWNORMAL); return;
        case kLog:
            if (GetFileAttributesW(LogFile().c_str()) == INVALID_FILE_ATTRIBUTES)
                return Say(T(L"Es gibt noch kein Log: Das Spiel lief noch nicht.", L"There is no log yet: the game has not run."), kDim);
            ShellExecuteW(gWindow, L"open", LogFile().c_str(), nullptr, nullptr, SW_SHOWNORMAL);
            return;
    }
}

void Finished() {
    KillTimer(gWindow, 1);
    if (gThread.joinable()) gThread.join();
    if (gJob == Job::Update || gJob == Job::GoBack) {
        if (gResult.ok) {
            gAgain = true;
            DestroyWindow(gWindow);
            return;
        }
        Show(Page::Updates);
        return Say(W(gResult.text), kBad);
    }
    const bool install = gJob == Job::Install;
    std::wstring text = W(gResult.text);
    if (install && gResult.ok && IsDlgButtonChecked(gWindow, kShortcut) == BST_CHECKED && !Shortcut())
        text += T(L" Die Verknüpfung konnte nicht angelegt werden.", L" The shortcut could not be made.");
    Show(gResult.ok || !install ? Page::Ready : Page::Setup);
    Say(text, gResult.ok ? kGood : kBad);
}

bool MainButton(int id) { return id == kPlay || id == kInstall || id == kUpdateGo; }

void DrawButton(HWND button, HDC dc, Look look) {
    using namespace setup::art;
    wchar_t text[128];
    GetWindowTextW(button, text, 128);
    const UINT hide = SendMessageW(button, WM_QUERYUISTATE, 0, 0) & UISF_HIDEACCEL ? DT_HIDEPREFIX : 0;
    const int id = GetDlgCtrlID(button);
    if (id == kFullscreen || id == kShortcut) {
        PaintControl(button, dc, 0, {}, {}, 0, [&](Picture& p, RECT r) {
            const float size = 18, top = (r.bottom / p.canvas.scale - size) / 2;
            const bool on = SendMessageW(button, BM_GETCHECK, 0, 0) == BST_CHECKED;
            Lens(p.canvas, 0, top, size, size, 6, {kField, 1}, {kVisor, look.off ? .3f : look.focus || look.hot ? 1 : .6f}, look.focus ? 2 : 1);
            if (on) Lens(p.canvas, 4, top + 4, size - 8, size - 8, 4, {kVisor, look.off ? .4f : 1}, {});
            r.left = S(28);
            SelectObject(p.dc, Fitting(p.dc, text, r.right - r.left));
            SetTextColor(p.dc, look.off ? Color(0x6F7C98) : Color(kLight));
            DrawTextW(p.dc, text, -1, &r, DT_VCENTER | DT_SINGLELINE | hide);
        });
        return;
    }
    const bool main = MainButton(id);
    Paint fill = main ? Paint{kSuit, 1} : Paint{kVisor, look.down ? .34f : look.hot ? .24f : .1f}, edge = {kVisor, look.focus ? 1 : .5f};
    if (main && look.hot) fill.color = 0xFFC67F;
    if (main && look.down) fill.color = 0xE8963A;
    if (main) edge = {look.focus ? kLight : fill.color, 1};
    if (look.off) fill = {kVisor, .06f}, edge = {kVisor, .2f};
    PaintControl(button, dc, main ? 16 : 9, fill, edge, look.focus ? 2 : 1, [&](Picture& p, RECT r) {
        SelectObject(p.dc, main ? gButton : Fitting(p.dc, text, r.right - S(12)));
        SetTextColor(p.dc, look.off ? Color(0x6F7C98) : Color(main ? kSuitText : kLight));
        DrawTextW(p.dc, text, -1, &r, DT_CENTER | DT_VCENTER | DT_SINGLELINE | hide);
    });
}

// A closed drop-down list
void DrawChoice(HWND box, HDC dc) {
    using namespace setup::art;
    const bool off = !IsWindowEnabled(box), active = GetFocus() == box || SendMessageW(box, CB_GETDROPPEDSTATE, 0, 0);
    PaintControl(box, dc, 9, {kField, 1}, {kVisor, off ? .2f : active ? 1 : .5f}, active ? 2 : 1, [&](Picture& p, RECT r) {
        wchar_t text[128] = {};
        const LRESULT at = SendMessageW(box, CB_GETCURSEL, 0, 0);
        if (at >= 0) SendMessageW(box, CB_GETLBTEXT, (WPARAM)at, (LPARAM)text);
        const HPEN pen = CreatePen(PS_SOLID, S(2), off ? Color(0x4A5674) : Color(kVisor));
        const HGDIOBJ old = SelectObject(p.dc, pen);
        const int x = r.right - S(17), y = r.bottom / 2;
        const POINT arrow[] = {{x - S(4), y - S(2)}, {x, y + S(2)}, {x + S(4) + 1, y - S(2) - 1}};
        Polyline(p.dc, arrow, 3);
        SelectObject(p.dc, old);
        DeleteObject(pen);
        r.left = S(10), r.right -= S(26);
        SelectObject(p.dc, Fitting(p.dc, text, r.right - r.left));
        SetTextColor(p.dc, off ? Color(0x6F7C98) : Color(kLight));
        DrawTextW(p.dc, text, -1, &r, DT_VCENTER | DT_SINGLELINE | DT_NOPREFIX | DT_END_ELLIPSIS);
    });
}
LRESULT CALLBACK Choice(HWND box, UINT message, WPARAM wp, LPARAM lp, UINT_PTR, DWORD_PTR) {
    switch (message) {
        case WM_ERASEBKGND: return 1;
        case WM_PAINT: {
            PAINTSTRUCT ps;
            DrawChoice(box, BeginPaint(box, &ps));
            EndPaint(box, &ps);
            return 0;
        }
        case WM_MOUSEWHEEL:     // turning the wheel over the window must not change a setting
            if (!SendMessageW(box, CB_GETDROPPEDSTATE, 0, 0)) return 0;
    }
    const LRESULT result = DefSubclassProc(box, message, wp, lp);
    if (message == WM_SETFOCUS || message == WM_KILLFOCUS || message == WM_ENABLE || message == CB_SETCURSEL) InvalidateRect(box, nullptr, FALSE);
    return result;
}
LRESULT CALLBACK Bar(HWND bar, UINT message, WPARAM wp, LPARAM lp, UINT_PTR, DWORD_PTR) {
    if (message == WM_ERASEBKGND) return 1;
    if (message == WM_PAINT) {
        using namespace setup::art;
        PAINTSTRUCT ps;
        PaintControl(bar, BeginPaint(bar, &ps), 4, {0x26305A, 1}, {}, 0, [&](Picture& p, RECT r) {
            const float done = SendMessageW(bar, PBM_GETPOS, 0, 0) / 1000.0f;
            if (done > 0) Lens(p.canvas, 0, 0, r.right / p.canvas.scale * done, r.bottom / p.canvas.scale, 4, {kSuit, 1}, {});
        });
        EndPaint(bar, &ps);
        return 0;
    }
    const LRESULT result = DefSubclassProc(bar, message, wp, lp);
    if (message == PBM_SETPOS) InvalidateRect(bar, nullptr, FALSE);
    return result;
}
void DrawChoiceItem(const DRAWITEMSTRUCT& d) {
    if (d.itemState & ODS_COMBOBOXEDIT) {   // Windows draws the closed list's text by itself: with ours over it
        const HDC dc = GetDC(d.hwndItem);
        DrawChoice(d.hwndItem, dc);
        ReleaseDC(d.hwndItem, dc);
        return;
    }
    const bool chosen = d.itemState & ODS_SELECTED;
    SetDCBrushColor(d.hDC, chosen ? Color(setup::art::kVisor) : Color(setup::art::kField));
    FillRect(d.hDC, &d.rcItem, (HBRUSH)GetStockObject(DC_BRUSH));
    if ((int)d.itemID < 0) return;
    wchar_t text[128] = {};
    SendMessageW(d.hwndItem, CB_GETLBTEXT, d.itemID, (LPARAM)text);
    SetBkMode(d.hDC, TRANSPARENT);
    SetTextColor(d.hDC, chosen ? Color(setup::art::kPanel) : Color(setup::art::kLight));
    RECT r = d.rcItem;
    r.left += S(10);
    SelectObject(d.hDC, Fitting(d.hDC, text, r.right - r.left));
    DrawTextW(d.hDC, text, -1, &r, DT_VCENTER | DT_SINGLELINE | DT_NOPREFIX);
}

void AddChoice(int id, int x, int y, int w) {
    Add(id, L"COMBOBOX", L"", WS_TABSTOP | CBS_DROPDOWNLIST | CBS_OWNERDRAWFIXED | CBS_HASSTRINGS | WS_VSCROLL, x, y, w, 220);
    SetWindowTheme(Item(id), L"", L"");     // no fading of its own over ours
    SendMessageW(Item(id), CB_SETITEMHEIGHT, (WPARAM)-1, S(22));
    SendMessageW(Item(id), CB_SETITEMHEIGHT, 0, S(26));
    SetWindowSubclass(Item(id), Choice, 1, 0);
}

void Create() {
    MakeBackground();
    const DWORD button = WS_TABSTOP | BS_PUSHBUTTON, check = WS_TABSTOP | BS_AUTOCHECKBOX;
    Add(kText, L"STATIC", T(L"Zum Installieren brauchst du deine eigene, entpackte Kopie des Spiels. Wähle den Ordner, in dem exefs und romfs liegen.",
                            L"To install you need your own extracted copy of the game. Choose the folder that holds exefs and romfs."), 0, 52, 96, 656, 40);
    Add(kPath, L"EDIT", L"", WS_TABSTOP | ES_READONLY | ES_AUTOHSCROLL, 62, 151, 496, 20);
    Add(kBrowse, L"BUTTON", T(L"&Durchsuchen …", L"&Browse …"), button, 580, 145, 128, 32);
    Add(kHint, L"STATIC", T(L"Das Spiel wird in den Ordner dieses Launchers installiert. Dein Dump wird nur gelesen.",
                            L"The game is installed into this launcher's folder. Your dump is only read."), 0, 52, 190, 656, 20);
    Add(kShortcut, L"BUTTON", T(L"&Verknüpfung auf dem Desktop anlegen", L"&Shortcut on the desktop"), check, 52, 220, 400, 24);
    Add(kInstall, L"BUTTON", T(L"Installieren", L"Install"), button, 524, 268, 184, 48);
    Add(kBar, PROGRESS_CLASSW, L"", PBS_SMOOTH, 52, 288, 330, 8);
    Add(kCancel, L"BUTTON", T(L"&Abbrechen", L"&Cancel"), button, 398, 276, 112, 32);
    Add(kBack, L"BUTTON", T(L"&Zurück", L"&Back"), button, 52, 276, 112, 32);

    Add(kPlay, L"BUTTON", T(L"Spielen", L"Play"), button, 28, 270, 300, 66);
    Add(kFullscreen, L"BUTTON", T(L"&Vollbild", L"&Fullscreen"), check, 416, 92, 296, 24);
    const struct {
        int label, box;
        const wchar_t* text;
    } rows[] = {{kWindowLabel, kWindow, T(L"Fenstergröße", L"Window size")}, {kPictureLabel, kPicture, T(L"Auflösung", L"Resolution")},
                {kRendererLabel, kRenderer, L"Renderer"}, {kQualityLabel, kQuality, T(L"Qualität", L"Quality")}};
    for (int i = 0; i < 4; i++) {
        Add(rows[i].label, L"STATIC", rows[i].text, 0, 416, 131 + i * 37, 120, 20);
        AddChoice(rows[i].box, 540, 126 + i * 37, 172);
    }
    Add(kMore, L"BUTTON", T(L"&Erweitert …", L"Ad&vanced …"), button, 540, 284, 172, 32);
    const struct {
        int id;
        const wchar_t* text;
    } tools[] = {{kSaves, T(L"&Spielstände …", L"&Saves …")}, {kShots, T(L"&Bildschirmfotos", L"S&creenshots")}, {kFolder, T(L"&Ordner öffnen", L"&Open folder")},
                 {kLog, T(L"&Log öffnen", L"Open &log")}, {kReport, T(L"&Fehlerbericht", L"Error &report")}, {kUpdates, T(L"&Updates …", L"&Updates …")}};
    const int count = Updates() ? 6 : 5, step = 710 / count;
    for (int i = 0; i < count; i++) Add(tools[i].id, L"BUTTON", tools[i].text, button, 28 + i * step, 356, step - 6, 32);
    Add(kBadge, L"BUTTON", L"", button, 28, 226, 300, 32);
    Add(kUpdateNow, L"STATIC", L"", 0, 52, 98, 656, 20);
    Add(kUpdateNew, L"STATIC", L"", SS_NOPREFIX, 52, 124, 656, 42);
    Add(kUpdateLabel, L"STATIC", T(L"Neue Versionen", L"New versions"), 0, 52, 193, 120, 20);
    AddChoice(kUpdateMode, 172, 188, 160);
    for (const char* name : update::ModeNames()) SendMessageW(Item(kUpdateMode), CB_ADDSTRING, 0, (LPARAM)W(name).c_str());
    Add(kUpdateLook, L"BUTTON", T(L"&Nach Updates suchen", L"&Look for updates"), button, 344, 186, 190, 32);
    Add(kUpdatePage, L"BUTTON", T(L"&Änderungen …", L"&Changes …"), button, 546, 186, 162, 32);
    Add(kUpdateBack, L"BUTTON", T(L"&Zurück", L"&Back"), button, 52, 276, 112, 32);
    Add(kUpdateOld, L"BUTTON", L"", button, 172, 276, 170, 32);
    Add(kUpdateGo, L"BUTTON", T(L"Aktualisieren", L"Update"), button, 524, 268, 184, 48);
    const int half = ((int)setup::kOptions.size() + 1) / 2;
    for (int i = 0; i < (int)setup::kOptions.size(); i++) {
        const setup::Option& o = setup::kOptions[i];
        const int x = i < half ? 52 : 392, y = 86 + i % half * 26;  // room for 12 rows above the buttons
        Add(kOptionLabel + i, L"STATIC", W(setup::T(o.de, o.en)).c_str(), 0, x, y + 3, 140, 20);
        AddChoice(kOption + i, x + 144, y, 172);
        SendMessageW(Item(kOption + i), CB_SETITEMHEIGHT, (WPARAM)-1, S(19));
        for (const setup::Choice& c : o.choices) SendMessageW(Item(kOption + i), CB_ADDSTRING, 0, (LPARAM)W(setup::T(c.de, c.en)).c_str());
    }
    Add(kDone, L"BUTTON", T(L"&Zurück", L"&Back"), button, 52, 402, 112, 28);
    Add(kStandard, L"BUTTON", T(L"&Standard wiederherstellen", L"Restore &defaults"), button, 172, 402, 200, 28);
    Add(kVerify, L"BUTTON", T(L"Dateien &prüfen", L"&Check files"), button, 440, 402, 130, 28);
    Add(kChange, L"BUTTON", T(L"&Neu installieren", L"&Install again"), button, 578, 402, 130, 28);
    Add(kSavesText, L"STATIC", T(L"Vor der ersten Änderung eines Spielstarts wird der Spielstand kopiert. Hier kommst du zu einem früheren Stand zurück. Der jetzige wird vorher kopiert.",
                                 L"The save is copied before a run of the game first changes it. Here you go back to an earlier one. The present save is copied first."), 0, 52, 96, 656, 40);
    Add(kSavesNow, L"STATIC", L"", 0, 52, 156, 656, 20);
    Add(kSavesLabel, L"STATIC", T(L"Früher", L"Earlier"), 0, 52, 193, 80, 20);
    AddChoice(kSaved, 140, 188, 360);
    Add(kRestore, L"BUTTON", T(L"&Wiederherstellen", L"&Restore"), button, 512, 186, 196, 32);
    Add(kSavesDone, L"BUTTON", T(L"&Zurück", L"&Back"), button, 52, 276, 112, 32);
    Add(kSavesFolder, L"BUTTON", T(L"&Ordner öffnen", L"&Open folder"), button, 172, 276, 136, 32);
    AddChoice(kLanguage, 570, 24, 142);
    for (int i = 0; i < (int)std::size(setup::kLanguages); i++) SendMessageW(Item(kLanguage), CB_ADDSTRING, 0, (LPARAM)W(setup::LanguageName(i)).c_str());
    SendMessageW(Item(kLanguage), CB_SETCURSEL, setup::LanguageOf(SettingsFile()), 0);
    ShowWindow(Item(kLanguage), SW_SHOW);
    Add(kStatus, L"STATIC", L"", WS_VISIBLE | SS_NOPREFIX, 32, 404, 692, 44);
    SetWindowSubclass(Item(kBar), Bar, 1, 0);
    SendMessageW(Item(kBar), PBM_SETRANGE32, 0, 1000);
    for (const char* name : setup::QualityNames()) SendMessageW(Item(kQuality), CB_ADDSTRING, 0, (LPARAM)W(name).c_str());
    SendMessageW(Item(kPicture), CB_ADDSTRING, 0, (LPARAM)T(L"wie das Fenster", L"like the window"));
    for (const char* name : setup::kSizeNames)
        for (int id : {kWindow, kPicture}) SendMessageW(Item(id), CB_ADDSTRING, 0, (LPARAM)W(name).c_str());
    for (const char* name : setup::kRenderers) SendMessageW(Item(kRenderer), CB_ADDSTRING, 0, (LPARAM)W(name).c_str());
}

LRESULT CALLBACK Handle(HWND w, UINT message, WPARAM wp, LPARAM lp) {
    switch (message) {
        case WM_CREATE: gWindow = w; Create(); return 0;
        case WM_COMMAND: Command(LOWORD(wp), HIWORD(wp)); return 0;
        case WM_DRAWITEM: DrawChoiceItem(*(const DRAWITEMSTRUCT*)lp); return TRUE;
        case WM_NOTIFY: {
            const auto& n = *(const NMCUSTOMDRAW*)lp;
            wchar_t cls[16] = {};
            if (n.hdr.code != NM_CUSTOMDRAW || n.dwDrawStage != CDDS_PREPAINT || !GetClassNameW(n.hdr.hwndFrom, cls, 16) || lstrcmpiW(cls, L"Button")) break;
            DrawButton(n.hdr.hwndFrom, n.hdc, {!IsWindowEnabled(n.hdr.hwndFrom), (n.uItemState & CDIS_HOT) != 0, (n.uItemState & CDIS_SELECTED) != 0, GetFocus() == n.hdr.hwndFrom});
            return CDRF_SKIPDEFAULT;
        }
        case WM_ERASEBKGND: return 1;
        case WM_CTLCOLORLISTBOX: return (LRESULT)gFieldBrush;
        case WM_CTLCOLORSTATIC:
        case WM_CTLCOLORBTN: {
            const int id = GetDlgCtrlID((HWND)lp);
            SetTextColor((HDC)wp, id == kStatus ? gStatusColor : id == kHint ? kDim : Color(setup::art::kLight));
            if (id == kPath) {
                SetBkColor((HDC)wp, Color(setup::art::kField));
                return (LRESULT)gFieldBrush;
            }
            const POINT at = Place((HWND)lp);
            SetBkMode((HDC)wp, TRANSPARENT);
            SetBrushOrgEx((HDC)wp, -at.x, -at.y, nullptr);
            return (LRESULT)gSceneBrush[Back()];
        }
        case WM_PAINT: {
            PAINTSTRUCT ps;
            const HDC dc = BeginPaint(w, &ps);
            using namespace setup::art;
            Picture p(S(kWidth), S(kHeight));
            BitBlt(p.dc, 0, 0, S(kWidth), S(kHeight), gScene[Back()]->dc, 0, 0, SRCCOPY);
            GdiFlush();
            if (IsWindowVisible(Item(kPath))) Lens(p.canvas, 52, 145, 516, 32, 9, {kField, 1}, {kVisor, .5f});
            RECT r = {S(46), S(20), S(kWidth - 46), S(60)};
            SelectObject(p.dc, gBig);
            SetBkMode(p.dc, TRANSPARENT);
            SetTextColor(p.dc, Color(kLight));
            DrawTextW(p.dc, kTitle, -1, &r, DT_VCENTER | DT_SINGLELINE);
            const wchar_t* const note = T(L"Inoffizieller PC-Build, Testversion", L"Unofficial PC build, test version");
            r.left = S(240), r.right = S(556);
            SelectObject(p.dc, Fitting(p.dc, note, r.right - r.left));
            SetTextColor(p.dc, kDim);
            DrawTextW(p.dc, note, -1, &r, DT_RIGHT | DT_VCENTER | DT_SINGLELINE);
            BitBlt(dc, 0, 0, S(kWidth), S(kHeight), p.dc, 0, 0, SRCCOPY);
            EndPaint(w, &ps);
            return 0;
        }
        case WM_DROPFILES: {
            wchar_t name[32768];
            const bool one = DragQueryFileW((HDROP)wp, 0, name, 32768) != 0;
            DragFinish((HDROP)wp);
            if (one && (gPage == Page::Setup || gPage == Page::Ready)) UseFolder(name);
            return 0;
        }
        case WM_TIMER: {
            const uint64_t total = gProgress.total, done = gProgress.done;
            if (gPage == Page::Working && total && !gProgress.cancel) {
                SendMessageW(Item(kBar), PBM_SETPOS, (WPARAM)(done * 1000 / total), 0);
                const auto text = gJob == Job::Update ? update::Megabytes : setup::Gigabytes;
                if (gJob == Job::Update && done == total) Say(T(L"Die neue Version wird geprüft …", L"Checking the new version …"), kDim);
                else Say(W(text(done) + setup::T(" von ", " of ") + text(total)), kDim);
            }
            return 0;
        }
        case kFinished: Finished(); return 0;
        case kLooked: {
            const auto* found = (const update::Found*)lp;
            Looked(wp != 0, *found);
            delete found;
            return 0;
        }
        case kGameOver:
            ShowWindow(w, SW_RESTORE);
            Show(Page::Ready);
            gLastRun = "exit code " + std::to_string((DWORD)wp);
            if (wp == 0) Say(L"", kDim);
            else if (IsDllProblem((DWORD)wp)) Say(DllProblem(), kBad);
            else {
                wchar_t code[16];
                swprintf(code, 16, wp > 0xFFFF ? L"0x%lX" : L"%lu", (DWORD)wp);
                Say(Replace(T(L"Das Spiel endete mit Fehlercode %. „Fehlerbericht“ speichert Log und Systemdaten zum Weitergeben.",
                              L"The game ended with error code %. \"Error report\" saves the log and system data to pass on."), code), kBad);
            }
            return 0;
        case WM_CLOSE:
            if (gPage == Page::Working) {
                gProgress.cancel = true;
                if (gThread.joinable()) gThread.join();
            }
            DestroyWindow(w);
            return 0;
        case WM_DESTROY: PostQuitMessage(0); return 0;
    }
    return DefWindowProcW(w, message, wp, lp);
}

int Fail(const std::wstring& text) {
    MessageBoxW(nullptr, text.c_str(), kTitle, MB_ICONERROR);
    return 1;
}
bool Writable() {
    const path probe = gGame / "write.part";
    const HANDLE f = CreateFileW(probe.c_str(), GENERIC_WRITE, 0, nullptr, CREATE_ALWAYS, FILE_FLAG_DELETE_ON_CLOSE, nullptr);
    if (f == INVALID_HANDLE_VALUE) return false;
    CloseHandle(f);
    return true;
}
void Print(const std::string& text) {
    std::printf("%s\n", text.c_str());
    std::fflush(stdout);
}
}  // namespace

int WINAPI wWinMain(HINSTANCE instance, HINSTANCE, PWSTR, int show) {
    wchar_t self[32768];
    GetModuleFileNameW(nullptr, self, 32768);
    gGame = gProgram = path(self).parent_path();
    if (wchar_t data[32768]; GetEnvironmentVariableW(L"RECOMPLAUNCHER_DATA", data, 32768)) {
        std::error_code ec;
        setup::gHosted = true;
        gGame = data;
        setup::sfs::create_directories(gGame, ec);
    }
    wchar_t system[LOCALE_NAME_MAX_LENGTH] = {};
    LCIDToLocaleName(MAKELCID(GetUserDefaultUILanguage(), SORT_DEFAULT), system, LOCALE_NAME_MAX_LENGTH, 0);
    setup::ChooseLanguage(SettingsFile(), Utf8(system));
    int argc = 0;
    wchar_t** argv = CommandLineToArgvW(GetCommandLineW(), &argc);
    const std::wstring command = argc > 1 ? argv[1] : L"";
    if (command == L"--install" && argc > 2) {
        const Result r = setup::Install(kHost, argv[2], gGame, &gProgress);
        Print(r.text);
        return !r.ok;
    }
    if (command == L"--prepare") {
        const std::wstring option = L"--game=", copy = argc > 2 ? argv[2] : L"";
        return setup::Prepare(kHost, copy.rfind(option, 0) == 0 ? copy.substr(option.size()) : L"", gGame, Print);
    }
    if (command == L"--verify") {
        const Result r = setup::VerifyFiles(kHost, gGame);
        Print(r.text);
        return !r.ok;
    }
    if (command == L"--fits" && argc > 2) {
        const Result r = setup::Fits(kHost, argv[2]);
        if (!r.ok) Print(r.text);
        return !r.ok;
    }
    if (command == L"--update") {
        const update::Found found = Updates() ? update::Look(kTools, OwnPlace()) : update::Found{{}, setup::T("Dieser Launcher aktualisiert sich nicht selbst.", "This launcher does not update itself.")};
        const Result r = found.release ? update::Install(kTools, *found.release, OwnPlace(), &gProgress)
                                       : Result{found.problem.empty(), found.problem.empty() ? setup::T("Das ist die neueste Version.", "This is the newest version.") : found.problem};
        Print(r.text);
        return !r.ok;
    }
    if (command == L"--report") {
        const path file = Report();
        Print(file.empty() ? setup::T("Der Fehlerbericht konnte nicht gespeichert werden.", "The error report could not be saved.") : setup::Text(file));
        return file.empty();
    }
    if (command == L"--play") {
        std::wstring problem;
        const Process p = Play(&problem);
        if (p.handle) return (int)WaitForGame(p);
        Print(Utf8(problem));
        return 1;
    }

    // a second start shows the first window
    const HANDLE only = CreateMutexW(nullptr, FALSE, L"Local\\mp4port-launcher");
    if (GetLastError() == ERROR_ALREADY_EXISTS) {
        if (const HWND other = FindWindowW(L"mp4port-launcher", nullptr)) {
            ShowWindow(other, SW_RESTORE);
            SetForegroundWindow(other);
        }
        return 0;
    }
    if (Updates()) update::Recover(OwnPlace());
    if (!Writable())
        return Fail(T(L"In diesen Ordner kann nicht geschrieben werden. Bitte das Paket in einen eigenen Ordner entpacken, z. B. D:\\Spiele\\MP4, nicht unter Programme.",
                      L"This folder cannot be written to. Please extract the package into a folder of its own, e.g. D:\\Games\\MP4, not below Program Files."));
    CoInitializeEx(nullptr, COINIT_APARTMENTTHREADED);
    INITCOMMONCONTROLSEX controls = {sizeof(controls), ICC_STANDARD_CLASSES | ICC_PROGRESS_CLASS};
    InitCommonControlsEx(&controls);
    const HDC screen = GetDC(nullptr);
    gDpi = GetDeviceCaps(screen, LOGPIXELSY);
    ReleaseDC(nullptr, screen);
    // Bahnschrift comes with Windows 10: the technical face of signs and instruments, for the title and the main button
    LOGFONTW wanted = {};
    wanted.lfCharSet = DEFAULT_CHARSET;
    const auto have = [&wanted](const wchar_t* face) {
        wcscpy(wanted.lfFaceName, face);
        bool found = false;
        const HDC any = GetDC(nullptr);
        EnumFontFamiliesExW(any, &wanted, [](const LOGFONTW*, const TEXTMETRICW*, DWORD, LPARAM f) { *(bool*)f = true; return 0; }, (LPARAM)&found, 0);
        ReleaseDC(nullptr, any);
        return found;
    };
    // Segoe UI borrows these signs from other fonts, maybe those of another country
    const wchar_t* const own = setup::gLang == setup::Lang::Ja ? L"Yu Gothic UI" : setup::gLang == setup::Lang::ZhHans ? L"Microsoft YaHei UI"
                             : setup::gLang == setup::Lang::ZhHant ? L"Microsoft JhengHei UI" : setup::gLang == setup::Lang::Ko ? L"Malgun Gothic" : nullptr;
    if (own && have(own)) gFace = own;
    const wchar_t* const display = have(L"Bahnschrift") ? L"Bahnschrift" : L"Segoe UI";
    gFont = Font(14, FW_NORMAL, gFace), gBig = Font(26, FW_SEMIBOLD, display), gButton = Font(22, FW_SEMIBOLD, own ? gFace : display);
    gFieldBrush = CreateSolidBrush(Color(setup::art::kField));
    WNDCLASSW wc = {};
    wc.lpfnWndProc = Handle;
    wc.hInstance = instance;
    wc.hCursor = LoadCursorW(nullptr, (LPCWSTR)IDC_ARROW);
    wc.hIcon = LoadIconW(instance, MAKEINTRESOURCEW(1));
    wc.lpszClassName = L"mp4port-launcher";
    RegisterClassW(&wc);
    const DWORD style = WS_OVERLAPPED | WS_CAPTION | WS_SYSMENU | WS_MINIMIZEBOX | WS_CLIPCHILDREN;
    RECT r = {0, 0, S(setup::art::kWidth), S(setup::art::kHeight)};
    AdjustWindowRect(&r, style, FALSE);
    const int w = r.right - r.left, h = r.bottom - r.top;
    RECT work = {0, 0, GetSystemMetrics(SM_CXSCREEN), GetSystemMetrics(SM_CYSCREEN)};
    SystemParametersInfoW(SPI_GETWORKAREA, 0, &work, 0);  // without the taskbar
    const int above = (work.bottom - work.top - h) / 2;
    if (!CreateWindowW(wc.lpszClassName, kTitle, style, (work.left + work.right - w) / 2, work.top + (above > 0 ? above : 0), w, h,
                       nullptr, nullptr, instance, nullptr))
        return 1;
    const BOOL dark = TRUE;
    DwmSetWindowAttribute(gWindow, 20 /*DWMWA_USE_IMMERSIVE_DARK_MODE*/, &dark, sizeof(dark));
    DragAcceptFiles(gWindow, TRUE);
    ShowWindow(gWindow, show);
    Show(setup::Installed(gGame) ? Page::Ready : Page::Setup);
    if (!command.empty()) UseFolder(command);   // a folder dropped on Launcher.exe
    else if (const std::string news = Updates() ? update::TakeNews(gGame) : ""; !news.empty()) Say(W(news), kGood);
    if (Updates() && update::ReadMode(gGame) != update::Mode::Off) AskGitHub(false);
    MSG m;
    while (GetMessageW(&m, nullptr, 0, 0) > 0) {
        if (IsDialogMessageW(gWindow, &m)) continue;
        TranslateMessage(&m);
        DispatchMessageW(&m);
    }
    if (gThread.joinable()) gThread.join();
    CoUninitialize();
    if (gAgain) {
        CloseHandle(only);      // or the new one would look for this one's window
        STARTUPINFOW si = {};
        si.cb = sizeof(si);
        PROCESS_INFORMATION pi = {};
        if (!CreateProcessW((gProgram / "Launcher.exe").c_str(), nullptr, nullptr, nullptr, FALSE, 0, nullptr, gProgram.c_str(), &si, &pi)) return 1;
        CloseHandle(pi.hThread);
        CloseHandle(pi.hProcess);
    }
    return 0;
}
