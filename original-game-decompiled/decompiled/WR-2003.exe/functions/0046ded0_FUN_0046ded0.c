
/* ==== FUN_0046ded0 @ 0046ded0 ==== 
 * signature: undefined FUN_0046ded0(void)
 * body: 0046ded0-0046df2e
 */

void FUN_0046ded0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  
  iVar1 = param_1;
  pcVar5 = s_Fonts_0063b434;
  FUN_00481f60(s_Fonts_0063b434);
  iVar2 = FUN_00479ef0(pcVar5);
  iVar4 = 0;
  if (*(short *)(iVar2 + 8) != 0) {
    do {
      uVar3 = FUN_0047b470(&param_1);
      FUN_00485300(uVar3,*(undefined4 *)(iVar1 + 8));
      FUN_004780a0();
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)(uint)*(ushort *)(iVar2 + 8));
  }
  return;
}


