
/* ==== FUN_00487810 @ 00487810 ==== 
 * signature: undefined FUN_00487810(void)
 * body: 00487810-00487905
 */

undefined4 * __thiscall FUN_00487810(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  FUN_00479a20(*(undefined4 *)((int)param_1 + 0x91),(uint)*(ushort *)((int)param_1 + 0x97) << 2);
  *(undefined2 *)((int)param_1 + 0x95) = 0;
  *(undefined2 *)((int)param_1 + 0x97) = 0;
  *(undefined4 *)((int)param_1 + 0x91) = 0;
  puVar3 = (undefined4 *)param_1[0x21];
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      puVar3[1] = 0xffffffff;
      (**(code **)*puVar3)(1);
    }
  }
  iVar4 = param_1[0x16];
  iVar2 = iVar4 + (uint)*(ushort *)(param_1 + 0x17) * 4;
  for (; iVar4 != iVar2; iVar4 = iVar4 + 4) {
    FUN_0049a440(0);
  }
  FUN_00479a20(param_1[0x16],(uint)*(ushort *)((int)param_1 + 0x5e) << 2);
  *(undefined2 *)(param_1 + 0x17) = 0;
  *(undefined2 *)((int)param_1 + 0x5e) = 0;
  param_1[0x16] = 0;
  param_1[2] = &PTR_FUN_0060bb0c;
  if (param_1[6] != 0) {
    piVar1 = (int *)(param_1[6] + 4);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      FUN_00401e00();
    }
  }
  FUN_004bf3a0(param_1[3],param_1[3] + (uint)*(ushort *)(param_1 + 4) * 4);
  FUN_00479a20(param_1[3],(uint)*(ushort *)((int)param_1 + 0x12) << 2);
  *(undefined2 *)(param_1 + 4) = 0;
  *(undefined2 *)((int)param_1 + 0x12) = 0;
  param_1[3] = 0;
  *param_1 = &PTR_FUN_00608338;
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


