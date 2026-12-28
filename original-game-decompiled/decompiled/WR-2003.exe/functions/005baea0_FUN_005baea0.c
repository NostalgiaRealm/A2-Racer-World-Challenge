
/* ==== FUN_005baea0 @ 005baea0 ==== 
 * signature: undefined FUN_005baea0(void)
 * body: 005baea0-005baf69
 */

undefined4 * __thiscall FUN_005baea0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int local_c;
  
  *param_1 = &PTR_FUN_00615c5c;
  param_1[2] = param_2;
  param_1[5] = param_3;
  param_1[3] = 0;
  param_1[4] = 0;
  iVar2 = param_1[2];
  iVar3 = FUN_0047bb40(iVar2 << 2);
  for (local_c = 0; local_c < iVar2; local_c = local_c + 1) {
    piVar1 = (int *)(iVar3 + local_c * 4);
    if ((piVar1 != (int *)0x0) && (*piVar1 = 0, *piVar1 != 0)) {
      *(int *)(*piVar1 + 4) = *(int *)(*piVar1 + 4) + 1;
    }
  }
  param_1[1] = iVar3;
  return param_1;
}


