
/* ==== FUN_00421f46 @ 00421f46 ==== 
 * signature: undefined __register FUN_00421f46(undefined4 param_1, char param_2, char param_3)
 * body: 00421f46-00421f47
 */

/* WARNING: Unable to track spacebase fully for stack */

void FUN_00421f46(undefined4 param_1,char param_2,char param_3)

{
  char *pcVar1;
  code *pcVar2;
  char cVar3;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_EDI;
  
  pcVar1 = (char *)(unaff_EDI + 0x100042 + unaff_EBX);
  *pcVar1 = *pcVar1 + (char)((uint)&stack0x00000000 >> 8);
  pcVar1 = (char *)(unaff_EDI + 0x2f900040 + unaff_EBP);
  *pcVar1 = *pcVar1 + (char)&stack0x00000001;
  pcVar1 = (char *)(unaff_EDI + 0x2f980040 + unaff_EBP);
  *pcVar1 = *pcVar1 + param_2 + '\x01';
  pcVar1 = (char *)(unaff_EDI + 0x2cf40040 + unaff_EBP);
  *pcVar1 = *pcVar1 + param_3;
  cVar3 = (char)&stack0x0fdfffc5;
  pcVar2 = (code *)swi(1);
  (*pcVar2)(CONCAT22((short)((uint)&stack0x0fdfffc5 >> 0x10),
                     CONCAT11((char)((uint)&stack0x0fdfffc5 >> 8) + cVar3,cVar3)));
  return;
}


