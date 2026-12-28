
/* ==== FUN_0047db10 @ 0047db10 ==== 
 * signature: undefined FUN_0047db10(void)
 * body: 0047db10-0047db43
 */

int __thiscall FUN_0047db10(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0047daa0(param_2);
  if (iVar1 < *param_1) {
    do {
      iVar2 = FUN_0047e410(param_2);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < *param_1);
  }
  return 0;
}


