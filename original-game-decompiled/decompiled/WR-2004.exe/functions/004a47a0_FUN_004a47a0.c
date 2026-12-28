
/* ==== FUN_004a47a0 @ 004a47a0 ==== 
 * signature: undefined FUN_004a47a0(void)
 * body: 004a47a0-004a4803
 */

void __fastcall FUN_004a47a0(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  
  *param_1 = &PTR_FUN_0060c33c;
  piVar2 = (int *)param_1[6];
  piVar1 = piVar2 + *(ushort *)(param_1 + 7);
  for (; piVar2 != piVar1; piVar2 = piVar2 + 1) {
    if (*piVar2 != 0) {
      FUN_00401e10();
    }
  }
  FUN_00479a20(param_1[6],(uint)*(ushort *)((int)param_1 + 0x1e) << 2);
  *(undefined2 *)(param_1 + 7) = 0;
  *(undefined2 *)((int)param_1 + 0x1e) = 0;
  param_1[6] = 0;
  FUN_00475e70();
  return;
}


