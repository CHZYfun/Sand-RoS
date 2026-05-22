// ============================================================
// Image: Hologryph.HoloConsole.dll
// ============================================================

// Namespace: <global>
struct MonoScriptData
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    Byte[][] FilePathsData; // 0x0010
    uint8_t pad_0011[0x7]; // 0x0011
    Byte[][] TypesData; // 0x0018
    uint8_t pad_0019[0x7]; // 0x0019
    int32_t TotalTypes; // 0x0020
    uint8_t pad_0021[0x3]; // 0x0021
    int32_t TotalFiles; // 0x0024
    uint8_t pad_0025[0x3]; // 0x0025
    bool IsEditorOnly; // 0x0028
};

// Namespace: <global>
class UnitySourceGeneratedAssemblyMonoScriptTypes_v1
{
public:

    // Methods
    static MonoScriptData Get();  // RVA: 0x3A0E5F0
    void .ctor();  // RVA: 0x82C3F0
};

namespace Hologryph.HoloConsole
{

    // Namespace: Hologryph.HoloConsole
    class IConsoleCommand
    {
    public:
    
        // Methods
        Il2CppString* get_commandPath();  // RVA: 0x5B5DC0
        void AddCommand(Il2CppObject* targetObject, Il2CppString* methodName, Il2CppString* overrideCommandName);  // RVA: 0x5B8120
        void AddCommands(Il2CppObject* targetObject);  // RVA: 0x5B53C0
        void EnqueueCommand(Il2CppString* command);  // RVA: 0x5B53C0
    };

    // Namespace: Hologryph.HoloConsole
    class HConsole
    {
    public:
        // Static fields
        // static HoloConsoleManager* _instance;
    
    
        // Methods
        static void ResetInstance();  // RVA: 0x3A0BB00
        static bool get_isOpen();  // RVA: 0x3A0BBF0
        static Il2CppString* get_currentFolderName();  // RVA: 0x3A0BBA0
        static Il2CppString* TabComplete(Il2CppString* value);  // RVA: 0x3A0BB50
        static Il2CppString* HistoryUp(Il2CppString* value);  // RVA: 0x3A0B750
        static Il2CppString* HistoryDown();  // RVA: 0x3A0B660
        static void EnqueueCommand(Il2CppString* value);  // RVA: 0x3A0B4E0
        static void AddCommand(Il2CppObject* targetObject, Il2CppString* commandPath, Il2CppString* methodName, Il2CppString* overrideCommandName);  // RVA: 0x3A0B3F0
        static void AddCommands(Il2CppObject* targetObject, Il2CppString* commandPath);  // RVA: 0x3A0B480
        static void RemoveCommands(Il2CppString* commandPath);  // RVA: 0x3A0BAA0
        static void RemoveCommand(Il2CppString* name);  // RVA: 0x3A0BA70
        static void Print(Il2CppString* message);  // RVA: 0x3A0BA10
        static void PrintDebug(Il2CppString* message);  // RVA: 0x3A0B8F0
        static void PrintWarning(Il2CppString* message);  // RVA: 0x3A0B9B0
        static void PrintError(Il2CppString* message);  // RVA: 0x3A0B950
    };

    // Namespace: Hologryph.HoloConsole
    struct ConsoleMessageType
    {
    public:
        // Static fields
        // static ConsoleMessageType NORMAL;
        // static ConsoleMessageType DEBUG;
        // static ConsoleMessageType WARNING;
        // static ConsoleMessageType ERROR;
    
        uint8_t pad_0000[0x10]; // 0x0000
        int32_t value__; // 0x0010
    };

} // namespace Hologryph.HoloConsole

// Namespace: <global>
class Folder
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    Il2CppString* name; // 0x0010
    uint8_t pad_0011[0x7]; // 0x0011
    Folder* parent; // 0x0018
    uint8_t pad_0019[0x7]; // 0x0019
    System.Collections.Generic.SortedDictionary<System.String,Hologryph.HoloConsole.Commands.ConsoleCommand> _commands; // 0x0020
    uint8_t pad_0021[0x7]; // 0x0021
    System.Collections.Generic.SortedDictionary<System.String,Hologryph.HoloConsole.HoloConsoleManager.Folder> _childs; // 0x0028

    // Methods
    void PrintHelp(Il2CppString* prefix, bool recursive);  // RVA: 0x3A0AF00
    Folder* GetChild(Il2CppString* path, bool create);  // RVA: 0x3A0AC10
    bool DestroyChild(Il2CppString* path);  // RVA: 0x3A0AAE0
    ConsoleCommand* GetCommand(Il2CppString* path);  // RVA: 0x3A0ADC0
    Il2CppString* get_fullPath();  // RVA: 0x3A0B390
    void .ctor();  // RVA: 0x3A0B2D0
};

