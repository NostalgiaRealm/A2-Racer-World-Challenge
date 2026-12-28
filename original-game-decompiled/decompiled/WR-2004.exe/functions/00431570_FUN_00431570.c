
/* ==== FUN_00431570 @ 00431570 ==== 
 * signature: undefined FUN_00431570(void)
 * body: 00431570-004315b9
 */

void __thiscall FUN_00431570(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(ushort *)(param_1 + 0x12) - 1;
  if (-1 < iVar1) {
    piVar2 = (int *)(*(int *)(param_1 + 0x14) + iVar1 * 4);
    do {
      if (*piVar2 == param_2) break;
      iVar1 = iVar1 + -1;
      piVar2 = piVar2 + -1;
    } while (-1 < iVar1);
  }
  if (iVar1 == -1) {
    if (*(ushort *)(param_1 + 0x10) <= *(ushort *)(param_1 + 0x12)) {
      FUN_00428ee0();
    }
    *(int *)(*(int *)(param_1 + 0x14) + (uint)*(ushort *)(param_1 + 0x12) * 4) = param_2;
    *(short *)(param_1 + 0x12) = *(short *)(param_1 + 0x12) + 1;
  }
  return;
}


