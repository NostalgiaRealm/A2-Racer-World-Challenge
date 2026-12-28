
/* ==== FUN_0052838c @ 0052838c ==== 
 * signature: undefined FUN_0052838c(void)
 * body: 0052838c-0052842e
 */

void FUN_0052838c(void)

{
  int iVar1;
  int *piVar2;
  
  FUN_005340e0();
  iVar1 = FUN_00536a40();
  if (iVar1 == 0) {
    piVar2 = (int *)FUN_005369c0(1);
    (**(code **)(*piVar2 + 0x9c))();
  }
  else if (iVar1 == 1) {
    piVar2 = (int *)FUN_005369c0(1);
    (**(code **)(*piVar2 + 0x9c))();
    piVar2 = (int *)FUN_005369e0(1);
    (**(code **)(*piVar2 + 0x9c))();
  }
  else if (iVar1 == 2) {
    piVar2 = (int *)FUN_00536a00(1);
    (**(code **)(*piVar2 + 0x9c))();
  }
  return;
}


