
/* ==== FUN_004a8670 @ 004a8670 ==== 
 * signature: undefined FUN_004a8670(void)
 * body: 004a8670-004a86a5
 */

undefined4 __thiscall FUN_004a8670(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (param_3 < 1) {
    return 1;
  }
  do {
    iVar1 = *(int *)(param_1 + 0x10);
    *(int *)(param_1 + 0x10) = iVar1 + 1;
    *(undefined1 *)(iVar2 + param_2) = *(undefined1 *)(*(int *)(param_1 + 8) + iVar1);
    iVar2 = iVar2 + 1;
  } while (iVar2 < param_3);
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}


