
/* ==== FUN_0040e6f0 @ 0040e6f0 ==== 
 * signature: undefined FUN_0040e6f0(void)
 * body: 0040e6f0-0040e747
 */

void __fastcall FUN_0040e6f0(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1[3];
  iVar1 = iVar2 + (uint)*(ushort *)(param_1 + 4) * 4;
  for (; iVar2 != iVar1; iVar2 = iVar2 + 4) {
    FUN_0041b5d0();
  }
  FUN_00479a20(param_1[3],(uint)*(ushort *)((int)param_1 + 0x12) << 2);
  *(undefined2 *)(param_1 + 4) = 0;
  *(undefined2 *)((int)param_1 + 0x12) = 0;
  param_1[3] = 0;
  FUN_00475e70();
  *param_1 = &PTR_FUN_00608338;
  return;
}


