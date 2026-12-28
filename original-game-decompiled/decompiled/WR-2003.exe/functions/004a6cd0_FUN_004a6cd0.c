
/* ==== FUN_004a6cd0 @ 004a6cd0 ==== 
 * signature: undefined FUN_004a6cd0(void)
 * body: 004a6cd0-004a6d31
 */

void __fastcall FUN_004a6cd0(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  
  *param_1 = &PTR_FUN_0061835c;
  piVar2 = (int *)param_1[6];
  piVar1 = piVar2 + *(ushort *)(param_1 + 7);
  for (; piVar2 != piVar1; piVar2 = piVar2 + 1) {
    if (*piVar2 != 0) {
      FUN_00401e50();
    }
  }
  FUN_0047bb80(param_1[6],(uint)*(ushort *)((int)param_1 + 0x1e) << 2);
  *(undefined2 *)(param_1 + 7) = 0;
  *(undefined2 *)((int)param_1 + 0x1e) = 0;
  param_1[6] = 0;
  FUN_004780a0();
  return;
}


