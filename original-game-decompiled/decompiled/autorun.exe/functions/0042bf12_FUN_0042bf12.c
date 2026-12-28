
/* ==== FUN_0042bf12 @ 0042bf12 ==== 
 * signature: undefined __register FUN_0042bf12(int * param_1)
 * body: 0042bf12-0042bf13
 */

void FUN_0042bf12(int *param_1)

{
  LONG LVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  undefined *puStack_c;
  undefined *puStack_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  puStack_8 = (undefined *)0x0;
  puStack_c = (undefined *)0x0;
  pcStack_18 = thunk_FUN_00403480;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  (**(code **)(*param_1 + -0x10))();
  if ((char)param_1[0x7e] == '\0') {
    FUN_00424a2c((int)param_1,(int *)&puStack_8);
    LVar1 = FUN_0041747c((int *)param_1[0x7c],puStack_8);
    FUN_004242a0(param_1,LVar1 + 6);
    FUN_00424a2c((int)param_1,(int *)&puStack_c);
    LVar1 = FUN_00417498((int *)param_1[0x7c],puStack_c);
    FUN_004242c0(param_1,LVar1 + 4);
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0042bfa6;
  pcStack_18 = (code *)0x42bf9e;
  FUN_00403a0c((int *)&puStack_c,2);
  return;
}


