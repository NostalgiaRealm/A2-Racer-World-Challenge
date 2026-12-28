
/* ==== FUN_0048f230 @ 0048f230 ==== 
 * signature: undefined FUN_0048f230(void)
 * body: 0048f230-0048f2cb
 */

void FUN_0048f230(float *param_1)

{
  float10 fVar1;
  float10 fVar2;
  float10 fVar3;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_30 = 0x3f800000;
  local_2c = 0;
  local_28 = 0;
  local_20 = 0;
  local_1c = 0xbf800000;
  local_18 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0x3f800000;
  fVar1 = (float10)FUN_00436510(&local_30);
  fVar2 = (float10)FUN_00436510(&local_20);
  fVar3 = (float10)FUN_00436510(&local_10);
  *param_1 = (float)fVar1;
  param_1[1] = (float)fVar2;
  param_1[2] = (float)fVar3;
  return;
}


