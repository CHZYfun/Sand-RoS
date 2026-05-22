// ============================================================
// Image: Hologryph.HoloCore.Ioc.dll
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
    static MonoScriptData Get();  // RVA: 0x3A25C70
    void .ctor();  // RVA: 0x82C3F0
};

namespace Hologryph.HoloCore.Ioc
{

    // Namespace: Hologryph.HoloCore.Ioc
    class AutoResolveAttribute : public Attribute
    {
    public:
        uint8_t pad_0000[0x10]; // 0x0000
        bool includeParentContext; // 0x0010
    
        // Methods
        void .ctor();  // RVA: 0x3A223E0
    };

    // Namespace: Hologryph.HoloCore.Ioc
    class IIocDependencyResolver
    {
    public:
    
        // Methods
        IEnumerator* TryResolveDependency(Type* dependencyType, System.Action<System.Object> onResolved);  // RVA: 0x5C6C20
    };

    // Namespace: Hologryph.HoloCore.Ioc
    class InjectAttribute : public Attribute
    {
    public:
    
        // Methods
        void .ctor();  // RVA: 0x82BB60
    };

    // Namespace: Hologryph.HoloCore.Ioc
    class InjectionUtils
    {
    public:
    
        // Methods
        static void ResetInjectedFields(Il2CppObject* obj);  // RVA: 0x3A223F0
        void .ctor();  // RVA: 0x82C3F0
    };

    // Namespace: Hologryph.HoloCore.Ioc
    class IIocDependencyContainer
    {
    public:
    
        // Methods
        System.Collections.Generic.IEnumerable<System.Object> GetDependencies(Type[][] moduleTypes);  // RVA: 0x5C3830
    };

} // namespace Hologryph.HoloCore.Ioc

// Namespace: <global>
class IocEntity
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    Il2CppObject* entity; // 0x0010
    uint8_t pad_0011[0x7]; // 0x0011
    System.Collections.Generic.List<System.Reflection.FieldInfo> notInjectedFields; // 0x0018
    uint8_t pad_0019[0x7]; // 0x0019
    System.Collections.Generic.List<System.Reflection.FieldInfo> arrayFields; // 0x0020

    // Methods
    void .ctor();  // RVA: 0x3A23730
};

// Namespace: <global>
class <>c
{
public:
    // Static fields
    // static <>c* <>9;
    // static System.Func<System.Reflection.FieldInfo,System.Boolean> <>9__6_1;
    // static System.Func<System.Reflection.FieldInfo,System.Boolean> <>9__6_2;
    // static System.Func<System.Reflection.FieldInfo,System.Boolean> <>9__6_3;
    // static System.Func<System.Object,System.Type> <>9__10_0;
    // static System.Func<System.Reflection.FieldInfo,System.Boolean> <>9__18_0;


    // Methods
    static void .cctor();  // RVA: 0x3A25C00
    void .ctor();  // RVA: 0x82C3F0
    bool <AddEntity>b__6_1(FieldInfo* prop);  // RVA: 0x3A259E0
    bool <AddEntity>b__6_2(FieldInfo* f);  // RVA: 0x3A25A70
    bool <AddEntity>b__6_3(FieldInfo* f);  // RVA: 0x3A25AB0
    Type* <ResolveAllDependencies>b__10_0(Il2CppObject* entity);  // RVA: 0x3A25AF0
    bool <UninjectAll>b__18_0(FieldInfo* prop);  // RVA: 0x3A25B10
};

// Namespace: <global>
class <>c__15`1
{
public:
    // Static fields
    // static Hologryph.HoloCore.Ioc.IocContainer.<>c__15<T> <>9;
    // static System.Func<System.Object,System.Boolean> <>9__15_0;


    // Methods
    static void .cctor();  // RVA: 0x5CCC70
    void .ctor();  // RVA: 0x5CCC40
    bool <TryGetEntity>b__15_0(Il2CppObject* c);  // RVA: 0x5C22A0
};

// Namespace: <global>
class <>c__16`1
{
public:
    // Static fields
    // static Hologryph.HoloCore.Ioc.IocContainer.<>c__16<T> <>9;
    // static System.Func<System.Object,System.Boolean> <>9__16_0;


    // Methods
    static void .cctor();  // RVA: 0x5CCC70
    void .ctor();  // RVA: 0x5CCC40
    bool <GetEntity>b__16_0(Il2CppObject* c);  // RVA: 0x5C22A0
};

