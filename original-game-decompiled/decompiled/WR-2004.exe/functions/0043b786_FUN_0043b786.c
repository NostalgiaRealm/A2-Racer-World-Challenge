
/* ==== FUN_0043b786 @ 0043b786 ==== 
 * signature: undefined FUN_0043b786(void)
 * body: 0043b786-0043b787
 */

void __fastcall FUN_0043b786(char *param_1,undefined4 param_2)

{
  uint in_EAX;
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  char *pcVar5;
  int iVar6;
  undefined4 unaff_EBX;
  float fVar7;
  undefined1 *puVar8;
  undefined1 auStack_8 [4];
  undefined1 auStack_4 [4];
  
  uVar1 = in_EAX | 0x470043b6;
  cRam020043b6 = cRam020043b6 + (char)param_1;
  *param_1 = *param_1 + (char)(uVar1 >> 8);
  *param_1 = *param_1 + (char)((uint)param_1 >> 8);
  pcVar5 = (char *)CONCAT22((short)((uint)param_2 >> 0x10),CONCAT11(0x43,(char)param_2));
  *pcVar5 = *pcVar5 + (char)uVar1;
  fVar7 = (float)CONCAT22((short)((uint)unaff_EBX >> 0x10),CONCAT11(0x43,(char)unaff_EBX));
  *(char *)(uVar1 + 0x90909090) = *(char *)(uVar1 + 0x90909090) + (char)param_2;
  iVar2 = (**(code **)(*(int *)(param_1 + 0x80) + 0xc))();
  if (DAT_00655554 < iVar2) {
    FUN_00428680(param_1);
    FUN_00427170(param_1);
    return;
  }
  puVar3 = (uint *)(*(uint *)(param_1 + 0x2c) & 0xfffffff0);
  iVar2 = (*puVar3 & 0xfff) + 1;
  puVar4 = (uint *)(*(uint *)(param_1 + 0x48) & 0xfffffff0);
  iVar6 = (*puVar4 & 0xfff) + 1;
  if ((puVar3[iVar2 * -4 + 2] & 3) != 0) {
    if ((puVar4[iVar6 * -4 + 2] & 3) == 0) {
      param_1[0x84] = '\0';
      param_1[0x85] = '\0';
      param_1[0x86] = '\0';
      param_1[0x87] = '\0';
      goto LAB_0043b858;
    }
    if (*(float *)((int)puVar4 + puVar4[iVar6 * -4 + 1] + 0x14 + iVar6 * -0x10) <
        *(float *)((int)puVar3 + puVar3[iVar2 * -4 + 1] + 0x14 + iVar2 * -0x10)) {
      param_1[0x84] = '\0';
      param_1[0x85] = '\0';
      param_1[0x86] = '\0';
      param_1[0x87] = '\0';
      goto LAB_0043b858;
    }
  }
  param_1[0x84] = '\x01';
  param_1[0x85] = '\0';
  param_1[0x86] = '\0';
  param_1[0x87] = '\0';
LAB_0043b858:
  FUN_00428680(param_1);
  puVar8 = auStack_4;
  (**(code **)**(undefined4 **)(*(int *)(*(int *)(param_1 + 0x28) + 0x18) + 0x1c))
            (*(int *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x44),auStack_8,puVar8);
  FUN_00428ab0(param_1,(float)puVar8 + fVar7);
  *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xffd3ffff | 0x100000;
  FUN_0043baf0((float)puVar8 + fVar7);
  return;
}


