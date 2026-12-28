
/* ==== FUN_0056a820 @ 0056a820 ==== 
 * signature: undefined FUN_0056a820(void)
 * body: 0056a820-0056a90d
 */

void __thiscall FUN_0056a820(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  if (param_2 != 0) {
    if (*(int *)(param_1 + 0x14) == -1) {
      *(undefined4 *)(param_1 + 0x14) = 0;
      **(int **)(param_1 + 0xc) = param_2;
      *(undefined4 *)(param_1 + 0x18) = 1;
    }
    else {
      if (*(int *)(param_1 + 0x14) == *(int *)(param_1 + 0x18)) {
        iVar1 = *(int *)(param_1 + 0x10);
        puVar2 = (undefined4 *)FUN_00423d90(iVar1 * 8);
        uVar4 = *(uint *)(param_1 + 0x14);
        iVar3 = 0;
        puVar5 = puVar2;
        if (uVar4 < *(uint *)(param_1 + 0x18)) {
          do {
            *puVar5 = *(undefined4 *)(*(int *)(param_1 + 0xc) + uVar4 * 4);
            iVar3 = iVar3 + 1;
            uVar4 = uVar4 + 1;
            puVar5 = puVar5 + 1;
          } while (uVar4 < *(uint *)(param_1 + 0x18));
        }
        else {
          if (uVar4 < *(uint *)(param_1 + 0x10)) {
            do {
              *puVar5 = *(undefined4 *)(*(int *)(param_1 + 0xc) + uVar4 * 4);
              iVar3 = iVar3 + 1;
              uVar4 = uVar4 + 1;
              puVar5 = puVar5 + 1;
            } while (uVar4 < *(uint *)(param_1 + 0x10));
          }
          uVar4 = 0;
          if (*(int *)(param_1 + 0x18) != 0) {
            puVar5 = puVar2 + iVar3;
            do {
              *puVar5 = *(undefined4 *)(*(int *)(param_1 + 0xc) + uVar4 * 4);
              iVar3 = iVar3 + 1;
              puVar5 = puVar5 + 1;
              uVar4 = uVar4 + 1;
            } while (uVar4 < *(uint *)(param_1 + 0x18));
          }
        }
        *(undefined4 *)(param_1 + 0x14) = 0;
        *(int *)(param_1 + 0x18) = iVar3;
        *(int *)(param_1 + 0x10) = iVar1 * 2;
        FUN_00423dd0(*(undefined4 *)(param_1 + 0xc));
        *(undefined4 **)(param_1 + 0xc) = puVar2;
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


