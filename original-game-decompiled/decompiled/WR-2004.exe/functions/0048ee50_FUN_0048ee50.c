
/* ==== FUN_0048ee50 @ 0048ee50 ==== 
 * signature: undefined FUN_0048ee50(void)
 * body: 0048ee50-0048ef38
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0048ee50(float *param_1,float *param_2)

{
  float local_70;
  float local_6c;
  float local_68;
  float local_60;
  float local_5c;
  float local_58;
  undefined1 local_50 [16];
  undefined1 local_40 [64];
  
  FUN_00432a20(local_40);
  local_70 = *param_1 * _DAT_006326f8;
  local_6c = _DAT_006326f8 * param_1[1];
  local_68 = _DAT_006326f8 * param_1[2];
  local_60 = *param_2 * _DAT_006326f8;
  local_5c = param_2[1] * _DAT_006326f8;
  local_58 = _DAT_006326f8 * param_2[2];
  FUN_0041f970(&local_70,local_50);
  FUN_00433300(local_50,&local_60);
  return;
}


