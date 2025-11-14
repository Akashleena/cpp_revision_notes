#include <iostream>
#include <memory>
#include <vector>

class Widget {
public:
    Widget(int id) : id(id) {
        std::cout << "Widget " << id << " created." << std::endl;
    }

    ~Widget() {
        std::cout << "Widget " << id << " destroyed." << std::endl;
    }

    void display() const {
        std::cout << "Widget ID: " << id << std::endl;
    }

private:
    int id;
};

int main() {
    // Vector of unique_ptr to Widgets
    std::vector<std::unique_ptr<Widget>> widgets;

    // Adding Widgets to the vector
    widgets.emplace_back(std::make_unique<Widget>(1));
    widgets.emplace_back(std::make_unique<Widget>(2));
    widgets.emplace_back(std::make_unique<Widget>(3));

    // Display Widgets
    for (const auto& widget : widgets) {
        widget->display();
    }

    // Widgets are automatically destroyed when the vector goes out of scope
    return 0;
}
