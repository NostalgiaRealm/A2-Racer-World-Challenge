
/* ==== FUN_0051e34a @ 0051e34a ==== 
 * signature: undefined FUN_0051e34a(void)
 * body: 0051e34a-0051e3c3
 */

void FUN_0051e34a(void)

{
  undefined1 uVar1;
  int *piVar2;
  undefined1 *puVar3;
  undefined1 local_10 [4];
  undefined1 local_c [4];
  uint local_8;
  
  puVar3 = local_c;
  FUN_0053d4f0(puVar3);
  FUN_00538530(puVar3);
  uVar1 = FUN_0053d3b0();
  local_8 = CONCAT31(local_8._1_3_,uVar1);
  FUN_004aeff0();
  if ((local_8 & 0xff) != 0) {
    puVar3 = local_10;
    FUN_0053d4f0(puVar3,0);
    FUN_00538530(puVar3);
    piVar2 = (int *)FUN_0053d4f0();
    (**(code **)(*piVar2 + 0x9c))();
    FUN_004aeff0();
  }
  return;
}


