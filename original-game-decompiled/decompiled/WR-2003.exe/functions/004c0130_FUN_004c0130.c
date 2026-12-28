
/* ==== FUN_004c0130 @ 004c0130 ==== 
 * signature: undefined FUN_004c0130(void)
 * body: 004c0130-004c01a9
 */

undefined4 * __thiscall FUN_004c0130(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = 0;
  *param_1 = &PTR_FUN_00618de4;
  if (*(short *)(param_1 + 3) != 0) {
    do {
      puVar1 = *(undefined4 **)(param_1[2] + iVar2 * 4);
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)(1);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(uint)*(ushort *)(param_1 + 3));
  }
  FUN_0047bb80(param_1[2],(uint)*(ushort *)((int)param_1 + 0xe) << 2);
  *(undefined2 *)(param_1 + 3) = 0;
  *(undefined2 *)((int)param_1 + 0xe) = 0;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_00614338;
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


