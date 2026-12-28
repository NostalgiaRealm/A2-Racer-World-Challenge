
/* ==== FUN_0052d009 @ 0052d009 ==== 
 * signature: undefined FUN_0052d009(void)
 * body: 0052d009-0052d0ab
 */

void FUN_0052d009(void)

{
  int iVar1;
  int *piVar2;
  
  FUN_00538e10();
  iVar1 = FUN_00538ee0();
  if (iVar1 == 0) {
    piVar2 = (int *)FUN_0053c2d0(1);
    (**(code **)(*piVar2 + 0x9c))();
  }
  else if (iVar1 == 1) {
    piVar2 = (int *)FUN_0053c2d0(1);
    (**(code **)(*piVar2 + 0x9c))();
    piVar2 = (int *)FUN_0053c2f0(1);
    (**(code **)(*piVar2 + 0x9c))();
  }
  else if (iVar1 == 2) {
    piVar2 = (int *)FUN_0053bbd0(1);
    (**(code **)(*piVar2 + 0x9c))();
  }
  return;
}


