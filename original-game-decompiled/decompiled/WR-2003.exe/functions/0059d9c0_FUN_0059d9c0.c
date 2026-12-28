
/* ==== FUN_0059d9c0 @ 0059d9c0 ==== 
 * signature: undefined FUN_0059d9c0(void)
 * body: 0059d9c0-0059da18
 */

/* WARNING: Removing unreachable block (ram,0x0059da0a) */

void __fastcall FUN_0059d9c0(int *param_1)

{
  int *piVar1;
  int iVar2;
  int unaff_EDI;
  int *local_4;
  
  local_4 = param_1;
  (**(code **)(*(int *)param_1[0x12] + 8))(&local_4);
  iVar2 = FUN_00423d90(5);
  piVar1 = local_4;
  *local_4 = iVar2;
  (**(code **)(*(int *)param_1[0x12] + 8))(iVar2,4);
  *(undefined1 *)(*piVar1 + unaff_EDI) = 0;
  return;
}


