
/* ==== FUN_004a4fb0 @ 004a4fb0 ==== 
 * signature: undefined FUN_004a4fb0(void)
 * body: 004a4fb0-004a5022
 */

undefined4 * __thiscall FUN_004a4fb0(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = param_1 + 6;
  *param_1 = &PTR_FUN_0060c33c;
  iVar3 = *piVar1;
  iVar2 = FUN_004f72e0();
  iVar2 = iVar3 + iVar2 * 4;
  for (; iVar3 != iVar2; iVar3 = iVar3 + 4) {
    FUN_0049a440(0);
  }
  iVar2 = FUN_00475190();
  FUN_00479a20(*piVar1,iVar2 << 2);
  *(undefined2 *)(param_1 + 7) = 0;
  *(undefined2 *)((int)param_1 + 0x1e) = 0;
  *piVar1 = 0;
  FUN_00475e70();
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


