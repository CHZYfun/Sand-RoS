// ============================================================
// Image: Hologryph.HoloConfig.dll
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
    static MonoScriptData Get();  // RVA: 0x3A07190
    void .ctor();  // RVA: 0x82C3F0
};

namespace Hologryph.HoloConfig.DAO
{

    // Namespace: Hologryph.HoloConfig.DAO
    class FileSystemConfigDaoModule
    {
    public:
        uint8_t pad_0000[0x10]; // 0x0000
        Il2CppString* _assetsFolder; // 0x0010
    
        // Methods
        void .ctor(Il2CppString* assetsFolder);  // RVA: 0x84F680
        bool ConfigFileExists(Il2CppString* configFileName);  // RVA: 0x3A04F90
        Il2CppString* LoadConfigFile(Il2CppString* configFileName);  // RVA: 0x3A05110
        void SaveConfigFile(Il2CppString* data, Il2CppString* configFileName);  // RVA: 0x3A05130
        Il2CppString* GetFilePath(Il2CppString* groupId);  // RVA: 0x3A04FB0
    };

    // Namespace: Hologryph.HoloConfig.DAO
    class IConfigDao
    {
    public:
    
        // Methods
        bool ConfigFileExists(Il2CppString* configFileName);  // RVA: 0x5C22A0
        Il2CppString* LoadConfigFile(Il2CppString* configFileName);  // RVA: 0x5C3830
        void SaveConfigFile(Il2CppString* data, Il2CppString* configFileName);  // RVA: 0x5BC1C0
    };

    // Namespace: Hologryph.HoloConfig.DAO
    class IDefaultConfigDao
    {
    public:
    
        // Methods
        Il2CppString* LoadConfigFile(Il2CppString* configFileName);  // RVA: 0x5C3830
    };

    // Namespace: Hologryph.HoloConfig.DAO
    class ResourcesConfigDaoModule
    {
    public:
    
        // Methods
        bool ConfigFileExists(Il2CppString* configFileName);  // RVA: 0x3A05210
        Il2CppString* LoadConfigFile(Il2CppString* configFileName);  // RVA: 0x3A052A0
        void .ctor();  // RVA: 0x82C3F0
    };

} // namespace Hologryph.HoloConfig.DAO

// Namespace: <global>
class <>c
{
public:
    // Static fields
    // static <>c* <>9;
    // static System.Func<System.Reflection.AssemblyName,System.Boolean> <>9__10_0;


    // Methods
    static void .cctor();  // RVA: 0x3A07120
    void .ctor();  // RVA: 0x82C3F0
    bool <Init>b__10_0(AssemblyName* a);  // RVA: 0x3A06FA0
};

// Namespace: <global>
class <Init>d__10
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    int32_t <>1__state; // 0x0010
    uint8_t pad_0011[0x7]; // 0x0011
    Il2CppObject* <>2__current; // 0x0018
    uint8_t pad_0019[0x7]; // 0x0019
    ConfigVarsModule* <>4__this; // 0x0020
    uint8_t pad_0021[0x7]; // 0x0021
    System.Collections.Generic.List<System.Type> <typesToScan>5__2; // 0x0028
    uint8_t pad_0029[0x7]; // 0x0029
    Assembly[][] <>7__wrap2; // 0x0030
    uint8_t pad_0031[0x7]; // 0x0031
    int32_t <>7__wrap3; // 0x0038
    uint8_t pad_0039[0x7]; // 0x0039
    Assembly* <assembly>5__5; // 0x0040

    // Methods
    void .ctor(int32_t <>1__state);  // RVA: 0x84F760
    void System.IDisposable.Dispose();  // RVA: 0x828640
    bool MoveNext();  // RVA: 0x3A05310
    Il2CppObject* System.Collections.Generic.IEnumerator<System.Object>.get_Current();  // RVA: 0x8278C0
    void System.Collections.IEnumerator.Reset();  // RVA: 0x3A05800
    Il2CppObject* System.Collections.IEnumerator.get_Current();  // RVA: 0x8278C0
};

