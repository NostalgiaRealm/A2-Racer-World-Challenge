
/* ==== FUN_00586450 @ 00586450 ==== 
 * signature: undefined FUN_00586450(void)
 * body: 00586450-0058662e
 */

void FUN_00586450(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint unaff_ESI;
  int iStack_14;
  uint uStack_4;
  
  iVar1 = param_1;
  iStack_14 = param_1;
  FUN_0056d1c0();
  iStack_14 = 4;
  (**(code **)(**(int **)(iVar1 + 0x48) + 8))(&param_1);
  iVar2 = *(int *)(iVar1 + 0x7c);
  if (*(int *)(iVar1 + 0x80) == iVar2) {
    iVar4 = iVar2 * 2;
    if (iVar2 == 0) {
      iVar4 = 1;
    }
    if (iVar4 != iVar2) {
      if (iVar4 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_0045ba90(iVar4);
        uVar3 = 0;
        if (*(int *)(iVar1 + 0x80) != 0) {
          do {
            *(undefined4 *)(iVar2 + uVar3 * 4) = *(undefined4 *)(*(int *)(iVar1 + 0x78) + uVar3 * 4)
            ;
            uVar3 = uVar3 + 1;
          } while (uVar3 < *(uint *)(iVar1 + 0x80));
        }
      }
      FUN_0045bab0(*(undefined4 *)(iVar1 + 0x78),*(undefined4 *)(iVar1 + 0x7c));
      *(int *)(iVar1 + 0x78) = iVar2;
      *(int *)(iVar1 + 0x7c) = iVar4;
    }
  }
  *(uint *)(*(int *)(iVar1 + 0x78) + *(int *)(iVar1 + 0x80) * 4) = uStack_4;
  uVar3 = 0;
  *(int *)(iVar1 + 0x80) = *(int *)(iVar1 + 0x80) + 1;
  if (uStack_4 != 0) {
    do {
      (**(code **)(**(int **)(iVar1 + 0x48) + 8))(&stack0xfffffff4,4);
      iVar2 = *(int *)(iVar1 + 0x6c);
      if (*(int *)(iVar1 + 0x70) == iVar2) {
        if (iVar2 == 0) {
          iVar2 = 1;
        }
        else {
          iVar2 = iVar2 * 2;
        }
        FUN_0045b7d0(iVar2);
      }
      *(uint *)(*(int *)(iVar1 + 0x68) + *(int *)(iVar1 + 0x70) * 4) = unaff_ESI;
      uVar3 = uVar3 + 1;
      *(int *)(iVar1 + 0x70) = *(int *)(iVar1 + 0x70) + 1;
    } while (uVar3 < uStack_4);
  }
  (**(code **)(**(int **)(iVar1 + 0x48) + 8))(&uStack_4,4);
  iVar2 = *(int *)(iVar1 + 0x7c);
  if (*(int *)(iVar1 + 0x80) == iVar2) {
    iVar4 = iVar2 * 2;
    if (iVar2 == 0) {
      iVar4 = 1;
    }
    if (iVar4 != iVar2) {
      if (iVar4 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_0045ba90(iVar4);
        uVar3 = 0;
        if (*(int *)(iVar1 + 0x80) != 0) {
          do {
            *(undefined4 *)(iVar2 + uVar3 * 4) = *(undefined4 *)(*(int *)(iVar1 + 0x78) + uVar3 * 4)
            ;
            uVar3 = uVar3 + 1;
          } while (uVar3 < *(uint *)(iVar1 + 0x80));
        }
      }
      FUN_0045bab0(*(undefined4 *)(iVar1 + 0x78),*(undefined4 *)(iVar1 + 0x7c));
      *(int *)(iVar1 + 0x78) = iVar2;
      *(int *)(iVar1 + 0x7c) = iVar4;
    }
  }
  *(uint *)(*(int *)(iVar1 + 0x78) + *(int *)(iVar1 + 0x80) * 4) = unaff_ESI;
  uVar3 = 0;
  *(int *)(iVar1 + 0x80) = *(int *)(iVar1 + 0x80) + 1;
  if (unaff_ESI != 0) {
    do {
      (**(code **)(**(int **)(iVar1 + 0x48) + 8))(&iStack_14,4);
      iVar2 = *(int *)(iVar1 + 0x6c);
      if (*(int *)(iVar1 + 0x70) == iVar2) {
        if (iVar2 == 0) {
          iVar2 = 1;
        }
        else {
          iVar2 = iVar2 * 2;
        }
        FUN_0045b7d0(iVar2);
      }
      *(int *)(*(int *)(iVar1 + 0x68) + *(int *)(iVar1 + 0x70) * 4) = iStack_14;
      uVar3 = uVar3 + 1;
      *(int *)(iVar1 + 0x70) = *(int *)(iVar1 + 0x70) + 1;
    } while (uVar3 < unaff_ESI);
  }
  return;
}


