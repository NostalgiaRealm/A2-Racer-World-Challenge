
/* ==== FUN_005957c0 @ 005957c0 ==== 
 * signature: undefined FUN_005957c0(void)
 * body: 005957c0-0059591e
 */

void __fastcall FUN_005957c0(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 unaff_EBX;
  int iVar4;
  uint unaff_EBP;
  undefined1 local_8 [8];
  
  (**(code **)(**(int **)(param_1 + 0x48) + 8))(local_8,4);
  iVar1 = *(int *)(param_1 + 0x7c);
  if (*(int *)(param_1 + 0x80) == iVar1) {
    iVar4 = iVar1 * 2;
    if (iVar1 == 0) {
      iVar4 = 1;
    }
    if (iVar4 != iVar1) {
      if (iVar4 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = FUN_004799e0(iVar4 * 4);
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
        FUN_00479a20(*(int *)(param_1 + 0x78),*(int *)(param_1 + 0x7c) << 2);
      }
      *(int *)(param_1 + 0x78) = iVar1;
      *(int *)(param_1 + 0x7c) = iVar4;
    }
  }
  *(uint *)(*(int *)(param_1 + 0x78) + *(int *)(param_1 + 0x80) * 4) = unaff_EBP;
  uVar2 = 0;
  *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
  if (unaff_EBP != 0) {
    do {
      (**(code **)(**(int **)(param_1 + 0x48) + 8))(&stack0xfffffff4,4);
      iVar1 = *(int *)(param_1 + 0x6c);
      if (*(int *)(param_1 + 0x70) == iVar1) {
        iVar4 = iVar1 * 2;
        if (iVar1 == 0) {
          iVar4 = 1;
        }
        if (iVar4 != iVar1) {
          if (iVar4 == 0) {
            iVar1 = 0;
          }
          else {
            iVar1 = FUN_004799e0(iVar4 * 4);
            uVar3 = 0;
            if (*(int *)(param_1 + 0x70) != 0) {
              do {
                *(undefined4 *)(iVar1 + uVar3 * 4) =
                     *(undefined4 *)(*(int *)(param_1 + 0x68) + uVar3 * 4);
                uVar3 = uVar3 + 1;
              } while (uVar3 < *(uint *)(param_1 + 0x70));
            }
          }
          if (*(int *)(param_1 + 0x68) != 0) {
            FUN_00479a20(*(int *)(param_1 + 0x68),*(int *)(param_1 + 0x6c) * 4);
          }
          *(int *)(param_1 + 0x68) = iVar1;
          *(int *)(param_1 + 0x6c) = iVar4;
        }
      }
      *(undefined4 *)(*(int *)(param_1 + 0x68) + *(int *)(param_1 + 0x70) * 4) = unaff_EBX;
      uVar2 = uVar2 + 1;
      *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + 1;
    } while (uVar2 < unaff_EBP);
  }
  return;
}


