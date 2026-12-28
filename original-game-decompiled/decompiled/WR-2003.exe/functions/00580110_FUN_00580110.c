
/* ==== FUN_00580110 @ 00580110 ==== 
 * signature: undefined FUN_00580110(void)
 * body: 00580110-00580478
 */

void __thiscall FUN_00580110(int *param_1,int param_2)

{
  ushort *puVar1;
  ushort uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  int *piVar6;
  uint uVar7;
  int iStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  int *piStack_30;
  uint uStack_1c;
  int local_18;
  uint uStack_14;
  uint uStack_c;
  
  uStack_34 = (ushort *)0x580123;
  piStack_30 = param_1;
  FUN_005bb8d0();
  uStack_34 = *(ushort **)(param_2 + 0x3c);
  piStack_30 = &local_18;
  iStack_38 = 0x580138;
  FUN_005bd6c0();
  piStack_30 = (int *)0x580141;
  FUN_004fbcc0();
  piStack_30 = (int *)0x2;
  puVar1 = (ushort *)(param_1 + 2);
  iStack_38 = 0x58014f;
  uStack_34 = puVar1;
  (**(code **)(**(int **)(param_2 + 0x48) + 8))();
  if (*(uint *)(param_2 + 4) < 0x4010000) {
    iStack_38 = 4;
    iStack_40 = 0x580166;
    uStack_3c = param_1 + 7;
    (**(code **)(**(int **)(param_2 + 0x48) + 8))();
    unaff_EDI = CONCAT22((short)((uint)unaff_EDI >> 0x10),CONCAT11(param_1[7] != 0,(char)unaff_EDI))
    ;
  }
  else {
    iStack_38 = 1;
    uStack_3c = (int *)&stack0xffffffdd;
    iStack_40 = 0x58017c;
    (**(code **)(**(int **)(param_2 + 0x48) + 8))();
  }
  if ((char)((uint)unaff_EDI >> 8) != '\0') {
    iStack_40 = (uint)*puVar1 * 0xc;
    iVar3 = FUN_00423d90();
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    param_1[7] = iVar3;
    uStack_c = 0;
    if (*puVar1 != 0) {
      unaff_ESI = 0;
      do {
        piVar6 = (int *)(unaff_ESI + param_1[7]);
        iStack_40 = 0xc;
        (**(code **)(**(int **)(param_2 + 0x48) + 8))(&stack0xffffffe0);
        *piVar6 = unaff_EBX;
        piVar6[2] = local_18;
        piVar6[1] = uStack_1c;
        uStack_c = uStack_c + 1;
        unaff_ESI = unaff_ESI + 0xc;
      } while (uStack_c < *puVar1);
    }
  }
  if (*(uint *)(param_2 + 4) < 0x4010000) {
    iStack_40 = 4;
    (**(code **)(**(int **)(param_2 + 0x48) + 8))(param_1 + 8);
    uStack_34._0_3_ = CONCAT12(param_1[8] != 0,(undefined2)uStack_34);
  }
  else {
    iStack_40 = 1;
    (**(code **)(**(int **)(param_2 + 0x48) + 8))(&stack0xffffffd6);
  }
  if (uStack_34._2_1_ != '\0') {
    iVar3 = FUN_00423d90((uint)*puVar1 * 0xc);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    param_1[8] = iVar3;
    uStack_14 = 0;
    if (*puVar1 != 0) {
      piStack_30 = (int *)0x0;
      do {
        piVar6 = (int *)((int)piStack_30 + param_1[8]);
        (**(code **)(**(int **)(param_2 + 0x48) + 8))(&stack0xffffffd8,0xc);
        *piVar6 = unaff_ESI;
        piVar6[2] = unaff_EBX;
        piVar6[1] = unaff_EBP;
        uStack_14 = uStack_14 + 1;
        piStack_30 = piStack_30 + 3;
      } while (uStack_14 < *puVar1);
    }
  }
  FUN_0045b8a0(*(undefined4 *)(param_2 + 0x48),&stack0xffffffd8,3);
  param_1[3] = unaff_ESI;
  param_1[4] = unaff_EBP;
  param_1[5] = unaff_EBX;
  FUN_0045b8a0(*(undefined4 *)(param_2 + 0x48),param_1 + 6,1);
  if (*(uint *)(param_2 + 4) < 0x4010000) {
    (**(code **)(**(int **)(param_2 + 0x48) + 8))(param_1 + 9,4);
    uStack_3c = (int *)CONCAT13(param_1[9] != 0,(undefined3)uStack_3c);
  }
  else {
    (**(code **)(**(int **)(param_2 + 0x48) + 8))((int)&uStack_34 + 3,1);
  }
  if (uStack_3c._3_1_ != '\0') {
    uVar5 = (uint)*puVar1;
    iVar3 = FUN_00423d90(uVar5 << 4);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else if (-1 < (int)(uVar5 - 1)) {
      puVar4 = (undefined4 *)(iVar3 + 8);
      do {
        puVar4[-2] = 0;
        puVar4[-1] = 0;
        *puVar4 = 0;
        puVar4[1] = 0;
        puVar4 = puVar4 + 4;
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
    }
    param_1[9] = iVar3;
    uStack_1c = 0;
    if (*puVar1 != 0) {
      iStack_38 = 0;
      do {
        piVar6 = (int *)(iStack_38 + param_1[9]);
        (**(code **)(**(int **)(param_2 + 0x48) + 8))(&piStack_30,0x10);
        piVar6[1] = unaff_EDI;
        iStack_38 = iStack_38 + 0x10;
        *piVar6 = (int)piStack_30;
        piVar6[2] = unaff_ESI;
        piVar6[3] = unaff_EBP;
        uStack_1c = uStack_1c + 1;
      } while (uStack_1c < *puVar1);
    }
  }
  (**(code **)(**(int **)(param_2 + 0x48) + 8))((ushort *)((int)param_1 + 10),2);
  if (*(uint *)(param_2 + 4) < 0x4010000) {
    (**(code **)(**(int **)(param_2 + 0x48) + 8))(param_1 + 10,4);
  }
  uVar2 = *(ushort *)((int)param_1 + 10);
  if (uVar2 != 0) {
    uVar5 = (uint)uVar2 * (uint)*puVar1;
    iVar3 = FUN_00423d90(uVar5 * 8);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iStack_40 = uVar5 - 1;
    }
    uVar7 = 0;
    param_1[10] = iVar3;
    if (uVar5 != 0) {
      do {
        piVar6 = (int *)(param_1[10] + uVar7 * 8);
        (**(code **)(**(int **)(param_2 + 0x48) + 8))(&iStack_40,8);
        *piVar6 = iStack_40;
        uVar7 = uVar7 + 1;
        piVar6[1] = (int)uStack_3c;
      } while (uVar7 < uVar5);
    }
  }
  return;
}


