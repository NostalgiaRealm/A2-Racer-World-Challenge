
/* ==== FUN_004ec510 @ 004ec510 ==== 
 * signature: undefined FUN_004ec510(void)
 * body: 004ec510-004ec570
 */

void __thiscall FUN_004ec510(int param_1,undefined1 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (*(short *)(param_1 + 0xac) != 0) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0xa8) + iVar2 * 4);
      if (iVar1 != 0) {
        *(undefined1 *)(iVar1 + 0xe4) = param_2;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(uint)*(ushort *)(param_1 + 0xac));
  }
  iVar2 = 0;
  if (*(short *)(param_1 + 0xb4) != 0) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0xb0) + iVar2 * 4);
      if (iVar1 != 0) {
        *(undefined1 *)(iVar1 + 0xe4) = param_2;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(uint)*(ushort *)(param_1 + 0xb4));
  }
  return;
}


