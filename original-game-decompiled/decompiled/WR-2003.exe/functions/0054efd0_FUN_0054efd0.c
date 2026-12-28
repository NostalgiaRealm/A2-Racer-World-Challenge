
/* ==== FUN_0054efd0 @ 0054efd0 ==== 
 * signature: undefined FUN_0054efd0(void)
 * body: 0054efd0-0054f005
 */

void __thiscall FUN_0054efd0(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x1ac);
  if (iVar1 == 1) {
    FUN_0054ec80(param_2);
  }
  else {
    if (iVar1 == 2) {
      FUN_0054ece0(param_2);
      return;
    }
    if (iVar1 == 3) {
      FUN_0054ed40(param_2);
      return;
    }
  }
  return;
}


