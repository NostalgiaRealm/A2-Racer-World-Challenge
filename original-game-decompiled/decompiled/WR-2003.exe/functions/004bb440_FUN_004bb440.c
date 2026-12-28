
/* ==== FUN_004bb440 @ 004bb440 ==== 
 * signature: undefined FUN_004bb440(void)
 * body: 004bb440-004bb479
 */

uint FUN_004bb440(undefined4 *param_1,int *param_2)

{
  int *piVar1;
  uint uVar2;
  
  if ((int)param_1[2] < *param_2) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = (uint)(*param_2 < (int)param_1[2]);
  }
  if (param_1 != (undefined4 *)0x0) {
    piVar1 = param_1 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      param_1[1] = 0xffffffff;
      (**(code **)*param_1)(1);
    }
  }
  return uVar2;
}


