
/* ==== FUN_004057d6 @ 004057d6 ==== 
 * signature: undefined __register FUN_004057d6(undefined * param_1, byte * param_2, int param_3)
 * body: 004057d6-004057f2
 */

void FUN_004057d6(undefined *param_1,byte *param_2,int param_3)

{
  uint uVar1;
  
  uVar1 = (uint)*param_2;
  if (param_3 - uVar1 != 0 && (int)uVar1 <= param_3) {
    FUN_00405793(param_1,param_3 - uVar1);
  }
  FUN_00405728(param_1,param_2 + 1,uVar1);
  return;
}