// Namespace: <global>
class <>c__DisplayClass11_0
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    Type* desiredType; // 0x0010
    uint8_t pad_0011[0x7]; // 0x0011
    Il2CppObject* dependency; // 0x0018

    // Methods
    void .ctor();  // RVA: 0x82C3F0
    bool <ResolveDependenciesForEntity>b__0(Il2CppObject* c);  // RVA: 0x1CBFA10
    void <ResolveDependenciesForEntity>b__1(Il2CppObject* newResolveResult);  // RVA: 0x829B80
};

// Namespace: <global>
class <>c__DisplayClass12_0
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    Il2CppObject* result; // 0x0010
    uint8_t pad_0011[0x7]; // 0x0011
    System.Action<System.Object> <>9__0; // 0x0018

    // Methods
    void .ctor();  // RVA: 0x82C3F0
    void <ResolveDependencyOfType>b__0(Il2CppObject* resolveResult);  // RVA: 0x82EFE0
};

// Namespace: <global>
class <>c__DisplayClass6_0
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    Il2CppObject* newEntity; // 0x0010

    // Methods
    void .ctor();  // RVA: 0x82C3F0
    bool <AddEntity>b__0(IocEntity* ie);  // RVA: 0x943420
};

// Namespace: <global>
class <>c__DisplayClass9_0
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    System.Collections.Generic.List<System.Reflection.FieldInfo> injectedFields; // 0x0010

    // Methods
    void .ctor();  // RVA: 0x82C3F0
    bool <InjectTo>b__0(FieldInfo* f);  // RVA: 0x3A25BA0
};

// Namespace: <global>
class <>c__DisplayClass9_1
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    Type* desiredType; // 0x0010

    // Methods
    void .ctor();  // RVA: 0x82C3F0
    bool <InjectTo>b__1(Il2CppObject* c);  // RVA: 0x1CBFA10
};

// Namespace: <global>
class <>c__DisplayClass9_2
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    Type* elementType; // 0x0010

    // Methods
    void .ctor();  // RVA: 0x82C3F0
    bool <InjectTo>b__2(Il2CppObject* c);  // RVA: 0x1CBFA10
};

// Namespace: <global>
class <InjectAll>d__8
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    int32_t <>1__state; // 0x0010
    uint8_t pad_0011[0x7]; // 0x0011
    Il2CppObject* <>2__current; // 0x0018
    uint8_t pad_0019[0x7]; // 0x0019
    IocContainer* <>4__this; // 0x0020
    uint8_t pad_0021[0x7]; // 0x0021
    System.Collections.Generic.List<System.Object> <injectables>5__2; // 0x0028
    uint8_t pad_0029[0x7]; // 0x0029
    System.Collections.Generic.List.Enumerator<Hologryph.HoloCore.Ioc.IocContainer.IocEntity> <>7__wrap2; // 0x0030

    // Methods
    void .ctor(int32_t <>1__state);  // RVA: 0x84F760
    void System.IDisposable.Dispose();  // RVA: 0x3A23B50
    bool MoveNext();  // RVA: 0x3A237E0
    void <>m__Finally1();  // RVA: 0x3A23BE0
    Il2CppObject* System.Collections.Generic.IEnumerator<System.Object>.get_Current();  // RVA: 0x8278C0
    void System.Collections.IEnumerator.Reset();  // RVA: 0x3A23B10
    Il2CppObject* System.Collections.IEnumerator.get_Current();  // RVA: 0x8278C0
};

// Namespace: <global>
class <InjectTo>d__9
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    int32_t <>1__state; // 0x0010
    uint8_t pad_0011[0x7]; // 0x0011
    Il2CppObject* <>2__current; // 0x0018
    uint8_t pad_0019[0x7]; // 0x0019
    <>c__DisplayClass9_0* <>8__1; // 0x0020
    uint8_t pad_0021[0x7]; // 0x0021
    IocEntity* iocEntityToInject; // 0x0028
    uint8_t pad_0029[0x7]; // 0x0029
    System.Collections.Generic.List<System.Object> injectables; // 0x0030

    // Methods
    void .ctor(int32_t <>1__state);  // RVA: 0x84F760
    void System.IDisposable.Dispose();  // RVA: 0x828640
    bool MoveNext();  // RVA: 0x3A23C30
    Il2CppObject* System.Collections.Generic.IEnumerator<System.Object>.get_Current();  // RVA: 0x8278C0
    void System.Collections.IEnumerator.Reset();  // RVA: 0x3A241E0
    Il2CppObject* System.Collections.IEnumerator.get_Current();  // RVA: 0x8278C0
};

