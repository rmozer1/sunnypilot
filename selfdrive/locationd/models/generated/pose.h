#pragma once
#include "rednose/helpers/ekf.h"
extern "C" {
void pose_update_4(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void pose_update_10(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void pose_update_13(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void pose_update_14(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void pose_err_fun(double *nom_x, double *delta_x, double *out_8445632910658073907);
void pose_inv_err_fun(double *nom_x, double *true_x, double *out_5630185998254552495);
void pose_H_mod_fun(double *state, double *out_8583644279784761741);
void pose_f_fun(double *state, double dt, double *out_4666817284109954783);
void pose_F_fun(double *state, double dt, double *out_3176414329218592333);
void pose_h_4(double *state, double *unused, double *out_7032396637195218649);
void pose_H_4(double *state, double *unused, double *out_6763945553878464880);
void pose_h_10(double *state, double *unused, double *out_8594800442444831778);
void pose_H_10(double *state, double *unused, double *out_2490762598494890080);
void pose_h_13(double *state, double *unused, double *out_6277500603061524133);
void pose_H_13(double *state, double *unused, double *out_4072167311514385807);
void pose_h_14(double *state, double *unused, double *out_3232815552801072305);
void pose_H_14(double *state, double *unused, double *out_7719557663491602207);
void pose_predict(double *in_x, double *in_P, double *in_Q, double dt);
}