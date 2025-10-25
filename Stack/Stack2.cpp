#include <iostream>
#include <stack>
using namespace std;

/* ===========================================================
   🌟 LÝ THUYẾT STACK (NGĂN XẾP)
   -----------------------------------------------------------
   - Là cấu trúc dữ liệu hoạt động theo nguyên tắc LIFO
     (Last In, First Out — vào sau ra trước)

   📦 Ví dụ thực tế:
     Giống chồng đĩa: đặt đĩa mới lên trên cùng,
     khi lấy ra thì lấy cái trên cùng trước.

   -----------------------------------------------------------
   ⚙️ Các thao tác chính:
     push(x):  Thêm phần tử x vào đỉnh stack
     pop():    Xóa phần tử ở đỉnh stack
     top():    Xem phần tử ở đỉnh stack (nhưng không xóa)
     empty():  Kiểm tra stack có rỗng hay không
     size():   Trả về số lượng phần tử hiện có

   -----------------------------------------------------------
   🧠 So sánh nhanh:
     Stack: LIFO (vào sau ra trước)
     Queue: FIFO (vào trước ra trước)

   -----------------------------------------------------------
   🧩 Ứng dụng hay gặp:
     ✅ Kiểm tra chuỗi ngoặc đúng/sai
     ✅ Undo / Redo
     ✅ Duyệt cây DFS
     ✅ Chuyển đổi biểu thức trung tố ↔ hậu tố

   =========================================================== */


/* ===========================================================
   🧮 HÀM THỰC HÀNH STACK
   -----------------------------------------------------------
   Cho n thao tác:
   - 1   → Lấy 1 phần tử ra khỏi stack (nếu có)
   - 2 u → Thêm phần tử u vào stack
   Sau khi thực hiện xong, in các phần tử còn lại
   từ đỉnh xuống đáy stack.
   =========================================================== */

void xuLyStack() {
    int n;
    cin >> n;

    stack<long long> st;

    for (int i = 0; i < n; i++) {
        int t;
        cin >> t;

        if (t == 1) {
            if (!st.empty()) st.pop();   // Lay ra neu stack khong rong
        } else {
            long long u;
            cin >> u;
            st.push(u);                  // Them phan tu vao stack
        }
    }

    // In cac phan tu con lai tu tren xuong duoi
    while (!st.empty()) {
        cout << st.top() << " ";
        st.pop();
    }
}

int main() {
    xuLyStack();
    return 0;
}

/*Bạn được cho một ngăn xếp rỗng và một số truy vấn với ngăn xếp này. Các truy vấn là những truy vấn cơ bản của ngăn xếp: Đẩy vào, lấy ra, in ra phần tử ở đỉnh, các truy vấn có dạng:

 Đẩy số nguyên n vào ngăn xếp
 Loại bỏ phần tử ở đầu ngăn xếp (nếu ngăn xếp rỗng thì thao tác này không có hiệu lực)
 In ra phần tử ở đỉnh ngăn xếp (không lấy ra khỏi ngăn xếp, nếu ngăn xếp rỗng thì in ra Empty!)
Dữ liệu vào:
Dòng đầu chứa số nguyên dương 
 là số truy vấn;
 dòng tiếp theo, mỗi dòng chứa một truy vấn.
Dữ liệu ra:
Ứng với mỗi truy vấn loại 
, in ra kết quả tương ứng trên một dòng. */