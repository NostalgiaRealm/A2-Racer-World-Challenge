
/* ==== FUN_004b5f50 @ 004b5f50 ==== 
 * signature: undefined FUN_004b5f50(void)
 * body: 004b5f50-004b5f7f
 */

uint __thiscall FUN_004b5f50(int param_1,undefined4 param_2)

{
  int iVar1;
  uint in_EAX;
  uint uVar2;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x50) + 0x24);
  if (iVar1 != 0) {
    if (iVar1 == 1) {
      uVar2 = FUN_004b5c80(param_2);
      return uVar2;
    }
    if (iVar1 != 2) {
      return in_EAX & 0xffffff00;
    }
  }
  uVar2 = FUN_004b5d70(param_2);
  return uVar2;
}


