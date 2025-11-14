#include<unordered_map>
#include<string>
#include<iostream>
void loop_map_items(){
    std::unordered_map<std::string, std::string> colors = {
        {"RED", "#FF0000"},
        {"GREEN", "#00FF00"},
        {"BLUE", "#0000FF"}

    };

    // for (const auto &pair: colors){
    //     std::cout << "name:" << pair.first << ", hex: " << pair.second<<'\n';
    // }
// };

//This is great but it will be lot more readable if we could refer it as name and hex not pair.first

    for (const auto&[name, hex]: colors){
        std::cout<< "name:" << name << ", hex" << hex <<'\n';
    }
};

int main()
{
    loop_map_items();
    return 0;
}