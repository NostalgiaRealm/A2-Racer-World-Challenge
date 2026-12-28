
/* ==== FUN_00494ec0 @ 00494ec0 ==== 
 * signature: undefined FUN_00494ec0(void)
 * body: 00494ec0-00494f77
 */

undefined4 * __thiscall FUN_00494ec0(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = (int *)param_1[0x39];
  *param_1 = &PTR_FUN_0060bf5c;
  if (piVar1 != (int *)0x0) {
    iVar2 = 0;
    if ((short)piVar1[1] != 0) {
      do {
        iVar3 = *(int *)(*piVar1 + iVar2 * 8);
        *(undefined4 *)(*piVar1 + iVar2 * 8) = 0;
        if (iVar3 != 0) {
          FUN_00423660(iVar3);
        }
        piVar1 = (int *)param_1[0x39];
        iVar2 = iVar2 + 1;
      } while (iVar2 < (int)(uint)*(ushort *)(piVar1 + 1));
    }
    piVar1 = (int *)param_1[0x39];
    if (piVar1 != (int *)0x0) {
      iVar3 = *piVar1;
      iVar2 = iVar3 + (uint)*(ushort *)(piVar1 + 1) * 8;
      for (; iVar3 != iVar2; iVar3 = iVar3 + 8) {
        FUN_00475e70();
      }
      FUN_00479a20(*piVar1,(uint)*(ushort *)((int)piVar1 + 6) << 3);
      *(undefined2 *)(piVar1 + 1) = 0;
      *(undefined2 *)((int)piVar1 + 6) = 0;
      *piVar1 = 0;
      thunk_FUN_00479b20(piVar1);
    }
  }
  FUN_00566640();
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


