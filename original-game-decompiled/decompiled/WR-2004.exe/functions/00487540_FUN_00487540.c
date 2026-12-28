
/* ==== FUN_00487540 @ 00487540 ==== 
 * signature: undefined FUN_00487540(void)
 * body: 00487540-00487684
 */

float * FUN_00487540(float *param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  float10 fVar2;
  float10 fVar3;
  int local_18;
  undefined4 local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  FUN_00479ef0(param_2);
  fVar2 = (float10)FUN_00479f10(local_18 + 6,local_14,2);
  local_8 = (float)fVar2;
  fVar2 = (float10)FUN_00479f10(local_18 + 6,local_14,1);
  local_c = (float)fVar2;
  fVar2 = (float10)FUN_00479f10(local_18 + 6,local_14,0);
  local_10 = (float)fVar2;
  fVar3 = (float10)FUN_00479f10(local_18 + 6,local_14,3);
  local_4 = (float)fVar3;
  if (param_3 == 0) {
    if ((((float)fVar2 <= 1.001) && (local_c <= 1.001)) && (local_8 <= 1.001)) {
      bVar1 = 1.001 < local_4;
      goto LAB_00487619;
    }
  }
  else {
    bVar1 = param_3 == 0xff;
LAB_00487619:
    if (!bVar1) goto LAB_00487653;
  }
  local_10 = (float)fVar2 * 0.003921569;
  local_c = local_c * 0.003921569;
  local_8 = local_8 * 0.003921569;
  local_4 = local_4 * 0.003921569;
LAB_00487653:
  *param_1 = local_10;
  param_1[1] = local_c;
  param_1[2] = local_8;
  param_1[3] = local_4;
  FUN_00475e70();
  return param_1;
}


