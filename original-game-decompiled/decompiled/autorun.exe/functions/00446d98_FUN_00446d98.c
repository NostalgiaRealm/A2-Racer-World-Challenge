
/* ==== FUN_00446d98 @ 00446d98 ==== 
 * signature: undefined __register FUN_00446d98(int param_1, undefined4 param_2, int param_3)
 * body: 00446d98-00446de9
 */

void FUN_00446d98(int param_1,undefined4 param_2,int param_3)

{
  undefined1 *puVar1;
  char cVar2;
  char cVar5;
  int iVar3;
  char *pcVar4;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  *(byte *)(unaff_ESI + -0x40cbffbe) =
       *(byte *)(unaff_ESI + -0x40cbffbe) & (byte)((uint)param_2 >> 8);
  pcVar4 = (char *)(unaff_EDI + unaff_ESI * 8);
  *pcVar4 = *pcVar4 + (char)((uint)(unaff_EBX + 1) >> 8);
  iVar3 = param_1 + 1;
  cVar2 = (char)iVar3;
  cVar5 = (char)((uint)iVar3 >> 8) + (char)(unaff_EBX + 1);
  pcVar4 = (char *)(unaff_EDI * 4 + 0x480c0043);
  *pcVar4 = *pcVar4 + cVar5;
  cVar5 = cVar5 + cVar2;
  iVar3 = CONCAT22((short)((uint)iVar3 >> 0x10),CONCAT11(cVar5,cVar2));
  pcVar4 = (char *)(unaff_EBP + 0x43 + iVar3 * 8);
  *pcVar4 = *pcVar4 + cVar2;
  pcVar4 = (char *)(unaff_EDI * 2 + -0x297ffbf);
  *pcVar4 = *pcVar4 + cVar5;
  *(char *)(iVar3 + 0x180043b6) = *(char *)(iVar3 + 0x180043b6) + 'E';
  *(char *)(iVar3 + -0x4a) = *(char *)(iVar3 + -0x4a) + (char)param_2 + '\x02';
  puVar1 = (undefined1 *)(unaff_EBP + 0x42 + unaff_ESI * 4);
  *puVar1 = *puVar1;
  pcVar4 = (char *)(unaff_EBP * 4 + 0x7e3c0087);
  *pcVar4 = *pcVar4 + cVar5;
  pcVar4 = (char *)(CONCAT31((int3)((uint)(param_3 + 1) >> 8),0x42) + unaff_EBP * 4);
  *pcVar4 = *pcVar4 + 'F';
  pcVar4 = (char *)CONCAT31((int3)((uint)iVar3 >> 8),cVar2 + 'B');
  *pcVar4 = *pcVar4 + 'F';
  return;
}


