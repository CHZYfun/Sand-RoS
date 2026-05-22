// ============================================================
// Image: DebugChannels.dll
// ============================================================

// Namespace: <global>
class DebugPrimitives
{
public:

    // Methods
    static void DrawHorizontalCircle(Vector3 center, float radius, Color color, int32_t numSegments);  // RVA: 0xFEF780
    static void DrawCircle(Vector3 center, float radius, Color color, int32_t numSegments, Vector3 up);  // RVA: 0xFEF2B0
    static void DrawStar(Vector3 center, float outerRadius, float innerRadius, int32_t numPoints, Color color, Vector3 up);  // RVA: 0xFEF9B0
    static Color GetColorFromFrameCount();  // RVA: 0xDF6C10
};

// Namespace: <global>
class DumperExtensions
{
public:
    // Static fields
    // static System.Collections.Generic.HashSet<System.Object> _visited;
    // static int32_t runCounter;
    // static System.Collections.Generic.List<System.String> ignoredTypeNames;
    // static System.Collections.Generic.List<System.String> ignoredCollectionsTypeNames;


    // Methods
    static bool IsSimple(Type* type);  // RVA: 0xFF1B50
    static Il2CppString* DumpObject(Il2CppObject* obj);  // RVA: 0xFF1A40
    static void DumpObject(Il2CppObject* obj, StringBuilder* builder, int32_t level);  // RVA: 0xFF19F0
    static void .cctor();  // RVA: 0xFF1BC0
};

// Namespace: <global>
class TransformWrapperExtension
{
public:
    // Static fields
    // static TransformWrapper* _transformWrapper;
    // static RigidbodyWrapper* _rigidbodyWrapper;


    // Methods
    static Transform* Wrapper(Transform* transform);  // RVA: 0x9EAF50
    static Transform* Wrapper(Transform* transform, bool isCLientSide);  // RVA: 0x9EAF50
    static Rigidbody* Wrapper(Rigidbody* rigidbody);  // RVA: 0x9EAF50
    static void .cctor();  // RVA: 0x100A4F0
};

// Namespace: <global>
class DebugWrapperConstants
{
public:
    // Static fields
    // static Il2CppString* gameobjectName;


    // Methods
    void .ctor();  // RVA: 0x82C3F0
};

// Namespace: <global>
class TransformWrapper
{
public:
    // Static fields
    // static Transform* _core;
    // static bool _forceClientSide;


    // Methods
    void SetCore(Transform* transform);  // RVA: 0x100A9F0
    void SetCore(Transform* transform, bool isCLientSide);  // RVA: 0x100A970
    static void CheckStatic(Transform* core, Vector3 oldValue, Vector3 newValue);  // RVA: 0x100A5C0
    void Check(Transform* core, Vector3 oldValue, Vector3 newValue);  // RVA: 0x100A920
    Vector3 get_position();  // RVA: 0x100AC30
    void set_position(Vector3 value);  // RVA: 0x100AD90
    Vector3 get_localPosition();  // RVA: 0x100AB50
    void set_localPosition(Vector3 value);  // RVA: 0x100ACA0
    void SetPositionAndRotation(Vector3 vector3, Quaternion rotation);  // RVA: 0x100AA50
    Vector3 get_positionWithOffset();  // RVA: 0x100ABC0
    void .ctor();  // RVA: 0x82C3F0
};

// Namespace: <global>
class RigidbodyWrapper
{
public:
    // Static fields
    // static Rigidbody* _core;


    // Methods
    void SetCore(Rigidbody* transform);  // RVA: 0x1004E20
    void Check(Rigidbody* core, Vector3 oldValue, Vector3 newValue, Vector3 pure);  // RVA: 0x1004A40
    Vector3 get_position();  // RVA: 0x1004E80
    void set_position(Vector3 value);  // RVA: 0x1004EF0
    void .ctor();  // RVA: 0x82C3F0
};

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
    static MonoScriptData Get();  // RVA: 0x100B750
    void .ctor();  // RVA: 0x82C3F0
};

namespace UnityEngine
{

    // Namespace: UnityEngine
    class Debug2
    {
    public:
    
        // Methods
        static void Check(Color color);  // RVA: 0xFEE770
        static void DrawLine(Vector3 start, Vector3 end, Color color, float duration);  // RVA: 0xFEE840
        static void DrawLine(Vector3 start, Vector3 end, Color color);  // RVA: 0xFEE900
        static void DrawLine(Vector3 start, Vector3 end);  // RVA: 0xFEEA50
        static void DrawLine(Vector3 start, Vector3 end, Color color, float duration, bool depthTest);  // RVA: 0xFEE9B0
        static void DrawRay(Vector3 start, Vector3 dir, Color color, float duration);  // RVA: 0xFEEB50
        static void DrawRay(Vector3 start, Vector3 dir, Color color);  // RVA: 0xFEECE0
        static void DrawRay(Vector3 start, Vector3 dir);  // RVA: 0xFEEAD0
        static void DrawRay(Vector3 start, Vector3 dir, Color color, float duration, bool depthTest);  // RVA: 0xFEEC10
        void .ctor();  // RVA: 0x82C3F0
    };

} // namespace UnityEngine

namespace UnityEngine.AddressableAssets
{

    // Namespace: UnityEngine.AddressableAssets
    class AddressablesWrapper
    {
    public:
    
        // Methods
        static UnityEngine.ResourceManagement.AsyncOperations.AsyncOperationHandle<TObject> LoadAssetAsync(IResourceLocation* location);  // RVA: 0x75E350
        static UnityEngine.ResourceManagement.AsyncOperations.AsyncOperationHandle<TObject> LoadAssetAsync(Il2CppString* key);  // RVA: 0x75E350
        static UnityEngine.ResourceManagement.AsyncOperations.AsyncOperationHandle<TObject> LoadAssetAsync(AssetReference* widget);  // RVA: 0x75E350
        static UnityEngine.ResourceManagement.AsyncOperations.AsyncOperationHandle<UnityEngine.GameObject> InstantiateAsync(Il2CppString* location, Transform* parent);  // RVA: 0xFE4600
        static UnityEngine.ResourceManagement.AsyncOperations.AsyncOperationHandle<System.Collections.Generic.IList<UnityEngine.ResourceManagement.ResourceLocations.IResourceLocation>> LoadResourceLocationsAsync(IEnumerable* labels, MergeMode mergeMode, Type* type);  // RVA: 0xFE4690
        static UnityEngine.ResourceManagement.AsyncOperations.AsyncOperationHandle<System.Collections.Generic.IList<TObject>> LoadAssetsAsync(Il2CppObject* key, System.Action<TObject> callback);  // RVA: 0x75E350
    };

} // namespace UnityEngine.AddressableAssets

namespace Hologryph.Sand
{

    // Namespace: Hologryph.Sand
    class FatalErrorWindow : public MonoBehaviour
    {
    public:
        uint8_t pad_0000[0x20]; // 0x0000
        UIDocument* _uiDocument; // 0x0020
        uint8_t pad_0021[0x7]; // 0x0021
        bool _visible; // 0x0028
        uint8_t pad_0029[0x7]; // 0x0029
        TextField* _textfield; // 0x0030
        uint8_t pad_0031[0x7]; // 0x0031
        bool <CanShowAgain>k__BackingField; // 0x0038
    
        // Methods
        void Start();  // RVA: 0xFF63B0
        bool get_Visible();  // RVA: 0x82D2A0
        void set_Visible(bool value);  // RVA: 0xFF64E0
        bool get_CanShowAgain();  // RVA: 0x828000
        void set_CanShowAgain(bool value);  // RVA: 0xAAEB60
        void CheckInit();  // RVA: 0xFF60E0
        void AddText(Il2CppString* s);  // RVA: 0xFF6040
        void ClearText();  // RVA: 0xFF6350
        void .ctor();  // RVA: 0xFF64D0
        void <CheckInit>b__11_0();  // RVA: 0xFF63C0
        void <CheckInit>b__11_1();  // RVA: 0xFF6410
        void <CheckInit>b__11_2();  // RVA: 0xFF6450
    };

} // namespace Hologryph.Sand

// Namespace: <global>
class ExecuteSystems
{
public:

