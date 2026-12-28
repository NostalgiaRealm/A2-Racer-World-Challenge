
/* ==== FUN_00440114 @ 00440114 ==== 
 * signature: undefined __register FUN_00440114(int * param_1, int param_2)
 * body: 00440114-004401e8
 */

void FUN_00440114(int *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined *puVar4;
  int iVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  uint *local_c;
  int *local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_c = (uint *)0x0;
  pcStack_18 = thunk_FUN_00403480;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  local_8 = param_1;
  (**(code **)(*param_1 + -0x10))(param_1,param_2);
  if (**(int **)(param_2 + 8) == 0xc) {
    iVar2 = FUN_004249a0(*(int *)(param_2 + 4));
    FUN_00403ad0((int *)&local_c,(undefined4 *)0x0,iVar2 + 1);
    uVar3 = FUN_00403c68((int)local_c);
    puVar4 = FUN_00403e2c((undefined *)local_c);
    FUN_004249b0(*(int *)(param_2 + 4),puVar4,uVar3);
    iVar2 = FUN_00403c68((int)local_c);
    if (0 < iVar2) {
      iVar5 = 1;
      do {
        cVar1 = *(char *)((int)local_c + iVar5 + -1);
        if ((cVar1 == '\n') || (cVar1 == '\r')) {
          FUN_00403f9c((int *)&local_c,iVar5 - 1);
          break;
        }
        iVar5 = iVar5 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    FUN_00424a5c((int)local_8,local_c);
  }
  else if (**(int **)(param_2 + 8) == 0xb00b) {
    FUN_0043c460(local_8,CONCAT31((int3)((uint)extraout_EDX >> 8),
                                  *(undefined1 *)(*(int *)(param_2 + 4) + 0x47)),extraout_ECX);
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_004401f0;
  pcStack_18 = (code *)0x4401e8;
  FUN_004039e8((int *)&local_c);
  return;
}


