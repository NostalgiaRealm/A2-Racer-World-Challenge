
/* ==== FUN_00426aee @ 00426aee ==== 
 * signature: undefined __register FUN_00426aee(int param_1, int * param_2)
 * body: 00426aee-00426aef
 */

void FUN_00426aee(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  FUN_00423958(param_1,param_2);
  uVar1 = FUN_00402ef0(param_2,(int)&PTR_FUN_00421204);
  *(undefined4 *)(param_1 + 0x20) = uVar1;
  return;
}


