
/* ==== FUN_0041343e @ 0041343e ==== 
 * signature: undefined __register FUN_0041343e(int param_1, int * param_2, uint param_3)
 * body: 0041343e-0041343f
 */

void FUN_0041343e(int param_1,int *param_2,uint param_3)

{
  uint uVar1;
  UINT UStack_c;
  
  UStack_c = 0;
  uVar1 = FUN_00413488(param_1,param_2,param_3);
  if ((char)uVar1 != '\x12') {
    FUN_00411878();
  }
  FUN_00411ce4(param_1,&UStack_c,4);
  FUN_00404154(param_2,UStack_c);
  FUN_00411ce4(param_1,(undefined4 *)*param_2,UStack_c * 2);
  return;
}


