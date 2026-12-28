
/* ==== FUN_005602b9 @ 005602b9 ==== 
 * signature: undefined FUN_005602b9(void)
 * body: 005602b9-005602df
 */

int __fastcall FUN_005602b9(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  iVar1 = FUN_0056026e();
  if (iVar1 == 0) {
    for (param_1 = (undefined4 *)*param_1; param_1 != (undefined4 *)0x0;
        param_1 = (undefined4 *)param_1[1]) {
      iVar1 = (**(code **)*param_1)();
      iVar2 = iVar2 + iVar1;
    }
  }
  return iVar2;
}


