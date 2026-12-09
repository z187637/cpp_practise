#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
//
// 大顶堆（max heap）​：任意父节点 ≥ 子节点，堆顶是最大值。
//建立大顶堆
void buildMaxHeap(vector<int>& vec ) {
	int n = vec.size();
	int firstLeaf = n / 2 - 1;
	for (int i = firstLeaf;i >= 0;i--) {
		int cur = i;
		while (true) {				//需要不断的向下去交换直至不才发生交换
			int largest = cur;
			int l = 2 * cur + 1;	//左孩子
			int r = 2 * cur + 2;		//右孩子
			if (l<n && vec[l]>vec[largest])largest = l;
			if (r<n && vec[r]>vec[largest])largest = r;
			if (largest == cur)break;				//未发生交换，证明满足大顶堆的要求停止交换。
			swap(vec[cur], vec[largest]);			//注意，是交换两者的值而不是，交换索引。
			cur = largest;							//发生交换后，更新索引，继续向下检查。
		}
	}
}
//向大顶堆中push
void pushMaxHeap(vector<int>& vec,int x) {
	vec.push_back(x);			//新来的元素放在末尾向上调整
	int n = vec.size()-1;		//新来元素的位置
	while (true) {
		int fatherLeaf = (n-1)/2; //新来元素的父节点的位置,注意，节点 i 的父节点索引应为 (i - 1) / 2，而非 n / 2 - 1
		if (vec[n] >vec[fatherLeaf])swap(vec[n], vec[fatherLeaf]); //交换两者的值
		else break;
		n = fatherLeaf;				//如果，发生交换，则更新n的值，继续向上交换
	}

}
//大顶堆出队
void popMaxHeap(vector<int>& vec) {
	if (vec.empty())return;
	swap(vec[0], vec.back());		//为什么，要先交换首尾元素后再把交换后的末尾元素出堆呢？，原因是直接出堆会导致，数组中的元素前移时间复杂度会退化成O(n)，而交换仅仅是O(1),然后在从新建堆O(lgn).
	vec.pop_back();
	if (!vec.empty())buildMaxHeap(vec);
}
int main() {
	vector<int> vec{ 5, 4, 3, 6, 9, 8, 1, 2, 7 };
	buildMaxHeap(vec);
	pushMaxHeap(vec, 15);
	pushMaxHeap(vec, 12);
	for (auto x : vec) {
		cout << x << " ";
	}
	cout << "\n";
	popMaxHeap(vec);
	for (auto x : vec) {
		cout << x << " ";
	}
}
//小顶堆的建立是大顶堆在，建堆时大于取反，push同理取反。