// Namespace: <global>
struct LogData
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    Il2CppString* message; // 0x0010
    uint8_t pad_0011[0x7]; // 0x0011
    ConsoleMessageType consoleMessageType; // 0x0018
};

// Namespace: <global>
class <>c
{
public:
    // Static fields
    // static <>c* <>9;
    // static System.Func<System.Reflection.MethodInfo,System.Boolean> <>9__1_0;
    // static System.Func<System.Reflection.MethodInfo,System.String> <>9__1_1;


    // Methods
    static void .cctor();  // RVA: 0x3A0E510
    void .ctor();  // RVA: 0x82C3F0
    bool <AddCommands>b__1_0(MethodInfo* m);  // RVA: 0x3A0E420
    Il2CppString* <AddCommands>b__1_1(MethodInfo* mi);  // RVA: 0xE2B630
};

namespace Hologryph.HoloConsole
{

    // Namespace: Hologryph.HoloConsole
    class HoloConsoleManager
    {
    public:
        // Static fields
        // static uint8_t HISTORY_SIZE;
    
        uint8_t pad_0000[0x10]; // 0x0000
        IConsoleUi* _consoleUi; // 0x0010
        uint8_t pad_0011[0x7]; // 0x0011
        Folder* _root; // 0x0018
        uint8_t pad_0019[0x7]; // 0x0019
        Folder* _currentFolder; // 0x0020
        uint8_t pad_0021[0x7]; // 0x0021
        String[][] s_History; // 0x0028
        uint8_t pad_0029[0x7]; // 0x0029
        int32_t _historyIndex; // 0x0030
        uint8_t pad_0031[0x3]; // 0x0031
        int32_t _historyNextIndex; // 0x0034
        uint8_t pad_0035[0x3]; // 0x0035
        System.Collections.Generic.List<System.String> _pendingCommands; // 0x0038
        uint8_t pad_0039[0x7]; // 0x0039
        int32_t _mainThreadId; // 0x0040
        uint8_t pad_0041[0x7]; // 0x0041
        Il2CppObject* _locker; // 0x0048
        uint8_t pad_0049[0x7]; // 0x0049
        System.Collections.Generic.Queue<Hologryph.HoloConsole.HoloConsoleManager.LogData> _logQueue; // 0x0050
        uint8_t pad_0051[0x7]; // 0x0051
        Il2CppString* <currentFolderName>k__BackingField; // 0x0058
        uint8_t pad_0059[0x7]; // 0x0059
        System.Collections.Generic.Dictionary<System.DateTime,System.String> _cache; // 0x0060
    
