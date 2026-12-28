
/* ==== FUN_00403a90 @ 00403a90 ==== 
 * signature: undefined FUN_00403a90(void)
 * body: 00403a90-00403afc
 */

undefined4 * __thiscall FUN_00403a90(undefined4 *param_1,byte param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1[2];
  iVar1 = iVar2 + (uint)*(ushort *)(param_1 + 3) * 8;
  for (; iVar2 != iVar1; iVar2 = iVar2 + 8) {
    FUN_0041c100(0);
  }
  FUN_00479a20(param_1[2],(uint)*(ushort *)((int)param_1 + 0xe) << 3);
  *(undefined2 *)(param_1 + 3) = 0;
  *(undefined2 *)((int)param_1 + 0xe) = 0;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_00608338;
  if ((param_2 & 1) != 0) {
    FUN_00479b20(param_1);
  }
  return param_1;
}


