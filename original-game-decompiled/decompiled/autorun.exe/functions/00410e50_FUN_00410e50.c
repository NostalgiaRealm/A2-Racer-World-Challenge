
/* ==== FUN_00410e50 @ 00410e50 ==== 
 * signature: undefined __register FUN_00410e50(int * param_1, undefined4 param_2)
 * body: 00410e50-00410e6d
 */

void FUN_00410e50(int *param_1,undefined4 param_2)

{
  BOOL BVar1;
  
  (**(code **)(*param_1 + 0xc))(param_1,param_2,0);
  BVar1 = SetEndOfFile((HANDLE)param_1[1]);
  FUN_0040bbdc(BVar1);
  return;
}


