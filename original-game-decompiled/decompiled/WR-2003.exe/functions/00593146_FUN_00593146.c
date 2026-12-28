
/* ==== FUN_00593146 @ 00593146 ==== 
 * signature: undefined FUN_00593146(void)
 * body: 00593146-0059314f
 */

void FUN_00593146(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = (float)param_4[3];
  fVar2 = (float)param_4[2];
  fVar3 = (float)param_4[1];
  *param_3 = *param_4;
  param_3[1] = -fVar3;
  param_3[2] = -fVar2;
  param_3[3] = -fVar1;
  return;
}


