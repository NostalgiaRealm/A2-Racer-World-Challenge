
/* ==== FUN_00612d20 @ 00612d20 ==== 
 * signature: undefined FUN_00612d20(void)
 * body: 00612d20-00612dfc
 */

void __thiscall FUN_00612d20(int param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  bool bVar5;
  float10 extraout_ST0;
  
  if (((*(uint *)(param_1 + 8) >> 3 & 1) != 0) && (iVar2 = *(int *)(param_1 + 0x6c), iVar2 != 0)) {
    if (*(char *)(param_1 + 0xa0) != '\0') {
      *(undefined1 *)(param_1 + 0xa0) = 0;
      *(undefined4 *)(param_1 + 0x98) = *param_2;
    }
    cVar1 = *(char *)(param_1 + 0x91);
    bVar5 = false;
    bVar3 = false;
    if (cVar1 != '\0') {
      if (*(float *)(param_1 + 0x94) == 0.0) {
        *(undefined4 *)(param_1 + 0x94) = 0x3a83126f;
      }
      iVar4 = __ftol();
      bVar5 = extraout_ST0 - (float10)iVar4 <= (float10)0.5;
      if ((iVar4 < *(int *)(param_1 + 0x9c)) || (*(int *)(param_1 + 0x9c) < 0)) {
        bVar3 = false;
      }
      else {
        bVar3 = true;
      }
    }
    if ((*(char *)(param_1 + 0x90) == '\0') || (((cVar1 != '\0' && (!bVar5)) && (!bVar3)))) {
      *(byte *)(iVar2 + 0x14) = *(byte *)(iVar2 + 0x14) | 1;
      return;
    }
    *(ushort *)(iVar2 + 0x14) = *(ushort *)(iVar2 + 0x14) & 0xfffe;
  }
  return;
}


