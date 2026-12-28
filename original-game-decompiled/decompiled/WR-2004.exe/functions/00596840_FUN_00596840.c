
/* ==== FUN_00596840 @ 00596840 ==== 
 * signature: undefined FUN_00596840(void)
 * body: 00596840-00596898
 */

/* WARNING: Removing unreachable block (ram,0x0059688a) */

void __fastcall FUN_00596840(int *param_1)

{
  int *piVar1;
  int iVar2;
  int unaff_EDI;
  int *local_4;
  
  local_4 = param_1;
  (**(code **)(*(int *)param_1[0x12] + 8))(&local_4);
  iVar2 = thunk_FUN_00479a60(5);
  piVar1 = local_4;
  *local_4 = iVar2;
  (**(code **)(*(int *)param_1[0x12] + 8))(iVar2,4);
  *(undefined1 *)(unaff_EDI + *piVar1) = 0;
  return;
}


