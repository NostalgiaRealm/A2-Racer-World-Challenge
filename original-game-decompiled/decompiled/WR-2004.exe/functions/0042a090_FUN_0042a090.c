
/* ==== FUN_0042a090 @ 0042a090 ==== 
 * signature: undefined FUN_0042a090(void)
 * body: 0042a090-0042a187
 */

void __thiscall FUN_0042a090(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  
  if (*(ushort *)(param_1 + 0x16c) <= *(ushort *)(param_1 + 0x16e)) {
    FUN_00428ee0();
  }
  *(int *)(*(int *)(param_1 + 0x170) + (uint)*(ushort *)(param_1 + 0x16e) * 4) = param_2;
  *(short *)(param_1 + 0x16e) = *(short *)(param_1 + 0x16e) + 1;
  iVar1 = *(int *)(param_1 + 0x178);
  iVar2 = *(ushort *)(iVar1 + 0x1e) - 1;
  if (-1 < iVar2) {
    puVar4 = (undefined4 *)(*(int *)(iVar1 + 0x20) + iVar2 * 4);
    do {
      if (*(int *)*puVar4 == param_2) goto LAB_0042a137;
      iVar2 = iVar2 + -1;
      puVar4 = puVar4 + -1;
    } while (-1 < iVar2);
  }
  piVar3 = (int *)thunk_FUN_00479a60(0x14);
  piVar5 = (int *)0x0;
  if (piVar3 != (int *)0x0) {
    *(undefined2 *)((int)piVar3 + 6) = 0;
    piVar3[2] = (int)(piVar3 + 3);
    *(undefined2 *)(piVar3 + 1) = 2;
    piVar5 = piVar3;
  }
  *piVar5 = param_2;
  if (*(ushort *)(iVar1 + 0x1c) <= *(ushort *)(iVar1 + 0x1e)) {
    FUN_00428ee0();
  }
  *(int **)(*(int *)(iVar1 + 0x20) + (uint)*(ushort *)(iVar1 + 0x1e) * 4) = piVar5;
  *(short *)(iVar1 + 0x1e) = *(short *)(iVar1 + 0x1e) + 1;
LAB_0042a137:
  iVar2 = *(ushort *)(iVar1 + 0x1e) - 1;
  if (-1 < iVar2) {
    puVar4 = (undefined4 *)(*(int *)(iVar1 + 0x20) + iVar2 * 4);
    do {
      if (*(int *)*puVar4 == param_2) break;
      iVar2 = iVar2 + -1;
      puVar4 = puVar4 + -1;
    } while (-1 < iVar2);
  }
  iVar1 = *(int *)(*(int *)(iVar1 + 0x20) + iVar2 * 4);
  if (*(ushort *)(iVar1 + 4) <= *(ushort *)(iVar1 + 6)) {
    FUN_00428ee0();
  }
  *(int *)(*(int *)(iVar1 + 8) + (uint)*(ushort *)(iVar1 + 6) * 4) = param_1;
  *(short *)(iVar1 + 6) = *(short *)(iVar1 + 6) + 1;
  FUN_0042a190();
  return;
}


