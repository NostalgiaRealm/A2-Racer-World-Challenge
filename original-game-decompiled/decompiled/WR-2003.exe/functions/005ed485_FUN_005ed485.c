
/* ==== FUN_005ed485 @ 005ed485 ==== 
 * signature: undefined FUN_005ed485(void)
 * body: 005ed485-005ed48f
 */

void __fastcall FUN_005ed485(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  char *unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  int iVar4;
  char in_SF;
  char in_OF;
  undefined4 in_stack_00000010;
  int *in_stack_00000018;
  
  if (in_OF == in_SF) {
    return;
  }
  *unaff_EBX = *unaff_EBX + (char)((uint)param_2 >> 8);
  iVar3 = in((short)param_2);
  iVar4 = unaff_ESI + 1;
  if ((&DAT_00668a98)[iVar3] != '\0') {
    iVar4 = unaff_ESI;
  }
  if (iVar4 < DAT_00668c68) {
    do {
      bVar1 = (&DAT_00668540)[iVar4];
      bVar2 = (&DAT_00668a98)[bVar1];
      if (bVar2 == 0) break;
      if (((((char)bVar2 < '\x06') ||
           ((double)(&DAT_00667f30)[bVar1] != *(double *)(&DAT_00668c20 + (uint)bVar2 * 8))) &&
          (('\x04' < (char)bVar2 ||
           (*(int *)(&DAT_00667f30 + bVar1) != *(int *)(&DAT_00668c20 + (uint)bVar2 * 8))))) &&
         ((&DAT_00668b5a)[bVar1] == '\0')) {
        unaff_EBP = 1;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < DAT_00668c68);
    if (unaff_EBP != 0) {
      FUN_005592e1(in_stack_00000010,&DAT_0063bb6c);
      for (; unaff_ESI < iVar4; unaff_ESI = unaff_ESI + 1) {
        FUN_005ed210(in_stack_00000010,(&DAT_00668540)[unaff_ESI],0);
      }
    }
  }
  if (in_stack_00000018 != (int *)0x0) {
    *in_stack_00000018 = iVar4;
  }
  return;
}


