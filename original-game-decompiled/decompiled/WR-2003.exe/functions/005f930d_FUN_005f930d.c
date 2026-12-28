
/* ==== FUN_005f930d @ 005f930d ==== 
 * signature: undefined FUN_005f930d(void)
 * body: 005f930d-005f930f
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x005f939c) overlaps instruction at (ram,0x005f939b)
    */

void __fastcall
FUN_005f930d(undefined4 param_1,int *param_2,int param_3,undefined4 param_4,undefined4 param_5,
            char *param_6,undefined4 param_7,undefined4 param_8,int param_9,int param_10,
            uint param_11,char *param_12)

{
  char *pcVar1;
  byte *pbVar2;
  char cVar3;
  byte bVar4;
  int in_EAX;
  undefined4 uVar5;
  char cVar6;
  byte bVar7;
  char cVar8;
  char *unaff_EBX;
  int iVar9;
  int unaff_EBP;
  int unaff_ESI;
  int iVar10;
  
  *(char *)(unaff_EBP + 0x7e) = *(char *)(unaff_EBP + 0x7e) + (char)in_EAX;
  cVar6 = (char)param_1;
  iVar9 = CONCAT22((short)((uint)param_1 >> 0x10),
                   CONCAT11((char)((uint)param_1 >> 8) * '\x02',cVar6));
  cVar8 = (char)((uint)unaff_EBX >> 8);
  *(char *)(param_3 + 0x7e) = *(char *)(param_3 + 0x7e) + cVar8;
  *(char *)(unaff_ESI + 0x7e) = *(char *)(unaff_ESI + 0x7e) + (char)((uint)in_EAX >> 8);
  pcVar1 = (char *)(iVar9 + -0x4effa082);
  cVar3 = *pcVar1;
  *pcVar1 = *pcVar1 + cVar8;
  if (*pcVar1 == '\0' || SCARRY1(cVar3,cVar8) != *pcVar1 < '\0') {
    unaff_ESI = unaff_ESI + -1;
    *param_2 = *param_2 + (int)param_2;
    *(char *)(in_EAX + 0x667dc40d) = *(char *)(in_EAX + 0x667dc40d) + cVar6;
    *(char *)(in_EAX + 0x97401f9) = *(char *)(in_EAX + 0x97401f9) + (char)param_2;
  }
  else {
    cVar3 = *unaff_EBX;
    *unaff_EBX = *unaff_EBX + (char)unaff_EBX;
    if (*unaff_EBX == '\0' || SCARRY1(cVar3,(char)unaff_EBX) != *unaff_EBX < '\0') {
      *(char *)(unaff_EBP + 0x7e) = *(char *)(unaff_EBP + 0x7e) + (char)in_EAX;
      pcVar1 = (char *)(unaff_EBP + 0x5d005f8f);
      cVar3 = *pcVar1;
      *pcVar1 = *pcVar1 + cVar8;
      if (*pcVar1 != '\0' && SCARRY1(cVar3,cVar8) == *pcVar1 < '\0') {
        *(char *)(unaff_EBP + -0x4affa071) = *(char *)(unaff_EBP + -0x4affa071) + cVar8;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      bVar7 = cVar6 + *param_6;
      *param_2 = *param_2 + (int)param_2;
      pbVar2 = (byte *)(in_EAX + -0x7aebdbbc);
      bVar4 = *pbVar2;
      *pbVar2 = *pbVar2 + bVar7;
      param_6[-0x75] = param_6[-0x75] << 1 | CARRY1(bVar4,bVar7);
      param_11 = (uint)param_2 & 0x1c;
      iVar9 = CONCAT31((int3)((uint)iVar9 >> 8),bVar7);
      goto code_r0x005f93ad;
    }
    iVar9 = DAT_00667dc4;
    param_6 = param_12;
    if (DAT_00667dc4 == 1) goto code_r0x005f93ad;
  }
  param_6 = param_12;
  if (iVar9 != 2) {
    return;
  }
code_r0x005f93ad:
  if (param_11 != 0) {
    param_4 = *(char **)(param_6 + 0x4c);
    FUN_005592e1();
    iVar9 = DAT_00667dc4;
  }
  if (iVar9 == 1) {
    iVar9 = DAT_006677a4 + -1;
    if (((*(int *)(param_6 + 0x18) == 0) || ((*(uint *)(param_6 + 0x50) & 0x10000) == 0)) ||
       (DAT_00667580 == 0)) {
      if (*(int *)(param_6 + 0x28) == 0) {
        param_4 = *(char **)(param_6 + 0x34);
        uVar5 = FUN_005f2fc0();
        *(undefined4 *)(param_6 + 0x28) = uVar5;
      }
      iVar10 = 0;
      unaff_ESI = param_9;
      if (0 < iVar9) {
        do {
          param_4 = *(char **)(*(int *)(param_6 + 0x28) + 4 + iVar10 * 8);
          FUN_005592e1(param_9);
          iVar10 = iVar10 + 1;
        } while (iVar10 < iVar9);
      }
    }
    else {
      iVar10 = iVar9;
      if (0 < iVar9) {
        do {
          param_4 = (char *)0xc02433b6;
          FUN_005592e1(unaff_ESI);
          iVar10 = iVar10 + -1;
        } while (iVar10 != 0);
      }
    }
  }
  else {
    iVar9 = DAT_006677a4;
    if ((param_10 == 0x18) && (DAT_006675a8 != 0)) {
      iVar9 = DAT_006677a4 + -1;
    }
    if (*(int *)(param_6 + 0x28) == 0) {
      param_4 = param_6;
      uVar5 = FUN_005f0e50();
      *(undefined4 *)(param_6 + 0x28) = uVar5;
    }
    iVar10 = 0;
    unaff_ESI = param_9;
    if (0 < iVar9) {
      do {
        param_4 = *(char **)(*(int *)(param_6 + 0x28) + 4 + iVar10 * 8);
        FUN_005592e1(param_9);
        iVar10 = iVar10 + 1;
      } while (iVar10 < iVar9);
    }
  }
  param_4 = (char *)unaff_ESI;
  if ((param_10 == 7) && (iVar9 == 2)) {
    FUN_005592e1();
    return;
  }
  FUN_005592e1();
  return;
}


