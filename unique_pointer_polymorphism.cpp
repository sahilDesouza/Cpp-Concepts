

#include <iostream>
#include <vector>
#include <memory>

using namespace std;


class shape
{
public:
    virtual void draw() = 0;

    // virtual ~shape()
    // {
    //     cout << "Share Destructor Called\n";
    // }

    virtual ~shape() = default;

};

class circle : public shape
{
public:
    void draw()
    {
        cout << "Circle\n";
    }
};

class rectangle : public shape
{
public:
    void draw()
    {
        cout << "Rectangle\n";
    }
};

class square : public shape
{
public:
    void draw()
    {
        cout << "Square\n";
    }
};


shape * createShapeNormalWay(int type);

unique_ptr<shape> createShapeUniquePtr(int type);

int main()
{

    //vector<shape *> shapeObjectPtr = {new circle, new rectangle, new square};
    //shape * shapeObjectPtr[3] = {new circle, new rectangle, new square};
    // for (auto itr = shapeObjectPtr.begin(); itr < shapeObjectPtr.end(); itr++)
    // {
            //itr returns outer address
    //     (*itr)->draw();
    // }

    vector<unique_ptr<shape>> shapeObjectPtr; //= {make_unique<circle>(), make_unique<rectangle>(), make_unique<square>() };
    shapeObjectPtr.push_back(make_unique<circle>());
    shapeObjectPtr.push_back( make_unique<rectangle>());
    //here itr directly acceses the values
    for (auto& itr : shapeObjectPtr)
    {
        itr->draw();
    }
    
}

/**
 * @brief Factory Function normal way
 * 
 * @param type 
 * @return shape* 
 */
shape * createShapeNormalWay(int type)
{
    if(type == 1)
        return new circle;
    else if(type == 2)
        return new rectangle;
    else if(type == 3)
        return new circle;
    else 
        return nullptr;     
}

unique_ptr<shape> createShapeUniquePtr(int type)
{
     if(type == 1)
        return make_unique<circle>();
    else if(type == 2)
        return make_unique<rectangle>();
    else if(type == 3)
        return make_unique<square>();
    else 
        return nullptr;  
}