
/* ==== FUN_00413486 @ 00413486 ==== 
 * signature: uint __register FUN_00413486(int param_1, undefined4 param_2, uint param_3)
 * body: 00413486-00413487
 */

uint FUN_00413486(int param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;
  uint uStack_4;
  
  uStack_4 = param_3;
  uVar1 = FUN_00411ce4(param_1,&uStack_4,1);
  return CONCAT31((int3)((uint)uVar1 >> 8),(undefined1)uStack_4);
}


