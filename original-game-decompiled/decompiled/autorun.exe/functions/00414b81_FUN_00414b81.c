
/* ==== FUN_00414b81 @ 00414b81 ==== 
 * signature: int * __register FUN_00414b81(int * param_1)
 * body: 00414b81-00414b83
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_00414b81(int *param_1)

{
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  bool bVar1;
  
  bVar1 = _DAT_0044a61c == 0;
  _DAT_0044a61c = _DAT_0044a61c + -1;
  if (bVar1) {
    InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_0044a630);
    FUN_0040515c(FUN_00414ac4);
    DAT_0044a614 = FUN_0040bc84((int *)&DAT_004079ac,'\x01',extraout_ECX);
    DAT_0044a620 = FUN_0040f3ac((int *)&DAT_0040db88,'\x01',extraout_ECX_00);
    DAT_0044a624 = FUN_00402d30((int *)&PTR_FUN_0040de24,'\x01',extraout_ECX_01);
    DAT_0044a628 = FUN_0040f3ac((int *)&DAT_0040db88,'\x01',extraout_ECX_02);
    param_1 = FUN_0040f3ac((int *)&DAT_0040db88,'\x01',extraout_ECX_03);
    DAT_0044a62c = param_1;
  }
  return param_1;
}


