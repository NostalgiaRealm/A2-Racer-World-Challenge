
/* ==== FUN_0040b390 @ 0040b390 ==== 
 * signature: undefined FUN_0040b390(void)
 * body: 0040b390-0040b41f
 */

undefined4 * __thiscall FUN_0040b390(undefined4 *param_1,byte param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  *param_1 = &PTR_FUN_006089c8;
  iVar3 = param_1[5];
  iVar1 = iVar3 + (uint)*(ushort *)(param_1 + 6) * 4;
  for (; iVar3 != iVar1; iVar3 = iVar3 + 4) {
    FUN_0041c140(0);
  }
  FUN_00479a20(param_1[5],(uint)*(ushort *)((int)param_1 + 0x1a) << 2);
  *(undefined2 *)(param_1 + 6) = 0;
  *(undefined2 *)((int)param_1 + 0x1a) = 0;
  param_1[5] = 0;
  puVar2 = (undefined4 *)param_1[4];
  if ((puVar2 != (undefined4 *)0x0) && (iVar1 = puVar2[1], puVar2[1] = iVar1 + -1, iVar1 + -1 == 0))
  {
    puVar2[1] = 0xffffffff;
    (**(code **)*puVar2)(1);
  }
  FUN_0054ba50();
  if ((param_2 & 1) != 0) {
    FUN_00479b20(param_1);
  }
  return param_1;
}


