
/* ==== FUN_004c52d0 @ 004c52d0 ==== 
 * signature: undefined FUN_004c52d0(void)
 * body: 004c52d0-004c5344
 */

undefined4 * __thiscall FUN_004c52d0(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  int *piVar2;
  
  *param_1 = &PTR_FUN_0060d378;
  piVar2 = (int *)param_1[1];
  piVar1 = piVar2 + (uint)*(ushort *)(param_1 + 2) * 3;
  for (; piVar2 != piVar1; piVar2 = piVar2 + 3) {
    if (*piVar2 != 0) {
      FUN_00401e10();
    }
  }
  FUN_00479a20(param_1[1],(uint)*(ushort *)((int)param_1 + 10) * 0xc);
  *(undefined2 *)(param_1 + 2) = 0;
  *(undefined2 *)((int)param_1 + 10) = 0;
  param_1[1] = 0;
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