    // Methods
    static void Log(Il2CppString* text);  // RVA: 0xFF3F90
    static void LogError(Il2CppString* text);  // RVA: 0xFF39B0
    static void LogWarning(Il2CppString* text);  // RVA: 0xFF3D90
    static void Log(Il2CppObject* context);  // RVA: 0xFF4160
    static void LogError(Il2CppObject* context);  // RVA: 0xFF3A90
    static void LogWarning(Il2CppObject* context);  // RVA: 0xFF3E70
    static void Log(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFF4070
    static void LogError(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFF3BB0
    static void LogWarning(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFF3CA0
    void .ctor();  // RVA: 0x82C3F0
};

// Namespace: <global>
class ReactiveSystems
{
public:

    // Methods
    static void Log(Il2CppString* text);  // RVA: 0x10037C0
    static void LogError(Il2CppString* text);  // RVA: 0x10031E0
    static void LogWarning(Il2CppString* text);  // RVA: 0x10034D0
    static void Log(Il2CppObject* context);  // RVA: 0x10035B0
    static void LogError(Il2CppObject* context);  // RVA: 0x10030C0
    static void LogWarning(Il2CppObject* context);  // RVA: 0x10033B0
    static void Log(Il2CppString* text, Il2CppObject* context);  // RVA: 0x10036D0
    static void LogError(Il2CppString* text, Il2CppObject* context);  // RVA: 0x1002FD0
    static void LogWarning(Il2CppString* text, Il2CppObject* context);  // RVA: 0x10032C0
    void .ctor();  // RVA: 0x82C3F0
};

// Namespace: <global>
class ControlTable
{
public:

    // Methods
    static void Log(Il2CppString* text);  // RVA: 0xFED240
    static void LogError(Il2CppString* text);  // RVA: 0xFECC60
    static void LogWarning(Il2CppString* text);  // RVA: 0xFECE30
    static void Log(Il2CppObject* context);  // RVA: 0xFED030
    static void LogError(Il2CppObject* context);  // RVA: 0xFECB40
    static void LogWarning(Il2CppObject* context);  // RVA: 0xFECF10
    static void Log(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFED150
    static void LogError(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFECA50
    static void LogWarning(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFECD40
    void .ctor();  // RVA: 0x82C3F0
};

// Namespace: <global>
class InteractionUI
{
public:

    // Methods
    static void Log(Il2CppString* text);  // RVA: 0xFFAAC0
    static void LogError(Il2CppString* text);  // RVA: 0xFFA3F0
    static void LogWarning(Il2CppString* text);  // RVA: 0xFFA6E0
    static void Log(Il2CppObject* context);  // RVA: 0xFFA9A0
    static void LogError(Il2CppObject* context);  // RVA: 0xFFA2D0
    static void LogWarning(Il2CppObject* context);  // RVA: 0xFFA5C0
    static void Log(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFFA8B0
    static void LogError(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFFA4D0
    static void LogWarning(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFFA7C0
    void .ctor();  // RVA: 0x82C3F0
};

// Namespace: <global>
class UserDeath
{
public:

    // Methods
    static void Log(Il2CppString* text);  // RVA: 0x100C800
    static void LogError(Il2CppString* text);  // RVA: 0x100C100
    static void LogWarning(Il2CppString* text);  // RVA: 0x100C510
    static void Log(Il2CppObject* context);  // RVA: 0x100C6E0
    static void LogError(Il2CppObject* context);  // RVA: 0x100C1E0
    static void LogWarning(Il2CppObject* context);  // RVA: 0x100C3F0
    static void Log(Il2CppString* text, Il2CppObject* context);  // RVA: 0x100C8E0
    static void LogError(Il2CppString* text, Il2CppObject* context);  // RVA: 0x100C300
    static void LogWarning(Il2CppString* text, Il2CppObject* context);  // RVA: 0x100C5F0
    void .ctor();  // RVA: 0x82C3F0
};

// Namespace: <global>
class FindInteractTarget
{
public:

    // Methods
    static void Log(Il2CppString* text);  // RVA: 0xFF6D10
    static void LogError(Il2CppString* text);  // RVA: 0xFF6520
    static void LogWarning(Il2CppString* text);  // RVA: 0xFF6810
    static void Log(Il2CppObject* context);  // RVA: 0xFF6B00
    static void LogError(Il2CppObject* context);  // RVA: 0xFF6600
    static void LogWarning(Il2CppObject* context);  // RVA: 0xFF69E0
    static void Log(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFF6C20
    static void LogError(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFF6720
    static void LogWarning(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFF68F0
    void .ctor();  // RVA: 0x82C3F0
};

// Namespace: <global>
class Systems
{
public:

    // Methods
    static void Log(Il2CppString* text);  // RVA: 0x1009720
    static void LogError(Il2CppString* text);  // RVA: 0x1009020
    static void LogWarning(Il2CppString* text);  // RVA: 0x1009430
    static void Log(Il2CppObject* context);  // RVA: 0x1009600
    static void LogError(Il2CppObject* context);  // RVA: 0x10091F0
    static void LogWarning(Il2CppObject* context);  // RVA: 0x1009310
    static void Log(Il2CppString* text, Il2CppObject* context);  // RVA: 0x1009800
    static void LogError(Il2CppString* text, Il2CppObject* context);  // RVA: 0x1009100
    static void LogWarning(Il2CppString* text, Il2CppObject* context);  // RVA: 0x1009510
    void .ctor();  // RVA: 0x82C3F0
};

// Namespace: <global>
class Use
{
public:

    // Methods
    static void Log(Il2CppString* text);  // RVA: 0x100BF00
    static void LogError(Il2CppString* text);  // RVA: 0x100BA40
    static void LogWarning(Il2CppString* text);  // RVA: 0x100BD30
    static void Log(Il2CppObject* context);  // RVA: 0x100BFE0
    static void LogError(Il2CppObject* context);  // RVA: 0x100B920
    static void LogWarning(Il2CppObject* context);  // RVA: 0x100BC10
    static void Log(Il2CppString* text, Il2CppObject* context);  // RVA: 0x100BE10
    static void LogError(Il2CppString* text, Il2CppObject* context);  // RVA: 0x100B830
    static void LogWarning(Il2CppString* text, Il2CppObject* context);  // RVA: 0x100BB20
    void .ctor();  // RVA: 0x82C3F0
};

// Namespace: <global>
class ApplyRepairActionSystem
{
public:

    // Methods
    static void Log(Il2CppString* text);  // RVA: 0xFE6330
    static void LogError(Il2CppString* text);  // RVA: 0xFE5D50
    static void LogWarning(Il2CppString* text);  // RVA: 0xFE5E30
    static void Log(Il2CppObject* context);  // RVA: 0xFE6210
    static void LogError(Il2CppObject* context);  // RVA: 0xFE5C30
    static void LogWarning(Il2CppObject* context);  // RVA: 0xFE6000
    static void Log(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFE6120
    static void LogError(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFE5B40
    static void LogWarning(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFE5F10
    void .ctor();  // RVA: 0x82C3F0
};

// Namespace: <global>
class IconLoaderModule
{
public:

    // Methods
    static void Log(Il2CppString* text);  // RVA: 0xFF8F60
    static void LogError(Il2CppString* text);  // RVA: 0xFF8A70
    static void LogWarning(Il2CppString* text);  // RVA: 0xFF8B50
    static void Log(Il2CppObject* context);  // RVA: 0xFF8E40
    static void LogError(Il2CppObject* context);  // RVA: 0xFF8950
    static void LogWarning(Il2CppObject* context);  // RVA: 0xFF8D20
    static void Log(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFF9040
    static void LogError(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFF8860
    static void LogWarning(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFF8C30
    void .ctor();  // RVA: 0x82C3F0
};

// Namespace: <global>
class ApplySnapshot
{
public:

    // Methods
    static void Log(Il2CppString* text);  // RVA: 0xFE69F0
    static void LogError(Il2CppString* text);  // RVA: 0xFE6530
    static void LogWarning(Il2CppString* text);  // RVA: 0xFE6700
    static void Log(Il2CppObject* context);  // RVA: 0xFE6BC0
    static void LogError(Il2CppObject* context);  // RVA: 0xFE6410
    static void LogWarning(Il2CppObject* context);  // RVA: 0xFE67E0
    static void Log(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFE6AD0
    static void LogError(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFE6610
    static void LogWarning(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFE6900
    void .ctor();  // RVA: 0x82C3F0
};

// Namespace: <global>
class Inventory
{
public:

    // Methods
    static void Log(Il2CppString* text);  // RVA: 0xFFB390
    static void LogError(Il2CppString* text);  // RVA: 0xFFABA0
    static void LogWarning(Il2CppString* text);  // RVA: 0xFFB0A0
    static void Log(Il2CppObject* context);  // RVA: 0xFFB270
    static void LogError(Il2CppObject* context);  // RVA: 0xFFAD70
    static void LogWarning(Il2CppObject* context);  // RVA: 0xFFAE90
    static void Log(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFFB180
    static void LogError(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFFAC80
    static void LogWarning(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFFAFB0
    void .ctor();  // RVA: 0x82C3F0
};

// Namespace: <global>
class Cheats
{
public:

    // Methods
    static void Log(Il2CppString* text);  // RVA: 0xFE9FF0
    static void LogError(Il2CppString* text);  // RVA: 0xFE98F0
    static void LogWarning(Il2CppString* text);  // RVA: 0xFE9BE0
    static void Log(Il2CppObject* context);  // RVA: 0xFE9ED0
    static void LogError(Il2CppObject* context);  // RVA: 0xFE99D0
    static void LogWarning(Il2CppObject* context);  // RVA: 0xFE9CC0
    static void Log(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFEA0D0
    static void LogError(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFE9AF0
    static void LogWarning(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFE9DE0
    void .ctor();  // RVA: 0x82C3F0
};

// Namespace: <global>
class TimeoutModule
{
public:

    // Methods
    static void Log(Il2CppString* text);  // RVA: 0x100A200
    static void LogError(Il2CppString* text);  // RVA: 0x1009C20
    static void LogWarning(Il2CppString* text);  // RVA: 0x100A030
    static void Log(Il2CppObject* context);  // RVA: 0x100A2E0
    static void LogError(Il2CppObject* context);  // RVA: 0x1009D00
    static void LogWarning(Il2CppObject* context);  // RVA: 0x1009F10
    static void Log(Il2CppString* text, Il2CppObject* context);  // RVA: 0x100A400
    static void LogError(Il2CppString* text, Il2CppObject* context);  // RVA: 0x1009E20
    static void LogWarning(Il2CppString* text, Il2CppObject* context);  // RVA: 0x100A110
    void .ctor();  // RVA: 0x82C3F0
};

// Namespace: <global>
class EventFeed
{
public:

    // Methods
    static void Log(Il2CppString* text);  // RVA: 0xFF36C0
    static void LogError(Il2CppString* text);  // RVA: 0xFF30E0
    static void LogWarning(Il2CppString* text);  // RVA: 0xFF34C0
    static void Log(Il2CppObject* context);  // RVA: 0xFF37A0
    static void LogError(Il2CppObject* context);  // RVA: 0xFF32B0
    static void LogWarning(Il2CppObject* context);  // RVA: 0xFF35A0
    static void Log(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFF38C0
    static void LogError(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFF31C0
    static void LogWarning(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFF33D0
    void .ctor();  // RVA: 0x82C3F0
};

// Namespace: <global>
class ScoreModule
{
public:

    // Methods
    static void Log(Il2CppString* text);  // RVA: 0x1005650
    static void LogError(Il2CppString* text);  // RVA: 0x1005190
    static void LogWarning(Il2CppString* text);  // RVA: 0x1005360
    static void Log(Il2CppObject* context);  // RVA: 0x1005730
    static void LogError(Il2CppObject* context);  // RVA: 0x1005070
    static void LogWarning(Il2CppObject* context);  // RVA: 0x1005530
    static void Log(Il2CppString* text, Il2CppObject* context);  // RVA: 0x1005850
    static void LogError(Il2CppString* text, Il2CppObject* context);  // RVA: 0x1005270
    static void LogWarning(Il2CppString* text, Il2CppObject* context);  // RVA: 0x1005440
    void .ctor();  // RVA: 0x82C3F0
};

// Namespace: <global>
class Common
{
public:

    // Methods
    static void Log(Il2CppString* text);  // RVA: 0xFEC0A0
    static void LogError(Il2CppString* text);  // RVA: 0xFEB9A0
    static void LogWarning(Il2CppString* text);  // RVA: 0xFEBDB0
    static void Log(Il2CppObject* context);  // RVA: 0xFEBF80
    static void LogError(Il2CppObject* context);  // RVA: 0xFEBA80
    static void LogWarning(Il2CppObject* context);  // RVA: 0xFEBBA0
    static void Log(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFEBE90
    static void LogError(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFEB8B0
    static void LogWarning(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFEBCC0
    void .ctor();  // RVA: 0x82C3F0
};

// Namespace: <global>
class HandShake
{
public:

    // Methods
    static void Log(Il2CppString* text);  // RVA: 0xFF8570
    static void LogError(Il2CppString* text);  // RVA: 0xFF7F90
    static void LogWarning(Il2CppString* text);  // RVA: 0xFF8490
    static void Log(Il2CppObject* context);  // RVA: 0xFF8740
    static void LogError(Il2CppObject* context);  // RVA: 0xFF8070
    static void LogWarning(Il2CppObject* context);  // RVA: 0xFF8280
    static void Log(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFF8650
    static void LogError(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFF8190
    static void LogWarning(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFF83A0
    void .ctor();  // RVA: 0x82C3F0
};

// Namespace: <global>
class WorldConfigurer
{
public:

    // Methods
    static void Log(Il2CppString* text);  // RVA: 0x100F2F0
    static void LogError(Il2CppString* text);  // RVA: 0x100EF20
    static void LogWarning(Il2CppString* text);  // RVA: 0x100F210
    static void Log(Il2CppObject* context);  // RVA: 0x100F3D0
    static void LogError(Il2CppObject* context);  // RVA: 0x100ED10
    static void LogWarning(Il2CppObject* context);  // RVA: 0x100F0F0
    static void Log(Il2CppString* text, Il2CppObject* context);  // RVA: 0x100F4F0
    static void LogError(Il2CppString* text, Il2CppObject* context);  // RVA: 0x100EE30
    static void LogWarning(Il2CppString* text, Il2CppObject* context);  // RVA: 0x100F000
    void .ctor();  // RVA: 0x82C3F0
};

// Namespace: <global>
class ClientServerSideDetector
{
public:

    // Methods
    static void Log(Il2CppString* text);  // RVA: 0xFEA920
    static void LogError(Il2CppString* text);  // RVA: 0xFEA460
    static void LogWarning(Il2CppString* text);  // RVA: 0xFEA630
    static void Log(Il2CppObject* context);  // RVA: 0xFEAA00
    static void LogError(Il2CppObject* context);  // RVA: 0xFEA340
    static void LogWarning(Il2CppObject* context);  // RVA: 0xFEA710
    static void Log(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFEAB20
    static void LogError(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFEA540
    static void LogWarning(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFEA830
    void .ctor();  // RVA: 0x82C3F0
};

// Namespace: <global>
class vfx
{
public:

    // Methods
    static void Log(Il2CppString* text);  // RVA: 0x10106A0
    static void LogError(Il2CppString* text);  // RVA: 0x10100C0
    static void LogWarning(Il2CppString* text);  // RVA: 0x1010290
    static void Log(Il2CppObject* context);  // RVA: 0x1010490
    static void LogError(Il2CppObject* context);  // RVA: 0x100FFA0
    static void LogWarning(Il2CppObject* context);  // RVA: 0x1010370
    static void Log(Il2CppString* text, Il2CppObject* context);  // RVA: 0x10105B0
    static void LogError(Il2CppString* text, Il2CppObject* context);  // RVA: 0x100FEB0
    static void LogWarning(Il2CppString* text, Il2CppObject* context);  // RVA: 0x10101A0
    void .ctor();  // RVA: 0x82C3F0
};

// Namespace: <global>
class CoreState
{
public:

    // Methods
    static void Log(Il2CppString* text);  // RVA: 0xFED900
    static void LogError(Il2CppString* text);  // RVA: 0xFED530
    static void LogWarning(Il2CppString* text);  // RVA: 0xFED700
    static void Log(Il2CppObject* context);  // RVA: 0xFEDAD0
    static void LogError(Il2CppObject* context);  // RVA: 0xFED410
    static void LogWarning(Il2CppObject* context);  // RVA: 0xFED7E0
    static void Log(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFED9E0
    static void LogError(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFED320
    static void LogWarning(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFED610
    void .ctor();  // RVA: 0x82C3F0
};

// Namespace: <global>
class MultipleLoadManager
{
public:

    // Methods
    static void Log(Il2CppString* text);  // RVA: 0xFFD4C0
    static void LogError(Il2CppString* text);  // RVA: 0xFFD0F0
    static void LogWarning(Il2CppString* text);  // RVA: 0xFFD3E0
    static void Log(Il2CppObject* context);  // RVA: 0xFFD690
    static void LogError(Il2CppObject* context);  // RVA: 0xFFCEE0
    static void LogWarning(Il2CppObject* context);  // RVA: 0xFFD2C0
    static void Log(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFFD5A0
    static void LogError(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFFD000
    static void LogWarning(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFFD1D0
    void .ctor();  // RVA: 0x82C3F0
};

// Namespace: <global>
class Addressables
{
public:

    // Methods
    static void Log(Il2CppString* text);  // RVA: 0xFE50A0
    static void LogError(Il2CppString* text);  // RVA: 0xFE4BB0
    static void LogWarning(Il2CppString* text);  // RVA: 0xFE4D80
    static void Log(Il2CppObject* context);  // RVA: 0xFE4F80
    static void LogError(Il2CppObject* context);  // RVA: 0xFE49A0
    static void LogWarning(Il2CppObject* context);  // RVA: 0xFE4E60
    static void Log(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFE5180
    static void LogError(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFE4AC0
    static void LogWarning(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFE4C90
    void .ctor();  // RVA: 0x82C3F0
};

// Namespace: <global>
class Instancer
{
public:

    // Methods
    static void Log(Il2CppString* text);  // RVA: 0xFFA0D0
    static void LogError(Il2CppString* text);  // RVA: 0xFF9A00
    static void LogWarning(Il2CppString* text);  // RVA: 0xFF9E10
    static void Log(Il2CppObject* context);  // RVA: 0xFFA1B0
    static void LogError(Il2CppObject* context);  // RVA: 0xFF9BD0
    static void LogWarning(Il2CppObject* context);  // RVA: 0xFF9CF0
    static void Log(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFF9FE0
    static void LogError(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFF9AE0
    static void LogWarning(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFF9EF0
    void .ctor();  // RVA: 0x82C3F0
};

// Namespace: <global>
class ChangeDistanceGroupSystem
{
public:

    // Methods
    static void Log(Il2CppString* text);  // RVA: 0xFE9720
    static void LogError(Il2CppString* text);  // RVA: 0xFE9110
    static void LogWarning(Il2CppString* text);  // RVA: 0xFE9310
    static void Log(Il2CppObject* context);  // RVA: 0xFE9600
    static void LogError(Il2CppObject* context);  // RVA: 0xFE91F0
    static void LogWarning(Il2CppObject* context);  // RVA: 0xFE94E0
    static void Log(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFE9800
    static void LogError(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFE9020
    static void LogWarning(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFE93F0
    void .ctor();  // RVA: 0x82C3F0
};

// Namespace: <global>
class ImportPhysicsWorldClientSystem
{
public:

    // Methods
    static void Log(Il2CppString* text);  // RVA: 0xFF9920
    static void LogError(Il2CppString* text);  // RVA: 0xFF9220
    static void LogWarning(Il2CppString* text);  // RVA: 0xFF9420
    static void Log(Il2CppObject* context);  // RVA: 0xFF9800
    static void LogError(Il2CppObject* context);  // RVA: 0xFF9300
    static void LogWarning(Il2CppObject* context);  // RVA: 0xFF95F0
    static void Log(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFF9710
    static void LogError(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFF9130
    static void LogWarning(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFF9500
    void .ctor();  // RVA: 0x82C3F0
};

// Namespace: <global>
class MasterServer
{
public:

    // Methods
    static void Log(Il2CppString* text);  // RVA: 0xFFC530
    static void LogError(Il2CppString* text);  // RVA: 0xFFBE60
    static void LogWarning(Il2CppString* text);  // RVA: 0xFFC240
    static void Log(Il2CppObject* context);  // RVA: 0xFFC320
    static void LogError(Il2CppObject* context);  // RVA: 0xFFBD40
    static void LogWarning(Il2CppObject* context);  // RVA: 0xFFC030
    static void Log(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFFC440
    static void LogError(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFFBF40
    static void LogWarning(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFFC150
    void .ctor();  // RVA: 0x82C3F0
};

// Namespace: <global>
class Effects
{
public:

    // Methods
    static void Log(Il2CppString* text);  // RVA: 0xFF2600
    static void LogError(Il2CppString* text);  // RVA: 0xFF1F00
    static void LogWarning(Il2CppString* text);  // RVA: 0xFF2100
    static void Log(Il2CppObject* context);  // RVA: 0xFF23F0
    static void LogError(Il2CppObject* context);  // RVA: 0xFF1FE0
    static void LogWarning(Il2CppObject* context);  // RVA: 0xFF22D0
    static void Log(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFF2510
    static void LogError(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFF1E10
    static void LogWarning(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFF21E0
    void .ctor();  // RVA: 0x82C3F0
};

// Namespace: <global>
class FloatingOrigin
{
public:

    // Methods
    static void Log(Il2CppString* text);  // RVA: 0xFF74C0
    static void LogError(Il2CppString* text);  // RVA: 0xFF6F10
    static void LogWarning(Il2CppString* text);  // RVA: 0xFF72F0
    static void Log(Il2CppObject* context);  // RVA: 0xFF75A0
    static void LogError(Il2CppObject* context);  // RVA: 0xFF6DF0
    static void LogWarning(Il2CppObject* context);  // RVA: 0xFF70E0
    static void Log(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFF73D0
    static void LogError(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFF6FF0
    static void LogWarning(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFF7200
    void .ctor();  // RVA: 0x82C3F0
};

// Namespace: <global>
class epb
{
public:

    // Methods
    static void Log(Il2CppString* text);  // RVA: 0x100FBC0
    static void LogError(Il2CppString* text);  // RVA: 0x100F700
    static void LogWarning(Il2CppString* text);  // RVA: 0x100F9C0
    static void Log(Il2CppObject* context);  // RVA: 0x100FD90
    static void LogError(Il2CppObject* context);  // RVA: 0x100F5E0
    static void LogWarning(Il2CppObject* context);  // RVA: 0x100FAA0
    static void Log(Il2CppString* text, Il2CppObject* context);  // RVA: 0x100FCA0
    static void LogError(Il2CppString* text, Il2CppObject* context);  // RVA: 0x100F7E0
    static void LogWarning(Il2CppString* text, Il2CppObject* context);  // RVA: 0x100F8D0
    void .ctor();  // RVA: 0x82C3F0
};

// Namespace: <global>
class Expedition
{
public:

    // Methods
    static void Log(Il2CppString* text);  // RVA: 0xFF4860
    static void LogError(Il2CppString* text);  // RVA: 0xFF4370
    static void LogWarning(Il2CppString* text);  // RVA: 0xFF4570
    static void Log(Il2CppObject* context);  // RVA: 0xFF4940
    static void LogError(Il2CppObject* context);  // RVA: 0xFF4450
    static void LogWarning(Il2CppObject* context);  // RVA: 0xFF4650
    static void Log(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFF4A60
    static void LogError(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFF4280
    static void LogWarning(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFF4770
    void .ctor();  // RVA: 0x82C3F0
};

// Namespace: <global>
class UI
{
public:

    // Methods
    static void Log(Il2CppString* text);  // RVA: 0x100B670
    static void LogError(Il2CppString* text);  // RVA: 0x100AFA0
    static void LogWarning(Il2CppString* text);  // RVA: 0x100B170
    static void Log(Il2CppObject* context);  // RVA: 0x100B460
    static void LogError(Il2CppObject* context);  // RVA: 0x100AE80
    static void LogWarning(Il2CppObject* context);  // RVA: 0x100B340
    static void Log(Il2CppString* text, Il2CppObject* context);  // RVA: 0x100B580
    static void LogError(Il2CppString* text, Il2CppObject* context);  // RVA: 0x100B080
    static void LogWarning(Il2CppString* text, Il2CppObject* context);  // RVA: 0x100B250
    void .ctor();  // RVA: 0x82C3F0
};

// Namespace: <global>
class Parkour
{
public:

    // Methods
    static void Log(Il2CppString* text);  // RVA: 0x1001B40
    static void LogError(Il2CppString* text);  // RVA: 0x1001560
    static void LogWarning(Il2CppString* text);  // RVA: 0x1001970
    static void Log(Il2CppObject* context);  // RVA: 0x1001D10
    static void LogError(Il2CppObject* context);  // RVA: 0x1001640
    static void LogWarning(Il2CppObject* context);  // RVA: 0x1001850
    static void Log(Il2CppString* text, Il2CppObject* context);  // RVA: 0x1001C20
    static void LogError(Il2CppString* text, Il2CppObject* context);  // RVA: 0x1001760
    static void LogWarning(Il2CppString* text, Il2CppObject* context);  // RVA: 0x1001A50
    void .ctor();  // RVA: 0x82C3F0
};

// Namespace: <global>
class ModuleInit
{
public:

    // Methods
    static void Log(Il2CppString* text);  // RVA: 0xFFCBF0
    static void LogError(Il2CppString* text);  // RVA: 0xFFC610
    static void LogWarning(Il2CppString* text);  // RVA: 0xFFC900
    static void Log(Il2CppObject* context);  // RVA: 0xFFCDC0
    static void LogError(Il2CppObject* context);  // RVA: 0xFFC6F0
    static void LogWarning(Il2CppObject* context);  // RVA: 0xFFC9E0
    static void Log(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFFCCD0
    static void LogError(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFFC810
    static void LogWarning(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFFCB00
    void .ctor();  // RVA: 0x82C3F0
};

// Namespace: <global>
class WalkerMovent
{
public:

    // Methods
    static void Log(Il2CppString* text);  // RVA: 0x100E270
    static void LogError(Il2CppString* text);  // RVA: 0x100DB70
    static void LogWarning(Il2CppString* text);  // RVA: 0x100DE60
    static void Log(Il2CppObject* context);  // RVA: 0x100E150
    static void LogError(Il2CppObject* context);  // RVA: 0x100DC50
    static void LogWarning(Il2CppObject* context);  // RVA: 0x100DF40
    static void Log(Il2CppString* text, Il2CppObject* context);  // RVA: 0x100E350
    static void LogError(Il2CppString* text, Il2CppObject* context);  // RVA: 0x100DD70
    static void LogWarning(Il2CppString* text, Il2CppObject* context);  // RVA: 0x100E060
    void .ctor();  // RVA: 0x82C3F0
};

// Namespace: <global>
class VoiceChat
{
public:

    // Methods
    static void Log(Il2CppString* text);  // RVA: 0x100CFB0
    static void LogError(Il2CppString* text);  // RVA: 0x100CBE0
    static void LogWarning(Il2CppString* text);  // RVA: 0x100CCC0
    static void Log(Il2CppObject* context);  // RVA: 0x100D180
    static void LogError(Il2CppObject* context);  // RVA: 0x100CAC0
    static void LogWarning(Il2CppObject* context);  // RVA: 0x100CDA0
    static void Log(Il2CppString* text, Il2CppObject* context);  // RVA: 0x100D090
    static void LogError(Il2CppString* text, Il2CppObject* context);  // RVA: 0x100C9D0
    static void LogWarning(Il2CppString* text, Il2CppObject* context);  // RVA: 0x100CEC0
    void .ctor();  // RVA: 0x82C3F0
};

// Namespace: <global>
class Avatar
{
public:

    // Methods
    static void Log(Il2CppString* text);  // RVA: 0xFE8670
    static void LogError(Il2CppString* text);  // RVA: 0xFE8090
    static void LogWarning(Il2CppString* text);  // RVA: 0xFE8170
    static void Log(Il2CppObject* context);  // RVA: 0xFE8550
    static void LogError(Il2CppObject* context);  // RVA: 0xFE7E80
    static void LogWarning(Il2CppObject* context);  // RVA: 0xFE8340
    static void Log(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFE8460
    static void LogError(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFE7FA0
    static void LogWarning(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFE8250
    void .ctor();  // RVA: 0x82C3F0
};

// Namespace: <global>
class SpawnContext
{
public:

    // Methods
    static void Log(Il2CppString* text);  // RVA: 0x1008460
    static void LogError(Il2CppString* text);  // RVA: 0x1008090
    static void LogWarning(Il2CppString* text);  // RVA: 0x1008170
    static void Log(Il2CppObject* context);  // RVA: 0x1008630
    static void LogError(Il2CppObject* context);  // RVA: 0x1007E80
    static void LogWarning(Il2CppObject* context);  // RVA: 0x1008250
    static void Log(Il2CppString* text, Il2CppObject* context);  // RVA: 0x1008540
    static void LogError(Il2CppString* text, Il2CppObject* context);  // RVA: 0x1007FA0
    static void LogWarning(Il2CppString* text, Il2CppObject* context);  // RVA: 0x1008370
    void .ctor();  // RVA: 0x82C3F0
};

// Namespace: <global>
class SpawnPoint
{
public:

    // Methods
    static void Log(Il2CppString* text);  // RVA: 0x1008F40
    static void LogError(Il2CppString* text);  // RVA: 0x1008750
    static void LogWarning(Il2CppString* text);  // RVA: 0x1008C50
    static void Log(Il2CppObject* context);  // RVA: 0x1008D30
    static void LogError(Il2CppObject* context);  // RVA: 0x1008920
    static void LogWarning(Il2CppObject* context);  // RVA: 0x1008B30
    static void Log(Il2CppString* text, Il2CppObject* context);  // RVA: 0x1008E50
    static void LogError(Il2CppString* text, Il2CppObject* context);  // RVA: 0x1008830
    static void LogWarning(Il2CppString* text, Il2CppObject* context);  // RVA: 0x1008A40
    void .ctor();  // RVA: 0x82C3F0
};

// Namespace: <global>
class Customization
{
public:

    // Methods
    static void Log(Il2CppString* text);  // RVA: 0xFEE5A0
    static void LogError(Il2CppString* text);  // RVA: 0xFEE0B0
    static void LogWarning(Il2CppString* text);  // RVA: 0xFEE3A0
    static void Log(Il2CppObject* context);  // RVA: 0xFEE480
    static void LogError(Il2CppObject* context);  // RVA: 0xFEDEA0
    static void LogWarning(Il2CppObject* context);  // RVA: 0xFEE190
    static void Log(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFEE680
    static void LogError(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFEDFC0
    static void LogWarning(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFEE2B0
    void .ctor();  // RVA: 0x82C3F0
};

// Namespace: <global>
class Connection
{
public:

    // Methods
    static void Log(Il2CppString* text);  // RVA: 0xFEC970
    static void LogError(Il2CppString* text);  // RVA: 0xFEC390
    static void LogWarning(Il2CppString* text);  // RVA: 0xFEC470
    static void Log(Il2CppObject* context);  // RVA: 0xFEC760
    static void LogError(Il2CppObject* context);  // RVA: 0xFEC180
    static void LogWarning(Il2CppObject* context);  // RVA: 0xFEC640
    static void Log(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFEC880
    static void LogError(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFEC2A0
    static void LogWarning(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFEC550
    void .ctor();  // RVA: 0x82C3F0
};

// Namespace: <global>
class Debug
{
public:

    // Methods
    static void Log(Il2CppString* text);  // RVA: 0xFF0560
    static void LogError(Il2CppString* text);  // RVA: 0xFEFF80
    static void LogWarning(Il2CppString* text);  // RVA: 0xFF0360
    static void Log(Il2CppObject* context);  // RVA: 0xFF0640
    static void LogError(Il2CppObject* context);  // RVA: 0xFF0150
    static void LogWarning(Il2CppObject* context);  // RVA: 0xFF0440
    static void Log(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFF0760
    static void LogError(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFF0060
    static void LogWarning(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFF0270
    void .ctor();  // RVA: 0x82C3F0
};

// Namespace: <global>
class Progress
{
public:

    // Methods
    static void Log(Il2CppString* text);  // RVA: 0x1002CE0
    static void LogError(Il2CppString* text);  // RVA: 0x10027F0
    static void LogWarning(Il2CppString* text);  // RVA: 0x1002C00
    static void Log(Il2CppObject* context);  // RVA: 0x1002DC0
    static void LogError(Il2CppObject* context);  // RVA: 0x10028D0
    static void LogWarning(Il2CppObject* context);  // RVA: 0x10029F0
    static void Log(Il2CppString* text, Il2CppObject* context);  // RVA: 0x1002EE0
    static void LogError(Il2CppString* text, Il2CppObject* context);  // RVA: 0x1002700
    static void LogWarning(Il2CppString* text, Il2CppObject* context);  // RVA: 0x1002B10
    void .ctor();  // RVA: 0x82C3F0
};

// Namespace: <global>
class AntiCheat
{
public:

    // Methods
    static void Log(Il2CppString* text);  // RVA: 0xFE5970
    static void LogError(Il2CppString* text);  // RVA: 0xFE5480
    static void LogWarning(Il2CppString* text);  // RVA: 0xFE5680
    static void Log(Il2CppObject* context);  // RVA: 0xFE5850
    static void LogError(Il2CppObject* context);  // RVA: 0xFE5360
    static void LogWarning(Il2CppObject* context);  // RVA: 0xFE5560
    static void Log(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFE5A50
    static void LogError(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFE5270
    static void LogWarning(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFE5760
    void .ctor();  // RVA: 0x82C3F0
};

// Namespace: <global>
class WalkerEditor
{
public:

    // Methods
    static void Log(Il2CppString* text);  // RVA: 0x100D970
    static void LogError(Il2CppString* text);  // RVA: 0x100D4B0
    static void LogWarning(Il2CppString* text);  // RVA: 0x100D6B0
    static void Log(Il2CppObject* context);  // RVA: 0x100DA50
    static void LogError(Il2CppObject* context);  // RVA: 0x100D2A0
    static void LogWarning(Il2CppObject* context);  // RVA: 0x100D590
    static void Log(Il2CppString* text, Il2CppObject* context);  // RVA: 0x100D880
    static void LogError(Il2CppString* text, Il2CppObject* context);  // RVA: 0x100D3C0
    static void LogWarning(Il2CppString* text, Il2CppObject* context);  // RVA: 0x100D790
    void .ctor();  // RVA: 0x82C3F0
};

// Namespace: <global>
class ServerAttendanceControlModule
{
public:

    // Methods
    static void Log(Il2CppString* text);  // RVA: 0x1006120
    static void LogError(Il2CppString* text);  // RVA: 0x1005B40
    static void LogWarning(Il2CppString* text);  // RVA: 0x1005F50
    static void Log(Il2CppObject* context);  // RVA: 0x10062F0
    static void LogError(Il2CppObject* context);  // RVA: 0x1005D10
    static void LogWarning(Il2CppObject* context);  // RVA: 0x1005E30
    static void Log(Il2CppString* text, Il2CppObject* context);  // RVA: 0x1006200
    static void LogError(Il2CppString* text, Il2CppObject* context);  // RVA: 0x1005C20
    static void LogWarning(Il2CppString* text, Il2CppObject* context);  // RVA: 0x1006030
    void .ctor();  // RVA: 0x82C3F0
};

// Namespace: <global>
class ReleaseLog
{
public:

    // Methods
    static void Log(Il2CppString* text);  // RVA: 0x1004960
    static void LogError(Il2CppString* text);  // RVA: 0x1004170
    static void LogWarning(Il2CppString* text);  // RVA: 0x1004550
    static void Log(Il2CppObject* context);  // RVA: 0x1004840
    static void LogError(Il2CppObject* context);  // RVA: 0x1004250
    static void LogWarning(Il2CppObject* context);  // RVA: 0x1004630
    static void Log(Il2CppString* text, Il2CppObject* context);  // RVA: 0x1004750
    static void LogError(Il2CppString* text, Il2CppObject* context);  // RVA: 0x1004370
    static void LogWarning(Il2CppString* text, Il2CppObject* context);  // RVA: 0x1004460
    void .ctor();  // RVA: 0x82C3F0
};

// Namespace: <global>
class Battleye
{
public:

    // Methods
    static void Log(Il2CppString* text);  // RVA: 0xFE8D30
    static void LogError(Il2CppString* text);  // RVA: 0xFE8960
    static void LogWarning(Il2CppString* text);  // RVA: 0xFE8B30
    static void Log(Il2CppObject* context);  // RVA: 0xFE8F00
    static void LogError(Il2CppObject* context);  // RVA: 0xFE8750
    static void LogWarning(Il2CppObject* context);  // RVA: 0xFE8C10
    static void Log(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFE8E10
    static void LogError(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFE8870
    static void LogWarning(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFE8A40
    void .ctor();  // RVA: 0x82C3F0
};

// Namespace: <global>
class OcclussionCulling
{
public:

    // Methods
    static void Log(Il2CppString* text);  // RVA: 0x1001270
    static void LogError(Il2CppString* text);  // RVA: 0x1000C90
    static void LogWarning(Il2CppString* text);  // RVA: 0x1001190
    static void Log(Il2CppObject* context);  // RVA: 0x1001440
    static void LogError(Il2CppObject* context);  // RVA: 0x1000E60
    static void LogWarning(Il2CppObject* context);  // RVA: 0x1000F80
    static void Log(Il2CppString* text, Il2CppObject* context);  // RVA: 0x1001350
    static void LogError(Il2CppString* text, Il2CppObject* context);  // RVA: 0x1000D70
    static void LogWarning(Il2CppString* text, Il2CppObject* context);  // RVA: 0x10010A0
    void .ctor();  // RVA: 0x82C3F0
};

// Namespace: <global>
class Loot
{
public:

    // Methods
    static void Log(Il2CppString* text);  // RVA: 0xFFBC60
    static void LogError(Il2CppString* text);  // RVA: 0xFFB590
    static void LogWarning(Il2CppString* text);  // RVA: 0xFFB970
    static void Log(Il2CppObject* context);  // RVA: 0xFFBB40
    static void LogError(Il2CppObject* context);  // RVA: 0xFFB470
    static void LogWarning(Il2CppObject* context);  // RVA: 0xFFB850
    static void Log(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFFBA50
    static void LogError(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFFB670
    static void LogWarning(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFFB760
    void .ctor();  // RVA: 0x82C3F0
};

// Namespace: <global>
class DistanceToCamera
{
public:

    // Methods
    static void Log(Il2CppString* text);  // RVA: 0xFF1910
    static void LogError(Il2CppString* text);  // RVA: 0xFF1120
    static void LogWarning(Il2CppString* text);  // RVA: 0xFF1500
    static void Log(Il2CppObject* context);  // RVA: 0xFF17F0
    static void LogError(Il2CppObject* context);  // RVA: 0xFF1200
    static void LogWarning(Il2CppObject* context);  // RVA: 0xFF15E0
    static void Log(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFF1700
    static void LogError(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFF1320
    static void LogWarning(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFF1410
    void .ctor();  // RVA: 0x82C3F0
};

// Namespace: <global>
class AssetLoad
{
public:

    // Methods
    static void Log(Il2CppString* text);  // RVA: 0xFE74D0
    static void LogError(Il2CppString* text);  // RVA: 0xFE6CE0
    static void LogWarning(Il2CppString* text);  // RVA: 0xFE6FD0
    static void Log(Il2CppObject* context);  // RVA: 0xFE72C0
    static void LogError(Il2CppObject* context);  // RVA: 0xFE6EB0
    static void LogWarning(Il2CppObject* context);  // RVA: 0xFE70B0
    static void Log(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFE73E0
    static void LogError(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFE6DC0
    static void LogWarning(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFE71D0
    void .ctor();  // RVA: 0x82C3F0
};

// Namespace: <global>
class PlayerStats
{
public:

    // Methods
    static void Log(Il2CppString* text);  // RVA: 0x1002620
    static void LogError(Il2CppString* text);  // RVA: 0x1002040
    static void LogWarning(Il2CppString* text);  // RVA: 0x1002120
    static void Log(Il2CppObject* context);  // RVA: 0x1002410
    static void LogError(Il2CppObject* context);  // RVA: 0x1001F20
    static void LogWarning(Il2CppObject* context);  // RVA: 0x1002200
    static void Log(Il2CppString* text, Il2CppObject* context);  // RVA: 0x1002530
    static void LogError(Il2CppString* text, Il2CppObject* context);  // RVA: 0x1001E30
    static void LogWarning(Il2CppString* text, Il2CppObject* context);  // RVA: 0x1002320
    void .ctor();  // RVA: 0x82C3F0
};

// Namespace: <global>
class Grounding
{
public:

    // Methods
    static void Log(Il2CppString* text);  // RVA: 0xFF7CA0
    static void LogError(Il2CppString* text);  // RVA: 0xFF76C0
    static void LogWarning(Il2CppString* text);  // RVA: 0xFF7BC0
    static void Log(Il2CppObject* context);  // RVA: 0xFF7E70
    static void LogError(Il2CppObject* context);  // RVA: 0xFF77A0
    static void LogWarning(Il2CppObject* context);  // RVA: 0xFF7AA0
    static void Log(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFF7D80
    static void LogError(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFF78C0
    static void LogWarning(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFF79B0
    void .ctor();  // RVA: 0x82C3F0
};

// Namespace: <global>
class ClientTick
{
public:

    // Methods
    static void Log(Il2CppString* text);  // RVA: 0xFEB5C0
    static void LogError(Il2CppString* text);  // RVA: 0xFEB1F0
    static void LogWarning(Il2CppString* text);  // RVA: 0xFEB4E0
    static void Log(Il2CppObject* context);  // RVA: 0xFEB6A0
    static void LogError(Il2CppObject* context);  // RVA: 0xFEAFE0
    static void LogWarning(Il2CppObject* context);  // RVA: 0xFEB3C0
    static void Log(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFEB7C0
    static void LogError(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFEB100
    static void LogWarning(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFEB2D0
    void .ctor();  // RVA: 0x82C3F0
};

// Namespace: <global>
class ServerTick
{
public:

    // Methods
    static void Log(Il2CppString* text);  // RVA: 0x1006B10
    static void LogError(Il2CppString* text);  // RVA: 0x1006620
    static void LogWarning(Il2CppString* text);  // RVA: 0x10067F0
    static void Log(Il2CppObject* context);  // RVA: 0x10069F0
    static void LogError(Il2CppObject* context);  // RVA: 0x1006500
    static void LogWarning(Il2CppObject* context);  // RVA: 0x10068D0
    static void Log(Il2CppString* text, Il2CppObject* context);  // RVA: 0x1006BF0
    static void LogError(Il2CppString* text, Il2CppObject* context);  // RVA: 0x1006410
    static void LogWarning(Il2CppString* text, Il2CppObject* context);  // RVA: 0x1006700
    void .ctor();  // RVA: 0x82C3F0
};

// Namespace: <global>
class Snapshot
{
public:

    // Methods
    static void Log(Il2CppString* text);  // RVA: 0x1007DA0
    static void LogError(Il2CppString* text);  // RVA: 0x10075B0
    static void LogWarning(Il2CppString* text);  // RVA: 0x1007AB0
    static void Log(Il2CppObject* context);  // RVA: 0x1007C80
    static void LogError(Il2CppObject* context);  // RVA: 0x1007780
    static void LogWarning(Il2CppObject* context);  // RVA: 0x10078A0
    static void Log(Il2CppString* text, Il2CppObject* context);  // RVA: 0x1007B90
    static void LogError(Il2CppString* text, Il2CppObject* context);  // RVA: 0x1007690
    static void LogWarning(Il2CppString* text, Il2CppObject* context);  // RVA: 0x10079C0
    void .ctor();  // RVA: 0x82C3F0
};

// Namespace: <global>
class Reader
{
public:

    // Methods
    static void Log(Il2CppString* text);  // RVA: 0x1003F70
    static void LogError(Il2CppString* text);  // RVA: 0x1003990
    static void LogWarning(Il2CppString* text);  // RVA: 0x1003DA0
    static void Log(Il2CppObject* context);  // RVA: 0x1004050
    static void LogError(Il2CppObject* context);  // RVA: 0x1003A70
    static void LogWarning(Il2CppObject* context);  // RVA: 0x1003C80
    static void Log(Il2CppString* text, Il2CppObject* context);  // RVA: 0x1003E80
    static void LogError(Il2CppString* text, Il2CppObject* context);  // RVA: 0x10038A0
    static void LogWarning(Il2CppString* text, Il2CppObject* context);  // RVA: 0x1003B90
    void .ctor();  // RVA: 0x82C3F0
};

// Namespace: <global>
class NetworkClient
{
public:

    // Methods
    static void Log(Il2CppString* text);  // RVA: 0xFFEF30
    static void LogError(Il2CppString* text);  // RVA: 0xFFE950
    static void LogWarning(Il2CppString* text);  // RVA: 0xFFEE50
    static void Log(Il2CppObject* context);  // RVA: 0xFFF100
    static void LogError(Il2CppObject* context);  // RVA: 0xFFEA30
    static void LogWarning(Il2CppObject* context);  // RVA: 0xFFEC40
    static void Log(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFFF010
    static void LogError(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFFEB50
    static void LogWarning(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFFED60
    void .ctor();  // RVA: 0x82C3F0
};

// Namespace: <global>
class NetworkServer
{
public:

    // Methods
    static void Log(Il2CppString* text);  // RVA: 0xFFFA10
    static void LogError(Il2CppString* text);  // RVA: 0xFFF430
    static void LogWarning(Il2CppString* text);  // RVA: 0xFFF510
    static void Log(Il2CppObject* context);  // RVA: 0xFFF8F0
    static void LogError(Il2CppObject* context);  // RVA: 0xFFF220
    static void LogWarning(Il2CppObject* context);  // RVA: 0xFFF5F0
    static void Log(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFFF800
    static void LogError(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFFF340
    static void LogWarning(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFFF710
    void .ctor();  // RVA: 0x82C3F0
};

// Namespace: <global>
class Serialization
{
public:

    // Methods
    static void Log(Il2CppString* text);  // RVA: 0x1005B00
    static void LogError(Il2CppString* text);  // RVA: 0x1005940
    static void LogWarning(Il2CppString* text);  // RVA: 0x1005A20
    void .ctor();  // RVA: 0x82C3F0
};

// Namespace: <global>
class NetData
{
public:

    // Methods
    static void Log(Il2CppString* text);  // RVA: 0xFFE780
    static void LogError(Il2CppString* text);  // RVA: 0xFFE080
    static void LogWarning(Il2CppString* text);  // RVA: 0xFFE490
    static void Log(Il2CppObject* context);  // RVA: 0xFFE660
    static void LogError(Il2CppObject* context);  // RVA: 0xFFE250
    static void LogWarning(Il2CppObject* context);  // RVA: 0xFFE370
    static void Log(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFFE860
    static void LogError(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFFE160
    static void LogWarning(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFFE570
    void .ctor();  // RVA: 0x82C3F0
};

// Namespace: <global>
class WorkerThread
{
public:

    // Methods
    static void Log(Il2CppString* text);  // RVA: 0x100EC30
    static void LogError(Il2CppString* text);  // RVA: 0x100E530
    static void LogWarning(Il2CppString* text);  // RVA: 0x100E820
    static void Log(Il2CppObject* context);  // RVA: 0x100EA20
    static void LogError(Il2CppObject* context);  // RVA: 0x100E610
    static void LogWarning(Il2CppObject* context);  // RVA: 0x100E900
    static void Log(Il2CppString* text, Il2CppObject* context);  // RVA: 0x100EB40
    static void LogError(Il2CppString* text, Il2CppObject* context);  // RVA: 0x100E440
    static void LogWarning(Il2CppString* text, Il2CppObject* context);  // RVA: 0x100E730
    void .ctor();  // RVA: 0x82C3F0
};

// Namespace: <global>
class Network
{
public:

    // Methods
    static void Log(Il2CppString* text);  // RVA: 0x1000AC0
    static void LogError(Il2CppString* text);  // RVA: 0x10005D0
    static void LogWarning(Il2CppString* text);  // RVA: 0x10008C0
    static void Log(Il2CppObject* context);  // RVA: 0x10009A0
    static void LogError(Il2CppObject* context);  // RVA: 0x10004B0
    static void LogWarning(Il2CppObject* context);  // RVA: 0x10007A0
    static void Log(Il2CppString* text, Il2CppObject* context);  // RVA: 0x1000BA0
    static void LogError(Il2CppString* text, Il2CppObject* context);  // RVA: 0x10003C0
    static void LogWarning(Il2CppString* text, Il2CppObject* context);  // RVA: 0x10006B0
    void .ctor();  // RVA: 0x82C3F0
};

// Namespace: <global>
class NetworkStatistics
{
public:

    // Methods
    static void Log(Il2CppString* text);  // RVA: 0x10000D0
    static void LogError(Il2CppString* text);  // RVA: 0xFFFAF0
    static void LogWarning(Il2CppString* text);  // RVA: 0xFFFFF0
    static void Log(Il2CppObject* context);  // RVA: 0x10001B0
    static void LogError(Il2CppObject* context);  // RVA: 0xFFFCC0
    static void LogWarning(Il2CppObject* context);  // RVA: 0xFFFED0
    static void Log(Il2CppString* text, Il2CppObject* context);  // RVA: 0x10002D0
    static void LogError(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFFFBD0
    static void LogWarning(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFFFDE0
    void .ctor();  // RVA: 0x82C3F0
};

// Namespace: <global>
class Delimiter
{
public:

    // Methods
    static void Log(Il2CppString* text);  // RVA: 0xFF0F50
    static void LogError(Il2CppString* text);  // RVA: 0xFF0970
    static void LogWarning(Il2CppString* text);  // RVA: 0xFF0D50
    static void Log(Il2CppObject* context);  // RVA: 0xFF0E30
    static void LogError(Il2CppObject* context);  // RVA: 0xFF0850
    static void LogWarning(Il2CppObject* context);  // RVA: 0xFF0C30
    static void Log(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFF1030
    static void LogError(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFF0A50
    static void LogWarning(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFF0B40
    void .ctor();  // RVA: 0x82C3F0
};

// Namespace: <global>
class SnapshotSkip
{
public:

    // Methods
    static void Log(Il2CppString* text);  // RVA: 0x10073E0
    static void LogError(Il2CppString* text);  // RVA: 0x1006DD0
    static void LogWarning(Il2CppString* text);  // RVA: 0x10071E0
    static void Log(Il2CppObject* context);  // RVA: 0x10072C0
    static void LogError(Il2CppObject* context);  // RVA: 0x1006EB0
    static void LogWarning(Il2CppObject* context);  // RVA: 0x10070C0
    static void Log(Il2CppString* text, Il2CppObject* context);  // RVA: 0x10074C0
    static void LogError(Il2CppString* text, Il2CppObject* context);  // RVA: 0x1006CE0
    static void LogWarning(Il2CppString* text, Il2CppObject* context);  // RVA: 0x1006FD0
    void .ctor();  // RVA: 0x82C3F0
};

// Namespace: <global>
class MusicModule
{
public:

    // Methods
    static void Log(Il2CppString* text);  // RVA: 0xFFDEB0
    static void LogError(Il2CppString* text);  // RVA: 0xFFD9C0
    static void LogWarning(Il2CppString* text);  // RVA: 0xFFDAA0
    static void Log(Il2CppObject* context);  // RVA: 0xFFDD90
    static void LogError(Il2CppObject* context);  // RVA: 0xFFD8A0
    static void LogWarning(Il2CppObject* context);  // RVA: 0xFFDB80
    static void Log(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFFDF90
    static void LogError(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFFD7B0
    static void LogWarning(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFFDCA0
    void .ctor();  // RVA: 0x82C3F0
};

// Namespace: <global>
class AudioModule
{
public:

    // Methods
    static void Log(Il2CppString* text);  // RVA: 0xFE7B90
    static void LogError(Il2CppString* text);  // RVA: 0xFE77C0
    static void LogWarning(Il2CppString* text);  // RVA: 0xFE7AB0
    static void Log(Il2CppObject* context);  // RVA: 0xFE7C70
    static void LogError(Il2CppObject* context);  // RVA: 0xFE76A0
    static void LogWarning(Il2CppObject* context);  // RVA: 0xFE7990
    static void Log(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFE7D90
    static void LogError(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFE75B0
    static void LogWarning(Il2CppString* text, Il2CppObject* context);  // RVA: 0xFE78A0
    void .ctor();  // RVA: 0x82C3F0
};

namespace Hologryph.DebugLog
{

    // Namespace: Hologryph.DebugLog
    class DebugChannels
    {
    public:
        // Static fields
        // static int32_t _utcDelta;
        // static bool Muted;
        // static FatalErrorDisplay* _fatalErrorDisplay;
    
    
        // Methods
        static void LogTmp(Il2CppString* s);  // RVA: 0xFEF120
        static void ApplyInputLog(Il2CppString* s);  // RVA: 0xFEED90
        static void DrawLineRestrictWalkerByObstacles(Vector3 start, Vector3 end, Color color, float duration);  // RVA: 0xFEEE00
        static void Fatal(Il2CppString* s, bool forceShowAsNew);  // RVA: 0xFEEEC0
        static void Init();  // RVA: 0xFEEFA0
        static Il2CppString* get_utcTimeStamp();  // RVA: 0xFEF280
        static void .cctor();  // RVA: 0xFEF190
        void .ctor();  // RVA: 0x82C3F0
    };

    // Namespace: Hologryph.DebugLog
    class FatalErrorDisplay : public MonoBehaviour
    {
    public:
        // Static fields
        // static GameObject* _fatalErrorWindowGameObject;
        // static FatalErrorWindow* _fatalEditorWindow;
    
        uint8_t pad_0000[0x20]; // 0x0000
        bool _isFatalHappened; // 0x0020
        uint8_t pad_0021[0x7]; // 0x0021
        Il2CppString* _fatalMessage; // 0x0028
    
        // Methods
        bool get__canShowFatalAgain();  // RVA: 0xFF5F50
        static FatalErrorWindow* get_fatalEditorWindow();  // RVA: 0xFF6000
        void Update();  // RVA: 0xFF5C30
        static void InitIfNeeded();  // RVA: 0xFF5AB0
        void .ctor();  // RVA: 0x825E20
    };

    // Namespace: Hologryph.DebugLog
    class ThreadLogger
    {
    public:
        // Static fields
        // static System.Collections.Generic.Queue<System.String> _logQueue;
        // static Il2CppObject* _locker;
        // static bool _initialized;
        // static Thread* _thread;
        // static AutoResetEvent* _signal;
        // static StreamWriter* _writer;
    
    
        // Methods
        static void Init(Il2CppString* path);  // RVA: 0x828640
        static void Log(Il2CppString* s);  // RVA: 0x828640
        static void Run();  // RVA: 0x10098F0
        static void Destroy();  // RVA: 0x828640
        static void .cctor();  // RVA: 0x1009AE0
    };

} // namespace Hologryph.DebugLog

// Namespace: <global>
struct EDebugSceneViewMode
{
public:
    // Static fields
    // static EDebugSceneViewMode Inactive;
    // static EDebugSceneViewMode OnPlayerFeet;
    // static EDebugSceneViewMode OnWalker;
    // static EDebugSceneViewMode OnWalkerEndPhase;

    uint8_t pad_0000[0x10]; // 0x0000
    int32_t value__; // 0x0010
};

namespace Hologryph.DebugLog
{

    // Namespace: Hologryph.DebugLog
    class DebugSceneCamera
    {
    public:
        // Static fields
        // static EDebugSceneViewMode currentMode;
    
    
        // Methods
        static void LookFromTo(Vector3 position, Vector3 looktoPoint, Vector3 up, EDebugSceneViewMode viewMode);  // RVA: 0x828640
        void .ctor();  // RVA: 0x82C3F0
    };

    // Namespace: Hologryph.DebugLog
    class IBlueprintNameComponent
    {
    public:
    };

    // Namespace: Hologryph.DebugLog
    class EntityDumper
    {
    public:
    
        // Methods
        static Il2CppString* DumpEntity(IEntity* entity, bool includeDataComponents);  // RVA: 0xFF2F20
        static Il2CppString* DumpEntities(IEntity[][] entities);  // RVA: 0xFF2ED0
        static void DumpComponent(IComponent* component, StringBuilder* builder, bool includeDataComponents);  // RVA: 0xFF26E0
        void .ctor();  // RVA: 0x82C3F0
    };

} // namespace Hologryph.DebugLog

// Namespace: <global>
class CustomRandom
{
public:
    // Static fields
    // static int64_t a;
    // static int64_t c;
    // static int64_t m;
    // static CustomRandom* instance;

    uint8_t pad_0000[0x10]; // 0x0000
    int64_t seed; // 0x0010

    // Methods
    static void .cctor();  // RVA: 0xFEDE00
    void .ctor(int32_t seed);  // RVA: 0xFEDE70
    void SetSeed(int32_t seed);  // RVA: 0xFEDDF0
    int32_t NextInt();  // RVA: 0xFEDBF0
    float Range(float minValue, float maxValue);  // RVA: 0xFEDD30
    static int32_t RangeInt(float minValue, float maxValue);  // RVA: 0xFEDC30
};

namespace Hologryph.DebugLog
{

    // Namespace: Hologryph.DebugLog
    class ExtensionUtils
    {
    public:
        // Static fields
        // static Il2CppString* customBaseChars;
        // static Il2CppString* customBaseCharsPlus;
        // static CustomRandom* random;
    
    
        // Methods
        static Il2CppString* ToStringAZPlus(int32_t value);  // RVA: 0xFF58B0
        static Il2CppString* ToStringAZPlus(int64_t value);  // RVA: 0xFF5910
        static Il2CppString* ToStringAZ(int32_t value);  // RVA: 0xFF5970
        static Il2CppString* ToStringAZ(int64_t value);  // RVA: 0xFF59D0
        static Il2CppString* GenerateString(int32_t value, Il2CppString* customBaseChars);  // RVA: 0xFF4C90
        static Il2CppString* GenerateStringLong(int64_t value, Il2CppString* customBaseChars);  // RVA: 0xFF4B50
        static Il2CppString* ToCommaSeparatedString(System.Collections.Generic.List<T> array, System.Func<T,System.String> toString, Il2CppString* separator);  // RVA: 0x5C4360
        static Quaternion QuaternionFromMatrix(Matrix4x4 m);  // RVA: 0xFF5180
        static Il2CppString* GetTypeNameWithGenerics(Type* type, bool isShort);  // RVA: 0xFF4F10
        static Il2CppString* ToHex(Color color);  // RVA: 0xFF5570
        static Color GetColorFromHash(int32_t hash);  // RVA: 0xFF4DC0
        static void .cctor();  // RVA: 0xFF5A30
    };

} // namespace Hologryph.DebugLog

namespace Lib.DebugChannels
{

    // Namespace: Lib.DebugChannels
    class ClientServerSideDetector
    {
    public:
        // Static fields
        // static int32_t _mainThreadId;
        // static bool isClientIgniterUpdateRunning;
        // static bool isServerIgniterUpdateRunning;
    
    
        // Methods
        static Il2CppString* get_ShortPrefix();  // RVA: 0xFEAE60
        static bool get_IsClientIgniterUpdateRunning();  // RVA: 0xFEAC10
        static void set_IsClientIgniterUpdateRunning(bool value);  // RVA: 0xFEAF60
        static bool get_IsServerIgniterUpdateRunning();  // RVA: 0xFEACE0
        static void set_IsServerIgniterUpdateRunning(bool value);  // RVA: 0xFEAFA0
        static bool get_IsUnityEditorRunning();  // RVA: 0xFEAE10
        static bool get_IsThreadRunning();  // RVA: 0xFEADB0
        static bool IsServerSide();  // RVA: 0xFEA2B0
        static bool IsClientSide();  // RVA: 0xFEA220
        static void Init();  // RVA: 0xFEA1C0
    };

    // Namespace: Lib.DebugChannels
    class DebugMonitorCore
    {
    public:
        // Static fields
        // static IDebugMonitorCoreListener* _currentListener;
    
    
        // Methods
        static void SetListener(IDebugMonitorCoreListener* listener);  // RVA: 0x1010870
        static void OnReactiveSystem(Il2CppString* text);  // RVA: 0x1010780
    };

    // Namespace: Lib.DebugChannels
    class IDebugMonitorCoreListener
    {
    public:
    
        // Methods
        void OnSendCustomMessage(Il2CppString* text);  // RVA: 0x5B53C0
    };

} // namespace Lib.DebugChannels

// Namespace: <global>
struct __StaticArrayInitTypeSize=603
{
public:
};

// Namespace: <global>
struct __StaticArrayInitTypeSize=4210
{
public:
};

// Namespace: <global>
class <PrivateImplementationDetails>
{
public:
    // Static fields
    // static __StaticArrayInitTypeSize=603 1ADCF7F9C29B9A6500DBFA0BD42262C6C3F0E1B3287DC3CF86DC87A615B98708;
    // static __StaticArrayInitTypeSize=4210 B7677B5125D5019FCF99EF3BBB50B9ACA4492938364D804F8C0B8D7BD1ED18A9;

};

