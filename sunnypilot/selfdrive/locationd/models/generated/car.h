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
void car_err_fun(double *nom_x, double *delta_x, double *out_7017720822030583881);
void car_inv_err_fun(double *nom_x, double *true_x, double *out_5162901826964419879);
void car_H_mod_fun(double *state, double *out_9200554554543759481);
void car_f_fun(double *state, double dt, double *out_2029031842381185486);
void car_F_fun(double *state, double dt, double *out_8085002976374859313);
void car_h_25(double *state, double *unused, double *out_3342383150836371755);
void car_H_25(double *state, double *unused, double *out_4451358676237923026);
void car_h_24(double *state, double *unused, double *out_3658323436005132259);
void car_H_24(double *state, double *unused, double *out_2278709077232423460);
void car_h_30(double *state, double *unused, double *out_8986447981320771612);
void car_H_30(double *state, double *unused, double *out_76337653889685172);
void car_h_26(double *state, double *unused, double *out_3061254574974930858);
void car_H_26(double *state, double *unused, double *out_709855357363866802);
void car_h_27(double *state, double *unused, double *out_7767744066134603288);
void car_H_27(double *state, double *unused, double *out_2251100965690110083);
void car_h_29(double *state, double *unused, double *out_3593332273133343867);
void car_H_29(double *state, double *unused, double *out_433893690424707012);
void car_h_28(double *state, double *unused, double *out_764981362341537509);
void car_H_28(double *state, double *unused, double *out_2397523961990033263);
void car_h_31(double *state, double *unused, double *out_871378729780264707);
void car_H_31(double *state, double *unused, double *out_83647255130515326);
void car_predict(double *in_x, double *in_P, double *in_Q, double dt);
void car_set_mass(double x);
void car_set_rotational_inertia(double x);
void car_set_center_to_front(double x);
void car_set_center_to_rear(double x);
void car_set_stiffness_front(double x);
void car_set_stiffness_rear(double x);
}