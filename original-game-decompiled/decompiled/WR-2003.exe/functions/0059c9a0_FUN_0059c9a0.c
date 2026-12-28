
/* ==== FUN_0059c9a0 @ 0059c9a0 ==== 
 * signature: undefined FUN_0059c9a0(void)
 * body: 0059c9a0-0059c9cb
 */

void __thiscall FUN_0059c9a0(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 0x7c);
  if (*(int *)(param_1 + 0x80) == iVar1) {
    iVar3 = iVar1 * 2;
    if (iVar1 == 0) {
      iVar3 = 1;
    }
    if (iVar3 != iVar1) {
      if (iVar3 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = FUN_0047bb40(iVar3 * 4);
        uVar2 = 0;
        if (*(int *)(param_1 + 0x80) != 0) {
          do {
            *(undefined4 *)(iVar1 + uVar2 * 4) =
                 *(undefined4 *)(*(int *)(param_1 + 0x78) + uVar2 * 4);
            uVar2 = uVar2 + 1;
          } while (uVar2 < *(uint *)(param_1 + 0x80));
        }
      }
      if (*(int *)(param_1 + 0x78) != 0) {
        FUN_0047bb80(*(int *)(param_1 + 0x78),*(int *)(param_1 + 0x7c) << 2);
      }
      *(int *)(param_1 + 0x78) = iVar1;
      *(int *)(param_1 + 0x7c) = iVar3;
    }
  }
  *(undefined4 *)(*(int *)(param_1 + 0x78) + *(int *)(param_1 + 0x80) * 4) = param_2;
  *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
  return;
}


