
/* ==== FUN_005305de @ 005305de ==== 
 * signature: undefined FUN_005305de(void)
 * body: 005305de-005306b1
 */

void FUN_005305de(void)

{
  int iVar1;
  int *piVar2;
  
  thunk_FUN_004825b0();
  FUN_005381e0();
  iVar1 = FUN_00538790();
  piVar2 = (int *)FUN_00538850(iVar1 == 0);
  (**(code **)(*piVar2 + 0x94))();
  piVar2 = (int *)FUN_00538870(iVar1 == 3);
  (**(code **)(*piVar2 + 0x94))();
  piVar2 = (int *)FUN_005387d0(iVar1 == 2);
  (**(code **)(*piVar2 + 0x94))();
  piVar2 = (int *)FUN_005387f0(iVar1 == 1);
  (**(code **)(*piVar2 + 0x94))();
  piVar2 = (int *)FUN_0053ae80(1);
  (**(code **)(*piVar2 + 0x94))();
  FUN_00530775(1);
  return;
}


