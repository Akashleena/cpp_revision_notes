#include <iostream>
#include <cmath>
#include <cassert>
using namespace std;

using ftype = double;

struct point3d {
    ftype x, y, z;
    point3d() {}
    point3d (ftype x, ftype y, ftype z): x(x), y(y), z(z) {}
    point3d& operator += (const point3d &t){
        x += t.x;
        y += t.y;
        z += t.z;
        return *this;
    }

    point3d& operator -= (const point3d &t){
        x-= t.x;
        y-= t.y;
        z-= t.z;

        return *this;

    }

    point3d& operator *= (ftype t){
        x *= t;
        y *= t;
        z *= t;

        return *this;
    }

    point3d& operator /= (ftype t){
        x /= t;
        y /= t;
        z /= t;

        return *this;
    }

    point3d operator+(const point3d &t) const{
        return point3d(*this) += t;
    }

    point3d operator-(const point3d &t) const{
        return point3d(*this) -=t;
    }

    point3d operator*(ftype t) const{
        return point3d(*this) *= t;
    }

    point3d operator/(ftype t) const{
        return point3d(*this) /=t;
    }
    //Helper method for testing
    bool equals(const point3d &t, ftype eps = 1e-9) const {
        return abs(x - t.x) < eps && abs(y - t.y) < eps && abs(z - t.z) < eps;
    }

};

point3d operator*(ftype a, point3d b){
    return b * a;
}

// ============ UNIT TEST FUNCTION ============
void runTests() {
    cout << "Running tests...\n" << endl;
    
    // Test 1: Addition
    point3d p1(1, 2, 3);
    point3d p2(4, 5, 6);
    point3d result = p1 + p2;
    point3d expected(5, 7, 9);
    assert(result.equals(expected));
    cout << "✓ Test 1 passed: Addition" << endl;
    
    // Test 2: Subtraction
    result = p2 - p1;
    expected = point3d(3, 3, 3);
    assert(result.equals(expected));
    cout << "✓ Test 2 passed: Subtraction" << endl;
    
    // Test 3: Scalar multiplication
    result = p1 * 2;
    expected = point3d(2, 4, 6);
    assert(result.equals(expected));
    cout << "✓ Test 3 passed: Scalar multiplication" << endl;
    
    // Test 4: Left scalar multiplication
    result = 3 * p1;
    expected = point3d(3, 6, 9);
    assert(result.equals(expected));
    cout << "✓ Test 4 passed: Left scalar multiplication" << endl;
    
    // Test 5: Division
    result = p2 / 2;
    expected = point3d(2, 2.5, 3);
    assert(result.equals(expected));
    cout << "✓ Test 5 passed: Division" << endl;
    
    // Test 6: Compound operations
    point3d p3(1, 1, 1);
    p3 += point3d(2, 3, 4);
    expected = point3d(3, 4, 5);
    assert(p3.equals(expected));
    cout << "✓ Test 6 passed: Compound addition" << endl;
    
    cout << "\n All tests passed!" << endl;
}

int main() {
    runTests();
    return 0;
}