// Namespace: <global>
class <LoadAllDataSets>d__11
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    int32_t <>1__state; // 0x0010
    uint8_t pad_0011[0x7]; // 0x0011
    Il2CppObject* <>2__current; // 0x0018
    uint8_t pad_0019[0x7]; // 0x0019
    ConfigVarsModule* <>4__this; // 0x0020
    uint8_t pad_0021[0x7]; // 0x0021
    System.Collections.Generic.Dictionary.KeyCollection.Enumerator<System.String,Hologryph.HoloConfig.ConfigVars.Model.ConfigVarGroup> <>7__wrap1; // 0x0028
    uint8_t pad_0029[0x17]; // 0x0029
    Il2CppString* <groupId>5__3; // 0x0040
    uint8_t pad_0041[0x7]; // 0x0041
    ConfigVarDataSet* <defaultDataSet>5__4; // 0x0048
    uint8_t pad_0049[0x7]; // 0x0049
    ConfigVarDataSet* <overrideDataSet>5__5; // 0x0050

    // Methods
    void .ctor(int32_t <>1__state);  // RVA: 0x84F760
    void System.IDisposable.Dispose();  // RVA: 0x3A060A0
    bool MoveNext();  // RVA: 0x3A05BB0
    void <>m__Finally1();  // RVA: 0x3A06130
    Il2CppObject* System.Collections.Generic.IEnumerator<System.Object>.get_Current();  // RVA: 0x8278C0
    void System.Collections.IEnumerator.Reset();  // RVA: 0x3A06060
    Il2CppObject* System.Collections.IEnumerator.get_Current();  // RVA: 0x8278C0
};

// Namespace: <global>
class <ScanConfigVars>d__12
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    int32_t <>1__state; // 0x0010
    uint8_t pad_0011[0x7]; // 0x0011
    Il2CppObject* <>2__current; // 0x0018
    uint8_t pad_0019[0x7]; // 0x0019
    System.Collections.Generic.IEnumerable<System.Type> typesToScan; // 0x0020
    uint8_t pad_0021[0x7]; // 0x0021
    ConfigVarsModule* <>4__this; // 0x0028
    uint8_t pad_0029[0x7]; // 0x0029
    int32_t <countPerYield>5__2; // 0x0030
    uint8_t pad_0031[0x3]; // 0x0031
    int32_t <i>5__3; // 0x0034
    uint8_t pad_0035[0x3]; // 0x0035
    System.Collections.Generic.IEnumerator<System.Type> <>7__wrap3; // 0x0038
    uint8_t pad_0039[0x7]; // 0x0039
    Type* <typeToScan>5__5; // 0x0040

    // Methods
    void .ctor(int32_t <>1__state);  // RVA: 0x84F760
    void System.IDisposable.Dispose();  // RVA: 0x3A06E70
    bool MoveNext();  // RVA: 0x3A06930
    void <>m__Finally1();  // RVA: 0x3A06EB0
    Il2CppObject* System.Collections.Generic.IEnumerator<System.Object>.get_Current();  // RVA: 0x8278C0
    void System.Collections.IEnumerator.Reset();  // RVA: 0x3A06E30
    Il2CppObject* System.Collections.IEnumerator.get_Current();  // RVA: 0x8278C0
};

namespace Hologryph.HoloConfig.ConfigVars
{

    // Namespace: Hologryph.HoloConfig.ConfigVars
    class ConfigVarsModule
    {
    public:
        uint8_t pad_0000[0x10]; // 0x0000
        System.Collections.Generic.Dictionary<System.String,Hologryph.HoloConfig.ConfigVars.Model.ConfigVarGroup> _groups; // 0x0010
        uint8_t pad_0011[0x7]; // 0x0011
        IConfigVarSerializer* _configVarSerializer; // 0x0018
        uint8_t pad_0019[0x7]; // 0x0019
        IConfigDao* _configDao; // 0x0020
        uint8_t pad_0021[0x7]; // 0x0021
        IDefaultConfigDao* _defaultDao; // 0x0028
        uint8_t pad_0029[0x7]; // 0x0029
        IConsoleCommand* _console; // 0x0030
    
