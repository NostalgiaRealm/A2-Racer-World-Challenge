
/* ==== FUN_0041235c @ 0041235c ==== 
 * signature: undefined __register FUN_0041235c(int * param_1, int * param_2, uint param_3)
 * body: 0041235c-004123b6;004123be-004123cb
 */

void FUN_0041235c(int *param_1,int *param_2,uint param_3)

{
  int iVar1;
  uint extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  undefined1 *puStack_10;
  
  if (param_1[0xc] == 0) {
    puStack_10 = (undefined1 *)0x41237b;
    iVar1 = FUN_00402d30((int *)&PTR_FUN_0040db24,'\x01',param_3);
    param_1[0xc] = iVar1;
    pcStack_14 = thunk_FUN_00403480;
    uStack_18 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_18;
    puStack_10 = &stack0xfffffffc;
    FUN_004123cc(param_1,param_2,extraout_ECX);
    FUN_00411b30(param_1);
    *in_FS_OFFSET = uStack_18;
    puStack_10 = (undefined1 *)0x4123c8;
    pcStack_14 = (code *)0x4123b6;
    FUN_00411c74((int)param_1);
    return;
  }
  puStack_10 = (undefined1 *)0x4123c8;
  FUN_004123cc(param_1,param_2,param_3);
  return;
}


