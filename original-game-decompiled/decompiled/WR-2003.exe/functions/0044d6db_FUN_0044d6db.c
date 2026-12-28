
/* ==== FUN_0044d6db @ 0044d6db ==== 
 * signature: undefined FUN_0044d6db(void)
 * body: 0044d6db-0044d6df
 */

void __fastcall FUN_0044d6db(int param_1,undefined2 param_2,undefined4 param_3,undefined8 param_4)

{
  char *pcVar1;
  char cVar2;
  undefined3 uVar4;
  uint uVar3;
  int extraout_ECX;
  int unaff_EBX;
  undefined4 *unaff_ESI;
  int unaff_EDI;
  undefined8 uVar5;
  
  out(*unaff_ESI,param_2);
  *(byte *)(param_1 + 0x6f890c6f) = *(byte *)(param_1 + 0x6f890c6f) | (byte)param_1;
  *(char *)(unaff_EDI + -0x17) = *(char *)(unaff_EDI + -0x17) + (char)unaff_EBX;
  uVar5 = func_0x8bffffff();
  uVar4 = (undefined3)((ulonglong)uVar5 >> 8);
  cVar2 = (char)uVar5 + -0x7b;
  pcVar1 = (char *)(CONCAT31(uVar4,cVar2) + -0x75 + unaff_EBX);
  *pcVar1 = *pcVar1 << ((byte)extraout_ECX & 0x1f);
  uVar3 = CONCAT31(uVar4,cVar2) & 0xffffff08;
  if (uVar3 != 0) {
    *(uint *)(extraout_ECX + 8) = uVar3;
    *(int *)(extraout_ECX + 0xc) = (int)((ulonglong)uVar5 >> 0x20);
    *(undefined4 *)(extraout_ECX + 0x10) = param_4._1_4_;
    return;
  }
  *(undefined4 *)(extraout_ECX + 8) = 0;
  *(undefined4 *)(extraout_ECX + 0xc) = 0;
  *(undefined4 *)(extraout_ECX + 0x10) = 0;
  return;
}


