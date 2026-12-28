
/* ==== FUN_00417c71 @ 00417c71 ==== 
 * signature: undefined FUN_00417c71(void)
 * body: 00417c71-00417c73
 */

/* WARNING: Instruction at (ram,0x00417cd0) overlaps instruction at (ram,0x00417ccc)
    */
/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_00417c71(undefined4 param_1,char *param_2)

{
  char *pcVar1;
  undefined4 *puVar2;
  int iVar3;
  char cVar5;
  undefined4 in_EAX;
  int iVar4;
  char cVar6;
  char *pcVar7;
  int unaff_EBX;
  int unaff_EBP;
  char *unaff_ESI;
  char *unaff_EDI;
  bool in_PF;
  bool bVar8;
  
  *unaff_EDI = (char)in_EAX;
  pcVar7 = unaff_ESI;
  if (in_PF) {
    cVar6 = (char)param_1 + (char)param_2;
    if ((POPCOUNT(cVar6) & 1U) != 0) {
      *unaff_ESI = *unaff_ESI + '\x01';
      pcVar7 = (char *)(unaff_EBX + -0x3f7afb3c);
      *pcVar7 = *pcVar7 + (char)in_EAX + (char)((uint)param_1 >> 8);
      bVar8 = *pcVar7 == '\0';
      goto code_r0x00417cc7;
    }
    cVar5 = (char)((uint)in_EAX >> 8);
    unaff_ESI[0x7c] = unaff_ESI[0x7c] + cVar5;
    unaff_ESI[0x7c] = unaff_ESI[0x7c] + cVar5;
    pcVar7 = (char *)(CONCAT31((int3)((uint)param_1 >> 8),cVar6) + 2);
    pcVar1 = (char *)(unaff_EBP + -0x23ffbe85);
    *pcVar1 = *pcVar1 + (char)((uint)param_2 >> 8);
    if ((POPCOUNT(*pcVar1) & 1U) == 0) {
      cVar6 = *param_2;
      *param_2 = *param_2 + cVar5;
      if (SCARRY1(cVar6,cVar5) != *param_2 < '\0') {
        *(char *)(unaff_EBX + 0x3302ebf8) = *(char *)(unaff_EBX + 0x3302ebf8) + (char)pcVar7;
        *(int *)(unaff_EBP + -0xfc8b01) = *(int *)(unaff_EBP + -0xfc8b01) + 1;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      unaff_ESI[0x57] = unaff_ESI[0x57] + (char)param_2;
      iVar4 = thunk_FUN_004825b0();
      *(undefined4 *)(iVar4 + 0x5c4) = 0;
      FUN_0051c054();
      FUN_00418060();
      FUN_0051c270();
      goto code_r0x00417cb8;
    }
  }
  else {
code_r0x00417cb8:
    iVar4 = FUN_0047bbc0(0xd0);
    bVar8 = iVar4 == 0;
    unaff_ESI = pcVar7;
code_r0x00417cc7:
    if (bVar8) {
      iVar4 = 0;
      goto LAB_00417cd7;
    }
  }
  iVar4 = FUN_0052d4af();
LAB_00417cd7:
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  puVar2 = *(undefined4 **)(unaff_ESI + 0xf4);
  if (((puVar2 != (undefined4 *)0x0) && (iVar3 = puVar2[1], puVar2[1] = iVar3 + -1, iVar3 + -1 == 0)
      ) && (puVar2[1] = 0xffffffff, puVar2 != (undefined4 *)0x0)) {
    (**(code **)*puVar2)();
  }
  *(int *)(unaff_ESI + 0xf4) = iVar4;
  iVar4 = FUN_0047bbc0();
  if (iVar4 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_00533bcb();
  }
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  puVar2 = *(undefined4 **)(unaff_ESI + 0xf8);
  if (((puVar2 != (undefined4 *)0x0) && (iVar3 = puVar2[1], puVar2[1] = iVar3 + -1, iVar3 + -1 == 0)
      ) && (puVar2[1] = 0xffffffff, puVar2 != (undefined4 *)0x0)) {
    (**(code **)*puVar2)();
  }
  *(int *)(unaff_ESI + 0xf8) = iVar4;
  iVar4 = FUN_0047bbc0();
  if (iVar4 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_00418560();
  }
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  puVar2 = *(undefined4 **)(unaff_ESI + 0x104);
  if (((puVar2 != (undefined4 *)0x0) && (iVar3 = puVar2[1], puVar2[1] = iVar3 + -1, iVar3 + -1 == 0)
      ) && (puVar2[1] = 0xffffffff, puVar2 != (undefined4 *)0x0)) {
    (**(code **)*puVar2)();
  }
  *(int *)(unaff_ESI + 0x104) = iVar4;
  FUN_0051e23f();
  FUN_0051e23f();
  FUN_00417600();
  return;
}