        // Methods
        void ShowVarsCommand();  // RVA: 0x3A04C30
        void SetVarCommand(Il2CppString* varId, Il2CppString* newValue);  // RVA: 0x3A048D0
        void ResetVarCommand(Il2CppString* varId);  // RVA: 0x3A03F50
        void SaveVarsAllCommand(Il2CppString* groupId);  // RVA: 0x3A044A0
        void SaveVarsDeltaCommand(Il2CppString* groupId);  // RVA: 0x3A04670
        IEnumerator* Init();  // RVA: 0x3A03BE0
        IEnumerator* LoadAllDataSets();  // RVA: 0x3A03C50
        IEnumerator* ScanConfigVars(System.Collections.Generic.IEnumerable<System.Type> typesToScan);  // RVA: 0x3A04840
        void AddVar(ConfigVar* configVar, ConfigVarGroup* group);  // RVA: 0x3A032F0
        ConfigVarGroup* GetOrCreateGroup(Il2CppString* groupId);  // RVA: 0x3A03A90
        void ApplyDataSet(ConfigVarDataSet* set, bool asNewDefault);  // RVA: 0x3A03540
        ConfigVarDataSet* LoadDataSet(Il2CppString* groupId);  // RVA: 0x3A03CC0
        ConfigVarDataSet* LoadDefaultDataSet(Il2CppString* groupId);  // RVA: 0x3A03E70
        ConfigVar* GetConfigVar(ConfigVarId id);  // RVA: 0x3A03900
        void SaveDataSet(Il2CppString* groupId);  // RVA: 0x3A04280
        void SaveDataSetDelta(Il2CppString* groupId);  // RVA: 0x3A04060
        void ApplyDataSet(Il2CppString* rawDataSet, Il2CppString* groupId);  // RVA: 0x3A03800
        void .ctor();  // RVA: 0x3A04F10
    };

} // namespace Hologryph.HoloConfig.ConfigVars

namespace Hologryph.HoloConfig.ConfigVars.Serialization
{

    // Namespace: Hologryph.HoloConfig.ConfigVars.Serialization
    class IConfigVarSerializer
    {
    public:
    
        // Methods
        ConfigVarDataSet* Deserialize(Il2CppString* rawData);  // RVA: 0x5C3830
        Il2CppString* Serialize(ConfigVarDataSet* varDataSet);  // RVA: 0x5C3830
    };

} // namespace Hologryph.HoloConfig.ConfigVars.Serialization

// Namespace: <global>
class ConfigVarSetYamlTypeConverter
{
public:
    // Static fields
    // static Type* _mappingStartType;
    // static Type* _mappingEndType;
    // static Type* _scalarType;


    // Methods
    bool Accepts(Type* type);  // RVA: 0x3A017B0
    Il2CppObject* ReadYaml(IParser* parser, Type* type);  // RVA: 0x3A01C90
    void ParseSubGroup(ConfigVarNode* node, IParser* parser);  // RVA: 0x3A01820
    void WriteYaml(IEmitter* emitter, Il2CppObject* value, Type* type);  // RVA: 0x3A021F0
    void WriteNode(IEmitter* emitter, ConfigVarNode* configVarNode);  // RVA: 0x3A01F20
    void .ctor();  // RVA: 0x82C3F0
    static void .cctor();  // RVA: 0x3A02440
};

namespace Hologryph.HoloConfig.ConfigVars.Serialization
{

    // Namespace: Hologryph.HoloConfig.ConfigVars.Serialization
    class YamlConfigVarSerializerModule
    {
    public:
    
        // Methods
        ConfigVarDataSet* Deserialize(Il2CppString* rawData);  // RVA: 0x3A07270
        Il2CppString* Serialize(ConfigVarDataSet* varDataSet);  // RVA: 0x3A073E0
        void .ctor();  // RVA: 0x82C3F0
    };

} // namespace Hologryph.HoloConfig.ConfigVars.Serialization

namespace Hologryph.HoloConfig.ConfigVars.Model
{

    // Namespace: Hologryph.HoloConfig.ConfigVars.Model
    class ConfigVar
    {
    public:
        uint8_t pad_0000[0x10]; // 0x0000
        ConfigVarId <id>k__BackingField; // 0x0010
        uint8_t pad_0011[0x7]; // 0x0011
        FieldInfo* fieldInfo; // 0x0018
        uint8_t pad_0019[0x7]; // 0x0019
        Il2CppObject* <defaultValue>k__BackingField; // 0x0020
        uint8_t pad_0021[0x7]; // 0x0021
        Il2CppObject* <currentValue>k__BackingField; // 0x0028
    
