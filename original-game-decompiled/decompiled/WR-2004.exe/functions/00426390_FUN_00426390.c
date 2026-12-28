
/* ==== FUN_00426390 @ 00426390 ==== 
 * signature: undefined FUN_00426390(void)
 * body: 00426390-0042647e
 */

void __thiscall FUN_00426390(float *param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  int local_4;
  
  local_4 = 0x3f;
  *param_1 = param_2 * 0.1;
  fVar1 = param_2 * 0.9 + param_2 * 0.1;
  param_1[1] = fVar1;
  param_1[0x42] = param_2 * 0.0 + fVar1;
  pfVar3 = param_1 + 0x41;
  do {
    fVar1 = (float)local_4;
    local_4 = local_4 + -1;
    *pfVar3 = (param_1[0x42] - param_1[1]) * fVar1 * 0.015625 + param_1[1];
    pfVar3 = pfVar3 + -1;
  } while (-1 < local_4);
  fVar1 = param_2 + param_1[0x42];
  param_1[0x43] = fVar1;
  fVar2 = param_2 * 0.3 + fVar1;
  param_1[0x44] = fVar2;
  param_1[0x45] = SQRT((fVar2 - param_1[1]) * 19.62);
  param_1[0x46] = param_2 * 0.01;
  param_1[0x47] = param_2 * 2.5 + fVar1;
  param_1[0x48] = param_2 * 20.0 + fVar1;
  param_1[0x4a] = param_2 + param_2;
  param_1[0x49] = param_1[1] * 0.1;
  return;
}


