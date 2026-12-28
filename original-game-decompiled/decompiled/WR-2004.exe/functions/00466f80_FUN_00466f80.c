
/* ==== FUN_00466f80 @ 00466f80 ==== 
 * signature: undefined FUN_00466f80(void)
 * body: 00466f80-00467041
 */

undefined4 * __thiscall FUN_00466f80(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  piVar1 = (int *)((int)param_1 + 0x1a);
  iVar4 = *piVar1;
  iVar3 = FUN_004f72e0();
  iVar3 = iVar4 + iVar3 * 4;
  for (; iVar4 != iVar3; iVar4 = iVar4 + 4) {
    FUN_0049a440(0);
  }
  iVar3 = FUN_00475190();
  FUN_00479a20(*piVar1,iVar3 << 2);
  piVar2 = (int *)((int)param_1 + 0x12);
  *(undefined2 *)((int)param_1 + 0x1e) = 0;
  *(undefined2 *)(param_1 + 8) = 0;
  *piVar1 = 0;
  iVar4 = *piVar2;
  iVar3 = FUN_004f72e0();
  iVar3 = iVar4 + iVar3 * 4;
  for (; iVar4 != iVar3; iVar4 = iVar4 + 4) {
    FUN_0049a440(0);
  }
  iVar3 = FUN_00475190();
  FUN_00479a20(*piVar2,iVar3 * 4);
  *(undefined2 *)((int)param_1 + 0x16) = 0;
  *(undefined2 *)(param_1 + 6) = 0;
  *piVar2 = 0;
  FUN_00475e70();
  *param_1 = &PTR_FUN_00608338;
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


