
/* ==== FUN_00412eb0 @ 00412eb0 ==== 
 * signature: undefined FUN_00412eb0(void)
 * body: 00412eb0-00412f50
 */

undefined4 * __thiscall FUN_00412eb0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_00608bcc;
  FUN_00413130();
  puVar1 = (undefined4 *)param_1[2];
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 0xffffffff;
    (**(code **)*puVar1)(1);
  }
  param_1[2] = 0;
  FUN_0050b130(param_1[3],param_1[3] + (uint)*(ushort *)(param_1 + 4) * 4);
  FUN_00479a20(param_1[3],(uint)*(ushort *)((int)param_1 + 0x12) << 2);
  *(undefined2 *)(param_1 + 4) = 0;
  *(undefined2 *)((int)param_1 + 0x12) = 0;
  param_1[3] = 0;
  puVar1 = (undefined4 *)param_1[2];
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 0xffffffff;
    (**(code **)*puVar1)(1);
  }
  FUN_004ff750();
  if ((param_2 & 1) != 0) {
    FUN_00479b20(param_1);
  }
  return param_1;
}


