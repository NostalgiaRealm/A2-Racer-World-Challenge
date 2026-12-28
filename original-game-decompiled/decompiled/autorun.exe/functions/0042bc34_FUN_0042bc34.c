
/* ==== FUN_0042bc34 @ 0042bc34 ==== 
 * signature: undefined __register FUN_0042bc34(int * param_1, int param_2)
 * body: 0042bc34-0042bcab;0042bcd6-0042bcd9
 */

void FUN_0042bc34(int *param_1,int param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  undefined4 uStack_18;
  code *pcStack_14;
  undefined1 *puStack_10;
  
  if (*(int *)(param_2 + 4) != 0) {
    puStack_10 = (undefined1 *)0x42bc56;
    FUN_00417328(param_1[0x48]);
    pcStack_14 = thunk_FUN_00403480;
    uStack_18 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_18;
    pcStack_1c = (code *)0x42bc75;
    puStack_10 = &stack0xfffffffc;
    FUN_0041769c((int *)param_1[0x48],*(int *)(param_2 + 4));
    pcStack_20 = thunk_FUN_00403480;
    uStack_24 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_24;
    pcStack_1c = (code *)&stack0xfffffffc;
    (**(code **)(*param_1 + 0x84))();
    *in_FS_OFFSET = uStack_24;
    pcStack_1c = FUN_0042bcb3;
    pcStack_20 = (code *)0x42bcab;
    FUN_0041769c((int *)param_1[0x48],0);
    return;
  }
  return;
}


