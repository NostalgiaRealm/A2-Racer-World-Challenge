
/* ==== FUN_0043fb80 @ 0043fb80 ==== 
 * signature: undefined FUN_0043fb80(void)
 * body: 0043fb80-0043fbd2
 */

void __thiscall FUN_0043fb80(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = *(ushort *)(param_1 + 0x36) - 1;
  if (-1 < iVar2) {
    piVar3 = (int *)(*(int *)(param_1 + 0x38) + iVar2 * 4);
    do {
      if (*piVar3 == param_2) break;
      iVar2 = iVar2 + -1;
      piVar3 = piVar3 + -1;
    } while (-1 < iVar2);
  }
  uVar1 = *(ushort *)(param_1 + 0x36) - 1;
  *(ushort *)(param_1 + 0x36) = uVar1;
  if (iVar2 < (int)(uint)uVar1) {
    do {
      *(undefined4 *)(*(int *)(param_1 + 0x38) + iVar2 * 4) =
           *(undefined4 *)(*(int *)(param_1 + 0x38) + 4 + iVar2 * 4);
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(uint)*(ushort *)(param_1 + 0x36));
  }
  return;
}