        // Methods
        ConfigVarId get_id();  // RVA: 0x82EFD0
        void set_id(ConfigVarId value);  // RVA: 0x3A032E0
        Il2CppObject* get_defaultValue();  // RVA: 0x826C00
        void set_defaultValue(Il2CppObject* value);  // RVA: 0x829B90
        Il2CppObject* get_currentValue();  // RVA: 0x827A60
        void set_currentValue(Il2CppObject* value);  // RVA: 0x84D810
        Il2CppString* get_defaultValueAsString();  // RVA: 0x3A032A0
        Il2CppString* get_currentValueAsString();  // RVA: 0x3A03270
        bool get_isChanged();  // RVA: 0x3A032D0
        void Init(Il2CppString* varName, FieldInfo* fieldInfo);  // RVA: 0x3A02A60
        void SetNewValue(Il2CppString* newValue, bool asNewDefault);  // RVA: 0x3A02F40
        void SetNewValue(Il2CppObject* newValue, bool asNewDefault);  // RVA: 0x3A02FB0
        void ResetDefaultValue();  // RVA: 0x3A02F00
        Il2CppObject* Parse(Il2CppString* newValue);  // RVA: 0x3A02BA0
        void .ctor();  // RVA: 0x82C3F0
    };

} // namespace Hologryph.HoloConfig.ConfigVars.Model

// Namespace: <global>
class DatSetFilter : public MulticastDelegate
{
public:

    // Methods
    void .ctor(Il2CppObject* object, intptr_t method);  // RVA: 0x28F7770
    bool Invoke(ConfigVar* configVar);  // RVA: 0x84FDD0
    IAsyncResult* BeginInvoke(ConfigVar* configVar, AsyncCallback* callback, Il2CppObject* object);  // RVA: 0x84FDA0
    bool EndInvoke(IAsyncResult* result);  // RVA: 0x8CE4B0
};

// Namespace: <global>
class <>c
{
public:
    // Static fields
    // static <>c* <>9;
    // static DatSetFilter* <>9__3_0;
    // static DatSetFilter* <>9__4_0;


    // Methods
    static void .cctor();  // RVA: 0x3A070B0
    void .ctor();  // RVA: 0x82C3F0
    bool <GetDataSet>b__3_0(ConfigVar* configVar);  // RVA: 0x86F510
    bool <GetDeltaDataSet>b__4_0(ConfigVar* configVar);  // RVA: 0x3A06F80
};

namespace Hologryph.HoloConfig.ConfigVars.Model
{

    // Namespace: Hologryph.HoloConfig.ConfigVars.Model
    class ConfigVarGroup
    {
    public:
        uint8_t pad_0000[0x10]; // 0x0000
        Il2CppString* groupId; // 0x0010
        uint8_t pad_0011[0x7]; // 0x0011
        System.Collections.Generic.Dictionary<Hologryph.HoloConfig.ConfigVars.Data.ConfigVarId,Hologryph.HoloConfig.ConfigVars.Model.ConfigVar> configVars; // 0x0018
    
        // Methods
        void Add(ConfigVar* configVar);  // RVA: 0x3A00DD0
        ConfigVarDataSet* GetDataSet();  // RVA: 0x3A01060
        ConfigVarDataSet* GetDeltaDataSet();  // RVA: 0x3A01170
        ConfigVarDataSet* GetDataSet(DatSetFilter* filter);  // RVA: 0x3A00E30
        bool HasVarId(ConfigVarId configVarID);  // RVA: 0x3A01280
        void .ctor();  // RVA: 0x3A012E0
    };

} // namespace Hologryph.HoloConfig.ConfigVars.Model

namespace Hologryph.HoloConfig.ConfigVars.Data
{

    // Namespace: Hologryph.HoloConfig.ConfigVars.Data
    class ConfigVarDataSet
    {
    public:
        // Static fields
        // static Char[][] SEPARATORS;
    
        uint8_t pad_0000[0x10]; // 0x0000
        Il2CppString* groupId; // 0x0010
        uint8_t pad_0011[0x7]; // 0x0011
        System.Collections.Generic.Dictionary<Hologryph.HoloConfig.ConfigVars.Data.ConfigVarId,System.String> vars; // 0x0018
    
