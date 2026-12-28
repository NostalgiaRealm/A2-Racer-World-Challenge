
/* ==== FUN_004a03d0 @ 004a03d0 ==== 
 * signature: undefined FUN_004a03d0(void)
 * body: 004a03d0-004a0415
 */

void __thiscall FUN_004a03d0(int param_1,undefined4 param_2,undefined4 param_3)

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