// Namespace: <global>
class <ResolveAllDependencies>d__10
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    int32_t <>1__state; // 0x0010
    uint8_t pad_0011[0x7]; // 0x0011
    Il2CppObject* <>2__current; // 0x0018
    uint8_t pad_0019[0x7]; // 0x0019
    IocContainer* <>4__this; // 0x0020
    uint8_t pad_0021[0x7]; // 0x0021
    Type[][] <moduleTypes>5__2; // 0x0028
    uint8_t pad_0029[0x7]; // 0x0029
    int32_t <entitiesPerYield>5__3; // 0x0030
    uint8_t pad_0031[0x3]; // 0x0031
    int32_t <i>5__4; // 0x0034
    uint8_t pad_0035[0x3]; // 0x0035
    System.Collections.Generic.List.Enumerator<Hologryph.HoloCore.Ioc.IocContainer.IocEntity> <>7__wrap4; // 0x0038
    uint8_t pad_0039[0x17]; // 0x0039
    IocEntity* <iocEntity>5__6; // 0x0050

    // Methods
    void .ctor(int32_t <>1__state);  // RVA: 0x84F760
    void System.IDisposable.Dispose();  // RVA: 0x3A246C0
    bool MoveNext();  // RVA: 0x3A24220
    void <>m__Finally1();  // RVA: 0x3A24750
    Il2CppObject* System.Collections.Generic.IEnumerator<System.Object>.get_Current();  // RVA: 0x8278C0
    void System.Collections.IEnumerator.Reset();  // RVA: 0x3A24680
    Il2CppObject* System.Collections.IEnumerator.get_Current();  // RVA: 0x8278C0
};

// Namespace: <global>
class <ResolveDependenciesForEntity>d__11
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    int32_t <>1__state; // 0x0010
    uint8_t pad_0011[0x7]; // 0x0011
    Il2CppObject* <>2__current; // 0x0018
    uint8_t pad_0019[0x7]; // 0x0019
    IocEntity* target; // 0x0020
    uint8_t pad_0021[0x7]; // 0x0021
    IocContainer* <>4__this; // 0x0028
    uint8_t pad_0029[0x7]; // 0x0029
    <>c__DisplayClass11_0* <>8__1; // 0x0030
    uint8_t pad_0031[0x7]; // 0x0031
    Type[][] moduleTypes; // 0x0038
    uint8_t pad_0039[0x7]; // 0x0039
    System.Collections.Generic.List.Enumerator<System.Reflection.FieldInfo> <>7__wrap1; // 0x0040
    uint8_t pad_0041[0x17]; // 0x0041
    AutoResolveAttribute* <resolveAttribute>5__3; // 0x0058
    uint8_t pad_0059[0x7]; // 0x0059
    bool <includeParents>5__4; // 0x0060
    uint8_t pad_0061[0x7]; // 0x0061
    IocContainer* <iocContainer>5__5; // 0x0068
    uint8_t pad_0069[0x7]; // 0x0069
    System.Collections.Generic.IEnumerator<System.Object> <>7__wrap5; // 0x0070

    // Methods
    void .ctor(int32_t <>1__state);  // RVA: 0x84F760
    void System.IDisposable.Dispose();  // RVA: 0x3A252D0
    bool MoveNext();  // RVA: 0x3A247A0
    void <>m__Finally1();  // RVA: 0x3A253C0
    void <>m__Finally2();  // RVA: 0x3A25410
    Il2CppObject* System.Collections.Generic.IEnumerator<System.Object>.get_Current();  // RVA: 0x8278C0
    void System.Collections.IEnumerator.Reset();  // RVA: 0x3A25290
    Il2CppObject* System.Collections.IEnumerator.get_Current();  // RVA: 0x8278C0
};

