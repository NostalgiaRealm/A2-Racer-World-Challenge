
/* ==== FUN_0054f5f0 @ 0054f5f0 ==== 
 * signature: undefined FUN_0054f5f0(void)
 * body: 0054f5f0-0054f621
 */

void FUN_0054f5f0(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  piVar1 = (int *)FUN_0054ee30();
  if ((short)piVar1[1] != 0) {
    do {
      (**(code **)(**(int **)(*piVar1 + iVar2 * 4) + 8))(param_1);
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(uint)*(ushort *)(piVar1 + 1));
  }
  return;
}


