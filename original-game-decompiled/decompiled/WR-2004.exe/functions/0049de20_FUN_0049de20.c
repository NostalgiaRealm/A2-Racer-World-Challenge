
/* ==== FUN_0049de20 @ 0049de20 ==== 
 * signature: undefined FUN_0049de20(void)
 * body: 0049de20-0049de63
 */

void __thiscall FUN_0049de20(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 0;
  if (*(short *)(param_1 + 100) != 0) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0x60) + iVar3 * 4);
      if (iVar1 == 0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = *(int **)(iVar1 + 8);
      }
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x40))(param_2,param_3);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)(uint)*(ushort *)(param_1 + 100));
  }
  return;
}


