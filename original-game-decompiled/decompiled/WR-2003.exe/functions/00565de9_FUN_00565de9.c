
/* ==== FUN_00565de9 @ 00565de9 ==== 
 * signature: undefined FUN_00565de9(void)
 * body: 00565de9-00565e0f
 */

int __fastcall FUN_00565de9(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  iVar1 = FUN_00565d9e();
  if (iVar1 == 0) {
    for (param_1 = (undefined4 *)*param_1; param_1 != (undefined4 *)0x0;
        param_1 = (undefined4 *)param_1[1]) {
      iVar1 = (**(code **)*param_1)();
      iVar2 = iVar2 + iVar1;
    }
  }
  return iVar2;
}


