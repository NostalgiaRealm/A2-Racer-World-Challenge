
/* ==== FUN_00510630 @ 00510630 ==== 
 * signature: undefined FUN_00510630(void)
 * body: 00510630-0051069b
 */

int __thiscall FUN_00510630(int param_1,byte param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x30);
  iVar1 = FUN_004f72e0();
  iVar1 = iVar2 + iVar1 * 4;
  for (; iVar2 != iVar1; iVar2 = iVar2 + 4) {
    FUN_0048c090(0);
  }
  iVar1 = FUN_00475190();
  FUN_00479a20(*(undefined4 *)(param_1 + 0x30),iVar1 << 2);
  *(undefined2 *)(param_1 + 0x34) = 0;
  *(undefined2 *)(param_1 + 0x36) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  FUN_004a47a0();
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


