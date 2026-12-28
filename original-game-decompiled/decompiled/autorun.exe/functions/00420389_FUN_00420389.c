
/* ==== FUN_00420389 @ 00420389 ==== 
 * signature: undefined __register FUN_00420389(char * param_1, int param_2, char param_3)
 * body: 00420389-0042038b
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_00420389(char *param_1,int param_2,char param_3)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  char cVar4;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_EDI;
  
  cVar2 = (char)param_1;
  *param_1 = *param_1 + cVar2;
  *param_1 = *param_1 + cVar2;
  *param_1 = *param_1 + cVar2;
  *param_1 = *param_1 + cVar2;
  *param_1 = *param_1 + cVar2;
  *param_1 = *param_1 + cVar2;
  *param_1 = *param_1 + cVar2;
  *param_1 = *param_1 + cVar2;
  *param_1 = *param_1 + cVar2;
  *param_1 = *param_1 + cVar2;
  *param_1 = *param_1 + cVar2;
  *param_1 = *param_1 + cVar2;
  *param_1 = *param_1 + cVar2;
  *param_1 = *param_1 + cVar2;
  param_1[(int)&stack0x00000000] = param_1[(int)&stack0x00000000] + (char)((uint)unaff_EBX >> 8);
  cVar4 = (char)unaff_EBX;
  *(char *)((int)param_1 * 2) = *(char *)((int)param_1 * 2) + cVar4;
  *param_1 = *param_1 + cVar2;
  pcVar1 = (char *)(unaff_EDI + 0x2f900040 + unaff_EBP);
  *pcVar1 = *pcVar1 + cVar2;
  pcVar1 = (char *)(unaff_EDI + 0x2f980040 + unaff_EBP);
  *pcVar1 = *pcVar1 + (char)param_2 + '\x02';
  pcVar1 = (char *)(unaff_EDI + 0x2cf40040 + unaff_EBP);
  *pcVar1 = *pcVar1 + param_3;
  param_1[3] = param_1[3] + param_3;
  param_1[-0x43540004] = param_1[-0x43540004] + cVar4;
  param_1[0x24ac4106] = param_1[0x24ac4106] + param_3 + '\x01';
  iVar3 = CONCAT31((int3)((uint)(param_1 + -0x4354003d) >> 8),0x43);
  (&stack0x00000000)[unaff_EDI] = (&stack0x00000000)[unaff_EDI] + (char)param_2 + '\x03';
  pcVar1 = (char *)(unaff_EBX + iVar3 * 2);
  *pcVar1 = *pcVar1 + param_3 + '\x02';
  pcVar1 = (char *)(iVar3 + -0x17ffbebd);
  cVar2 = (char)((uint)(param_1 + -0x4354003d) >> 8);
  *pcVar1 = *pcVar1 + cVar2;
  pcVar1 = (char *)(param_2 + 0x46 + unaff_EDI);
  *pcVar1 = *pcVar1 + cVar4 + '\x01';
  pcVar1 = (char *)(unaff_EBX + 0x43 + unaff_EDI * 8);
  *pcVar1 = *pcVar1 + cVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


