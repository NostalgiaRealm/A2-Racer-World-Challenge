
/* ==== FUN_0058b019 @ 0058b019 ==== 
 * signature: undefined FUN_0058b019(void)
 * body: 0058b019-0058b01b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0058b019(undefined4 *param_1,int param_2)

{
  char *pcVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  char cVar6;
  undefined4 unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  int iVar7;
  undefined4 unaff_EDI;
  char *unaff_retaddr;
  char in_stack_00000010;
  char in_stack_00000014;
  int in_stack_00000018;
  uint in_stack_00000020;
  uint in_stack_00000024;
  uint in_stack_00000028;
  int in_stack_0000002c;
  
  *(char *)(param_2 + -0x12ffa752) = *(char *)(param_2 + -0x12ffa752) + (char)((uint)unaff_EDI >> 8)
  ;
  cVar6 = (char)((uint)unaff_EBX >> 8);
  *unaff_retaddr = *unaff_retaddr + cVar6;
  pcVar1 = (char *)(unaff_ESI + 0xc + unaff_EBP * 4);
  *pcVar1 = *pcVar1 + in_stack_00000010;
  pcVar1 = (char *)(CONCAT22((short)((uint)unaff_EBX >> 0x10),
                             CONCAT11(cVar6 + (char)param_2 * '\x03',(char)unaff_EBX)) + -0x31ffa751
                   );
  *pcVar1 = *pcVar1 + in_stack_00000014;
  *(char *)(in_stack_00000018 + -0x6f6f6f70) =
       *(char *)(in_stack_00000018 + -0x6f6f6f70) + (char)param_2;
  iVar7 = 0;
  param_1[4] = in_stack_00000028;
  param_1[1] = in_stack_00000020;
  param_1[2] = in_stack_00000024;
  param_1[3] = 0;
  param_1[5] = in_stack_0000002c;
  param_1[7] = 0;
  param_1[6] = 0;
  uVar3 = DAT_0064376c;
  uVar5 = in_stack_00000020;
  if (in_stack_00000020 != 0) {
    for (; (uVar5 & 1) == 0; uVar5 = uVar5 >> 1) {
      iVar7 = iVar7 + 1;
    }
  }
  iVar4 = 0;
  for (in_stack_00000020 = in_stack_00000020 >> ((byte)iVar7 & 0x1f); (in_stack_00000020 & 1) != 0;
      in_stack_00000020 = in_stack_00000020 >> 1) {
    iVar4 = iVar4 + 1;
  }
  bVar2 = (byte)DAT_0064377c;
  param_1[7] = iVar7 << ((byte)DAT_0064379c & 0x1f) & DAT_0064378c;
  iVar7 = 0;
  param_1[6] = iVar4 << (bVar2 & 0x1f) & uVar3;
  uVar5 = in_stack_00000024;
  if (in_stack_00000024 != 0) {
    for (; (uVar5 & 1) == 0; uVar5 = uVar5 >> 1) {
      iVar7 = iVar7 + 1;
    }
  }
  iVar4 = 0;
  for (in_stack_00000024 = in_stack_00000024 >> ((byte)iVar7 & 0x1f); (in_stack_00000024 & 1) != 0;
      in_stack_00000024 = in_stack_00000024 >> 1) {
    iVar4 = iVar4 + 1;
  }
  uVar5 = iVar4 << ((byte)DAT_00643780 & 0x1f) & DAT_00643770;
  param_1[7] = param_1[7] | iVar7 << ((byte)DAT_006437a0 & 0x1f) & _DAT_00643790;
  param_1[6] = param_1[6] | uVar5;
  uVar5 = DAT_00643778;
  if (in_stack_00000028 == 0) {
    *param_1 = 8;
    iVar7 = 8;
  }
  else {
    iVar7 = 0;
    for (uVar3 = in_stack_00000028; (uVar3 & 1) == 0; uVar3 = uVar3 >> 1) {
      iVar7 = iVar7 + 1;
    }
    iVar4 = 0;
    for (in_stack_00000028 = in_stack_00000028 >> ((byte)iVar7 & 0x1f); (in_stack_00000028 & 1) != 0
        ; in_stack_00000028 = in_stack_00000028 >> 1) {
      iVar4 = iVar4 + 1;
    }
    uVar3 = iVar7 << ((byte)DAT_006437a8 & 0x1f) & _DAT_00643798;
    bVar2 = (byte)DAT_00643788;
    *param_1 = 9;
    param_1[6] = param_1[6] | iVar4 << (bVar2 & 0x1f) & uVar5;
    param_1[7] = param_1[7] | uVar3;
    iVar7 = 9;
  }
  param_1[6] = param_1[6] | iVar7 << ((byte)DAT_00658cdc & 0x1f) & DAT_00643760;
  if (in_stack_0000002c == 0x10) {
    iVar7 = 2;
  }
  else if (in_stack_0000002c == 0x18) {
    iVar7 = 3;
  }
  else {
    if (in_stack_0000002c != 0x20) {
      return;
    }
    iVar7 = 4;
  }
  param_1[6] = param_1[6] | iVar7 << ((byte)DAT_00643768 & 0x1f) & DAT_00643764;
  return;
}


