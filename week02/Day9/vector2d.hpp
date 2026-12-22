#pragma once

class Vector2D{
    public:
        // 构造函数：创建对象时自动执行，用来初始化成员变量
        Vector2D(double x, double y);

        // 析构函数：对象销毁时自动执行，用来做清理收尾
        // ~Vector2D();

        // 成员函数：末尾加const表示“只读，不修改类内部的数据”
        double norm() const;
        double x() const {
            return x_;
        }
        double y() const {
            return y_;
        }

        Vector2D add(const Vector2D& other) const;
         
        double dot(const Vector2D& other) const;


    private:
        // 私有数据：外部不能随便改，机器人C++习惯加尾下划线 _ 区分成员变量
        double x_;
        double y_;

}; //类定义右大括号后面必须有分号