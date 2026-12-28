
/* ==== FUN_004855b0 @ 004855b0 ==== 
 * signature: undefined FUN_004855b0(void)
 * body: 004855b0-0048560c
 */

void __fastcall FUN_004855b0(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  
  *param_1 = &PTR_FUN_0060bb90;
  piVar2 = (int *)param_1[1];
  piVar1 = piVar2 + *(ushort *)(param_1 + 2);
  for (; piVar2 != piVar1; piVar2 = piVar2 + 1) {
    if (*piVar2 != 0) {
      FUN_00401960();
    }
  }
  FUN_00479a20(param_1[1],(uint)*(ushort *)((int)param_1 + 10) << 2);
  *(undefined2 *)(param_1 + 2) = 0;
  *(undefined2 *)((int)param_1 + 10) = 0;
  param_1[1] = 0;
  return;
}


