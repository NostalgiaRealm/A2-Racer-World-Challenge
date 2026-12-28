
/* ==== FUN_0045f530 @ 0045f530 ==== 
 * signature: undefined FUN_0045f530(void)
 * body: 0045f530-0045f6ae
 */

undefined4 * __thiscall FUN_0045f530(undefined4 *param_1,byte param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1[0x10];
  iVar1 = FUN_004f72e0();
  iVar1 = iVar2 + iVar1 * 4;
  for (; iVar2 != iVar1; iVar2 = iVar2 + 4) {
    FUN_0049a440(0);
  }
  iVar1 = FUN_00475190();
  FUN_00479a20(param_1[0x10],iVar1 << 2);
  *(undefined2 *)(param_1 + 0x11) = 0;
  *(undefined2 *)((int)param_1 + 0x46) = 0;
  param_1[0x10] = 0;
  iVar2 = param_1[0xe];
  iVar1 = FUN_004f72e0();
  iVar1 = iVar2 + iVar1 * 4;
  for (; iVar2 != iVar1; iVar2 = iVar2 + 4) {
    FUN_0049a440(0);
  }
  iVar1 = FUN_00475190();
  FUN_00479a20(param_1[0xe],iVar1 * 4);
  *(undefined2 *)(param_1 + 0xf) = 0;
  *(undefined2 *)((int)param_1 + 0x3e) = 0;
  param_1[0xe] = 0;
  iVar2 = param_1[0xc];
  iVar1 = FUN_004f72e0();
  iVar1 = iVar2 + iVar1 * 4;
  for (; iVar2 != iVar1; iVar2 = iVar2 + 4) {
    FUN_0049a440(0);
  }
  iVar1 = FUN_00475190();
  FUN_00479a20(param_1[0xc],iVar1 * 4);
  *(undefined2 *)(param_1 + 0xd) = 0;
  *(undefined2 *)((int)param_1 + 0x36) = 0;
  param_1[0xc] = 0;
  iVar2 = param_1[10];
  iVar1 = FUN_004f72e0();
  iVar1 = iVar2 + iVar1 * 4;
  for (; iVar2 != iVar1; iVar2 = iVar2 + 4) {
    FUN_0049a440(0);
  }
  iVar1 = FUN_00475190();
  FUN_00479a20(param_1[10],iVar1 << 2);
  *(undefined2 *)(param_1 + 0xb) = 0;
  *(undefined2 *)((int)param_1 + 0x2e) = 0;
  param_1[10] = 0;
  FUN_004de6b0(1);
  FUN_004de6b0(1);
  FUN_00475e70();
  *param_1 = &PTR_FUN_00608338;
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


