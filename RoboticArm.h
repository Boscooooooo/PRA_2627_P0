#ifndef ROBOTICARM_H
#define ROBOTICARM_H

class RoboticArm {
    private:
        double x;
        double y;
        double z;
        bool holding;   // true si está sujetando un objeto

    public:
        RoboticArm(double x, double y, double z);

        // Consultores
        double get_x() const;
        double get_y() const;
        double get_z() const;
        bool is_holding() const;

        // Acciones
        void grab();
        void release();
        void move(double new_x, double new_y, double new_z);
};

#endif
