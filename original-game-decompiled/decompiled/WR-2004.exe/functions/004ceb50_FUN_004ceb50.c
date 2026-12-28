
/* ==== FUN_004ceb50 @ 004ceb50 ==== 
 * signature: undefined FUN_004ceb50(void)
 * body: 004ceb50-004ceb8f
 */

void __thiscall FUN_004ceb50(int param_1,char param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (*(short *)(param_1 + 0x1ac) != 0) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0x1a8) + iVar2 * 4);
      if (param_2 == '\0') {
        *(undefined1 *)(iVar1 + 0xe4) = 0;
      }
      else {
        *(undefined1 *)(iVar1 + 0xe4) = 1;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(uint)*(ushort *)(param_1 + 0x1ac));
  }
  return;
}


