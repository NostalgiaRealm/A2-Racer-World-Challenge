
/* ==== FUN_0041550c @ 0041550c ==== 
 * signature: undefined __register FUN_0041550c(undefined4 param_1, char param_2, int param_3)
 * body: 0041550c-00415530
 */

void FUN_0041550c(undefined4 param_1,char param_2,int param_3)

{
  code *pcVar1;
  char cVar2;
  char cVar5;
  int iVar3;
  undefined2 uVar6;
  char cVar7;
  byte bVar8;
  int unaff_EBX;
  int unaff_ESI;
  int unaff_EDI;
  char *pcVar4;
  
  bVar8 = (byte)((uint)unaff_EBX >> 8);
  (&stack0x00000000)[param_3 * 4] = (&stack0x00000000)[param_3 * 4] + bVar8;
  pcVar4 = (char *)(unaff_EDI + unaff_ESI * 8);
  *pcVar4 = *pcVar4 + bVar8;
  iVar3 = CONCAT31((int3)((uint)param_1 >> 8),(byte)param_1 & bVar8) + 2;
  pcVar4 = (char *)(unaff_EBX + -0x7433ffbf + (param_3 + 1) * 4);
  *pcVar4 = *pcVar4 + param_2;
  uVar6 = (undefined2)((uint)iVar3 >> 0x10);
  cVar2 = (char)iVar3;
  cVar7 = (char)((uint)(param_3 + 2) >> 8);
  cVar5 = (char)((uint)iVar3 >> 8) + cVar7;
  pcVar4 = (char *)CONCAT22(uVar6,CONCAT11(cVar5,cVar2));
  *pcVar4 = *pcVar4 - cVar2;
  *(char *)(param_3 + 0x4028ec02 + (int)pcVar4 * 2) = (char)(param_3 + 2);
  pcVar4 = (char *)CONCAT22(uVar6,CONCAT11(cVar5 + cVar7,cVar2));
  *pcVar4 = *pcVar4 - cVar2;
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