        // Methods
        void AddCommand(Il2CppObject* targetObject, Il2CppString* commandPath, Il2CppString* methodName, Il2CppString* overrideCommandName);  // RVA: 0x3A0C160
        void AddCommands(Il2CppObject* targetObject, Il2CppString* commandPath);  // RVA: 0x3A0C5E0
        void RemoveCommand(Il2CppString* name);  // RVA: 0x828640
        void RemoveCommands(Il2CppString* commandPath);  // RVA: 0x3A0DCE0
        void ExecuteCommand(Il2CppString* command);  // RVA: 0x3A0CEA0
        static void SkipWhite(Il2CppString* input, int32_t pos);  // RVA: 0x3A0DE10
        static Il2CppString* ParseQuoted(Il2CppString* input, int32_t pos);  // RVA: 0x3A0D7F0
        static Il2CppString* Parse(Il2CppString* input, int32_t pos);  // RVA: 0x3A0D890
        static System.Collections.Generic.List<System.String> Tokenize(Il2CppString* input);  // RVA: 0x3A0DE90
        void EnqueueCommand(Il2CppString* command);  // RVA: 0x3A0CD60
        void EnqueueCommandNoHistory(Il2CppString* command);  // RVA: 0x3A0CCB0
        Il2CppString* HistoryUp(Il2CppString* current);  // RVA: 0x3A0D150
        Il2CppString* HistoryDown();  // RVA: 0x3A0D0A0
        Il2CppString* TabComplete(Il2CppString* prefix);  // RVA: 0x854460
        static int32_t CommonPrefix(Il2CppString* a, Il2CppString* b);  // RVA: 0x3A0CB30
        void CreateAndSetGUI();  // RVA: 0x3A0CBD0
        void SetUi(IConsoleUi* newUi);  // RVA: 0x3A0DD90
        void ClearUi();  // RVA: 0x3A0CA10
        bool get_isOpen();  // RVA: 0x3A0E2D0
        void Init();  // RVA: 0x3A0D2B0
        Il2CppString* get_currentFolderName();  // RVA: 0x911360
        void set_currentFolderName(Il2CppString* value);  // RVA: 0x911380
        void SetCurrentFolder(Folder* folder);  // RVA: 0x3A0DD00
        void OnUpdate();  // RVA: 0x3A0D590
        void OnLateUpdate();  // RVA: 0x3A0D540
        void Print(Il2CppString* message, ConsoleMessageType consoleMessageType, bool silent);  // RVA: 0x3A0D950
        void CmdHelp(Il2CppString* commandName);  // RVA: 0x3A0CA70
        void LSCmd();  // RVA: 0x3A0D3D0
        void CDCmd(Il2CppString* path);  // RVA: 0x3A0C900
        void .ctor();  // RVA: 0x3A0E110
        static void .cctor();  // RVA: 0x3A0E0D0
    };

    // Namespace: Hologryph.HoloConsole
    class HoloConsoleIgniter : public MonoBehaviour
    {
    public:
        uint8_t pad_0000[0x20]; // 0x0000
        HoloConsoleManager* _consoleManager; // 0x0020
    
        // Methods
        void Awake();  // RVA: 0x3A0BC80
        void Update();  // RVA: 0x3A0C140
        void LateUpdate();  // RVA: 0x3A0C070
        void OnDestroy();  // RVA: 0x3A0C0D0
        void .ctor();  // RVA: 0x825E20
    };

} // namespace Hologryph.HoloConsole

namespace Hologryph.HoloConsole.Ui
{

    // Namespace: Hologryph.HoloConsole.Ui
    class ConsoleGUI : public MonoBehaviour
    {
    public:
        // Static fields
        // static float consoleAlpha;
    
        uint8_t pad_0000[0x20]; // 0x0000
        Text* folder; // 0x0020
        uint8_t pad_0021[0x7]; // 0x0021
        InputField* inputField; // 0x0028
        uint8_t pad_0029[0x7]; // 0x0029
        Transform* panel; // 0x0030
        uint8_t pad_0031[0x7]; // 0x0031
        Text* textArea; // 0x0038
        uint8_t pad_0039[0x7]; // 0x0039
        Image* textAreaBackground; // 0x0040
        uint8_t pad_0041[0x7]; // 0x0041
        KeyCode toggleConsoleKey; // 0x0048
        uint8_t pad_0049[0x7]; // 0x0049
        Text* buildIdText; // 0x0050
        uint8_t pad_0051[0x7]; // 0x0051
        Color normalTextColor; // 0x0058
        uint8_t pad_0059[0xF]; // 0x0059
        Color debugTextColor; // 0x0068
        uint8_t pad_0069[0xF]; // 0x0069
        Color warningTextColor; // 0x0078
        uint8_t pad_0079[0xF]; // 0x0079
        Color errorTextColor; // 0x0088
        uint8_t pad_0089[0xF]; // 0x0089
        int32_t _wantedCaretPosition; // 0x0098
        uint8_t pad_0099[0x7]; // 0x0099
        System.Collections.Generic.List<System.String> _lines; // 0x00A0
    
