
/* ==== FUN_0047d630 @ 0047d630 ==== 
 * signature: undefined FUN_0047d630(void)
 * body: 0047d630-0047d66a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0047d630(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00423d90(0x24);
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_00569dd0(*(int *)(param_1 + 4) + 6,1);
    *(int **)(param_1 + 8) = piVar2;
    (**(code **)(*piVar2 + 4))();
    return;
  }
  *(undefined4 *)(param_1 + 8) = 0;
  (**(code **)(_DAT_00000000 + 4))();
  return;
}


