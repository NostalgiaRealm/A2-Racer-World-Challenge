
/* ==== FUN_00442e59 @ 00442e59 ==== 
 * signature: undefined __register FUN_00442e59(int * param_1, uint * param_2)
 * body: 00442e59-00442e5b
 */

void FUN_00442e59(int *param_1,uint *param_2)

{
  int *piVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined1 in_ZF;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  
  pcStack_14 = (code *)0x442e70;
  FUN_00403d78((uint *)param_1[0x11],param_2);
  if ((bool)in_ZF) {
    return;
  }
  pcStack_14 = (code *)0x442e7c;
  FUN_00403a3c(param_1 + 0x11,param_2);
  if (*(short *)((int)param_1 + 0xd2) != 0) {
    pcStack_14 = (code *)0x442e94;
    (*(code *)param_1[0x34])(param_1[0x35],param_1);
    FUN_00442ee8();
    return;
  }
  pcStack_14 = (code *)0x442ea4;
  piVar1 = FUN_0041fff8((int *)&PTR_FUN_0041ff5c,'\x01',param_1);
  pcStack_14 = (code *)0x442eb1;
  FUN_0042fe7c(piVar1,param_2);
  pcStack_18 = thunk_FUN_00403480;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_14 = (code *)&stack0xfffffffc;
  FUN_00402f3c(piVar1,extraout_EDX,extraout_ECX);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_00442ee8;
  pcStack_18 = (code *)0x442ee0;
  FUN_00402d60(piVar1);
  return;
}