        // Methods
        ConfigVarTree* ToTreeStructure();  // RVA: 0x3A00A00
        void OverrideWith(ConfigVarDataSet* otherDataSet);  // RVA: 0x3A008A0
        void .ctor();  // RVA: 0x3A00D50
        static void .cctor();  // RVA: 0x3A00CC0
    };

    // Namespace: Hologryph.HoloConfig.ConfigVars.Data
    struct ConfigVarId
    {
    public:
        uint8_t pad_0000[0x10]; // 0x0000
        Il2CppString* varId; // 0x0010
    
        // Methods
        bool Equals(ConfigVarId other);  // RVA: 0x3A013F0
        bool Equals(Il2CppObject* obj);  // RVA: 0x3A01360
        int32_t GetHashCode();  // RVA: 0x1F51A00
        Il2CppString* ToString();  // RVA: 0x9AD9F0
    };

    // Namespace: Hologryph.HoloConfig.ConfigVars.Data
    class ConfigVarNode
    {
    public:
        uint8_t pad_0000[0x10]; // 0x0000
        Il2CppString* nodeName; // 0x0010
        uint8_t pad_0011[0x7]; // 0x0011
        Il2CppString* nodeValue; // 0x0018
        uint8_t pad_0019[0x7]; // 0x0019
        System.Collections.Generic.List<Hologryph.HoloConfig.ConfigVars.Data.ConfigVarNode> nodes; // 0x0020
    
        // Methods
        bool get_isLeaf();  // RVA: 0x3A01760
        ConfigVarNode* GetOrCreateChildNode(Il2CppString* childNodeName);  // RVA: 0x3A01510
        ConfigVarNode* AddChild(Il2CppString* name, Il2CppString* value);  // RVA: 0x3A01400
        void .ctor();  // RVA: 0x3A016E0
    };

    // Namespace: Hologryph.HoloConfig.ConfigVars.Data
    class ConfigVarTree
    {
    public:
        uint8_t pad_0000[0x10]; // 0x0000
        ConfigVarNode* rootNode; // 0x0010
    
        // Methods
        void AddVar(String[][] subgroups, Il2CppString* value);  // RVA: 0x3A02550
        ConfigVarNode* GetOrCreateNode(String[][] subgroups, int32_t index, ConfigVarNode* nodeToSearch);  // RVA: 0x3A025E0
        ConfigVarDataSet* ToConfigVarSet();  // RVA: 0x3A02670
        void ToFullAddress(ConfigVarNode* node, Il2CppString* adress, ConfigVarDataSet* result);  // RVA: 0x3A027F0
        void .ctor();  // RVA: 0x3A029F0
    };

} // namespace Hologryph.HoloConfig.ConfigVars.Data

namespace Hologryph.HoloConfig.ConfigVars.Attributes
{

    // Namespace: Hologryph.HoloConfig.ConfigVars.Attributes
    class ConfigVarAttribute : public Attribute
    {
    public:
        uint8_t pad_0000[0x10]; // 0x0000
        Il2CppString* variableName; // 0x0010
        uint8_t pad_0011[0x7]; // 0x0011
        Il2CppString* groupId; // 0x0018
    
        // Methods
        void .ctor(Il2CppString* varName, Il2CppString* groupId);  // RVA: 0x910310
    };

} // namespace Hologryph.HoloConfig.ConfigVars.Attributes

namespace Hologryph.HoloConfig.ConfigAssets
{

