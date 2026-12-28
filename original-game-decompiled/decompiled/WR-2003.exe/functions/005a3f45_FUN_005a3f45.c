
/* ==== FUN_005a3f45 @ 005a3f45 ==== 
 * signature: undefined FUN_005a3f45(void)
 * body: 005a3f45-005a3f47
 */

uint __thiscall FUN_005a3f45(int param_1)

{
  char *pcVar1;
  byte bVar2;
  char cVar3;
  int in_EAX;
  int iVar5;
  uint uVar6;
  char unaff_BL;
  char unaff_BH;
  int unaff_ESI;
  int unaff_EDI;
  byte in_AF;
  undefined4 unaff_retaddr;
  int in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 uStack0000001c;
  char *pcStack00000020;
  int iStack00000024;
  undefined4 in_stack_0000002c;
  char *pcVar4;
  
  iVar5 = unaff_EDI + 1;
  iStack00000024 = unaff_ESI + 1;
  *(char *)(in_EAX + 0x3c005a3d) = *(char *)(in_EAX + 0x3c005a3d) + (char)((uint)unaff_retaddr >> 8)
  ;
  bVar2 = 9 < ((byte)in_EAX & 0xf) | in_AF;
  uVar6 = CONCAT31((int3)((uint)in_EAX >> 8),(byte)in_EAX + bVar2 * -6) & 0xffffff0f;
  cVar3 = (char)uVar6;
  pcVar4 = (char *)CONCAT22((short)(uVar6 >> 0x10),CONCAT11((char)((uint)in_EAX >> 8) - bVar2,cVar3)
                           );
  *(char *)(iVar5 * 2) = *(char *)(iVar5 * 2) + unaff_BH;
  *(char *)(iVar5 * 2) = *(char *)(iVar5 * 2) + unaff_BH;
  *(char *)(iVar5 * 2) = *(char *)(iVar5 * 2) + unaff_BH;
  *(char *)(iVar5 * 2) = *(char *)(iVar5 * 2) + unaff_BH;
  *(char *)(in_stack_00000014 + -0x3fffa5c3) = *(char *)(in_stack_00000014 + -0x3fffa5c3) + unaff_BH
  ;
  pcVar1 = (char *)(unaff_ESI + 0x5b + iVar5);
  *pcVar1 = *pcVar1 + unaff_BL;
  pcVar1 = (char *)(unaff_ESI + 0x5b + iVar5);
  *pcVar1 = *pcVar1 + (char)((uint)in_stack_00000018 >> 8);
  *(char *)(param_1 + -0x41ffa5c2) = *(char *)(param_1 + -0x41ffa5c2) + (char)in_stack_00000018;
  *pcVar4 = *pcVar4 + cVar3;
  pcStack00000020 = &DAT_006535ec;
  uStack0000001c = in_stack_0000002c;
  iVar5 = FUN_00569c70();
  if (iVar5 != 0) {
    pcStack00000020 = s__targa_006535e4;
    uStack0000001c = in_stack_0000002c;
    uVar6 = FUN_00569c70();
    if (uVar6 != 0) {
      return uVar6 & 0xffffff00;
    }
  }
  return 1;
}


