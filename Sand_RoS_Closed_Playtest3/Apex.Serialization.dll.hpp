// ============================================================
// Image: Apex.Serialization.dll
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
    static MonoScriptData Get();  // RVA: 0x912C20
    void .ctor();  // RVA: 0x82D3F0
};

namespace RenownedGames.Apex.Serialization.Collections.Generic
{

    // Namespace: RenownedGames.Apex.Serialization.Collections.Generic
    class SerializableDictionary`2 : public SerializableDictionaryBase
    {
    public:
        System.Collections.Generic.Dictionary<TKey,TValue> dictionary; // 0x0000
    
        // Methods
        System.Collections.Generic.List<TKey> GetKeys();  // RVA: 0x5B5EB0
        System.Collections.Generic.List<TValue> GetValues();  // RVA: 0x5B5EB0
        void SetKeys(System.Collections.Generic.List<TKey> keys);  // RVA: 0x5B53D0
        void SetValues(System.Collections.Generic.List<TValue> values);  // RVA: 0x5B53D0
        void OnBeforeSerialize();  // RVA: 0x5CCD70
        void OnAfterDeserialize();  // RVA: 0x5CCD70
        void .ctor();  // RVA: 0x5CCD70
        void .ctor(System.Collections.Generic.IDictionary<TKey,TValue> dictionary);  // RVA: 0x5B53D0
        void .ctor(System.Collections.Generic.IEqualityComparer<TKey> comparer);  // RVA: 0x5B53D0
        void .ctor(int32_t capacity);  // RVA: 0x5BA620
        void .ctor(System.Collections.Generic.IDictionary<TKey,TValue> dictionary, System.Collections.Generic.IEqualityComparer<TKey> comparer);  // RVA: 0x5BC2B0
        void .ctor(int32_t capacity, System.Collections.Generic.IEqualityComparer<TKey> comparer);  // RVA: 0x5BB070
        void Add(System.Collections.Generic.KeyValuePair<TKey,TValue> item);  // RVA: 0x75E730
        void Add(TKey key, TValue value);  // RVA: 0x75E730
        void Add(Il2CppObject* key, Il2CppObject* value);  // RVA: 0x5BC2B0
        void Clear();  // RVA: 0x5CCD70
        bool Contains(System.Collections.Generic.KeyValuePair<TKey,TValue> item);  // RVA: 0x75E730
        bool Contains(Il2CppObject* key);  // RVA: 0x5C23D0
        bool ContainsKey(TKey key);  // RVA: 0x75E730
        bool ContainsValue(TValue value);  // RVA: 0x75E730
        void CopyTo(KeyValuePair`2[][] array, int32_t arrayIndex);  // RVA: 0x5CC1F0
        bool Remove(System.Collections.Generic.KeyValuePair<TKey,TValue> item);  // RVA: 0x75E730
        bool Remove(TKey key);  // RVA: 0x75E730
        void Remove(Il2CppObject* key);  // RVA: 0x5B53D0
        bool TryGetValue(TKey key, TValue& value);  // RVA: 0x75E730
        TValue get_Item(TKey key);  // RVA: 0x75E730
        void set_Item(TKey key, TValue value);  // RVA: 0x75E730
        Il2CppObject* get_Item(Il2CppObject* key);  // RVA: 0x5C3960
        void set_Item(Il2CppObject* key, Il2CppObject* value);  // RVA: 0x5BC2B0
        bool get_IsReadOnly();  // RVA: 0x5BF600
        bool get_IsFixedSize();  // RVA: 0x5BF600
        System.Collections.Generic.ICollection<TKey> get_Keys();  // RVA: 0x5B5EB0
        System.Collections.Generic.ICollection<TValue> get_Values();  // RVA: 0x5B5EB0
        ICollection* System.Collections.IDictionary.get_Keys();  // RVA: 0x5B5EB0
        ICollection* System.Collections.IDictionary.get_Values();  // RVA: 0x5B5EB0
        System.Collections.Generic.IEnumerable<TKey> System.Collections.Generic.IReadOnlyDictionary<TKey,TValue>.get_Keys();  // RVA: 0x5B5EB0
        System.Collections.Generic.IEnumerable<TValue> System.Collections.Generic.IReadOnlyDictionary<TKey,TValue>.get_Values();  // RVA: 0x5B5EB0
        IDictionaryEnumerator* System.Collections.IDictionary.GetEnumerator();  // RVA: 0x5B5EB0
        int32_t get_Count();  // RVA: 0x5C4AE0
        bool get_IsSynchronized();  // RVA: 0x5BF600
        Il2CppObject* get_SyncRoot();  // RVA: 0x5B5EB0
        void CopyTo(Array* array, int32_t index);  // RVA: 0x5CC1F0
        System.Collections.Generic.IEnumerator<System.Collections.Generic.KeyValuePair<TKey,TValue>> GetEnumerator();  // RVA: 0x5B5EB0
        IEnumerator* System.Collections.IEnumerable.GetEnumerator();  // RVA: 0x5B5EB0
        void GetObjectData(SerializationInfo* info, StreamingContext context);
        void OnDeserialization(Il2CppObject* sender);  // RVA: 0x5B53D0
        TKey GetKey(int32_t index);  // RVA: 0x75E730
        TValue GetValue(int32_t index);  // RVA: 0x75E730
        void SetKey(int32_t index, TKey key);  // RVA: 0x75E730
        void SetValue(int32_t index, TValue value);  // RVA: 0x75E730
        int32_t GetKeyLength();  // RVA: 0x5C4AE0
        int32_t GetValueLength();  // RVA: 0x5C4AE0
    };

    // Namespace: RenownedGames.Apex.Serialization.Collections.Generic
    class SerializableDictionaryBase
    {
    public:
    
        // Methods
        void OnAfterDeserialize();  // RVA: 0x5CCD70
        void OnBeforeSerialize();  // RVA: 0x5CCD70
        void .ctor();  // RVA: 0x82D3F0
    };

    // Namespace: RenownedGames.Apex.Serialization.Collections.Generic
    class SerializableHashSet`1 : public SerializableHashSetBase
    {
    public:
        System.Collections.Generic.HashSet<T> hashSet; // 0x0000
    
        // Methods
        System.Collections.Generic.List<T> GetKeys();  // RVA: 0x5B5EB0
        void SetKeys(System.Collections.Generic.List<T> keys);  // RVA: 0x5B53D0
        void OnBeforeSerialize();  // RVA: 0x5CCD70
        void OnAfterDeserialize();  // RVA: 0x5CCD70
        void .ctor();  // RVA: 0x5CCD70
        void .ctor(System.Collections.Generic.IEnumerable<T> collection);  // RVA: 0x5B53D0
        void .ctor(System.Collections.Generic.IEqualityComparer<T> comparer);  // RVA: 0x5B53D0
        void .ctor(System.Collections.Generic.IEnumerable<T> collection, System.Collections.Generic.IEqualityComparer<T> comparer);  // RVA: 0x5BC2B0
        int32_t get_Count();  // RVA: 0x5C4AE0
        System.Collections.Generic.IEqualityComparer<T> get_Comparer();  // RVA: 0x5B5EB0
        bool get_IsReadOnly();  // RVA: 0x5BF600
        bool Add(T item);  // RVA: 0x75E730
        void Clear();  // RVA: 0x5CCD70
        bool Contains(T item);  // RVA: 0x75E730
        void CopyTo(T[][] array, int32_t arrayIndex);  // RVA: 0x5CC1F0
        void CopyTo(T[][] array, int32_t arrayIndex, int32_t count);
        void CopyTo(T[][] array);  // RVA: 0x5B53D0
        void ExceptWith(System.Collections.Generic.IEnumerable<T> other);  // RVA: 0x5B53D0
        void IntersectWith(System.Collections.Generic.IEnumerable<T> other);  // RVA: 0x5B53D0
        bool IsProperSubsetOf(System.Collections.Generic.IEnumerable<T> other);  // RVA: 0x5C23D0
        bool IsProperSupersetOf(System.Collections.Generic.IEnumerable<T> other);  // RVA: 0x5C23D0
        bool IsSubsetOf(System.Collections.Generic.IEnumerable<T> other);  // RVA: 0x5C23D0
        bool IsSupersetOf(System.Collections.Generic.IEnumerable<T> other);  // RVA: 0x5C23D0
        bool Overlaps(System.Collections.Generic.IEnumerable<T> other);  // RVA: 0x5C23D0
        bool Remove(T item);  // RVA: 0x75E730
        int32_t RemoveWhere(System.Predicate<T> match);  // RVA: 0x5C5330
        bool SetEquals(System.Collections.Generic.IEnumerable<T> other);  // RVA: 0x5C23D0
        void SymmetricExceptWith(System.Collections.Generic.IEnumerable<T> other);  // RVA: 0x5B53D0
        void TrimExcess();  // RVA: 0x5CCD70
        void UnionWith(System.Collections.Generic.IEnumerable<T> other);  // RVA: 0x5B53D0
        IEnumerator* System.Collections.IEnumerable.GetEnumerator();  // RVA: 0x5B5EB0
        void System.Collections.Generic.ICollection<T>.Add(T item);  // RVA: 0x75E730
        System.Collections.Generic.IEnumerator<T> System.Collections.Generic.IEnumerable<T>.GetEnumerator();  // RVA: 0x5B5EB0
        void GetObjectData(SerializationInfo* info, StreamingContext context);
        void OnDeserialization(Il2CppObject* sender);  // RVA: 0x5B53D0
    };

    // Namespace: RenownedGames.Apex.Serialization.Collections.Generic
    class SerializableHashSetBase
    {
    public:
    
        // Methods
        void OnAfterDeserialize();  // RVA: 0x5CCD70
        void OnBeforeSerialize();  // RVA: 0x5CCD70
        void .ctor();  // RVA: 0x82D3F0
    };

    // Namespace: RenownedGames.Apex.Serialization.Collections.Generic
    class SerializableLinkedList`1 : public SerializableLinkedListBase
    {
    public:
        System.Collections.Generic.LinkedList<T> linkedList; // 0x0000
    
        // Methods
        System.Collections.Generic.List<T> GetValues();  // RVA: 0x5B5EB0
        void SetValues(System.Collections.Generic.List<T> keys);  // RVA: 0x5B53D0
        void OnAfterDeserialize();  // RVA: 0x5CCD70
        void OnBeforeSerialize();  // RVA: 0x5CCD70
        void .ctor();  // RVA: 0x5CCD70
        void .ctor(System.Collections.Generic.IEnumerable<T> collection);  // RVA: 0x5B53D0
        void AddAfter(System.Collections.Generic.LinkedListNode<T> node, System.Collections.Generic.LinkedListNode<T> newNode);  // RVA: 0x5BC2B0
        System.Collections.Generic.LinkedListNode<T> AddAfter(System.Collections.Generic.LinkedListNode<T> node, T value);  // RVA: 0x75E730
        void AddBefore(System.Collections.Generic.LinkedListNode<T> node, System.Collections.Generic.LinkedListNode<T> newNode);  // RVA: 0x5BC2B0
        System.Collections.Generic.LinkedListNode<T> AddBefore(System.Collections.Generic.LinkedListNode<T> node, T value);  // RVA: 0x75E730
        void AddFirst(System.Collections.Generic.LinkedListNode<T> node);  // RVA: 0x5B53D0
        System.Collections.Generic.LinkedListNode<T> AddFirst(T value);  // RVA: 0x75E730
        void AddLast(System.Collections.Generic.LinkedListNode<T> node);  // RVA: 0x5B53D0
        System.Collections.Generic.LinkedListNode<T> AddLast(T value);  // RVA: 0x75E730
        void Clear();  // RVA: 0x5CCD70
        bool Contains(T value);  // RVA: 0x75E730
        void CopyTo(T[][] array, int32_t index);  // RVA: 0x5CC1F0
        System.Collections.Generic.LinkedListNode<T> Find(T value);  // RVA: 0x75E730
        System.Collections.Generic.LinkedListNode<T> FindLast(T value);  // RVA: 0x75E730
        void Remove(System.Collections.Generic.LinkedListNode<T> node);  // RVA: 0x5B53D0
        bool Remove(T value);  // RVA: 0x75E730
        void RemoveFirst();  // RVA: 0x5CCD70
        void RemoveLast();  // RVA: 0x5CCD70
        int32_t get_Count();  // RVA: 0x5C4AE0
        bool get_IsSynchronized();  // RVA: 0x5BF600
        Il2CppObject* get_SyncRoot();  // RVA: 0x5B5EB0
        void CopyTo(Array* array, int32_t index);  // RVA: 0x5CC1F0
        System.Collections.Generic.IEnumerator<T> GetEnumerator();  // RVA: 0x5B5EB0
        IEnumerator* System.Collections.IEnumerable.GetEnumerator();  // RVA: 0x5B5EB0
        void OnDeserialization(Il2CppObject* sender);  // RVA: 0x5B53D0
        void GetObjectData(SerializationInfo* info, StreamingContext context);
    };

    // Namespace: RenownedGames.Apex.Serialization.Collections.Generic
    class SerializableLinkedListBase
    {
    public:
    
        // Methods
        void OnAfterDeserialize();  // RVA: 0x5CCD70
        void OnBeforeSerialize();  // RVA: 0x5CCD70
        void .ctor();  // RVA: 0x82D3F0
    };

    // Namespace: RenownedGames.Apex.Serialization.Collections.Generic
    class SerializableQueue`1 : public SerializableQueueBase
    {
    public:
        System.Collections.Generic.Queue<T> queue; // 0x0000
    
        // Methods
        System.Collections.Generic.List<T> GetValues();  // RVA: 0x5B5EB0
        void SetValues(System.Collections.Generic.List<T> keys);  // RVA: 0x5B53D0
        void OnAfterDeserialize();  // RVA: 0x5CCD70
        void OnBeforeSerialize();  // RVA: 0x5CCD70
        void .ctor();  // RVA: 0x5CCD70
        void .ctor(System.Collections.Generic.IEnumerable<T> collection);  // RVA: 0x5B53D0
        void .ctor(int32_t capacity);  // RVA: 0x5BA620
        void Clear();  // RVA: 0x5CCD70
        bool Contains(T item);  // RVA: 0x75E730
        T Peek();  // RVA: 0x75E730
        T Dequeue();  // RVA: 0x75E730
        void Enqueue(T item);  // RVA: 0x75E730
        T[][] ToArray();  // RVA: 0x5B5EB0
        void CopyTo(T[][] array, int32_t arrayIndex);  // RVA: 0x5CC1F0
        void TrimExcess();  // RVA: 0x5CCD70
        int32_t get_Count();  // RVA: 0x5C4AE0
        bool get_IsSynchronized();  // RVA: 0x5BF600
        Il2CppObject* get_SyncRoot();  // RVA: 0x5B5EB0
        void CopyTo(Array* array, int32_t index);  // RVA: 0x5CC1F0
        System.Collections.Generic.IEnumerator<T> GetEnumerator();  // RVA: 0x5B5EB0
        IEnumerator* System.Collections.IEnumerable.GetEnumerator();  // RVA: 0x5B5EB0
    };

    // Namespace: RenownedGames.Apex.Serialization.Collections.Generic
    class SerializableQueueBase
    {
    public:
    
        // Methods
        void OnAfterDeserialize();  // RVA: 0x5CCD70
        void OnBeforeSerialize();  // RVA: 0x5CCD70
        void .ctor();  // RVA: 0x82D3F0
    };

    // Namespace: RenownedGames.Apex.Serialization.Collections.Generic
    class SerializableStack`1 : public SerializableStackBase
    {
    public:
        System.Collections.Generic.Stack<T> stack; // 0x0000
    
        // Methods
        System.Collections.Generic.List<T> GetValues();  // RVA: 0x5B5EB0
        void SetValues(System.Collections.Generic.List<T> keys);  // RVA: 0x5B53D0
        void OnAfterDeserialize();  // RVA: 0x5CCD70
        void OnBeforeSerialize();  // RVA: 0x5CCD70
        void .ctor();  // RVA: 0x5CCD70
        void .ctor(System.Collections.Generic.IEnumerable<T> collection);  // RVA: 0x5B53D0
        void .ctor(int32_t capacity);  // RVA: 0x5BA620
        void Clear();  // RVA: 0x5CCD70
        bool Contains(T item);  // RVA: 0x75E730
        T Peek();  // RVA: 0x75E730
        T Pop();  // RVA: 0x75E730
        void Push(T item);  // RVA: 0x75E730
        T[][] ToArray();  // RVA: 0x5B5EB0
        void CopyTo(T[][] array, int32_t arrayIndex);  // RVA: 0x5CC1F0
        void TrimExcess();  // RVA: 0x5CCD70
        int32_t get_Count();  // RVA: 0x5C4AE0
        bool get_IsSynchronized();  // RVA: 0x5BF600
        Il2CppObject* get_SyncRoot();  // RVA: 0x5B5EB0
        void CopyTo(Array* array, int32_t index);  // RVA: 0x5CC1F0
        System.Collections.Generic.IEnumerator<T> GetEnumerator();  // RVA: 0x5B5EB0
        IEnumerator* System.Collections.IEnumerable.GetEnumerator();  // RVA: 0x5B5EB0
    };

    // Namespace: RenownedGames.Apex.Serialization.Collections.Generic
    class SerializableStackBase
    {
    public:
    
        // Methods
        void OnAfterDeserialize();  // RVA: 0x5CCD70
        void OnBeforeSerialize();  // RVA: 0x5CCD70
        void .ctor();  // RVA: 0x82D3F0
    };

    // Namespace: RenownedGames.Apex.Serialization.Collections.Generic
    class SerializationStorage`1 : public SerializationStorageBase
    {
    public:
        T storageData; // 0x0000
    
        // Methods
        T GetStorageData();  // RVA: 0x75E730
        void SetStorageData(T value);  // RVA: 0x75E730
        void .ctor();  // RVA: 0x5CCD70
    };

    // Namespace: RenownedGames.Apex.Serialization.Collections.Generic
    class SerializationStorageBase
    {
    public:
    
        // Methods
        void .ctor();  // RVA: 0x82D3F0
    };

    // Namespace: RenownedGames.Apex.Serialization.Collections.Generic
    class ISerializationStorage`1
    {
    public:
    
        // Methods
        T GetStorageData();  // RVA: 0x75E730
    };

} // namespace RenownedGames.Apex.Serialization.Collections.Generic

// Namespace: <global>
struct __StaticArrayInitTypeSize=1033
{
public:
};

// Namespace: <global>
struct __StaticArrayInitTypeSize=1511
{
public:
};

// Namespace: <global>
class <PrivateImplementationDetails>
{
public:
    // Static fields
    // static __StaticArrayInitTypeSize=1033 3471DD2B5AEE1235F526B9150B524D9F4C4AC794F573F2101A7FFB8892233F9B;
    // static __StaticArrayInitTypeSize=1511 846D2B667818B44BE9F2E4BD4AB0DF0B35D4CF76E2D091E2282384C770D7FF3C;

};

