
/* ==== FUN_0057f2e0 @ 0057f2e0 ==== 
 * signature: undefined FUN_0057f2e0(void)
 * body: 0057f2e0-0057f34b
 */

undefined4 __thiscall FUN_0057f2e0(undefined4 *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *local_4;
  
  puVar4 = (undefined4 *)0x0;
  local_4 = param_1;
  if (param_1[6] != 0) {
    piVar3 = (int *)FUN_0057f2e0(&local_4);
    if (*piVar3 != 0) {
      piVar1 = (int *)(*piVar3 + 4);
      *piVar1 = *piVar1 + 1;
    }
    puVar4 = (undefined4 *)*piVar3;
    if ((local_4 != (undefined4 *)0x0) &&
       (iVar2 = local_4[1], local_4[1] = iVar2 + -1, iVar2 + -1 == 0)) {
      (**(code **)*local_4)(1);
    }
  }
  FUN_0057f350(param_2,puVar4,0);
  if (puVar4 != (undefined4 *)0x0) {
    piVar3 = puVar4 + 1;
    *piVar3 = *piVar3 + -1;
    if (*piVar3 == 0) {
      (**(code **)*puVar4)(1);
    }
  }
  return param_2;
}


