
/* ==== FUN_005dd3ba @ 005dd3ba ==== 
 * signature: undefined FUN_005dd3ba(void)
 * body: 005dd3ba-005dd3bf
 */

/* WARNING: Instruction at (ram,0x005dd30b) overlaps instruction at (ram,0x005dd307)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_005dd3ba(int param_1,char param_2,int param_3)

{
  byte *pbVar1;
  char *pcVar2;
  byte bVar3;
  longlong lVar4;
  double dVar5;
  byte bVar6;
  int in_EAX;
  byte bVar7;
  undefined4 unaff_EBX;
  int unaff_EBP;
  int in_GS_OFFSET;
  double *unaff_retaddr;
  
  pcVar2 = (char *)(in_GS_OFFSET + param_1 + -0x18);
  *pcVar2 = *pcVar2 + param_2;
  lVar4 = (longlong)in_EAX * (longlong)param_1;
  bVar6 = in((short)((ulonglong)lVar4 >> 0x20));
  pbVar1 = (byte *)((int)unaff_retaddr + -0x75);
  *pbVar1 = *pbVar1 | (byte)((ulonglong)lVar4 >> 0x20);
  bVar7 = (byte)param_1;
  if (*pbVar1 == 0) {
    *(char *)(unaff_EBP + 0x50082444) = *(char *)(unaff_EBP + 0x50082444) + bVar7;
    DAT_006680b0 = (int)((ulonglong)lVar4 >> 0x20);
  }
  else {
    pbVar1 = (byte *)(CONCAT31((int3)((uint)unaff_EBX >> 8),(char)unaff_EBX + (char)in_EAX) +
                     -0x3b09afba);
    bVar3 = *pbVar1;
    *pbVar1 = *pbVar1 + bVar7;
    *(char *)((int)unaff_retaddr + -0x75) =
         *(char *)((int)unaff_retaddr + -0x75) + '|' + CARRY1(bVar3,bVar7);
    param_1 = DAT_00667d58;
    if (((bVar6 & 0x18) != 0) && (unaff_retaddr == (double *)0x0)) {
      return 0;
    }
  }
  DAT_006680b0 = DAT_006680b0 + 1;
  FUN_005efe50(param_1);
  dVar5 = (double)CONCAT44(unaff_EBX,&param_3);
  if (unaff_retaddr != (double *)0x0) {
    *unaff_retaddr = dVar5;
  }
  if (param_3 == 0) {
    if (0.0 <= dVar5) goto LAB_005dd360;
  }
  else if (-_DAT_00667bf8 < dVar5) {
LAB_005dd360:
    *(uint *)(unaff_retaddr + 10) = *(uint *)(unaff_retaddr + 10) | 0x8000;
    DAT_006681a8 = DAT_006681a8 + 1;
    if (DAT_006675d0 != 0) {
      FUN_005592e1(DAT_00667d54,s_qh_checkflipped__facet_f_d_is_fl_00655f98,
                   *(undefined4 *)((int)unaff_retaddr + 0x4c),&param_3,unaff_EBX,DAT_00667dc8);
    }
    FUN_005ef4c0(s_flipped_facet_00655f88);
    return 0;
  }
  return 1;
}


