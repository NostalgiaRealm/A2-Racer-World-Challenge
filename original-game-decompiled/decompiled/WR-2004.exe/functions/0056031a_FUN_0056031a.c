
/* ==== FUN_0056031a @ 0056031a ==== 
 * signature: undefined FUN_0056031a(void)
 * body: 0056031a-005603af
 */

undefined1 * __thiscall FUN_0056031a(undefined4 *param_1,undefined1 *param_2,undefined1 *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar1 = FUN_0056026e();
  if (iVar1 == 0) {
    iVar1 = (int)param_3;
    if (param_2 == (undefined1 *)0x0) {
      iVar1 = FUN_005602b9();
      iVar1 = iVar1 + 1;
      param_2 = (undefined1 *)FUN_0055ff41(iVar1,0);
      if (param_2 == (undefined1 *)0x0) {
        return (undefined1 *)0x0;
      }
    }
    piVar4 = (int *)*param_1;
    param_3 = param_2;
    while ((piVar4 != (int *)0x0 && (0 < iVar1))) {
      iVar2 = (**(code **)*piVar4)();
      if (iVar2 != 0) {
        if (iVar1 - iVar2 < 0) {
          iVar2 = iVar1;
        }
        iVar3 = (**(code **)(*piVar4 + 8))(param_3,iVar2);
        if (iVar3 != 0) {
          iVar1 = iVar1 - iVar2;
          param_3 = param_3 + iVar2;
        }
      }
      piVar4 = (int *)piVar4[1];
    }
    *param_3 = 0;
  }
  else if (param_2 != (undefined1 *)0x0) {
    *param_2 = 0;
  }
  return param_2;
}