        // Methods
        void Awake();  // RVA: 0x3A08BC0
        void Init();  // RVA: 0x3A09490
        void Shutdown();  // RVA: 0x828640
        void OutputString(Il2CppString* message, ConsoleMessageType consoleMessageType);  // RVA: 0x3A09670
        Color ConsoleMessageTypeToColor(ConsoleMessageType messageType);  // RVA: 0x3A08CB0
        bool IsOpen();  // RVA: 0x3A095B0
        void SetOpen(bool open);  // RVA: 0x3A099E0
        void ConsoleUpdate();  // RVA: 0x3A08DA0
        void ConsoleLateUpdate();  // RVA: 0x3A08C70
        void SetPrompt(Il2CppString* prompt);  // RVA: 0x828640
        void OnSubmit(Il2CppString* value);  // RVA: 0x3A095E0
        void .ctor();  // RVA: 0x3A09A80
        static void .cctor();  // RVA: 0x3A09A40
    };

    // Namespace: Hologryph.HoloConsole.Ui
    class ConsoleNullUi
    {
    public:
    
        // Methods
        void ConsoleUpdate();  // RVA: 0x828640
        void ConsoleLateUpdate();  // RVA: 0x828640
        void Init();  // RVA: 0x828640
        void Shutdown();  // RVA: 0x828640
        bool IsOpen();  // RVA: 0x887080
        void OutputString(Il2CppString* message, ConsoleMessageType consoleMessageType);  // RVA: 0x828640
        void SetOpen(bool open);  // RVA: 0x828640
        void SetPrompt(Il2CppString* prompt);  // RVA: 0x828640
        void .ctor();  // RVA: 0x82C3F0
    };

    // Namespace: Hologryph.HoloConsole.Ui
    class ConsoleTextWin
    {
    public:
        uint8_t pad_0000[0x10]; // 0x0000
        Il2CppString* m_Prompt; // 0x0010
        uint8_t pad_0011[0x7]; // 0x0011
        bool m_RestoreFocus; // 0x0018
        uint8_t pad_0019[0x7]; // 0x0019
        Il2CppString* m_ConsoleTitle; // 0x0020
        uint8_t pad_0021[0x7]; // 0x0021
        float m_ResetWindowTime; // 0x0028
        uint8_t pad_0029[0x7]; // 0x0029
        intptr_t m_ForegroundWindow; // 0x0030
        uint8_t pad_0031[0x7]; // 0x0031
        Il2CppString* m_CurrentLine; // 0x0038
        uint8_t pad_0039[0x7]; // 0x0039
        TextWriter* m_PreviousOutput; // 0x0040
    
        // Methods
        static bool AttachConsole(uint32_t processId);  // RVA: 0x3A09B80
        static bool AllocConsole();  // RVA: 0x3A09B10
        static bool FreeConsole();  // RVA: 0x3A0A0B0
        static bool SetConsoleTitle(Il2CppString* title);  // RVA: 0x3A0A610
        static intptr_t GetConsoleWindow();  // RVA: 0x3A0A120
        static intptr_t GetForegroundWindow();  // RVA: 0x3A0A190
        static bool SetForegroundWindow(intptr_t hwnd);  // RVA: 0x3A0A6B0
        static bool ShowWindow(intptr_t hWnd, int32_t nCmdShow);  // RVA: 0x3A0A730
        void .ctor(Il2CppString* consoleTitle, bool restoreFocus);  // RVA: 0x3A0A990
        void Init();  // RVA: 0x3A0A200
        void Shutdown();  // RVA: 0x3A0A7C0
        void ConsoleUpdate();  // RVA: 0x3A09CD0
        void ConsoleLateUpdate();  // RVA: 0x828640
        bool IsOpen();  // RVA: 0x86F510
        void OutputString(Il2CppString* message, ConsoleMessageType consoleMessageType);  // RVA: 0x3A0A4F0
        void SetOpen(bool open);  // RVA: 0x828640
        void ClearInputLine();  // RVA: 0x3A09C00
        void DrawInputline();  // RVA: 0x3A09F70
        void SetPrompt(Il2CppString* prompt);  // RVA: 0x82EFE0
    };

    // Namespace: Hologryph.HoloConsole.Ui
    class IConsoleUi
    {
    public:
    
        // Methods
        void Init();  // RVA: 0x5CCC40
        void Shutdown();  // RVA: 0x5CCC40
        void OutputString(Il2CppString* message, ConsoleMessageType consoleMessageType);  // RVA: 0x5CC0C0
        bool IsOpen();  // RVA: 0x5BF4D0
        void SetOpen(bool open);  // RVA: 0x5CDD60
        void ConsoleUpdate();  // RVA: 0x5CCC40
        void ConsoleLateUpdate();  // RVA: 0x5CCC40
        void SetPrompt(Il2CppString* prompt);  // RVA: 0x5B53C0
    };

} // namespace Hologryph.HoloConsole.Ui

