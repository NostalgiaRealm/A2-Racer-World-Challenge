
/* ==== thunk_FUN_00606690 @ 006063c0 ==== 
 * signature: undefined thunk_FUN_00606690(void)
 * body: 006063c0-006063c4
 * thunk to: FUN_00606690
 */

void __thiscall thunk_FUN_00606690(int param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  float10 extraout_ST0;
  
  if (((*(uint *)(param_1 + 8) >> 3 & 1) != 0) && (iVar2 = *(int *)(param_1 + 0x6c), iVar2 != 0)) {
    if (*(char *)(param_1 + 0xa0) != '\0') {
      *(undefined1 *)(param_1 + 0xa0) = 0;
      *(undefined4 *)(param_1 + 0x98) = *param_2;
    }
    cVar1 = *(char *)(param_1 + 0x91);
    bVar3 = false;
    bVar4 = false;
    if (cVar1 != '\0') {
      if (*(float *)(param_1 + 0x94) == 0.0) {
        *(undefined4 *)(param_1 + 0x94) = 0x3a83126f;
      }
      iVar5 = __ftol();
      bVar3 = extraout_ST0 - (float10)iVar5 < (float10)0.5 !=
              (extraout_ST0 - (float10)iVar5 == (float10)0.5);
      if ((iVar5 < *(int *)(param_1 + 0x9c)) || (*(int *)(param_1 + 0x9c) < 0)) {
        bVar4 = false;
      }
      else {
        bVar4 = true;
      }
    }
    if ((*(char *)(param_1 + 0x90) == '\0') || (((cVar1 != '\0' && (!bVar3)) && (!bVar4)))) {
      *(byte *)(iVar2 + 0x14) = *(byte *)(iVar2 + 0x14) | 1;
      return;
    }
    *(byte *)(iVar2 + 0x14) = *(byte *)(iVar2 + 0x14) & 0xfe;
  }
  return;
}


