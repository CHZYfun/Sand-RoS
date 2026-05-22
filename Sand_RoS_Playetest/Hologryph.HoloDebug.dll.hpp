// ============================================================
// Image: Hologryph.HoloDebug.dll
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
    static MonoScriptData Get();  // RVA: 0x3A2C280
    void .ctor();  // RVA: 0x82C3F0
};

namespace Hologryph.HoloDebug
{

    // Namespace: Hologryph.HoloDebug
    class DebugLabel
    {
    public:
        uint8_t pad_0000[0x10]; // 0x0000
        Il2CppObject* targetObject; // 0x0010
        uint8_t pad_0011[0x7]; // 0x0011
        Il2CppString* labelName; // 0x0018
        uint8_t pad_0019[0x7]; // 0x0019
        Il2CppString* groupName; // 0x0020
        uint8_t pad_0021[0x7]; // 0x0021
        DebugLabelDelegate* labelDelegate; // 0x0028
    
        // Methods
        void .ctor();  // RVA: 0x82C3F0
    };

    // Namespace: Hologryph.HoloDebug
    class DebugLabelDelegate : public MulticastDelegate
    {
    public:
    
        // Methods
        void .ctor(Il2CppObject* object, intptr_t method);  // RVA: 0x983280
        Il2CppString* Invoke();  // RVA: 0x825070
        IAsyncResult* BeginInvoke(AsyncCallback* callback, Il2CppObject* object);  // RVA: 0x84F790
        Il2CppString* EndInvoke(IAsyncResult* result);  // RVA: 0x84F7C0
    };

} // namespace Hologryph.HoloDebug

// Namespace: <global>
class <Init>d__9
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    int32_t <>1__state; // 0x0010
    uint8_t pad_0011[0x7]; // 0x0011
    Il2CppObject* <>2__current; // 0x0018
    uint8_t pad_0019[0x7]; // 0x0019
    ІІІIІІІ* <>4__this; // 0x0020

    // Methods
    void .ctor(int32_t <>1__state);  // RVA: 0x84F760
    void System.IDisposable.Dispose();  // RVA: 0x828640
    bool MoveNext();  // RVA: 0x3A29C90
    Il2CppObject* System.Collections.Generic.IEnumerator<System.Object>.get_Current();  // RVA: 0x8278C0
    void System.Collections.IEnumerator.Reset();  // RVA: 0x3A29EE0
    Il2CppObject* System.Collections.IEnumerator.get_Current();  // RVA: 0x8278C0
};

// Namespace: <global>
class ІІІIІІІ
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    System.Collections.Generic.List<Hologryph.HoloDebug.DebugLabel> ІIΙІΙΙΙIΙ; // 0x0010
    uint8_t pad_0011[0x7]; // 0x0011
    DebugLabelsGUI* ІIΙІΙΙΙIІ; // 0x0018
    uint8_t pad_0019[0x7]; // 0x0019
    IDebugDisplayGUI* ІIΙІΙΙΙII; // 0x0020
    uint8_t pad_0021[0x7]; // 0x0021
    bool ІIΙІΙΙІΙΙ; // 0x0028
    uint8_t pad_0029[0x7]; // 0x0029
    IConsoleCommand* ІIΙІΙΙІΙІ; // 0x0030
    uint8_t pad_0031[0x7]; // 0x0031
    Il2CppString* <contextName>k__BackingField; // 0x0038

    // Methods
    Il2CppString* get_contextName();  // RVA: 0x825690
    void set_contextName(Il2CppString* value);  // RVA: 0x836FC0
    IEnumerator* Init();  // RVA: 0x3A2A010
    void ІΙIІІIΙΙІ(Il2CppObject* Ι, Il2CppString* І, Il2CppString* I, DebugLabelDelegate* ІΙ);  // RVA: 0x3A2B7E0
    void ІΙIІІIΙΙI();  // RVA: 0x3A2B780
    void ІΙIІІIΙІΙ(Il2CppObject* Ι);  // RVA: 0x3A2B9D0
    void OnUpdate();  // RVA: 0x3A2A120
    void OnLateUpdate();  // RVA: 0x3A2A080
    void ІΙIІІIΙІІ(Vector3 Ι, Vector3 І, Color I, float ІΙ);  // RVA: 0x3A2BC40
    void ІΙIІІIΙІI(Vector3 Ι, Vector3 І, Color I, float ІΙ);  // RVA: 0x3A2B920
    void ІΙIІІIΙIΙ(Bounds Ι, Color І, float I);  // RVA: 0x3A2A5B0
    void ІΙIІІIΙIІ(Vector3 Ι, Quaternion І, Vector3 I, Color ІΙ, float ІІ);  // RVA: 0x3A2AC20
    static void ІΙIІІIΙII(Vector3 Ι, Vector3 І, Vector3 I, float ІΙ, float ІІ, int32_t ІI, Color IΙ, float IІ);  // RVA: 0x3A2A200
    void ІΙIІІIІΙΙ(float alpha);  // RVA: 0x3A2BE20
    void ІΙIІІIІΙІ(Il2CppString* Ι, Color І, float I, uint32_t ІΙ);  // RVA: 0x3A2BEE0
    void ІΙIІІIІΙI(System.Collections.Generic.IEnumerable<System.String> Ι, float І, uint32_t I);  // RVA: 0x3A2BCF0
    void ІΙIІІIІІΙ(Texture* Ι, float І, uint32_t I);  // RVA: 0x3A2C020
    void ІΙIІІIІІІ();  // RVA: 0x3A2C170
    void .ctor();  // RVA: 0x3A2C200
};

