
/* ==== FUN_0041d59a @ 0041d59a ==== 
 * signature: undefined4 __register FUN_0041d59a(undefined4 param_1)
 * body: 0041d59a-0041d59b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0041d59a(undefined4 param_1)

{
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  bool bVar1;
  
  bVar1 = _DAT_0044a650 == 0;
  _DAT_0044a650 = _DAT_0044a650 + -1;
  if (bVar1) {
    FUN_0041d09c();
    InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_0044a668);
    InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_0044a680);
    DAT_0044a658 = GetStockObject(7);
    DAT_0044a65c = GetStockObject(5);
    DAT_0044a660 = GetStockObject(0xd);
    DAT_0044a664 = LoadIconA((HINSTANCE)0x0,&DAT_00007f00);
    FUN_0041d118();
    DAT_0044a698 = FUN_00415ae4((int *)&DAT_00415abc,'\x01',CONCAT22(extraout_var,0x2c));
    DAT_0044a69c = FUN_00415ae4((int *)&DAT_00415abc,'\x01',CONCAT22(extraout_var_00,0x10));
    DAT_0044a6a0 = FUN_00415ae4((int *)&DAT_00415abc,'\x01',CONCAT22(extraout_var_01,0x10));
    DAT_0044a6a8 = FUN_0041d1e8((int *)&DAT_0041d1d8,'\x01',extraout_ECX);
    DAT_004495c0 = FUN_0040f3ac((int *)&DAT_0040db88,'\x01',extraout_ECX_00);
    DAT_0044a6a4 = FUN_0040f3ac((int *)&DAT_0040db88,'\x01',extraout_ECX_01);
    FUN_0040ebf8((int)&DAT_00414bfc,0x416264,0x416254);
    param_1 = FUN_0040ebf8((int)&DAT_00414d24,0x41646c,0x41645c);
  }
  return param_1;
}


