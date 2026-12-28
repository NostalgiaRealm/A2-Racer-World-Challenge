
/* ==== FUN_00426b65 @ 00426b65 ==== 
 * signature: undefined __register FUN_00426b65(int * param_1, char param_2, int * param_3)
 * body: 00426b65-00426b67
 */

void FUN_00426b65(int *param_1,char param_2,int *param_3)

{
  undefined1 *puVar1;
  int *piVar2;
  int *extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined1 extraout_DL;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_30;
  code *pcStackY_2c;
  code *pcStackY_28;
  undefined4 in_stack_ffffffdc;
  undefined4 in_stack_ffffffe0;
  undefined4 *puStack_c;
  undefined1 uStack_5;
  
  puStack_c = (undefined4 *)0x0;
  uStack_5 = 0;
  if (param_2 != '\0') {
    pcStackY_28 = (code *)0x426b81;
    param_1 = (int *)FUN_00403060((int)param_1,param_2,param_3,in_stack_ffffffdc,in_stack_ffffffe0);
    param_3 = extraout_ECX;
    uStack_5 = extraout_DL;
  }
  pcStackY_2c = thunk_FUN_00403480;
  uStackY_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_30;
  pcStackY_28 = (code *)&stack0xfffffffc;
  FUN_00423c40(param_1,'\0',param_3);
  puVar1 = FUN_00439e80();
  param_1[0x57] = (int)puVar1;
  piVar2 = FUN_00416d28((int *)&PTR_FUN_004152c0,'\x01',extraout_ECX_00);
  param_1[0x4c] = (int)piVar2;
  FUN_00416ed4(piVar2,param_1[0x18]);
  *(undefined1 *)(param_1 + 0x58) = 1;
  param_1[0x5c] = -1;
  *(undefined1 *)(param_1 + 0x55) = 3;
  if (*(short *)(PTR_DAT_00449da4 + 4) == 0x11) {
    FUN_004039e8(param_1 + 0x56);
  }
  else {
    FUN_00440900(*(int *)PTR_DAT_00449d84,(int *)&puStack_c,extraout_ECX_01);
    FUN_00403a3c(param_1 + 0x56,puStack_c);
  }
  *(undefined1 *)(param_1 + 0x5f) = 0;
  *(undefined1 *)((int)param_1 + 0x122) = 0xf;
  *(undefined1 *)((int)param_1 + 0x123) = 2;
  *(undefined1 *)(param_1 + 0x49) = 1;
  param_1[0x4a] = 1;
  *in_FS_OFFSET = uStackY_30;
  pcStackY_28 = FUN_00426c61;
  pcStackY_2c = (code *)0x426c59;
  FUN_004039e8((int *)&puStack_c);
  return;
}


