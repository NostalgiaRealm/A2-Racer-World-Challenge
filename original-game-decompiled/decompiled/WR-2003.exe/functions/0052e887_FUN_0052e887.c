
/* ==== FUN_0052e887 @ 0052e887 ==== 
 * signature: undefined FUN_0052e887(void)
 * body: 0052e887-0052e8e0
 */

undefined1 __fastcall FUN_0052e887(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined1 local_14;
  
  piVar1 = (int *)FUN_0053bcf0();
  iVar2 = (**(code **)(*piVar1 + 0x28))();
  FUN_0053bcf0();
  iVar3 = FUN_00538740();
  if ((iVar3 == 0) && (*(int *)(param_1 + 0xa4) < iVar2)) {
    local_14 = 1;
  }
  else {
    local_14 = 0;
  }
  return local_14;
}


