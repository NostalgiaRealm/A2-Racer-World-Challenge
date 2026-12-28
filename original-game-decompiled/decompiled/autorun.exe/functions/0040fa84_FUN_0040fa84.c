
/* ==== FUN_0040fa84 @ 0040fa84 ==== 
 * signature: undefined __register FUN_0040fa84(int * param_1, int * param_2)
 * body: 0040fa84-0040fadc;0040fae4-0040faf1
 */

void FUN_0040fa84(int *param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  undefined1 *puStack_10;
  
  puStack_10 = (undefined1 *)0x40fa9b;
  uVar1 = FUN_00402ed8(param_2,(int)&PTR_FUN_0040dd04);
  if ((char)uVar1 != '\0') {
    puStack_10 = (undefined1 *)0x40faa7;
    FUN_0040faf4(param_1);
    pcStack_14 = thunk_FUN_00403480;
    uStack_18 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_18;
    puStack_10 = &stack0xfffffffc;
    (**(code **)(*param_1 + 0x40))();
    (**(code **)(*param_1 + 0x3c))(param_1,param_2);
    *in_FS_OFFSET = uStack_18;
    puStack_10 = (undefined1 *)0x40faee;
    pcStack_14 = (code *)0x40fadc;
    FUN_0040fbb0(param_1);
    return;
  }
  puStack_10 = (undefined1 *)0x40faee;
  FUN_0040f73c(param_1,param_2);
  return;
}


