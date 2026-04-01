class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        vector<pair<int,int>> ps;
        for (int i = 0; i < position.size(); i++)
            ps.push_back({position[i], speed[i]});
        
        sort(ps.rbegin(), ps.rend());

        stack<double> stk;  // just store arrival times

        for (auto& num : ps) {
            double time = (double)(target - num.first) / num.second;
            if (stk.empty() || time > stk.top())
                stk.push(time);  // slower car = new fleet
            // otherwise it catches up to the fleet ahead, don't push
        }
        return stk.size();
    }
};