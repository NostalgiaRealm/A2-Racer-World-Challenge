
/* ==== FUN_004b8010 @ 004b8010 ==== 
 * signature: undefined FUN_004b8010(void)
 * body: 004b8010-004b8045
 */

uint FUN_004b8010(undefined4 *param_1,int *param_2)

{
  int *piVar1;
  uint uVar2;
  
  if ((int)param_1[2] < *param_2) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = (uint)(*param_2 < (int)param_1[2]);
  }
  piVar1 = param_1 + 1;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    param_1[1] = 0xffffffff;
    (**(code **)*param_1)(1);
  }
  return uVar2;
}


