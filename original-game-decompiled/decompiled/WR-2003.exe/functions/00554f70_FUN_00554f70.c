
/* ==== FUN_00554f70 @ 00554f70 ==== 
 * signature: undefined FUN_00554f70(void)
 * body: 00554f70-00554fb2
 */

void FUN_00554f70(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar1 = FUN_00554760();
  if (*(short *)(iVar1 + 4) != 0) {
    do {
      piVar2 = (int *)FUN_00554760();
      (**(code **)(**(int **)(*piVar2 + iVar3 * 4) + 8))(param_1);
      iVar3 = iVar3 + 1;
      iVar1 = FUN_00554760();
    } while (iVar3 < (int)(uint)*(ushort *)(iVar1 + 4));
  }
  return;
}


