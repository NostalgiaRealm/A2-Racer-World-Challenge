
/* ==== FUN_00593150 @ 00593150 ==== 
 * signature: undefined FUN_00593150(void)
 * body: 00593150-00593174
 */

void FUN_00593150(undefined4 *param_1,undefined4 *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = (float)param_2[3];
  fVar2 = (float)param_2[2];
  fVar3 = (float)param_2[1];
  *param_1 = *param_2;
  param_1[1] = -fVar3;
  param_1[2] = -fVar2;
  param_1[3] = -fVar1;
  return;
}


