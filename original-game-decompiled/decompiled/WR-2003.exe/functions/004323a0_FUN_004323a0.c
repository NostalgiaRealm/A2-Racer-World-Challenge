
/* ==== FUN_004323a0 @ 004323a0 ==== 
 * signature: undefined FUN_004323a0(void)
 * body: 004323a0-004323ed
 */

void __thiscall FUN_004323a0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(ushort *)(param_1 + 0x1a) - 1;
  if (-1 < iVar1) {
    piVar2 = (int *)(*(int *)(param_1 + 0x1c) + iVar1 * 4);
    do {
      if (*piVar2 == param_2) break;
      iVar1 = iVar1 + -1;
      piVar2 = piVar2 + -1;
    } while (-1 < iVar1);
  }
  if (iVar1 == -1) {
    if (*(ushort *)(param_1 + 0x18) <= *(ushort *)(param_1 + 0x1a)) {
      FUN_00429870();
    }
    *(int *)(*(int *)(param_1 + 0x1c) + (uint)*(ushort *)(param_1 + 0x1a) * 4) = param_2;
    *(short *)(param_1 + 0x1a) = *(short *)(param_1 + 0x1a) + 1;
  }
  return;
}


