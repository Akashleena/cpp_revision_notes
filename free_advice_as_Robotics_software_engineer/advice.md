 My biggest suggestion for a coding interview is to know that C++ provides a huge std library compared to C (in general just know the language you've chosen well). I regularly interview people who obviously code in C daily but decide to code in "C++" for their interview without ever using c++ expect maybe "new". Know that <vector>, <unordered_map>, <queue>, <stack>, <list>, <deque>, and <string> all exist and how to add, remove, and get from them for solving common data structures and algorithms interview questions. Know what's available in <memory> and <algorithm> and their interfaces and patterns "something(c.begin(), c.end())", "make_x" etc.

Understanding classes, how to design them, compose them together, and write them in a maintainable and testable way is also important. Templates aren't important to fully grok except understanding that pretty much all of the above std library I just described is implemented as templates and that understanding why helps.

If you're asked a question and you need to allocate an array of ints you should be reaching for vector and not malloc.

int* grid = (int*)malloc(width * height * sizeof(int));
// vs
vector<int> grid = vector<int>(width * height);

For the first, I think it's most important to learn why we put C habits aside when writing C++. If you understand why you never need to write malloc(), free(), new, or delete in modern C++ code, you're well on your way to transitioning from C to C++.


These days in interviews, I just probe to see if a candidate is "smart and can get things done". But when I used to probe specifically for C++, my questions on virtual methods was the litmus test. These were my three goto questions for C++ assessment.

    If you encounter a class with the word "virtual" in a method declaration, tell me about what it does. What happens if a derived class overrides a method that isn't virtual?

    How does compiler and run time make virtual methods work.

    When should a destructor be declared "virtual" ?

I would look for depth in these answers. "polymorpism" and "v-tables" are OK answers, but it's better if you can get really specific about how these things work under the hood. I would typically probe deeper if I didn't get enough detail. T