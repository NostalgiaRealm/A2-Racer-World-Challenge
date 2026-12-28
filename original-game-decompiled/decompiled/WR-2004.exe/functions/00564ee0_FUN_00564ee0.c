
/* ==== FUN_00564ee0 @ 00564ee0 ==== 
 * signature: undefined FUN_00564ee0(void)
 * body: 00564ee0-00564fc6
 */

void __thiscall FUN_00564ee0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  if (param_2 != 0) {
    if (*(int *)(param_1 + 0x14) == -1) {
      *(undefined4 *)(param_1 + 0x14) = 0;
      **(int **)(param_1 + 0xc) = param_2;
      *(undefined4 *)(param_1 + 0x18) = 1;
    }
    else {
      if (*(int *)(param_1 + 0x14) == *(int *)(param_1 + 0x18)) {
        iVar1 = *(int *)(param_1 + 0x10);
        iVar2 = thunk_FUN_00479a60(iVar1 * 8);
        uVar4 = *(uint *)(param_1 + 0x14);
        iVar3 = 0;
        if (uVar4 < *(uint *)(param_1 + 0x18)) {
          do {
            *(undefined4 *)(iVar2 + iVar3 * 4) =
                 *(undefined4 *)(*(int *)(param_1 + 0xc) + uVar4 * 4);
            iVar3 = iVar3 + 1;
            uVar4 = uVar4 + 1;
          } while (uVar4 < *(uint *)(param_1 + 0x18));
        }
        else {
          if (uVar4 < *(uint *)(param_1 + 0x10)) {
            do {
              *(undefined4 *)(iVar2 + iVar3 * 4) =
                   *(undefined4 *)(*(int *)(param_1 + 0xc) + uVar4 * 4);
              iVar3 = iVar3 + 1;
              uVar4 = uVar4 + 1;
            } while (uVar4 < *(uint *)(param_1 + 0x10));
          }
          if (*(int *)(param_1 + 0x18) != 0) {
            uVar4 = 0;
            do {
              *(undefined4 *)(iVar2 + iVar3 * 4) =
                   *(undefined4 *)(*(int *)(param_1 + 0xc) + uVar4 * 4);
              iVar3 = iVar3 + 1;
              uVar4 = uVar4 + 1;
            } while (uVar4 < *(uint *)(param_1 + 0x18));
          }
        }
        *(int *)(param_1 + 0x18) = iVar3;
        *(undefined4 *)(param_1 + 0x14) = 0;
        *(int *)(param_1 + 0x10) = iVar1 * 2;
        thunk_FUN_00479b20(*(undefined4 *)(param_1 + 0xc));
        *(int *)(param_1 + 0xc) = iVar2;
      }
      *(int *)(*(int *)(param_1 + 0xc) + *(int *)(param_1 + 0x18) * 4) = param_2;
      *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
    }
    if (*(int *)(param_1 + 0x18) == *(int *)(param_1 + 0x10)) {
      *(undefined4 *)(param_1 + 0x18) = 0;
    }
  }
  return;
}


