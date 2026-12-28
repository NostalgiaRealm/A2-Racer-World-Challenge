
/* ==== FUN_0052b961 @ 0052b961 ==== 
 * signature: undefined FUN_0052b961(void)
 * body: 0052b961-0052ba2c
 */

void FUN_0052b961(void)

{
  int iVar1;
  int *piVar2;
  
  thunk_FUN_00480530();
  FUN_005335c0();
  iVar1 = FUN_00533b10();
  piVar2 = (int *)FUN_00536d80(iVar1 == 0);
  (**(code **)(*piVar2 + 0x94))();
  piVar2 = (int *)FUN_00536da0(iVar1 == 3);
  (**(code **)(*piVar2 + 0x94))();
  piVar2 = (int *)FUN_00536dc0(iVar1 == 2);
  (**(code **)(*piVar2 + 0x94))();
  piVar2 = (int *)FUN_00536de0(iVar1 == 1);
  (**(code **)(*piVar2 + 0x94))();
  piVar2 = (int *)FUN_00537c30(1);
  (**(code **)(*piVar2 + 0x94))();
  FUN_0052baf0(1);
  return;
}


