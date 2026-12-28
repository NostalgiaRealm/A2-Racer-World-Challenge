
/* ==== FUN_0040f3fd @ 0040f3fd ==== 
 * signature: undefined __register FUN_0040f3fd(int * param_1, char param_2)
 * body: 0040f3fd-0040f3ff
 */

void FUN_0040f3fd(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_18;
  
  piVar1 = FUN_004030c0(param_1,param_2);
  FUN_0040f504((int)piVar1);
  uStackY_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_18;
  FUN_00402d60((int *)piVar1[1]);
  FUN_00402d50(piVar1,extraout_DL & 0xfc);
  *in_FS_OFFSET = uStackY_18;
  FUN_0040f568((int)piVar1);
  uStackY_18 = 0x40f461;
  DeleteCriticalSection((LPCRITICAL_SECTION)(piVar1 + 2));
  return;
}


