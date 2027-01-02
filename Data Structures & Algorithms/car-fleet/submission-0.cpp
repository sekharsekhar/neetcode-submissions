
class Solution {
public:
    int carFleet(int target, vector<int>& position,
                 vector<int>& speed) {

        vector<pair<int, double>> cars;

        // Store position and time
        for (int i = 0; i < position.size(); i++) {

            double time = (double)(target - position[i])
                          / speed[i];

            cars.push_back({position[i], time});
        }

        // Sort by position in descending order
        sort(cars.rbegin(), cars.rend());

        int fleets = 0;
        double maxTime = 0;

        // Traverse from closest car to target
        for (auto car : cars) {

            double time = car.second;

            if (time > maxTime) {

                fleets++;
                maxTime = time;
            }
        }

        return fleets;
    }
};
