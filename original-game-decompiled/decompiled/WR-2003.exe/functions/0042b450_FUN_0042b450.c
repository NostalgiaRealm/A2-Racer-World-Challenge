
/* ==== FUN_0042b450 @ 0042b450 ==== 
 * signature: undefined FUN_0042b450(void)
 * body: 0042b450-0042b4e9
 */

void __thiscall FUN_0042b450(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  local_10 = *(undefined4 *)(param_2 + 0xac);
  local_c = *(undefined4 *)(param_2 + 0xb0);
  local_8 = param_2;
  if (*(int *)(param_1 + 0x14) != 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x14) + 8);
    if (iVar1 != 0) {
      iVar1 = *(int *)(iVar1 + 8);
      if (iVar1 != 0) {
        for (iVar1 = *(int *)(iVar1 + 8); iVar1 != 0; iVar1 = *(int *)(iVar1 + 8)) {
          FUN_0042b090(&local_10,param_3);
        }
        FUN_0042b090(&local_10,param_3);
      }
      FUN_0042b090(&local_10,param_3);
    }
    FUN_0042b090(&local_10,param_3);
  }
  return;
}


