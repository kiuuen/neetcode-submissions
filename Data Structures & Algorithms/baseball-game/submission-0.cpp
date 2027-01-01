class Solution {
public:
    int calPoints(vector<string>& operations) {
        stack<int> record;
        int total = 0;
        for (size_t i = 0; i < operations.size(); i++) {
            string c = operations[i];
            if (isdigit(c.back())) {
                int num = stoi(c);
                record.push(num);
                total += num;
            } else if (c == "+") {
                int top1 = record.top();
                record.pop();
                int temp_total = top1 + record.top();
                record.push(top1);
                record.push(temp_total);
                total += temp_total;
            } else if (c == "C") {
                total -= record.top();
                record.pop();
            } else if (c == "D") {
                record.push(record.top() * 2);
                total += record.top();
            }
        }
        return total;
    }
};
