
/* ==== FUN_00494e49 @ 00494e49 ==== 
 * signature: undefined FUN_00494e49(void)
 * body: 00494e49-00494e79
 */

void __fastcall FUN_00494e49(int param_1,char param_2)

{
  code *pcVar1;
  char cVar2;
  int unaff_EBX;
  
  cVar2 = (char)param_1;
  *(char *)(unaff_EBX + 0x4e893) = *(char *)(unaff_EBX + 0x4e893) + cVar2;
  *(char *)(param_1 + 0x1c095) = *(char *)(param_1 + 0x1c095) + cVar2;
  *(char *)(unaff_EBX + 0x4ec83) = *(char *)(unaff_EBX + 0x4ec83) + cVar2;
  *(char *)(param_1 + 0x1c485) = *(char *)(param_1 + 0x1c485) + cVar2;
  *(char *)(unaff_EBX + 0x4f08b) = *(char *)(unaff_EBX + 0x4f08b) + cVar2;
  *(char *)(param_1 + 0x1c88d) = *(char *)(param_1 + 0x1c88d) + cVar2;
  *(char *)(unaff_EBX + 0x4f493) = *(char *)(unaff_EBX + 0x4f493) + cVar2;
  *(char *)(unaff_EBX + -0x75) = *(char *)(unaff_EBX + -0x75) + param_2;
  pcVar1 = (code *)swi(0x89);
  (*pcVar1)();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


