//#include<iostream>
//#include<queue>
//#include<stack>
//#include<deque>
//#include<list>
//#include<chrono>
//#include<vector>
//#include<forward_list>
//#include<array>
//#include <algorithm>
//#include<string>
//#include<set>
//#include<map>
//class Text {
//std::string name;
//int age;
//public:
//Text();
//Text(const std::string n,const int a ):name(n),age(a){}
//};
//namespace L_containerAdapter {
////容器适配器，queue(队列)与statc(栈)
//void learnQueue() {
////queue：是一种先进先出(FIFO)的数据结构，不提供迭代器
////模板签名:template<class T, class Container = std::deque<T>> class queue;,底层容器默认为deque(双端队列)，也可以显式的指定为list(双端链表)
////初始化
//std::queue<int> q; //默认为deque
//std::queue<int, std::list<int>> q1; //显式指定为list
//std::deque<int> d = { 1,3,4 };
////从已有容器构造：拷贝或移动一个兼容的底层容器（如 deque、list）。注意类型必须与模板第二参数匹配。
//std::queue<int> q2(d); //拷贝构造
//std::queue<int> q3(std::move(d)); //移动构造
////从另一个同类型 queue 构造
//std::queue<int> q4(q); //拷贝构造，同样可以使用move
////迭代器范围初始哈
////std::vector<int> vec{ 1,2,3,4,6,9 };
////std::queue<int> q5(vec.begin(), vec.end()); //c++23支持
//q.push(100); //队尾插入元素
//q.emplace(110);
////push与emplace的区别:push 与 emplace 的核心区别在于对象构造的时机与位置，这直接决定了是否存在额外的拷贝或移动开销,对于复杂对象尤为明显
//std::queue<Text> t1;
//auto start = std::chrono::steady_clock::now();
//int i =100000; //插入100000个测试用时
//for (int j = 0;j < i;++j) {
//t1.push(Text("A", 10));
//}
//auto end = std::chrono::steady_clock::now();
////计算耗时单位毫秒使用push
//auto duration = std::chrono::duration_cast<std::chrono::milliseconds>(end - start);
//std::cout << "push耗时: " << duration.count() << " ms\n";
//auto start1 = std::chrono::steady_clock::now();
//for (int j = 0;j < i;++j) {
//t1.emplace("B", 19);
//}
//auto end1 = std::chrono::steady_clock::now();
////计算耗时单位毫秒使用emplace
//auto duration1 = std::chrono::duration_cast<std::chrono::milliseconds>(end1 - start1);
//std::cout << "emplace耗时: " << duration1.count() << " ms\n"; //使用emplace要快于使用push。
////由于先push在外部构造临时对象,再拷贝/移动到队列内部,而emplace直接在队列内部的存储位置上原地构造（in-place）
//q.push(120);
//q.push(130);
//q.push(140);
//std::cout << q.size() << std::endl; //获取队列长度
//int len = q.size();
//for (int j = 1;j <=len;j++) { //由于queue没有迭代器所以用这种方法遍历。
//if (!q.empty()) { //判读是否为空
//std::cout << q.front() << std::endl; //获取队首元素的值
//q.pop(); //队首元素出队，注意没有返回值。
//}
//}
//q.push(150);
//q.push(160);
//q.push(170);
//if(!q.empty())
//std::cout << q.back() << std::endl; //获取队尾元素
//
//}
//void learnStack() {
////Stack，是一种先进后出(LIFO)的数据结构，不提供迭代器
////模板签名：template<class T, class Container = std::deque<T>> class stack;
//std::stack<int> s; //底层容器默认为deque
//std::deque<int> d = { 1,2,3,4 };
////从已有容器构造：拷贝或移动一个兼容的底层容器（如 deque、list）。注意类型必须与模板第二参数匹配。
//std::stack<int> s1(d); //拷贝构造
//std::list<int> l = { 1,2,3,4 };
//std::stack<int, std::list<int>> s2(l); //显式的指出底层容器为list
//std::stack<int, std::list<int> > s3(std::move(s2)); //移动构造
////入栈
//s1.push(5);
//s1.emplace(6); //这里push与emplace的区别与queue的区别一样
////遍历
//int len = s1.size(); //获取长度
//for (int i = 0;i < len;i++) {
//if (!s1.empty()) { //判定栈是否为空
//std::cout << s1.top() << std::endl; //获取栈顶元素
//s1.pop(); //栈顶元素出栈
//}
////出栈顺序6，5，4，3，2，1
//}
//}
//}
//namespace L_sequenceContainers {
//void learnVector() {
////vector:是 STL 中最核心的动态数组容器，它封装了大小可变的数组，支持在尾部高效增删元素，并能在容量不足时自动重新分配内存。
////vector数组的初始化
//std::vector<int> vec; //默认构造空vector
////指定vector数值的大小与元素的初始值
//std::vector<int> vec1(10); //10个元素默认值为0
//std::vector<int> vec2(10, 1);//10个元素，默认值为1
////初始化列表
//std::vector<int> vec3 = { 1,2,3,4,5,6 }; //或者可以省略=
////拷贝构造
//std::vector<int> vec4(vec3);
////移动构造
//std::vector<int> vec5(std::move(vec4)); //vec5变为1，2，3，4，5，6，vec5变为空
////迭代器范围构造
//std::vector<int> vec6(vec5.begin(), vec5.begin() + 2); //vec6：1，2,(从vec5.begin(),向右2个元素，包括vec5.begin())
//for (auto& x : vec6) { //由于vector提供迭代器因此，可以这样遍历
//std::cout << x << std::endl;
//}
////常用的一些成员函数
////size(),返回数组的长度
//std::cout << "数组的大小:" << vec6.size() << std::endl; //返回数组的大小
////empty()，返回数组是否为空，空返回1，否则返回0
//if (!vec6.empty()) { //判断数组是否为空
//std::cout << "数组非空" << std::endl;
//}
//else {
//std::cout << "数组为空" << std::endl;
//}
////reserve()，预留vector数组的空间，非常重要，避免vector数组每一次添加新元素是由于空间不足，频繁的扩大容量，浪费时间
////push_back(),尾插元素。
////emplace_back(),尾插元素，与push_back()相比，省去临时对象的拷贝/移动，效率更高。
////std::vector<Text> t1;
////t1.reserve(100000);
////std::vector<Text> t2;
////auto start = std::chrono::steady_clock::now();
////for (int i = 0;i < 100000;i++) {
//// t1.push_back(Text("A", 18));
////}
////auto end = std::chrono::steady_clock::now();
////auto duration = std::chrono::duration_cast<std::chrono::milliseconds>(end - start);
////std::cout << "使用reserve，使用push_back()所消耗的时间:" << duration.count() << "ms" << std::endl;
////auto start1 = std::chrono::steady_clock::now();
////for (int i = 0;i < 100000;i++) {
//// t2.push_back(Text("A", 18));
////}
////auto end1 = std::chrono::steady_clock::now();
////auto duration1 = std::chrono::duration_cast<std::chrono::milliseconds>(end1 - start1);
////std::cout << "不使用reserve,使用push_back()所消耗的时间:" << duration1.count() << "ms" << std::endl;
//////clear()
////t1.clear(); //销毁元素，size变为0，但是内存不释放
////t2.clear();
////std::vector<Text> t3;
////auto start2 = std::chrono::steady_clock::now();
////for (int i = 0;i < 100000;i++) {
//// t1.emplace_back("A", 18);
////}
////auto end2 = std::chrono::steady_clock::now();
////auto duration2 = std::chrono::duration_cast<std::chrono::milliseconds>(end2 - start2);
////std::cout << "使用reserve，使用emplace_back()所消耗的时间:" << duration2.count() << "ms" << std::endl;
////auto start3 = std::chrono::steady_clock::now();
////for (int i = 0;i < 100000;i++) {
//// t3.emplace_back("A", 18);
////}
////auto end3 = std::chrono::steady_clock::now();
////auto duration3 = std::chrono::duration_cast<std::chrono::milliseconds>(end3 - start3);
////std::cout << "不使用reserve，使用emplace_back()所消耗的时间:" << duration3.count() << "ms" << std::endl;
////t3.clear();
//////capacity(),查看占用vector数组所占用的内存
////std::cout << t1.capacity() << std::endl;
////std::cout << t2.capacity() << std::endl;
////std::cout << t3.capacity() << std::endl;
//////重新赋值空 vector
////t1 = std::vector<Text>{};
////t2 = std::vector<Text>{};
////t3 = std::vector<Text>{};
////std::cout << t1.capacity() << std::endl;
////std::cout << t2.capacity() << std::endl;
////std::cout << t3.capacity() << std::endl;
////
////resize(),改变元素的个数若变大则填充默认值；若变小则删除多余元素。同时改变 size 和 capacity
//vec3.resize(8); //默认值为0，resize(n,y)默认值为y
//for (auto x : vec3) {
//std::cout << x << " ";
//}
//std:: cout<< "\n";
////pop_back(),删除末尾元素,无返回值
//vec3.pop_back();
//for (auto x : vec3) {
//std::cout << x << " ";
//}
//std::cout << "\n";
////insert()，插入元素，利用迭代器。返回插入第一个元素的迭代,插入时一定注意维护迭代器
//auto it_start = vec3.begin(); //获取开始迭代器，指向第一个元素
//auto it_end = vec3.end(); //获取末尾迭代器，指向末尾元素的下一个位置
////单值插入
//vec3.insert((it_start + 5), 100); //在it_start向右偏移5个元素的位置前插入包括it_start这个位置，100
////多个同样的值插入
//it_start=vec3.insert(it_start, 5, 0); //在it_start前插入5个零,让it_start重新指向首个元素
////迭代器范围插入
//it_start=vec3.insert(it_start, vec6.begin(), vec6.end());
//for (auto x : vec3) {
//std::cout << x << " ";
//}
//std::cout << "\n";
////erase(),删除迭代器指向的元素，后面的元素会向前移动返回下一个有效的迭代器，一定要更新迭代器的指向，删除后原有迭代变为无效,再次调用是未定义行为
//// 确保 it_start 不是 end()，且后面至少有 1 个可删除元素
//vec3.erase(it_start + 1);
//for (auto x : vec3) {
//std::cout << x << " ";
//}
//std::cout << "\n";
////访问
//// 迭代器
//std::cout << *it_start << std::endl;
////除了通过迭代器访问，还可以像数组一样使用下标访问
//std::cout << vec3[0]<< std::endl;
////ar()
//std::cout << vec3.at(0) << std::endl;
////front() / back() 访问首尾元素,或更改队尾队首元素,返回引用
//int f = vec3.front();
//vec3.front()=1000;
//int b = vec3.back();
//vec3.back() = 1000;
//for (auto x : vec3) {
//std::cout << x << " ";
//}
//std::cout << "\n";
////vector支持两个同类型的vector数组经行大小比较，字典序比较(逐个元素进行比较)当两个字符不同时或者有一个到头时返回比较结果
//std::vector<int> vec7{ 1,2,3,3};
//std::vector<int> vec8{ 1,2,3};
//if (vec7 == vec8) {
//std::cout << "相等" << std::endl;
//}
//else if (vec7 > vec8) {
//std::cout << "vec7大于vec8" << std::endl;
//}
//else {
//std::cout << "vec7小于vec8" << std::endl;
//}
//}
//void learnArray() {
////array:的固定大小序列容器，是对 C 风格数组的现代化封装
////初始化
//std::array<int,0> a; //为初始化的大小为10的int类型的数组
//std::array<int, 5>a1={1,2,3,}; //聚合初始化，未指定元素零初始化
//std::array<int, 5> a3{ 1,2,3,4,5 }; // 统一初始化 (C++11起)
////size()获取大小
//std::cout << a3.size() << std::endl;
////array的访问
//for (int i = 0;i < a3.size();++i) {
//std::cout << a3[i] << " "; //下标，同样也可以谁用at()
//}
//std::cout << std::endl;
//auto it_start = a3.begin();
//for (;it_start != a3.end();++it_start) {
//std::cout<< *it_start << " "; //迭代器
//}
//std::cout << std::endl;
//std::cout << "front()获取第一个元素的引用" << a3.front() << std::endl;
//std::cout << "front()获取第最后个元素的引用" << a3.back() << std::endl;
////empty()判断是否为空
//if (a.empty()) {
//std::cout << "a为空" << std::endl;
//}
////fill(val) 见所有赋值为val
//a3.fill(100);
//for (int i = 0;i < a3.size();++i) {
//std::cout << a3[i] << " ";
//}
//std::cout << std::endl;
////swap()交换，两个array的值
//a1.swap(a3);
//for (int i = 0;i < a3.size();++i) {
//std::cout << a3[i] << " ";
//}
////同样支持：比较运算符：支持 ==, !=, <, <=, >, >=（字典序比较）
//}
//void LearnDeque() {
////deque:（Double-ended Queue，双端队列）是 C++ STL 中的序列式容器，定义于 <deque> 头文件。
////它在保持 O(1) 随机访问的同时，实现了首尾两端 O(1) 的高效插入与删除，是 std::stack 和 std::queue 的默认底层容器
//std::deque<int> dq; // 默认空队列
//std::deque<int> dq2(5, 10); // 5个元素，值均为10
//std::deque<int> dq3 = { 1, 2, 3 }; // 初始化列表 (C++11)
//std::deque<int> dq4(dq3.begin(), dq3.end()); // 范围构造
////常用的函数
//dq4.empty(); //是否为空
//dq4.size(); //获取大小
//dq4.push_front(0); //头插
//dq4.pop_front(); //头部元素出队
//dq4.push_back(0); //尾插
//dq4.pop_back(); //尾部元素出队，出队前一定检查队列是否为空
////访问
//for (int i = 0;i < dq4.size();++i) {
//std::cout << dq4[i] << " "; //下标同样可以使用at()
//}
//std::cout << "\n";
//for (auto it_start = dq4.begin();it_start != dq4.end();++it_start) {
//std::cout << *it_start << " ";
//}
//std::cout << "\n";
////插入与删除,一定要维护迭代器
//auto it_start = dq4.begin();
//dq4.insert(it_start+2, 100); //it_start失效 迭代器之前插入5，中间插入会使迭代器全部失效，两端插入却不会
//it_start = dq4.begin();
//it_start = dq4.insert(it_start, 5, 10); //插入5个10
//
//dq4.insert(it_start + 1, dq3.begin(), dq3.end()); //it_start失效 迭代器范围插入
//it_start = dq4.begin();
//for (;it_start != dq4.end();++it_start) {
//std::cout << *it_start << " ";
//}
//std::cout << "\n";
////插入同样还有emplace类型.......
////删除
////中间删除，所有迭代器失效，返回下一个有效的迭代器
//auto it = dq4.begin() + 2;
//it = dq4.erase(it); //返回下一个有效迭代器
//// 此时 it 有效，可继续遍历
//for (; it != dq4.end(); ++it) {
//std::cout << *it << " ";
//}
//std::cout << "\n";
////resize(n)扩大或者缩小，也会导致迭代器失效
////缩小
//std::deque<int> dq5 = { 1, 2, 3, 4, 5 };
//int& ref = dq5[2]; // 指向元素 3
//dq5.resize(3); // 缩小：ref 仍有效，指向 3
//std::cout << ref; // 输出 3
//// 但以下不安全：
//auto it1 = dq5.begin();
//dq5.resize(3);
//// it 可能已失效（若它指向被删元素或 end()）
////扩大
//std::deque<int> dq6 = { 1, 2, 3 };
//int* p = &dq6[1]; // 指向元素 2
//dq6.resize(100); // 扩大：p 仍有效
//std::cout << *p; // 输出 2
//// 但必须重新获取迭代器：
//auto it2 = dq6.begin(); // 新迭代器有效
//}
//void learnList() {
//std::list<int> lst; // 空列表
//std::list<int> lst2 = { 1, 2, 3, 4 }; // 初始化列表
//std::list<int> lst3(5, 10); // 5个值为10的元素
//
//// ========== 2. 头尾插入/删除 (O(1)) ==========
//lst.push_back(3); // 尾部插入: {3}
//lst.push_front(1); // 头部插入: {1, 3}
//lst.emplace_back(4); // 尾部原地构造(C++11): {1, 3, 4}
//lst.emplace_front(0); // 头部原地构造: {0, 1, 3, 4}
//
//lst.pop_front(); // 删除头部: {1, 3, 4}
//lst.pop_back(); // 删除尾部: {1, 3}
//
//// ========== 3. 中间插入 (需迭代器定位) ==========
//auto it = lst.begin();
//std::advance(it, 1); // list不支持+运算符，必须用advance，g用于让迭代器向前或者向后移动一定的步数
//lst.insert(it, 2); // 在it前插入: {1, 2, 3}
//lst.emplace(it, 99); // 原地构造插入: {1, 99, 2, 3}
//
//// ========== 4. 遍历 ==========
//// 方式1: range-for（推荐）
//for (const auto& val : lst) {
//std::cout << val << " ";
//}
//std::cout << "\n";
//
//// 方式2: 迭代器遍历
//for (auto iter = lst.begin(); iter != lst.end(); ++iter) {
//std::cout << *iter << " ";
//}
//std::cout << "\n";
//
//// ========== 5. 访问首尾（无随机访问！） ==========
//std::cout << "front: " << lst.front() << "\n"; // 1
//std::cout << "back: " << lst.back() << "\n"; // 3
//// lst[0] 编译错误！list不支持下标操作
//
//// ========== 6. 按值查找 ==========
//auto found = std::find(lst.begin(), lst.end(), 2);
//if (found != lst.end()) {
//std::cout << "Found: " << *found << "\n";
//}
//
//// ========== 7. 删除元素 ==========
//// 7a. 按迭代器删除单个
//it = lst.begin();
//std::advance(it, 1);
//it = lst.erase(it); // erase返回下一有效迭代器
//
//// 7b. 按值删除所有匹配元素
//lst.remove(99); // 删除所有值为99的元素
//
//// 7c. 按条件删除
//lst.remove_if([](int x) { return x > 2; });
//
//// 7d. C++20统一擦除（推荐）
//// std::erase(lst, 1);
//// std::erase_if(lst, [](int x){ return x % 2 == 0; });
//
//// ========== 8. 链表专属算法（必须用成员函数版！）==========
//std::list<int> a = { 3, 1, 4, 1, 5 };
//std::list<int> b = { 2, 7, 1, 8 };
//
//a.sort(); // 归并排序 O(n log n)
//// std::sort(a.begin(), a.end()) 编译失败！
//
//a.unique(); // 去重相邻重复元素: {1, 3, 4, 5}
//
//b.sort();
//a.merge(b); // 归并已排序链表，b被清空
//
//a.reverse(); // 反转链接 O(n)
//
//// ========== 9. splice - 零拷贝节点转移 (O(1)) ==========
//std::list<int> src = { 10, 20, 30 };
//auto pos = a.begin();
//std::advance(pos, 2);
//a.splice(pos, src); // src全部元素移入a的pos前，src变空
//// src中的迭代器仍然有效，指向新位置
//
//// ========== 10. 安全遍历删除惯用法 ==========
//std::list<int> data = { 1, 2, 3, 4, 5, 6 };
//for (auto iter = data.begin(); iter != data.end(); ) {
//if (*iter % 2 == 0) {
//iter = data.erase(iter); // 用返回值更新
//}
//else {
//++iter;
//}
//}
//// data: {1, 3, 5}
//
//// ========== 11. 其他常用操作 ==========
//std::cout << "size: " << data.size() << "\n"; // O(1), C++11起
//std::cout << "empty: " << data.empty() << "\n";
//data.clear(); // 清空所有元素
//}
//
//}
//namespace L_orderedAssociativeContainers {
//struct Student {
//int id;
//std::string name;
//double score;
//
//// 默认按 id 升序排列（严格弱序）
//bool operator<(const Student& other) const {
//return id < other.id;
//}
//};
//// 辅助打印函数
//void printSet(const std::set<Student>& s, const std::string& label) {
//std::cout << label << " (" << s.size() << " elements):\n";
//for (const auto& stu : s) {
//std::cout << " [" << stu.id << "] " << stu.name
//<< " | score: " << stu.score << "\n";
//}
//std::cout << "\n";
//}
//
//void learnSet() {
////set:是 C++ 标准库（定义于 <set> 头文件）中的有序关联容器，用于存储唯一且自动排序的元素。
////核心特性：唯一性：容器中不允许存在重复元素
////有序性：元素始终按比较器（默认为 std::less<Key>，即升序）排列
////不可变性：set的迭代器指向的是常量，不能通过迭代器修改元素
//std::set<int> nums = { 5, 3, 8, 3, 1, 8 };
//std::cout << "nums (auto sorted, unique): ";
//for (int n : nums) std::cout << n << " "; // 输出: 1 3 5 8
//std::cout << "\n\n";
//
//// ========== 自定义比较器：降序 set ==========
//std::set<int, std::greater<int>> descNums = { 5, 3, 8, 1 };
//std::cout << "descNums (descending): ";
//for (int n : descNums) std::cout << n << " "; // 输出: 8 5 3 1
//std::cout << "\n\n";
//
//// ========== 自定义类型 + 插入/去重 ==========
//std::set<Student> students;
//students.insert({ 1001, "Alice", 92.5 });
//students.insert({ 1003, "Charlie", 88.0 });
//students.insert({ 1002, "Bob", 95.0 });
//// 重复 id=1001 的元素会被忽略
//auto [iter, inserted] = students.insert({ 1001, "Alice Dup", 70.0 });
//std::cout << "Insert duplicate id=1001: "
//<< (inserted ? "success" : "ignored") << "\n\n";
//printSet(students, "students after insert");
//
//// ========== 原地构造插入（避免拷贝）==========
//students.emplace(1004, "Diana", 91.0);
//printSet(students, "students after emplace");
//
//// ========== 查找操作 ==========
//// C++20 推荐：contains()
//if (students.contains({1002, "Alice", 92.5
//})) {
//std::cout << "Student 1002 exists.\n";
//}
//// find() 获取迭代器
//auto it = students.find({ 1003,"Charlie",88.0 });
//if (it != students.end()) {
//std::cout << "Found: " << it->name << "\n";
//}
//std::cout << "\n";
//
//// ========== 范围查询 [lower_bound, upper_bound) ==========
//// 查找 id >= 1002 且 id < 1004 的学生
//auto lo = students.lower_bound({ 1002, "", 0 });
//auto hi = students.upper_bound({ 1003, "", 0 });
//std::cout << "Range [1002, 1004):\n";
//for (auto i = lo; i != hi; ++i) {
//std::cout << " " << i->name << "\n"; // Bob, Charlie
//}
//std::cout << "\n";
//
//// ========== 删除操作 ==========
//students.erase({ 1003,"Charlie",88.0 }); // 按键删除
//printSet(students, "students after erase(1003)");
//
//// ========== C++17 节点提取与合并（零拷贝转移）==========
//std::set<Student> transfer;
//// 从 students 中提取 id=1001 的节点（不销毁，可复用）
//auto node = students.extract({ 1001, "", 0 });
//if (!node.empty()) {
//transfer.insert(std::move(node)); // 将节点移入 transfer
//}
//printSet(students, "students after extract");
//printSet(transfer, "transfer after merge");
//
//// ========== 注意事项演示 ==========
//// 不能通过迭代器修改元素值（编译报错）
//// *students.begin() = {9999, "Hack", 0};
//
//// 修改元素必须：先删后插
//auto target = students.find({ 1002, "Bob", 95.0 });
//if (target != students.end()) {
//Student updated = *target;
//updated.score = 99.0;
//students.erase(target);
//students.insert(updated);
//}
//printSet(students, "students after update score");
//}
//}
//int main() {
//{
//using namespace L_containerAdapter;
////learnQueue();
////learnStack();
//}
//{
//using namespace L_sequenceContainers;
////learnVector();
////learnArray();
////LearnDeque();
////learnList();
//}
//{
//using namespace L_orderedAssociativeContainers;
//learnSet();
//}
//}