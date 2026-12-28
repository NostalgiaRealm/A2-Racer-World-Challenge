
/* ==== FUN_00433158 @ 00433158 ==== 
 * signature: undefined __register FUN_00433158(int * param_1)
 * body: 00433158-00433193
 */

void FUN_00433158(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  
  FUN_00413f90((int)param_1);
  iVar1 = FUN_00434bb0((int)param_1);
  if (iVar1 != 0) {
    uVar2 = FUN_00434bb0((int)param_1);
    FUN_00402f3c(param_1,uVar2,CONCAT31((int3)((uint)extraout_ECX >> 8),1));
  }
  if ((char)param_1[0x1a] != '\0') {
    FUN_00433194(param_1);
  }
  return;
}


