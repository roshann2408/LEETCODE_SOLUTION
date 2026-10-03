class Solution {
public:
    string discountPrices(string sentence, int discount) {
        stringstream ss(sentence);
        string word;
        string result = "";

        while (ss >> word) {

            if (word[0] != '$') {
                result += word;
            }
            else {
                bool valid = true;

                if (word.size() == 1) {
                    valid = false;
                }
                else {
                    for (int i = 1; i < word.size(); i++) {
                        if (!isdigit(word[i])) {
                            valid = false;
                            break;
                        }
                    }
                }

                if (!valid) {
                    result += word;
                }
                else {
                    long long price = stoll(word.substr(1));

                    double newPrice =
                        price * (100.0 - discount) / 100.0;

                    stringstream temp;
                    temp << fixed << setprecision(2) << newPrice;

                    result += "$" + temp.str();
                }
            }

            result += " ";
        }

        result.pop_back();

        return result;
    }
};