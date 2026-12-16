Cho mảng A gồm n phần tử. Cho q truy vấn. mỗi truy vấn có dạng l, r. yêu cầu in ra max trong đoạn từ l đến r

n <= 10^5, q <= 10^5

prefixMax[i]: max trong đoạn từ 1 đến i
max(prefixMax[i - 1], a[i])

deque

Cho mảng A gồm n phần tử. Cho số k, cần in ra 
max(1 —> k)
max(2 -> k + 1)
max(3 -> k + 2) 

.. 
max(n - k + 1, n)


khi thêm vào cuối deque, 
1: phần tử được thêm lớn hơn front --> những thằng nhỏ hơn mà nằm trước -> vô dụng
2: phần tử được thêm <= cứ để đó vì có thể nó sẽ có giá trị trong tương lai


deque<int>dq;





for (int i = 1; i <= k; ++i) {
	if (dq.empty()) dq.push_back(i);
	else {
		
		while (a[dq.front()] <= a[i]) dq.pop_front();
		dq.push_back(i);
	}
	cout << a[dq.front()] << ' ';
}

for (int i = k + 1; i <= n; ++i) {
	while (!dq.empty() && dq.front() < i - k + 1) dq.pop_front();
	//out range 
	while (a[dq.front()] <= a[i]) dq.pop_front();
	//xoa nhung thang vo dung
	dq.push_back(i);
	cout << a[dq.front()] << ' ';
}


int st[N * 4];

void build(int id, int l, int r) {
	if (l > r) return;
	if (l == r) {
		st[id] = a[l];
		return;
	}

	int mid = (l + r) / 2;
	build(id * 2, l, mid);
	build(id * 2 + 1, mid + 1, r);

	st[id] = max(st[id * 2], st[id * 2 + 1]);
}

void update(int id, int l, int r, int pos, int val) {
	if (l > pos || r < pos) return;
	if (l == r) {
		st[id] = val;
		return;
	}

	int mid = (l + r) / 2;
	update(id * 2, l, mid, pos, val);
	update(id * 2 + 1, mid + 1, r, pos, val);

	st[id] = max(st[id * 2], st[id * 2 + 1]); 
}

int query(int id, int l, int r, int u, int v) {
	if (l > v || r < u) return -INF;
	if (l >= u && r <= v) {
		return st[id];
	}
	int mid = (l + r) / 2;
	
	return max(query(id * 2, l, mid, u, v), query(id * 2 + 1, mid + 1, r, u, v));
}

int main() {
	int n; cin >> n;
	for (int i = 1; i <= n; ++i) {
		cin >> a[i];
	}

	build(1,1,n);
	// for (int i = 1; i <= n; ++i) {
	// 	update(1,1,n,i,a[i]);
	// }

	int q; cin >> q;
	while (q--) {
		int op;
		cin >> op;
		if (op == 1) {
			int pos, val; cin >> pos >> val;
			update(1,1,n,pos,val);
		} else  {
			int u, v; cin >> u >> v;
			cout << query(1,1,n,u,v) << '\n';
		}
	}
}

















