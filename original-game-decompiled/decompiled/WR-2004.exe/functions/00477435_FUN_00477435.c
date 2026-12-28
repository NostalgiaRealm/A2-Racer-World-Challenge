
/* ==== FUN_00477435 @ 00477435 ==== 
 * signature: undefined FUN_00477435(void)
 * body: 00477435-00477437
 */

/* WARNING: Instruction at (ram,0x0047748a) overlaps instruction at (ram,0x00477489)
    */

int __fastcall FUN_00477435(int param_1,undefined4 param_2,byte param_3)

{
  undefined1 *puVar1;
  char cVar2;
  char *in_EAX;
  char *pcVar3;
  int iVar4;
  char cVar5;
  undefined4 unaff_EBX;
  int *piVar6;
  char *unaff_ESI;
  char *pcVar7;
  
  iVar4 = param_1 + -1;
  pcVar7 = unaff_ESI;
  if (iVar4 == 0) {
    cVar5 = (char)((uint)param_2 >> 8);
    piVar6 = (int *)CONCAT22((short)((uint)unaff_EBX >> 0x10),
                             CONCAT11((char)((uint)unaff_EBX >> 8) + cVar5,(char)unaff_EBX));
    pcVar7 = unaff_ESI + 4;
    out(*(undefined4 *)unaff_ESI,(short)param_2);
    cVar2 = *pcVar7;
    *pcVar7 = *pcVar7 + cVar5;
    if (!SCARRY1(cVar2,cVar5)) {
      puVar1 = (undefined1 *)(param_1 + 0x46 + (int)pcVar7 * 2);
      *puVar1 = *puVar1;
      *in_EAX = *in_EAX + (char)in_EAX;
      pcVar3 = (char *)((int)(in_EAX + *piVar6 + *piVar6 + *piVar6 + *piVar6) +
                       *piVar6 + *(int *)(in_EAX + *piVar6 + *piVar6 + *piVar6 + *piVar6));
      *(char *)piVar6 = (char)*piVar6 + (char)pcVar3;
      *piVar6 = (int)(pcVar3 + *piVar6 + *piVar6 + *piVar6 + *piVar6 + *piVar6 + *piVar6 + *piVar6 +
                                                                                           *piVar6 +
                                                                                           *piVar6 +
                                                                                           *piVar6 +
                                                                                           *piVar6 +
                                                                                           *piVar6 +
                                                                                           *piVar6 +
                                                                                           *piVar6 +
                                                                                           *piVar6 +
                                                                                           *piVar6 +
                                                                                           *piVar6);
    }
  }
  FUN_00475e70(pcVar7);
  if ((param_3 & 1) != 0) {
    FUN_00479a20(iVar4,4);
  }
  return iVar4;
}


