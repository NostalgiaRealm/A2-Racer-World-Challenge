
/* ==== FUN_00491160 @ 00491160 ==== 
 * signature: undefined FUN_00491160(void)
 * body: 00491160-00491246
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00491160(float *param_1,float *param_2)

{
  float local_70;
  float local_6c;
  float local_68;
  float local_60;
  float local_5c;
  float local_58;
  undefined1 local_50 [16];
  undefined1 local_40 [64];
  
  FUN_00433890(local_40);
  local_70 = _DAT_00640a0c * *param_1;
  local_6c = _DAT_00640a0c * param_1[1];
  local_68 = _DAT_00640a0c * param_1[2];
  local_60 = _DAT_00640a0c * *param_2;
  local_5c = _DAT_00640a0c * param_2[1];
  local_58 = _DAT_00640a0c * param_2[2];
  FUN_0041fff0(&local_70,local_50);
  FUN_004341b0(local_50,&local_60);
  return;
}