// Namespace: <global>
class <>c__DisplayClass8_0
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    Il2CppString* argumentName; // 0x0010

    // Methods
    void .ctor();  // RVA: 0x82C3F0
    bool <Invoke>b__0(IConsoleCommandArgument* a);  // RVA: 0x3A0E4A0
};

namespace Hologryph.HoloConsole.Commands
{

    // Namespace: Hologryph.HoloConsole.Commands
    class ConsoleCommand
    {
    public:
        // Static fields
        // static System.Collections.Generic.Dictionary<System.Type,System.Type> consoleCommandArgumentTypes;
    
        uint8_t pad_0000[0x10]; // 0x0000
        Il2CppString* commandName; // 0x0010
        uint8_t pad_0011[0x7]; // 0x0011
        bool hasDescription; // 0x0018
        uint8_t pad_0019[0x7]; // 0x0019
        Il2CppString* description; // 0x0020
        uint8_t pad_0021[0x7]; // 0x0021
        MethodInfo* _methodInfo; // 0x0028
        uint8_t pad_0029[0x7]; // 0x0029
        Il2CppObject* _targetObject; // 0x0030
        uint8_t pad_0031[0x7]; // 0x0031
        System.Collections.Generic.List<Hologryph.HoloConsole.Commands.IConsoleCommandArgument> _arguments; // 0x0038
    
        // Methods
        void .ctor(Il2CppObject* targetObject, MethodInfo* methodInfo, Il2CppString* commandName);  // RVA: 0x3A088A0
        void Invoke(String[][] stringArguments);  // RVA: 0x3A07960
        IConsoleCommandArgument* CreateArgument(ParameterInfo* parameterInfo);  // RVA: 0x3A07760
        Il2CppString* get_shortHelp();  // RVA: 0x3A08B40
        void PrintShortHelp();  // RVA: 0x3A085E0
        void PrintHelp();  // RVA: 0x3A08010
        static void .cctor();  // RVA: 0x3A08640
    };

    // Namespace: Hologryph.HoloConsole.Commands
    class ConsoleCommandArgumentBase
    {
    public:
        uint8_t pad_0000[0x10]; // 0x0000
        ParameterInfo* _parameterInfo; // 0x0010
        uint8_t pad_0011[0x7]; // 0x0011
        bool <hasDescription>k__BackingField; // 0x0018
        uint8_t pad_0019[0x7]; // 0x0019
        Il2CppString* <description>k__BackingField; // 0x0020
    
        // Methods
        ParameterInfo* get_parameterInfo();  // RVA: 0x82EFD0
        void set_parameterInfo(ParameterInfo* value);  // RVA: 0x3A07690
        Il2CppString* get_argName();  // RVA: 0x3A075D0
        Type* get_argType();  // RVA: 0x3A07600
        Il2CppObject* get_defaultValue();  // RVA: 0x3A07630
        bool get_hasDefaultValue();  // RVA: 0x3A07660
        bool get_hasDescription();  // RVA: 0x910230
        void set_hasDescription(bool value);  // RVA: 0x910270
        Il2CppString* get_description();  // RVA: 0x826C00
        void set_description(Il2CppString* value);  // RVA: 0x829B90
        bool Parse(Il2CppString* strArgument, Il2CppObject* parseResult);  // RVA: 0x5BA1E0
        void .ctor();  // RVA: 0x82C3F0
    };

    // Namespace: Hologryph.HoloConsole.Commands
    class IConsoleCommandArgument
    {
    public:
    
        // Methods
        ParameterInfo* get_parameterInfo();  // RVA: 0x5B5DC0
        void set_parameterInfo(ParameterInfo* value);  // RVA: 0x5B53C0
        Il2CppString* get_argName();  // RVA: 0x5B5DC0
        Type* get_argType();  // RVA: 0x5B5DC0
        bool get_hasDefaultValue();  // RVA: 0x5BF4D0
        Il2CppObject* get_defaultValue();  // RVA: 0x5B5DC0
        bool get_hasDescription();  // RVA: 0x5BF4D0
        Il2CppString* get_description();  // RVA: 0x5B5DC0
        bool Parse(Il2CppString* strArgument, Il2CppObject* parseResult);  // RVA: 0x5BA1E0
    };

} // namespace Hologryph.HoloConsole.Commands

