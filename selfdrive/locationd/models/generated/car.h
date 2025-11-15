#pragma once
#include "rednose/helpers/ekf.h"
extern "C" {
void car_update_25(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void car_update_24(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void car_update_30(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void car_update_26(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void car_update_27(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void car_update_29(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void car_update_28(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void car_update_31(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void car_err_fun(double *nom_x, double *delta_x, double *out_2483425851925265229);
void car_inv_err_fun(double *nom_x, double *true_x, double *out_7458516252927854939);
void car_H_mod_fun(double *state, double *out_2514205134958063836);
void car_f_fun(double *state, double dt, double *out_2411155013802008462);
void car_F_fun(double *state, double dt, double *out_6563905688831546222);
void car_h_25(double *state, double *unused, double *out_400804510138296567);
void car_H_25(double *state, double *unused, double *out_6037185784947555513);
void car_h_24(double *state, double *unused, double *out_4018410399064927751);
void car_H_24(double *state, double *unused, double *out_8851632689959672967);
void car_h_30(double *state, double *unused, double *out_937478416694163043);
void car_H_30(double *state, double *unused, double *out_5907846837804315443);
void car_h_26(double *state, double *unused, double *out_5314172397513968377);
void car_H_26(double *state, double *unused, double *out_2295682466073499289);
void car_h_27(double *state, double *unused, double *out_2091252344873977527);
void car_H_27(double *state, double *unused, double *out_3733083526003890532);
void car_h_29(double *state, double *unused, double *out_4064194850966682602);
void car_H_29(double *state, double *unused, double *out_6418078182118707627);
void car_h_28(double *state, double *unused, double *out_8920348294406873276);
void car_H_28(double *state, double *unused, double *out_3062678217935191075);
void car_h_31(double *state, double *unused, double *out_7368119674819329061);
void car_H_31(double *state, double *unused, double *out_6067831746824515941);
void car_predict(double *in_x, double *in_P, double *in_Q, double dt);
void car_set_mass(double x);
void car_set_rotational_inertia(double x);
void car_set_center_to_front(double x);
void car_set_center_to_rear(double x);
void car_set_stiffness_front(double x);
void car_set_stiffness_rear(double x);
}