
/* ==== FUN_00545ae0 @ 00545ae0 ==== 
 * signature: undefined FUN_00545ae0(void)
 * body: 00545ae0-00545b95
 */

void __fastcall FUN_00545ae0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  *param_1 = &PTR_FUN_00610ca4;
  iVar3 = *(int *)((int)param_1 + 0x51);
  iVar1 = iVar3 + (uint)*(ushort *)((int)param_1 + 0x55) * 4;
  for (; iVar3 != iVar1; iVar3 = iVar3 + 4) {
    FUN_0041bdb0(0);
  }
  FUN_00479a20(*(undefined4 *)((int)param_1 + 0x51),(uint)*(ushort *)((int)param_1 + 0x57) << 2);
  *(undefined2 *)((int)param_1 + 0x55) = 0;
  *(undefined2 *)((int)param_1 + 0x57) = 0;
  *(undefined4 *)((int)param_1 + 0x51) = 0;
  iVar3 = param_1[0xf];
  iVar1 = iVar3 + (uint)*(ushort *)(param_1 + 0x10) * 4;
  for (; iVar3 != iVar1; iVar3 = iVar3 + 4) {
    FUN_0048c090(0);
  }
  FUN_00479a20(param_1[0xf],(uint)*(ushort *)((int)param_1 + 0x42) << 2);
  *(undefined2 *)(param_1 + 0x10) = 0;
  *(undefined2 *)((int)param_1 + 0x42) = 0;
  param_1[0xf] = 0;
  puVar2 = (undefined4 *)param_1[0xe];
  if ((puVar2 != (undefined4 *)0x0) && (iVar1 = puVar2[1], puVar2[1] = iVar1 + -1, iVar1 + -1 == 0))
  {
    puVar2[1] = 0xffffffff;
    (**(code **)*puVar2)(1);
  }
  FUN_004a47a0();
  return;
}


