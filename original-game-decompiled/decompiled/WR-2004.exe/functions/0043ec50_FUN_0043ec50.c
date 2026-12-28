
/* ==== FUN_0043ec50 @ 0043ec50 ==== 
 * signature: undefined FUN_0043ec50(void)
 * body: 0043ec50-0043eca8
 */

void __thiscall FUN_0043ec50(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = (uint)*(ushort *)(param_1 + 0x36);
  while (uVar1 = uVar1 - 1, -1 < (int)uVar1) {
    uVar2 = (uint)*(ushort *)(*(int *)(*(int *)(param_1 + 0x38) + uVar1 * 4) + 2);
    while (uVar2 = uVar2 - 1, -1 < (int)uVar2) {
      FUN_0043c640(param_2,param_3);
    }
  }
  return;
}