// Namespace: <global>
class <ResolveDependencyOfType>d__12
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    int32_t <>1__state; // 0x0010
    uint8_t pad_0011[0x7]; // 0x0011
    Il2CppObject* <>2__current; // 0x0018
    uint8_t pad_0019[0x7]; // 0x0019
    IocContainer* <>4__this; // 0x0020
    uint8_t pad_0021[0x7]; // 0x0021
    Type* dependencyType; // 0x0028
    uint8_t pad_0029[0x7]; // 0x0029
    <>c__DisplayClass12_0* <>8__1; // 0x0030
    uint8_t pad_0031[0x7]; // 0x0031
    System.Action<System.Object> onResolved; // 0x0038
    uint8_t pad_0039[0x7]; // 0x0039
    System.Collections.Generic.List.Enumerator<Hologryph.HoloCore.Ioc.IIocDependencyResolver> <>7__wrap1; // 0x0040

    // Methods
    void .ctor(int32_t <>1__state);  // RVA: 0x84F760
    void System.IDisposable.Dispose();  // RVA: 0x3A25900
    bool MoveNext();  // RVA: 0x3A254E0
    void <>m__Finally1();  // RVA: 0x3A25990
    Il2CppObject* System.Collections.Generic.IEnumerator<System.Object>.get_Current();  // RVA: 0x8278C0
    void System.Collections.IEnumerator.Reset();  // RVA: 0x3A258C0
    Il2CppObject* System.Collections.IEnumerator.get_Current();  // RVA: 0x8278C0
};

namespace Hologryph.HoloCore.Ioc
{

    // Namespace: Hologryph.HoloCore.Ioc
    class IocContainer
    {
    public:
        uint8_t pad_0000[0x10]; // 0x0000
        System.Collections.Generic.List<System.Object> _entities; // 0x0010
        uint8_t pad_0011[0x7]; // 0x0011
        System.Collections.Generic.List<Hologryph.HoloCore.Ioc.IocContainer.IocEntity> _iocEntities; // 0x0018
        uint8_t pad_0019[0x7]; // 0x0019
        System.Collections.Generic.List<Hologryph.HoloCore.Ioc.IIocDependencyResolver> _dependencyResolvers; // 0x0020
        uint8_t pad_0021[0x7]; // 0x0021
        IocContainer* _parent; // 0x0028
    
        // Methods
        void .ctor(IocContainer* parent);  // RVA: 0x3A23600
        IocEntity* AddEntity(Il2CppObject* newEntity);  // RVA: 0x3A22570
        static System.Collections.Generic.IEnumerable<System.Reflection.FieldInfo> GetAllFields(Type* t, BindingFlags flags);  // RVA: 0x3A22D30
        IEnumerator* InjectAll();  // RVA: 0x3A22F10
        IEnumerator* InjectTo(IocEntity* iocEntityToInject, System.Collections.Generic.List<System.Object> injectables);  // RVA: 0x3A22F80
        IEnumerator* ResolveAllDependencies();  // RVA: 0x3A23010
        IEnumerator* ResolveDependenciesForEntity(IocEntity* target, Type[][] moduleTypes);  // RVA: 0x3A23080
        IEnumerator* ResolveDependencyOfType(Type* dependencyType, System.Action<System.Object> onResolved);  // RVA: 0x3A23130
        bool HasInstanceOf(Type* desiredType);  // RVA: 0x3A22E70
        bool TryGetEntity(Type* dependencyType, Il2CppObject* first);  // RVA: 0x3A231E0
        bool TryGetEntity(T& first);  // RVA: 0x5C22A0
        T GetEntity();  // RVA: 0x75E350
        System.Collections.Generic.List<System.Object> GetAllEntities();  // RVA: 0x82EFD0
        void UninjectAll();  // RVA: 0x3A232A0
    };

    // Namespace: Hologryph.HoloCore.Ioc
    class RequiredModuleAttribute : public Attribute
    {
    public:
        uint8_t pad_0000[0x10]; // 0x0000
        Type* <type>k__BackingField; // 0x0010
    
        // Methods
        Type* get_type();  // RVA: 0x82EFD0
        void .ctor(Type* type);  // RVA: 0x82C400
    };

    // Namespace: Hologryph.HoloCore.Ioc
    class ScanForAttribute : public Attribute
    {
    public:
    
        // Methods
        void .ctor();  // RVA: 0x82BB60
    };

} // namespace Hologryph.HoloCore.Ioc

// Namespace: <global>
struct __StaticArrayInitTypeSize=419
{
public:
};

// Namespace: <global>
struct __StaticArrayInitTypeSize=689
{
public:
};

// Namespace: <global>
class <PrivateImplementationDetails>
{
public:
    // Static fields
    // static __StaticArrayInitTypeSize=419 4D1DC6673845D0D93313B6DAF187692125A4638DDFD908E934139A2BBFB9AB7B;
    // static __StaticArrayInitTypeSize=689 986A3899D15798BC9C48A17444D51723BFF3D2F094EA9A7259B90F4F93662961;

};

