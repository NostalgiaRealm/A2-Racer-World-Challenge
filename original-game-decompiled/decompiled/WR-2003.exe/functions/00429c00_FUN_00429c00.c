
/* ==== FUN_00429c00 @ 00429c00 ==== 
 * signature: undefined FUN_00429c00(void)
 * body: 00429c00-00429c30
 */

undefined4 __thiscall FUN_00429c00(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = *(ushort *)(param_1 + 0x1e) - 1;
  if (-1 < iVar1) {
    puVar2 = (undefined4 *)(*(int *)(param_1 + 0x20) + iVar1 * 4);
    do {
      if (*(int *)*puVar2 == param_2) {
        return 1;
      }
      iVar1 = iVar1 + -1;
      puVar2 = puVar2 + -1;
    } while (-1 < iVar1);
  }
  return 0;
}