namespace Hologryph.HoloConsole.Commands.Implementations
{

    // Namespace: Hologryph.HoloConsole.Commands.Implementations
    class BoolConsoleCommandArgumentBase : public ConsoleCommandArgumentBase
    {
    public:
    
        // Methods
        bool Parse(Il2CppString* strArgument, Il2CppObject* parseResult);  // RVA: 0x3A07530
        void .ctor();  // RVA: 0x82C3F0
    };

    // Namespace: Hologryph.HoloConsole.Commands.Implementations
    class FloatConsoleCommandArgumentBase : public ConsoleCommandArgumentBase
    {
    public:
    
        // Methods
        bool Parse(Il2CppString* strArgument, Il2CppObject* parseResult);  // RVA: 0x3A0AA10
        void .ctor();  // RVA: 0x82C3F0
    };

    // Namespace: Hologryph.HoloConsole.Commands.Implementations
    class IntConsoleCommandArgumentBase : public ConsoleCommandArgumentBase
    {
    public:
    
        // Methods
        bool Parse(Il2CppString* strArgument, Il2CppObject* parseResult);  // RVA: 0x3A0E320
        void .ctor();  // RVA: 0x82C3F0
    };

    // Namespace: Hologryph.HoloConsole.Commands.Implementations
    class LongConsoleCommandArgumentBase : public ConsoleCommandArgumentBase
    {
    public:
    
        // Methods
        bool Parse(Il2CppString* strArgument, Il2CppObject* parseResult);  // RVA: 0x3A0E390
        void .ctor();  // RVA: 0x82C3F0
    };

    // Namespace: Hologryph.HoloConsole.Commands.Implementations
    class StringConsoleCommandArgumentBase : public ConsoleCommandArgumentBase
    {
    public:
    
        // Methods
        bool Parse(Il2CppString* strArgument, Il2CppObject* parseResult);  // RVA: 0x3A0E400
        void .ctor();  // RVA: 0x82C3F0
    };

    // Namespace: Hologryph.HoloConsole.Commands.Implementations
    class UintConsoleCommandArgumentBase : public ConsoleCommandArgumentBase
    {
    public:
    
        // Methods
        bool Parse(Il2CppString* strArgument, Il2CppObject* parseResult);  // RVA: 0x3A0E580
        void .ctor();  // RVA: 0x82C3F0
    };

} // namespace Hologryph.HoloConsole.Commands.Implementations

namespace Hologryph.HoloConsole.Commands.Attributes
{

    // Namespace: Hologryph.HoloConsole.Commands.Attributes
    class ConsoleCommandArgumentAttribute : public Attribute
    {
    public:
        uint8_t pad_0000[0x10]; // 0x0000
        Il2CppString* description; // 0x0010
    
        // Methods
        void .ctor();  // RVA: 0x82BB60
    };

    // Namespace: Hologryph.HoloConsole.Commands.Attributes
    class ConsoleCommandAttribute : public Attribute
    {
    public:
        uint8_t pad_0000[0x10]; // 0x0000
        Il2CppString* commandName; // 0x0010
        uint8_t pad_0011[0x7]; // 0x0011
        Il2CppString* description; // 0x0018
    
        // Methods
        void .ctor(Il2CppString* commandName, Il2CppString* description);  // RVA: 0x910310
    };

} // namespace Hologryph.HoloConsole.Commands.Attributes

// Namespace: <global>
struct __StaticArrayInitTypeSize=1432
{
public:
};

// Namespace: <global>
struct __StaticArrayInitTypeSize=2291
{
public:
};

// Namespace: <global>
class <PrivateImplementationDetails>
{
public:
    // Static fields
    // static __StaticArrayInitTypeSize=2291 86BD0D34855ED805D576B8978CEB43CCB88D74199A57E2D9538BD6596161D8D7;
    // static __StaticArrayInitTypeSize=1432 AD918E70A9E6CCA35B3CEA3DCC23071B73A7FF31F1C1B475CE37235768D2944D;

};

