
/* ==== FUN_00594a30 @ 00594a30 ==== 
 * signature: undefined FUN_00594a30(void)
 * body: 00594a30-00594ccf
 */

void __thiscall FUN_00594a30(undefined4 *param_1,int param_2)

{
  ushort *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 unaff_EBX;
  uint unaff_EBP;
  ushort uVar4;
  undefined4 unaff_ESI;
  undefined4 *puVar5;
  undefined4 unaff_EDI;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  uint uStack_14;
  undefined4 local_10;
  undefined4 *puStack_c;
  uint uStack_4;
  
  uStack_2c = (ushort *)0x594a43;
  puStack_28 = param_1;
  FUN_005bb8d0();
  uStack_2c = *(ushort **)(param_2 + 0x3c);
  puStack_28 = &local_10;
  iStack_30 = 0x594a58;
  FUN_005bd6c0();
  puStack_28 = (undefined4 *)0x594a61;
  FUN_004fbcc0();
  puStack_28 = (undefined4 *)0x2;
  puVar1 = (ushort *)(param_1 + 3);
  iStack_30 = 0x594a6f;
  uStack_2c = puVar1;
  (**(code **)(**(int **)(param_2 + 0x48) + 8))();
  iStack_30 = (uint)*puVar1 * 0xc;
  iVar2 = FUN_00423d90();
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  param_1[4] = iVar2;
  uStack_4 = 0;
  if (*puVar1 != 0) {
    do {
      puVar5 = (undefined4 *)(param_1[4] + (uStack_4 & 0xffff) * 0xc);
      iStack_30 = 0xc;
      (**(code **)(**(int **)(param_2 + 0x48) + 8))(&stack0xffffffe8);
      puVar5[2] = local_10;
      uStack_4 = uStack_4 + 1;
      *puVar5 = unaff_EBX;
      puVar5[1] = uStack_14;
    } while ((ushort)uStack_4 < *puVar1);
  }
  if (*(uint *)(param_2 + 4) < 0x4010000) {
    iStack_30 = 4;
    (**(code **)(**(int **)(param_2 + 0x48) + 8))(param_1 + 5);
    unaff_EDI = CONCAT13((char)((uint)unaff_EDI >> 0x18),CONCAT12(param_1[5] != 0,(short)unaff_EDI))
    ;
  }
  else {
    iStack_30 = 1;
    (**(code **)(**(int **)(param_2 + 0x48) + 8))(&stack0xffffffe6);
  }
  if ((char)((uint)unaff_EDI >> 0x10) != '\0') {
    uVar4 = *puVar1;
    iVar2 = FUN_00423d90((uint)uVar4 * 8);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      puStack_c = (undefined4 *)(uVar4 - 1);
    }
    uVar4 = 0;
    param_1[5] = iVar2;
    if (*puVar1 != 0) {
      do {
        puStack_c = (undefined4 *)(param_1[5] + (uint)uVar4 * 8);
        (**(code **)(**(int **)(param_2 + 0x48) + 8))(&stack0xffffffe0,8);
        uVar4 = uVar4 + 1;
        *puStack_c = unaff_ESI;
        puStack_c[1] = unaff_EBP;
      } while (uVar4 < *puVar1);
    }
  }
  if (*(uint *)(param_2 + 4) < 0x4010000) {
    (**(code **)(**(int **)(param_2 + 0x48) + 8))(param_1 + 6,4);
    uStack_2c = (ushort *)CONCAT13(param_1[6] != 0,(undefined3)uStack_2c);
  }
  else {
    (**(code **)(**(int **)(param_2 + 0x48) + 8))(&stack0xffffffdf,1);
  }
  if (uStack_2c._3_1_ != '\0') {
    uVar3 = (uint)*puVar1;
    iVar2 = FUN_00423d90(uVar3 << 4);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else if (-1 < (int)(uVar3 - 1)) {
      puVar5 = (undefined4 *)(iVar2 + 8);
      do {
        puVar5[-2] = 0;
        puVar5[-1] = 0;
        *puVar5 = 0;
        puVar5[1] = 0;
        puVar5 = puVar5 + 4;
        uVar3 = uVar3 - 1;
      } while (uVar3 != 0);
    }
    param_1[6] = iVar2;
    uStack_14 = 0;
    if (*puVar1 != 0) {
      do {
        puVar5 = (undefined4 *)((uStack_14 & 0xffff) * 0x10 + param_1[6]);
        (**(code **)(**(int **)(param_2 + 0x48) + 8))(&puStack_28,0x10);
        puVar5[2] = unaff_ESI;
        *puVar5 = puStack_28;
        uStack_14 = uStack_14 + 1;
        puVar5[1] = unaff_EDI;
        puVar5[3] = unaff_EBP;
      } while ((ushort)uStack_14 < *puVar1);
    }
  }
  (**(code **)(**(int **)(param_2 + 0x48) + 8))(&uStack_14,4);
  iVar2 = *(int *)(param_2 + 0x7c);
  if (*(int *)(param_2 + 0x80) == iVar2) {
    if (iVar2 == 0) {
      iVar2 = 1;
    }
    else {
      iVar2 = iVar2 * 2;
    }
    FUN_0045b7d0(iVar2);
  }
  *(uint *)(*(int *)(param_2 + 0x78) + *(int *)(param_2 + 0x80) * 4) = unaff_EBP;
  uVar3 = 0;
  *(int *)(param_2 + 0x80) = *(int *)(param_2 + 0x80) + 1;
  if (unaff_EBP != 0) {
    do {
      FUN_0045b8a0(*(undefined4 *)(param_2 + 0x48),&iStack_30,1);
      FUN_005ba820(&iStack_30);
      uVar3 = uVar3 + 1;
    } while (uVar3 < unaff_EBP);
  }
  return;
}


