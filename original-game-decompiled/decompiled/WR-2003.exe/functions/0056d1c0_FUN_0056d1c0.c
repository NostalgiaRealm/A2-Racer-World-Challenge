
/* ==== FUN_0056d1c0 @ 0056d1c0 ==== 
 * signature: undefined FUN_0056d1c0(void)
 * body: 0056d1c0-0056d3cc
 */

void __thiscall FUN_0056d1c0(int param_1,int param_2)

{
  ushort *puVar1;
  undefined4 uVar2;
  undefined4 unaff_EBX;
  uint unaff_EBP;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 local_c [3];
  
  FUN_0059c530();
  FUN_0059d9c0();
  FUN_0045b8a0(*(undefined4 *)(param_2 + 0x48),&local_18);
  FUN_005ba820();
  FUN_0045b8a0(*(undefined4 *)(param_2 + 0x48),&local_18);
  FUN_005ba820();
  puVar1 = (ushort *)(param_1 + 0x14);
  FUN_005be480(*(undefined4 *)(param_2 + 0x48),puVar1);
  if (*(uint *)(param_2 + 4) < 0x401000b) {
    *puVar1 = (*puVar1 & 0xfff8) << 1 | *puVar1 & 7;
  }
  if (*(uint *)(param_2 + 4) < 0x401000c) {
    *puVar1 = (*puVar1 & 0xfff7 | 7) << 4 | *puVar1 & 0xf;
  }
  iVar7 = 0xc;
  puVar6 = local_c;
  (**(code **)(**(int **)(param_2 + 0x48) + 8))();
  *(undefined4 *)(param_1 + 0x50) = uStack_14;
  *(undefined4 *)(param_1 + 0x54) = uStack_10;
  *(undefined4 *)(param_1 + 0x58) = local_c[0];
  iVar4 = param_1 + 0x2c;
  iVar8 = 3;
  do {
    iVar3 = 3;
    do {
      (**(code **)(**(int **)(param_2 + 0x48) + 8))(iVar4,4);
      iVar4 = iVar4 + 4;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  (**(code **)(**(int **)(param_2 + 0x48) + 8))(param_1 + 0x5c,4);
  FUN_0045b8a0(*(undefined4 *)(param_2 + 0x48),&stack0xffffffe4,3);
  *(undefined4 *)(param_1 + 0x94) = unaff_EBX;
  *(undefined4 *)(param_1 + 0x98) = local_18;
  *(undefined4 *)(param_1 + 0x9c) = uStack_14;
  FUN_0045b8a0(*(undefined4 *)(param_2 + 0x48),&stack0xffffffd8,1);
  FUN_005ba820(&stack0xffffffd8);
  uVar5 = 0;
  if (unaff_EBP != 0) {
    do {
      FUN_0045b8a0(*(undefined4 *)(param_2 + 0x48),&stack0xffffffe0,1);
      FUN_005ba820(&stack0xffffffe0);
      uVar5 = uVar5 + 1;
    } while (uVar5 < unaff_EBP);
  }
  if (*(uint *)(param_2 + 4) < 0x4010000) {
    (**(code **)(**(int **)(param_2 + 0x48) + 8))(&stack0xffffffdc,4);
    uStack_14 = CONCAT31(uStack_14._1_3_,iVar7 != 0);
  }
  else {
    (**(code **)(**(int **)(param_2 + 0x48) + 8))(local_c,1);
  }
  if ((char)uStack_14 != '\0') {
    (**(code **)(**(int **)(param_2 + 0x48) + 8))(&stack0xffffffd8,4);
    if (((int)puVar6 < 0) || (5 < (int)puVar6)) {
      uVar2 = 0;
    }
    else {
      uVar2 = (**(code **)(&DAT_00666dd8 + (int)puVar6 * 4))(param_2);
    }
    FUN_0056c8e0(uVar2);
  }
  return;
}


