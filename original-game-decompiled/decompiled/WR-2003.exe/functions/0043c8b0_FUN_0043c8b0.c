
/* ==== FUN_0043c8b0 @ 0043c8b0 ==== 
 * signature: undefined FUN_0043c8b0(void)
 * body: 0043c8b0-0043ca7a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0043c8b0(int param_1)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint *puVar6;
  int iVar7;
  float unaff_EDI;
  undefined1 *puVar8;
  undefined1 auStack_8 [4];
  undefined1 auStack_4 [4];
  
  iVar2 = *(int *)(*(int *)(param_1 + 0x28) + 0x18);
  iVar4 = (**(code **)(*(int *)(param_1 + 0x80) + 0xc))();
  if (DAT_00663a3c < iVar4) goto switchD_0043c8fa_caseD_0;
  switch(*(undefined2 *)(param_1 + 0x32)) {
  case 0:
  case 3:
    switch(*(undefined2 *)(param_1 + 0x4e)) {
    case 0:
    case 3:
      goto switchD_0043c8fa_caseD_0;
    case 1:
      uVar3 = **(uint **)(param_1 + 0x48);
      break;
    case 2:
      uVar3 = *(uint *)(*(uint *)(param_1 + 0x48) & 0xfffffff0);
      break;
    default:
      goto switchD_0043c8e6_default;
    }
    if ((uVar3 & 0x80000000) == 0) {
switchD_0043c8fa_caseD_0:
      FUN_0043b510();
      return;
    }
    break;
  case 1:
    sVar1 = *(short *)(param_1 + 0x4e);
    if (sVar1 == 0) {
LAB_0043c9d3:
      if ((*(uint *)(*(uint *)(param_1 + 0x2c) & 0xfffffff0) & 0x80000000) != 0) {
        *(undefined4 *)(param_1 + 0x84) = 0;
        goto LAB_0043ca1b;
      }
      goto switchD_0043c8fa_caseD_0;
    }
    if (sVar1 != 1) {
      if (sVar1 != 3) {
        _DAT_00000000 = 0;
        goto LAB_0043ca1b;
      }
      goto LAB_0043c9d3;
    }
    puVar5 = *(uint **)(param_1 + 0x2c);
    if ((**(uint **)(param_1 + 0x48) & 0x80000000) == 0) {
      if ((*puVar5 & 0x80000000) == 0) goto switchD_0043c8fa_caseD_0;
      *(undefined4 *)(param_1 + 0x84) = 0;
      goto LAB_0043ca1b;
    }
    if ((*puVar5 & 0x80000000) == 0) {
      *(undefined4 *)(param_1 + 0x84) = 1;
      goto LAB_0043ca1b;
    }
    puVar5 = (uint *)((uint)puVar5 & 0xfffffff0);
    iVar4 = (*puVar5 & 0xfff) + 1;
    puVar6 = (uint *)((uint)*(uint **)(param_1 + 0x48) & 0xfffffff0);
    iVar7 = (*puVar6 & 0xfff) + 1;
    if (*(float *)((int)puVar6 + puVar6[iVar7 * -4 + 1] + iVar7 * -0x10 + 0x14) <
        *(float *)((int)puVar5 + puVar5[iVar4 * -4 + 1] + 0x14 + iVar4 * -0x10)) {
      *(undefined4 *)(param_1 + 0x84) = 0;
      goto LAB_0043ca1b;
    }
    break;
  case 2:
    if ((*(uint *)(*(uint *)(param_1 + 0x2c) & 0xfffffff0) & 0x80000000) != 0) {
      *(undefined4 *)(param_1 + 0x84) = 0;
      goto LAB_0043ca1b;
    }
    goto switchD_0043c8fa_caseD_0;
  default:
switchD_0043c8e6_default:
    _DAT_00000000 = 0;
    goto LAB_0043ca1b;
  }
  *(undefined4 *)(param_1 + 0x84) = 1;
LAB_0043ca1b:
  FUN_00428fe0(param_1);
  puVar8 = auStack_4;
  (**(code **)**(undefined4 **)(iVar2 + 0x1c))
            (*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x44),auStack_8,puVar8);
  FUN_00429420(param_1,(float)puVar8 + unaff_EDI);
  *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xffd3ffff | 0x100000;
  FUN_0043cdf0((float)puVar8 + unaff_EDI);
  return;
}


