
/* ==== FUN_0045e9e0 @ 0045e9e0 ==== 
 * signature: undefined FUN_0045e9e0(void)
 * body: 0045e9e0-0045eb7b
 */

undefined4 * __thiscall FUN_0045e9e0(undefined4 *param_1,byte param_2)

{
  int iVar1;
  
  *param_1 = &PTR_FUN_0060a004;
  FUN_004de6b0(1);
  FUN_004de6b0(1);
  FUN_0045eb80();
  FUN_00401050(param_1 + 0x56,4,3,FUN_00475e70);
  FUN_004de6b0(1);
  FUN_004de6b0(1);
  FUN_0045eb80();
  FUN_004de6b0(1);
  FUN_004de6b0(1);
  FUN_004de6b0(1);
  FUN_004de6b0(1);
  FUN_0045f870();
  FUN_004de6b0(1);
  FUN_004de6b0(1);
  FUN_004de6b0(1);
  FUN_004de6b0(1);
  FUN_004de6b0(1);
  FUN_004de6b0(1);
  FUN_0045eb80();
  FUN_004ac990(1);
  if ((((param_1[0x25] != 0) && (iVar1 = *(int *)(param_1[0x25] + 8), iVar1 != 0)) &&
      (*(int *)(iVar1 + 4) != 0)) && (*(int *)(*(int *)(iVar1 + 4) + 4) == 2)) {
    FUN_004020d0(iVar1);
  }
  if (param_1[0x25] != 0) {
    FUN_00401e10();
  }
  FUN_004f75e0(param_1[0x23],param_1[0x23] + (uint)*(ushort *)(param_1 + 0x24) * 4);
  FUN_00479a20(param_1[0x23],(uint)*(ushort *)((int)param_1 + 0x92) << 2);
  *(undefined2 *)(param_1 + 0x24) = 0;
  *(undefined2 *)((int)param_1 + 0x92) = 0;
  param_1[0x23] = 0;
  *param_1 = &PTR_FUN_0060a134;
  if (param_1[0x22] != 0) {
    FUN_00401e10();
  }
  FUN_0049d750();
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


