
/* ==== FUN_00443ec0 @ 00443ec0 ==== 
 * signature: undefined FUN_00443ec0(void)
 * body: 00443ec0-00443fe8
 */

void __thiscall FUN_00443ec0(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint local_8;
  int local_4;
  
  if (param_4 != 0) {
    if (*(int *)(param_3 + -4 + param_4 * 4) == param_4 + -1) {
      local_4 = 0;
      if (0 < param_4) {
        do {
          iVar5 = *(int *)(param_2 + 0xc) +
                  *(int *)(param_3 + local_4 * 4) * *(int *)(param_2 + 8) * 4;
          iVar7 = *(int *)(param_1 + 8);
          puVar4 = (undefined4 *)(*(int *)(param_1 + 0xc) + iVar7 * local_4 * 4);
          if (-1 < iVar7 + -1) {
            local_8 = iVar7 + 3U >> 2;
            do {
              iVar7 = 4;
              puVar3 = puVar4;
              do {
                *puVar3 = *(undefined4 *)((iVar5 - (int)puVar4) + (int)puVar3);
                puVar3 = puVar3 + 1;
                iVar7 = iVar7 + -1;
              } while (iVar7 != 0);
              puVar4 = puVar4 + 4;
              iVar5 = iVar5 + 0x10;
              local_8 = local_8 - 1;
            } while (local_8 != 0);
          }
          *(undefined4 *)(*(int *)(param_1 + 0x10) + local_4 * 4) =
               *(undefined4 *)(*(int *)(param_2 + 0x10) + *(int *)(param_3 + local_4 * 4) * 4);
          local_4 = local_4 + 1;
        } while (local_4 < param_4);
        return;
      }
    }
    else {
      iVar5 = 0;
      if (0 < param_4) {
        do {
          puVar4 = (undefined4 *)(*(int *)(param_1 + 0xc) + *(int *)(param_1 + 8) * iVar5 * 4);
          iVar7 = *(int *)(param_3 + iVar5 * 4);
          iVar1 = *(int *)(param_2 + 8);
          iVar2 = *(int *)(param_2 + 0xc);
          iVar6 = param_3 - (int)puVar4;
          iVar8 = param_4;
          do {
            *puVar4 = *(undefined4 *)(iVar2 + iVar7 * iVar1 * 4 + *(int *)(iVar6 + (int)puVar4) * 4)
            ;
            puVar4 = puVar4 + 1;
            iVar8 = iVar8 + -1;
          } while (iVar8 != 0);
          *(undefined4 *)(*(int *)(param_1 + 0x10) + iVar5 * 4) =
               *(undefined4 *)(*(int *)(param_2 + 0x10) + *(int *)(param_3 + iVar5 * 4) * 4);
          iVar5 = iVar5 + 1;
        } while (iVar5 < param_4);
      }
    }
  }
  return;
}


