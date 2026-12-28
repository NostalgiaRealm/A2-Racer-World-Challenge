
/* ==== FUN_0059c760 @ 0059c760 ==== 
 * signature: undefined FUN_0059c760(void)
 * body: 0059c760-0059c7f2
 */

void __fastcall FUN_0059c760(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 unaff_ESI;
  int local_4;
  
  local_4 = param_1;
  (**(code **)(**(int **)(param_1 + 0x48) + 8))(&local_4,4);
  iVar1 = *(int *)(param_1 + 0x6c);
  if (*(int *)(param_1 + 0x70) == iVar1) {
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
        if (*(int *)(param_1 + 0x70) != 0) {
          do {
            *(undefined4 *)(iVar1 + uVar2 * 4) =
                 *(undefined4 *)(*(int *)(param_1 + 0x68) + uVar2 * 4);
            uVar2 = uVar2 + 1;
          } while (uVar2 < *(uint *)(param_1 + 0x70));
        }
      }
      if (*(int *)(param_1 + 0x68) != 0) {
        FUN_0047bb80(*(int *)(param_1 + 0x68),*(int *)(param_1 + 0x6c) << 2);
      }
      *(int *)(param_1 + 0x68) = iVar1;
      *(int *)(param_1 + 0x6c) = iVar3;
    }
  }
  *(undefined4 *)(*(int *)(param_1 + 0x68) + *(int *)(param_1 + 0x70) * 4) = unaff_ESI;
  *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + 1;
  return;
}


