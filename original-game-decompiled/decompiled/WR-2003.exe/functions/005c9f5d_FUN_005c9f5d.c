
/* ==== FUN_005c9f5d @ 005c9f5d ==== 
 * signature: undefined FUN_005c9f5d(void)
 * body: 005c9f5d-005c9f5f
 */

/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Unable to track spacebase fully for stack */

int __fastcall FUN_005c9f5d(char param_1)

{
  uint uVar1;
  code *pcVar2;
  int in_EAX;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  int *unaff_EBX;
  undefined1 *puVar7;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined2 in_CS;
  float10 extraout_ST0;
  undefined8 uVar8;
  
  *(char *)(in_EAX + -99) = *(char *)(in_EAX + -99) + param_1;
  iVar5 = *unaff_EBX;
  *(undefined2 *)(iVar5 + -4) = in_CS;
  puVar7 = (undefined1 *)(iVar5 + -8);
  *(undefined ***)(iVar5 + -8) = &PTR_caseD_4_005c9f70;
  uVar8 = func_0x9d48005c();
  pcVar6 = (char *)((ulonglong)uVar8 >> 0x20);
  *(short *)(puVar7 + (int)unaff_EBX * 2 + 0x5c9cf000) = (short)ROUND(extraout_ST0);
  *pcVar6 = *pcVar6 + (char)unaff_EBX;
  iVar5 = *(int *)(puVar7 + 4);
  pcVar6 = (char *)((uint)uVar8 + 0x8b909090);
  *pcVar6 = *pcVar6 + (char)((ulonglong)uVar8 >> 0x20);
  puVar3 = (uint *)((uint)uVar8 & 0xffffff08);
  uVar4 = *puVar3;
  *(undefined4 *)(iVar5 + -3) = unaff_ESI;
  *(undefined4 *)(iVar5 + -7) = unaff_EDI;
  uVar1 = puVar3[2];
  if (uVar4 == 5) {
    pcVar2 = *(code **)(**(int **)(iVar5 + 5) + 0x30);
    *(undefined4 *)(iVar5 + -0xb) = 0x5c9f9b;
    uVar4 = (*pcVar2)();
    uVar4 = ((uVar4 & 0x200) != 0) + 1;
  }
  else if (uVar4 == 0) {
    if (((uVar1 == 3) || (uVar1 == 0)) && (iVar5 = (*(int **)(iVar5 + 5))[0x3a], iVar5 != 0)) {
      return iVar5;
    }
  }
  else if (3 < uVar4) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x005c9fcc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar5 = (*(code *)(&PTR_FUN_005ca0dc)[uVar4])();
  return iVar5;
}


