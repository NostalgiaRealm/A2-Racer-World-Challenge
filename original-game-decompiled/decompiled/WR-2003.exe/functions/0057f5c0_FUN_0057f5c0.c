
/* ==== FUN_0057f5c0 @ 0057f5c0 ==== 
 * signature: undefined FUN_0057f5c0(void)
 * body: 0057f5c0-0057f6ea
 */

void FUN_0057f5c0(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 unaff_EBX;
  int iVar4;
  undefined4 unaff_EDI;
  
  iVar1 = param_1;
  FUN_0056d1c0(param_1);
  (**(code **)(**(int **)(iVar1 + 0x48) + 8))(&param_1,4);
  iVar2 = *(int *)(iVar1 + 0x6c);
  if (*(int *)(iVar1 + 0x70) == iVar2) {
    iVar4 = iVar2 * 2;
    if (iVar2 == 0) {
      iVar4 = 1;
    }
    if (iVar4 != iVar2) {
      if (iVar4 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_0047bb40(iVar4 * 4);
        uVar3 = 0;
        if (*(int *)(iVar1 + 0x70) != 0) {
          do {
            *(undefined4 *)(iVar2 + uVar3 * 4) = *(undefined4 *)(*(int *)(iVar1 + 0x68) + uVar3 * 4)
            ;
            uVar3 = uVar3 + 1;
          } while (uVar3 < *(uint *)(iVar1 + 0x70));
        }
      }
      if (*(int *)(iVar1 + 0x68) != 0) {
        FUN_0047bb80(*(int *)(iVar1 + 0x68),*(int *)(iVar1 + 0x6c) << 2);
      }
      *(int *)(iVar1 + 0x68) = iVar2;
      *(int *)(iVar1 + 0x6c) = iVar4;
    }
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x68) + *(int *)(iVar1 + 0x70) * 4) = unaff_EBX;
  *(int *)(iVar1 + 0x70) = *(int *)(iVar1 + 0x70) + 1;
  (**(code **)(**(int **)(iVar1 + 0x48) + 8))(&stack0xfffffffc,4);
  iVar2 = *(int *)(iVar1 + 0x6c);
  if (*(int *)(iVar1 + 0x70) == iVar2) {
    iVar4 = iVar2 * 2;
    if (iVar2 == 0) {
      iVar4 = 1;
    }
    if (iVar4 != iVar2) {
      if (iVar4 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_0047bb40(iVar4 * 4);
        uVar3 = 0;
        if (*(int *)(iVar1 + 0x70) != 0) {
          do {
            *(undefined4 *)(iVar2 + uVar3 * 4) = *(undefined4 *)(*(int *)(iVar1 + 0x68) + uVar3 * 4)
            ;
            uVar3 = uVar3 + 1;
          } while (uVar3 < *(uint *)(iVar1 + 0x70));
        }
      }
      if (*(int *)(iVar1 + 0x68) != 0) {
        FUN_0047bb80(*(int *)(iVar1 + 0x68),*(int *)(iVar1 + 0x6c) * 4);
      }
      *(int *)(iVar1 + 0x68) = iVar2;
      *(int *)(iVar1 + 0x6c) = iVar4;
    }
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x68) + *(int *)(iVar1 + 0x70) * 4) = unaff_EDI;
  *(int *)(iVar1 + 0x70) = *(int *)(iVar1 + 0x70) + 1;
  return;
}


