
/* ==== FUN_004376e1 @ 004376e1 ==== 
 * signature: int * __register FUN_004376e1(int * param_1, undefined4 param_2, undefined * * param_3)
 * body: 004376e1-004376e3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_004376e1(int *param_1,undefined4 param_2,undefined **param_3)

{
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  bool bVar1;
  undefined **ppuStack_8;
  
  bVar1 = _DAT_0044a7c0 == 0;
  _DAT_0044a7c0 = _DAT_0044a7c0 + -1;
  if (bVar1) {
    ppuStack_8 = param_3;
    FUN_004037f0((int *)&DAT_004375e0);
    ppuStack_8 = &PTR_FUN_004318b4;
    FUN_0040ea6c(&ppuStack_8,0);
    DAT_0044a7c4 = FUN_00402d30((int *)&DAT_0040dbe0,'\x01',extraout_ECX);
    DAT_0044a7b8 = FUN_00402d30((int *)&PTR_FUN_00432320,'\x01',extraout_ECX_00);
    param_1 = FUN_0041d770((int *)&PTR_FUN_0043238c,'\x01',extraout_ECX_01);
    DAT_0044a7bc = param_1;
  }
  return param_1;
}


