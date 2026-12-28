
/* ==== FUN_005174f0 @ 005174f0 ==== 
 * signature: undefined FUN_005174f0(void)
 * body: 005174f0-00517598
 */

undefined4 * __thiscall FUN_005174f0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  puVar1 = (undefined4 *)param_1[8];
  if (((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)
      ) && (puVar1 != (undefined4 *)0x0)) {
    (**(code **)*puVar1)(1);
  }
  iVar3 = param_1[4];
  iVar2 = iVar3 + (uint)*(ushort *)(param_1 + 5) * 4;
  for (; iVar3 != iVar2; iVar3 = iVar3 + 4) {
    FUN_00519260(0);
  }
  FUN_0047bb80(param_1[4],(uint)*(ushort *)((int)param_1 + 0x16) << 2);
  *(undefined2 *)(param_1 + 5) = 0;
  *(undefined2 *)((int)param_1 + 0x16) = 0;
  param_1[4] = 0;
  FUN_0047bb80(param_1[2],(uint)*(ushort *)((int)param_1 + 0xe) * 0xc);
  *(undefined2 *)(param_1 + 3) = 0;
  *(undefined2 *)((int)param_1 + 0xe) = 0;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_00614338;
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


