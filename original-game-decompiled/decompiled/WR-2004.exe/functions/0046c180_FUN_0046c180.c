
/* ==== FUN_0046c180 @ 0046c180 ==== 
 * signature: undefined FUN_0046c180(void)
 * body: 0046c180-0046c1dc
 */

void FUN_0046c180(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  
  iVar1 = param_1;
  pcVar5 = s_Fonts_0062d344;
  FUN_0047ff00(s_Fonts_0062d344);
  iVar2 = FUN_00477bd0(pcVar5);
  iVar4 = 0;
  if (*(short *)(iVar2 + 8) != 0) {
    do {
      uVar3 = FUN_00479110(&param_1);
      FUN_004831c0(uVar3,*(undefined4 *)(iVar1 + 8));
      FUN_00475e70();
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)(uint)*(ushort *)(iVar2 + 8));
  }
  return;
}