namespace Hologryph.HoloDebug
{

    // Namespace: Hologryph.HoloDebug
    class OnDebugDataMessageProcessor : public NetMessageProcessorBase`1
    {
    public:
        uint8_t pad_0000[0x38]; // 0x0000
        ІІІIІІІ* _debugModule; // 0x0038
    
        // Methods
        bool TryToProcess(NetMessageMetadata metadata, DebugDataMessage* dataMessage);  // RVA: 0x3A29AA0
        void .ctor();  // RVA: 0x3A29C50
    };

} // namespace Hologryph.HoloDebug

// Namespace: <global>
class <>c
{
public:
    // Static fields
    // static <>c* <>9;
    // static System.Func<Hologryph.HoloDebug.DisplayMessages.IDebugDisplayEntry,System.Boolean> <>9__22_0;


    // Methods
    static void .cctor();  // RVA: 0x3A29FA0
    void .ctor();  // RVA: 0x82C3F0
    bool <DisplayTextGrid>b__22_0(IDebugDisplayEntry* e);  // RVA: 0x3A29F20
};

namespace Hologryph.HoloDebug.DisplayMessages
{

    // Namespace: Hologryph.HoloDebug.DisplayMessages
    class DebugDisplayGUI : public MonoBehaviour
    {
    public:
        // Static fields
        // static float MAX_TEXT_WIDTH;
    
        uint8_t pad_0000[0x20]; // 0x0000
        CanvasGroup* _rootCanvasGroup; // 0x0020
        uint8_t pad_0021[0x7]; // 0x0021
        DisplayMessageEntry* messageEntryInstance; // 0x0028
        uint8_t pad_0029[0x7]; // 0x0029
        DisplayTextureEntry* textureEntryInstance; // 0x0030
        uint8_t pad_0031[0x7]; // 0x0031
        RectTransform* _trEntriesRoot; // 0x0038
        uint8_t pad_0039[0x7]; // 0x0039
        GridLayoutGroup* _gridLayout; // 0x0040
        uint8_t pad_0041[0x7]; // 0x0041
        DisplayGridEntry* _gridTextTemplate; // 0x0048
        uint8_t pad_0049[0x7]; // 0x0049
        System.Collections.Generic.Dictionary<System.UInt32,Hologryph.HoloDebug.DisplayMessages.IDebugDisplayEntry> _uniqueEntries; // 0x0050
        uint8_t pad_0051[0x7]; // 0x0051
        System.Collections.Generic.LinkedList<Hologryph.HoloDebug.DisplayMessages.IDebugDisplayEntry> _activeEntries; // 0x0058
        uint8_t pad_0059[0x7]; // 0x0059
        System.Collections.Generic.Stack<Hologryph.HoloDebug.DisplayMessages.DisplayMessageEntry> _cacheMessageEntries; // 0x0060
        uint8_t pad_0061[0x7]; // 0x0061
        System.Collections.Generic.Stack<Hologryph.HoloDebug.DisplayMessages.DisplayTextureEntry> _cacheTextureEntries; // 0x0068
        uint8_t pad_0069[0x7]; // 0x0069
        System.Collections.Generic.Stack<Hologryph.HoloDebug.DisplayMessages.DisplayGridEntry> _cacheGridEntries; // 0x0070
        uint8_t pad_0071[0x7]; // 0x0071
        System.Collections.Generic.HashSet<System.UInt32> _expiredKeys; // 0x0078
        uint8_t pad_0079[0x7]; // 0x0079
        bool <IsShown>k__BackingField; // 0x0080
    
        // Methods
        bool get_IsShown();  // RVA: 0x82B340
        void set_IsShown(bool value);  // RVA: 0x82B330
        void LateUpdate();  // RVA: 0x3A27BC0
        void Init();  // RVA: 0x3A27B70
        void Toggle();  // RVA: 0x3A27D80
        void DisplayMessage(Il2CppString* message, Color color, float showTimeSec, uint32_t uniqueKey);  // RVA: 0x3A264A0
        void DisplayTexture(Texture* texture, float height, float showTimeSec, uint32_t uniqueKey);  // RVA: 0x3A26D30
        void DisplayTextGrid(System.Collections.Generic.IEnumerable<System.String> elements, float showTimeSec, uint32_t uniqueKey);  // RVA: 0x3A26690
        void SetOpacity(float alpha);  // RVA: 0x3A27D40
        int32_t ClearExpiredEntries();  // RVA: 0x3A25F70
        int32_t ClearExpiredUniqueEntries();  // RVA: 0x3A260F0
        void CacheEntry(IDebugDisplayEntry* entry);  // RVA: 0x3A25D50
        DisplayMessageEntry* GetMessageEntry(uint32_t uniqueKey);  // RVA: 0x3A27450
        DisplayGridEntry* GetGridEntry(uint32_t uniqueKey);  // RVA: 0x3A270A0
        DisplayMessageEntry* GetCachedOrNewInstanceMessageEntry();  // RVA: 0x3A26F20
        DisplayGridEntry* GetCachedOrNewInstanceGridEntry();  // RVA: 0x3A26E50
        DisplayTextureEntry* GetTextureEntry(uint32_t uniqueKey);  // RVA: 0x3A277E0
        DisplayTextureEntry* GetCachedOrNewInstanceTextureEntry();  // RVA: 0x3A26FE0
        void .ctor();  // RVA: 0x3A27DD0
    };

    // Namespace: Hologryph.HoloDebug.DisplayMessages
    class DisplayGridEntry : public MonoBehaviour
    {
    public:
        uint8_t pad_0000[0x20]; // 0x0000
        TMP_Text* _text; // 0x0020
        uint8_t pad_0021[0x7]; // 0x0021
        Il2CppString* _message; // 0x0028
        uint8_t pad_0029[0x7]; // 0x0029
        RectTransform* _rectTransform; // 0x0030
        uint8_t pad_0031[0x7]; // 0x0031
        RectTransform* _parentRectTransform; // 0x0038
        uint8_t pad_0039[0x7]; // 0x0039
        TimeSpan <ExpirationTime>k__BackingField; // 0x0040
    
        // Methods
        TimeSpan get_ExpirationTime();  // RVA: 0x8256A0
        void set_ExpirationTime(TimeSpan value);  // RVA: 0x2019630
        bool get_IsExpired();  // RVA: 0x3A29010
        void RefreshText();  // RVA: 0x3A28D90
        void LateUpdate();  // RVA: 0x3A28C10
        void Setup(Il2CppString* text, TimeSpan expirationTime);  // RVA: 0x3A28ED0
        void Reset();  // RVA: 0x3A28E00
        void .ctor();  // RVA: 0x825E20
    };

    // Namespace: Hologryph.HoloDebug.DisplayMessages
    class DisplayMessageEntry : public MonoBehaviour
    {
    public:
        uint8_t pad_0000[0x20]; // 0x0000
        Text* _text; // 0x0020
        uint8_t pad_0021[0x7]; // 0x0021
        Il2CppString* _message; // 0x0028
        uint8_t pad_0029[0x7]; // 0x0029
        RectTransform* _rectTransform; // 0x0030
        uint8_t pad_0031[0x7]; // 0x0031
        RectTransform* _parentRectTransform; // 0x0038
        uint8_t pad_0039[0x7]; // 0x0039
        TextGenerator* textGenerator; // 0x0040
        uint8_t pad_0041[0x7]; // 0x0041
        float _maxTextWidth; // 0x0048
        uint8_t pad_0049[0x7]; // 0x0049
        TimeSpan <ExpirationTime>k__BackingField; // 0x0050
    
        // Methods
        TimeSpan get_ExpirationTime();  // RVA: 0x8256C0
        void set_ExpirationTime(TimeSpan value);  // RVA: 0x95EA40
        bool get_IsExpired();  // RVA: 0x3A29700
        void LateUpdate();  // RVA: 0x3A290B0
        void Setup(Il2CppString* text, Color color, TimeSpan expirationTime, float maxTextWidth);  // RVA: 0x3A29560
        void Reset();  // RVA: 0x3A29490
        void RefreshText();  // RVA: 0x3A291D0
        void .ctor();  // RVA: 0x3A29690
    };

    // Namespace: Hologryph.HoloDebug.DisplayMessages
    class DisplayTextureEntry : public MonoBehaviour
    {
    public:
        uint8_t pad_0000[0x20]; // 0x0000
        Text* _textId; // 0x0020
        uint8_t pad_0021[0x7]; // 0x0021
        RawImage* _image; // 0x0028
        uint8_t pad_0029[0x7]; // 0x0029
        RectTransform* _rectTransform; // 0x0030
        uint8_t pad_0031[0x7]; // 0x0031
        TimeSpan <ExpirationTime>k__BackingField; // 0x0038
    
        // Methods
        TimeSpan get_ExpirationTime();  // RVA: 0x825690
        void set_ExpirationTime(TimeSpan value);  // RVA: 0x1CDB8B0
        bool get_IsExpired();  // RVA: 0x3A29A00
        void Setup(Texture* texture, float height, uint32_t uniqueId, TimeSpan expirationTime);  // RVA: 0x3A29810
        void Reset();  // RVA: 0x3A297A0
        void .ctor();  // RVA: 0x825E20
    };

    // Namespace: Hologryph.HoloDebug.DisplayMessages
    class IDebugDisplayEntry
    {
    public:
    
        // Methods
        bool get_IsExpired();  // RVA: 0x5BF4D0
        void Reset();  // RVA: 0x5CCC40
    };

    // Namespace: Hologryph.HoloDebug.DisplayMessages
    class IDebugDisplayGUI
    {
    public:
    
        // Methods
        void Init();  // RVA: 0x5CCC40
        void Toggle();  // RVA: 0x5CCC40
        void DisplayMessage(Il2CppString* message, Color color, float showTimeSec, uint32_t uniqueKey);
        void DisplayTexture(Texture* texture, float height, float showTimeSec, uint32_t uniqueKey);
        void SetOpacity(float alpha);  // RVA: 0x5CE810
        void DisplayTextGrid(System.Collections.Generic.IEnumerable<System.String> elements, float showTimeSec, uint32_t uniqueKey);
    };

} // namespace Hologryph.HoloDebug.DisplayMessages

namespace Hologryph.HoloDebug.Behaviours
{

    // Namespace: Hologryph.HoloDebug.Behaviours
    class DebugGroupGUI : public MonoBehaviour
    {
    public:
        uint8_t pad_0000[0x20]; // 0x0000
        Text* labelText; // 0x0020
    
        // Methods
        void Init(Il2CppString* groupName);  // RVA: 0x3A27FB0
        void .ctor();  // RVA: 0x825E20
    };

    // Namespace: Hologryph.HoloDebug.Behaviours
    class DebugLabelGUI : public MonoBehaviour
    {
    public:
        uint8_t pad_0000[0x20]; // 0x0000
        Text* labelText; // 0x0020
        uint8_t pad_0021[0x7]; // 0x0021
        Text* valueText; // 0x0028
        uint8_t pad_0029[0x7]; // 0x0029
        DebugLabel* _dataSource; // 0x0030
    
        // Methods
        void Init(DebugLabel* debugLabel);  // RVA: 0x3A27FE0
        void UpdateValues();  // RVA: 0x3A28070
        void .ctor();  // RVA: 0x825E20
    };

    // Namespace: Hologryph.HoloDebug.Behaviours
    class DebugLabelsGUI : public MonoBehaviour
    {
    public:
        uint8_t pad_0000[0x20]; // 0x0000
        Transform* layout; // 0x0020
        uint8_t pad_0021[0x7]; // 0x0021
        DebugGroupGUI* groupGuiPrefab; // 0x0028
        uint8_t pad_0029[0x7]; // 0x0029
        DebugLabelGUI* labelGuiPrefab; // 0x0030
        uint8_t pad_0031[0x7]; // 0x0031
        System.Collections.Generic.List<Hologryph.HoloDebug.Behaviours.DebugLabelGUI> _debugLabelGuis; // 0x0038
        uint8_t pad_0039[0x7]; // 0x0039
        bool isShown; // 0x0040
    
        // Methods
        void Awake();  // RVA: 0x3A28170
        void UpdateLabels();  // RVA: 0x3A28970
        void Rebuild(System.Collections.Generic.List<Hologryph.HoloDebug.DebugLabel> debugLabels);  // RVA: 0x3A281A0
        void Toggle();  // RVA: 0x3A28930
        void .ctor();  // RVA: 0x3A28B90
    };

} // namespace Hologryph.HoloDebug.Behaviours

// Namespace: <global>
struct __StaticArrayInitTypeSize=624
{
public:
};

// Namespace: <global>
struct __StaticArrayInitTypeSize=1152
{
public:
};

// Namespace: <global>
class <PrivateImplementationDetails>
{
public:
    // Static fields
    // static __StaticArrayInitTypeSize=624 94CC48D2A758282E1A44315AD5E15FF747C519CD89F6DD6975EAEFF41761CE0C;
    // static __StaticArrayInitTypeSize=1152 BC7FAAFF456414DDC4E2FBC09500CCACC2281817A1ACEA161644181F11099D6E;

};

