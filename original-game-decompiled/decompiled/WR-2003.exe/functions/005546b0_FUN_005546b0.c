
/* ==== FUN_005546b0 @ 005546b0 ==== 
 * signature: undefined FUN_005546b0(void)
 * body: 005546b0-005546f0
 */

void __fastcall FUN_005546b0(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  int local_4;
  
  local_4 = param_1;
  piVar1 = (int *)FUN_00554650();
  piVar3 = &local_4;
  FUN_0047a670(*piVar1 + 6,&DAT_0063f830);
  FUN_0047b470(piVar3);
  uVar2 = FUN_00477620();
  *(undefined4 *)(param_1 + 0xc) = uVar2;
  FUN_004780a0();
  return;
}


