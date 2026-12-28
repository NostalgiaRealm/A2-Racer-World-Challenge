
/* ==== FUN_00429c40 @ 00429c40 ==== 
 * signature: undefined FUN_00429c40(void)
 * body: 00429c40-00429c94
 */

void __thiscall FUN_00429c40(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = *(ushort *)(param_1 + 0x1e) - 1;
  if (-1 < iVar1) {
    puVar2 = (undefined4 *)(*(int *)(param_1 + 0x20) + iVar1 * 4);
    do {
      if (*(int *)*puVar2 == param_2) break;
      iVar1 = iVar1 + -1;
      puVar2 = puVar2 + -1;
    } while (-1 < iVar1);
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0x20) + iVar1 * 4);
  if (*(ushort *)(iVar1 + 4) <= *(ushort *)(iVar1 + 6)) {
    FUN_00429870();
  }
  *(undefined4 *)(*(int *)(iVar1 + 8) + (uint)*(ushort *)(iVar1 + 6) * 4) = param_3;
  *(short *)(iVar1 + 6) = *(short *)(iVar1 + 6) + 1;
  return;
}