    // Namespace: Hologryph.HoloConfig.ConfigAssets
    class ConfigAsset`1 : public ScriptableObject
    {
    public:
        // Static fields
        // static T _instance;
    
    
        // Methods
        static T get_instance();  // RVA: 0x75E350
        void .ctor();  // RVA: 0x5CCC40
    };

} // namespace Hologryph.HoloConfig.ConfigAssets

// Namespace: <global>
class <>c
{
public:
    // Static fields
    // static <>c* <>9;
    // static System.Func<System.Reflection.AssemblyName,System.Boolean> <>9__1_0;


    // Methods
    static void .cctor();  // RVA: 0x3A07040
    void .ctor();  // RVA: 0x82C3F0
    bool <Init>b__1_0(AssemblyName* a);  // RVA: 0x3A06FF0
};

// Namespace: <global>
class <Init>d__1
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    int32_t <>1__state; // 0x0010
    uint8_t pad_0011[0x7]; // 0x0011
    Il2CppObject* <>2__current; // 0x0018
    uint8_t pad_0019[0x7]; // 0x0019
    ConfigAssetAppModule* <>4__this; // 0x0020
    uint8_t pad_0021[0x7]; // 0x0021
    System.Collections.Generic.List<System.Type> <typesToScan>5__2; // 0x0028
    uint8_t pad_0029[0x7]; // 0x0029
    Assembly[][] <>7__wrap2; // 0x0030
    uint8_t pad_0031[0x7]; // 0x0031
    int32_t <>7__wrap3; // 0x0038

    // Methods
    void .ctor(int32_t <>1__state);  // RVA: 0x84F760
    void System.IDisposable.Dispose();  // RVA: 0x828640
    bool MoveNext();  // RVA: 0x3A05840
    Il2CppObject* System.Collections.Generic.IEnumerator<System.Object>.get_Current();  // RVA: 0x8278C0
    void System.Collections.IEnumerator.Reset();  // RVA: 0x3A05B70
    Il2CppObject* System.Collections.IEnumerator.get_Current();  // RVA: 0x8278C0
};

// Namespace: <global>
class <LoadConfigAssets>d__2
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    int32_t <>1__state; // 0x0010
    uint8_t pad_0011[0x7]; // 0x0011
    Il2CppObject* <>2__current; // 0x0018
    uint8_t pad_0019[0x7]; // 0x0019
    System.Collections.Generic.List<System.Type> typesToScan; // 0x0020
    uint8_t pad_0021[0x7]; // 0x0021
    System.Collections.Generic.List<System.Type> <configTypes>5__2; // 0x0028
    uint8_t pad_0029[0x7]; // 0x0029
    System.Collections.Generic.List.Enumerator<System.Type> <>7__wrap2; // 0x0030
    uint8_t pad_0031[0x17]; // 0x0031
    Type* <configType>5__4; // 0x0048

    // Methods
    void .ctor(int32_t <>1__state);  // RVA: 0x84F760
    void System.IDisposable.Dispose();  // RVA: 0x3A06760
    bool MoveNext();  // RVA: 0x3A06180
    void <>m__Finally1();  // RVA: 0x3A06890
    void <>m__Finally2();  // RVA: 0x3A068E0
    Il2CppObject* System.Collections.Generic.IEnumerator<System.Object>.get_Current();  // RVA: 0x8278C0
    void System.Collections.IEnumerator.Reset();  // RVA: 0x3A06720
    Il2CppObject* System.Collections.IEnumerator.get_Current();  // RVA: 0x8278C0
};

namespace Hologryph.HoloConfig.ConfigAssets
{

    // Namespace: Hologryph.HoloConfig.ConfigAssets
    class ConfigAssetAppModule
    {
    public:
        // Static fields
        // static Il2CppString* CONFIG_LOCATION;
    
    
        // Methods
        IEnumerator* Init();  // RVA: 0x3A007C0
        IEnumerator* LoadConfigAssets(System.Collections.Generic.List<System.Type> typesToScan);  // RVA: 0x3A00830
        void .ctor();  // RVA: 0x82C3F0
    };

} // namespace Hologryph.HoloConfig.ConfigAssets

namespace Hologryph.HoloConfig.ConfigAssets.Attributes
{

    // Namespace: Hologryph.HoloConfig.ConfigAssets.Attributes
    class ConfigurationAttribute : public Attribute
    {
    public:
        uint8_t pad_0000[0x10]; // 0x0000
        Il2CppString* filename; // 0x0010
    
        // Methods
        void .ctor(Il2CppString* filename);  // RVA: 0x82C400
    };

} // namespace Hologryph.HoloConfig.ConfigAssets.Attributes

// Namespace: <global>
struct __StaticArrayInitTypeSize=1140
{
public:
};

// Namespace: <global>
struct __StaticArrayInitTypeSize=1831
{
public:
};

// Namespace: <global>
class <PrivateImplementationDetails>
{
public:
    // Static fields
    // static __StaticArrayInitTypeSize=1140 06908F38DAD7254E8E65B126B5121C091D1FA0A4036BEF0729D216DBA22104DB;
    // static __StaticArrayInitTypeSize=1831 685CCFAEEFAC3D7E8C4B380441052F1D6236D4DEFF3D920754F0CE8EC480F93E;

};

