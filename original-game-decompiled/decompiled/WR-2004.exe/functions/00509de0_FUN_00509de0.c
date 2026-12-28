
/* ==== FUN_00509de0 @ 00509de0 ==== 
 * signature: undefined FUN_00509de0(void)
 * body: 00509de0-00509f3a
 */

void __fastcall FUN_00509de0(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_0060ebfc;
  iVar2 = param_1[0x316];
  iVar1 = iVar2 + (uint)*(ushort *)(param_1 + 0x317) * 4;
  for (; iVar2 != iVar1; iVar2 = iVar2 + 4) {
    FUN_0050b260(0);
  }
  FUN_00479a20(param_1[0x316],(uint)*(ushort *)((int)param_1 + 0xc5e) << 2);
  *(undefined2 *)(param_1 + 0x317) = 0;
  *(undefined2 *)((int)param_1 + 0xc5e) = 0;
  param_1[0x316] = 0;
  FUN_0041b060(1);
  FUN_00475e70();
  param_1[0x310] = &PTR_FUN_00608338;
  FUN_0047a2d0();
  FUN_00506000();
  FUN_00507800();
  FUN_00506220();
  param_1[0x23] = &PTR_FUN_00608338;
  iVar1 = param_1[0x1c];
  if ((iVar1 != 0) && (iVar2 = *(int *)(iVar1 + 4) + -1, *(int *)(iVar1 + 4) = iVar2, iVar2 == 0)) {
    FUN_00401e00();
  }
  iVar1 = param_1[0x1b];
  if ((iVar1 != 0) && (iVar2 = *(int *)(iVar1 + 4) + -1, *(int *)(iVar1 + 4) = iVar2, iVar2 == 0)) {
    FUN_00401e00();
  }
  FUN_0050ade0(1);
  param_1[0xd] = &PTR_FUN_00608338;
  if (param_1[0xc] != 0) {
    FUN_00401e10();
  }
  if (param_1[0xb] != 0) {
    FUN_00401e10();
  }
  if (param_1[10] != 0) {
    FUN_00401e10();
  }
  if (param_1[9] != 0) {
    FUN_00401e10();
  }
  FUN_0041b5d0();
  FUN_0041b5d0();
  FUN_0041b5d0();
  FUN_0041b5d0();
  FUN_0041b5d0();
  FUN_0050ade0(1);
  return;
}


