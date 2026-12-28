
/* ==== FUN_00550250 @ 00550250 ==== 
 * signature: undefined FUN_00550250(void)
 * body: 00550250-00550372
 */

void __thiscall FUN_00550250(int param_1,int *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 unaff_EBX;
  int iStack_10;
  int local_8 [2];
  
  uVar4 = (**(code **)(*param_2 + 0x20))(local_8);
  piVar1 = (int *)(param_1 + 0x3c);
  iStack_10 = FUN_00553b60(uVar4,&stack0xffffffef);
  if ((char)((uint)unaff_EBX >> 0x18) == '\0') {
    iStack_10 = -1;
  }
  FUN_004780a0();
  iVar5 = -1;
  bVar3 = false;
  iVar6 = *(ushort *)(param_1 + 0x24) - 1;
  if (-1 < iVar6) {
    do {
      if (bVar3) break;
      iVar5 = iVar5 + 1;
      if (*(int *)(*(int *)(param_1 + 0x20) + iVar5 * 8) ==
          *(int *)(*(int *)(param_1 + 0x34) + *(int *)(*piVar1 + iStack_10 * 8) * 4)) {
        bVar3 = true;
      }
    } while (iVar5 < iVar6);
  }
  bVar3 = false;
  *(int **)(*(int *)(param_1 + 0x20) + iVar5 * 8) = param_2;
  iVar5 = -1;
  local_8[0] = *(ushort *)(param_1 + 0x10) - 1;
  if (-1 < local_8[0]) {
    do {
      if (bVar3) break;
      iVar5 = iVar5 + 1;
      if (*(int *)(*(int *)(param_1 + 0xc) + iVar5 * 8) ==
          *(int *)(*(int *)(param_1 + 0x34) + *(int *)(*piVar1 + iStack_10 * 8) * 4)) {
        bVar3 = true;
      }
    } while (iVar5 < local_8[0]);
  }
  *(int **)(*(int *)(param_1 + 0xc) + iVar5 * 8) = param_2;
  piVar1 = (int *)(*(int *)(param_1 + 0x34) + *(int *)(*piVar1 + iStack_10 * 8) * 4);
  if (param_2 != (int *)0x0) {
    param_2[1] = param_2[1] + 1;
  }
  puVar2 = (undefined4 *)*piVar1;
  if (((puVar2 != (undefined4 *)0x0) && (iVar5 = puVar2[1], puVar2[1] = iVar5 + -1, iVar5 + -1 == 0)
      ) && (puVar2[1] = 0xffffffff, puVar2 != (undefined4 *)0x0)) {
    (**(code **)*puVar2)(1);
  }
  *piVar1 = (int)param_2;
  (**(code **)(*param_2 + 0xc))();
  return;
}


