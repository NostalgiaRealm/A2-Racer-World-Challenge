
/* ==== FUN_0040b4f0 @ 0040b4f0 ==== 
 * signature: undefined FUN_0040b4f0(void)
 * body: 0040b4f0-0040b583
 */

undefined4 * __thiscall FUN_0040b4f0(undefined4 *param_1,byte param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  *param_1 = &PTR_FUN_006149bc;
  iVar3 = param_1[5];
  iVar1 = iVar3 + (uint)*(ushort *)(param_1 + 6) * 4;
  for (; iVar3 != iVar1; iVar3 = iVar3 + 4) {
    FUN_0041c6c0(0);
  }
  FUN_0047bb80(param_1[5],(uint)*(ushort *)((int)param_1 + 0x1a) << 2);
  *(undefined2 *)(param_1 + 6) = 0;
  *(undefined2 *)((int)param_1 + 0x1a) = 0;
  param_1[5] = 0;
  puVar2 = (undefined4 *)param_1[4];
  if (((puVar2 != (undefined4 *)0x0) && (iVar1 = puVar2[1], puVar2[1] = iVar1 + -1, iVar1 + -1 == 0)
      ) && (puVar2[1] = 0xffffffff, puVar2 != (undefined4 *)0x0)) {
    (**(code **)*puVar2)(1);
  }
  FUN_005512c0();
  if ((param_2 & 1) != 0) {
    FUN_0047bc80(param_1);
  }
  return param_1;
}


