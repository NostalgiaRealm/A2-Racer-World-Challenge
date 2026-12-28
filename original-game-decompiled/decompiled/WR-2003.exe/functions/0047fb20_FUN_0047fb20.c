
/* ==== FUN_0047fb20 @ 0047fb20 ==== 
 * signature: undefined FUN_0047fb20(void)
 * body: 0047fb20-0047fb53
 */

int __thiscall FUN_0047fb20(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0047fab0(param_2);
  if (iVar1 < *param_1) {
    do {
      iVar2 = FUN_00480400(param_2);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < *param_1);
  }
  return 0;
}


