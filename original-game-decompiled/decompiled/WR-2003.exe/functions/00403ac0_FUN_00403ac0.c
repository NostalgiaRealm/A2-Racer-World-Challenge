
/* ==== FUN_00403ac0 @ 00403ac0 ==== 
 * signature: undefined FUN_00403ac0(void)
 * body: 00403ac0-00403b2c
 */

undefined4 * __thiscall FUN_00403ac0(undefined4 *param_1,byte param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1[2];
  iVar1 = iVar2 + (uint)*(ushort *)(param_1 + 3) * 8;
  for (; iVar2 != iVar1; iVar2 = iVar2 + 8) {
    FUN_0041c680(0);
  }
  FUN_0047bb80(param_1[2],(uint)*(ushort *)((int)param_1 + 0xe) << 3);
  *(undefined2 *)(param_1 + 3) = 0;
  *(undefined2 *)((int)param_1 + 0xe) = 0;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_00614338;
  if ((param_2 & 1) != 0) {
    FUN_0047bc80(param_1);
  }
  return param_1;
}


