
/* ==== FUN_0042ca68 @ 0042ca68 ==== 
 * signature: undefined __register FUN_0042ca68(int * param_1, char param_2, int param_3)
 * body: 0042ca68-0042cb73
 */

void FUN_0042ca68(int *param_1,char param_2,int param_3)

{
  undefined1 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int extraout_ECX;
  undefined4 extraout_ECX_00;
  int iVar5;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar6;
  undefined4 uStack_38;
  code *pcStack_34;
  code *pcStack_30;
  undefined4 in_stack_ffffffd4;
  undefined4 in_stack_ffffffd8;
  
  if (param_2 != '\0') {
    pcStack_30 = (code *)0x42ca7d;
    param_1 = (int *)FUN_00403060((int)param_1,param_2,param_3,in_stack_ffffffd4,in_stack_ffffffd8);
    param_3 = extraout_ECX;
  }
  pcStack_30 = (code *)0x42ca90;
  FUN_00402d30(param_1,'\0',param_3);
  param_1[3] = 4;
  param_1[5] = param_3;
  param_1[0x1c] = 0x40000;
  param_1[6] = 0xc;
  if ((*(char *)(param_3 + 0x4b) == '\x01') || (*(char *)(param_3 + 0x4b) == '\x02')) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  *(undefined1 *)(param_1 + 7) = uVar1;
  pcStack_30 = (code *)0x42cae0;
  iVar2 = FUN_0042c5bc((int *)FUN_004219c4,'\x01',(int)param_1);
  param_1[0x19] = iVar2;
  pcStack_30 = (code *)0x42caf2;
  piVar3 = FUN_00416d28((int *)&PTR_FUN_004152c0,'\x01',extraout_ECX_00);
  param_1[4] = (int)piVar3;
  pcStack_30 = (code *)0x42cb06;
  uVar4 = FUN_0041d490(0,0xffffff);
  pcStack_30 = (code *)0x42cb0f;
  FUN_00416ea8(piVar3,uVar4);
  pcStack_30 = (code *)0x42cb17;
  FUN_0042cc30((int)param_1);
  pcStack_34 = thunk_FUN_00403480;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  pcStack_30 = (code *)&stack0xfffffffc;
  iVar2 = FUN_00427a64(param_3);
  if (-1 < iVar2 + -1) {
    iVar5 = 0;
    do {
      uVar6 = 0;
      uVar4 = FUN_00427a28(param_3,iVar5);
      (**(code **)(*param_1 + 8))(param_1,uVar4,3,uVar6);
      iVar5 = iVar5 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  FUN_0042c798(param_1[0x19]);
  *in_FS_OFFSET = uStack_38;
  pcStack_30 = FUN_0042cb7b;
  pcStack_34 = (code *)0x42cb73;
  FUN_0042cc34((int)param_1);
  return;
}


