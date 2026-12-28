
/* ==== FUN_0043fba0 @ 0043fba0 ==== 
 * signature: undefined FUN_0043fba0(void)
 * body: 0043fba0-0043fc26
 */

undefined4 __thiscall FUN_0043fba0(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(int *)(param_1 + 0x10) == *(int *)(param_2 + 0x28)) &&
     (*(int *)(param_1 + 0x24) == *(int *)(param_2 + 0x44))) {
    iVar1 = FUN_0043fad0(param_2 + 0x18);
    if (iVar1 != 0) {
      iVar1 = FUN_0043fad0(param_2 + 0x34);
      if (iVar1 != 0) {
        return 1;
      }
    }
  }
  if ((*(int *)(param_1 + 0x24) == *(int *)(param_2 + 0x28)) &&
     (*(int *)(param_1 + 0x10) == *(int *)(param_2 + 0x44))) {
    iVar1 = FUN_0043fad0(param_2 + 0x18);
    if (iVar1 != 0) {
      iVar1 = FUN_0043fad0(param_2 + 0x34);
      if (iVar1 != 0) {
        return 1;
      }
    }
  }
  return 0;
}


