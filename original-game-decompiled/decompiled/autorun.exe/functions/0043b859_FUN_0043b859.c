
/* ==== FUN_0043b859 @ 0043b859 ==== 
 * signature: int * __register FUN_0043b859(int * param_1, char param_2, int * param_3)
 * body: 0043b859-0043b85b
 */

int * FUN_0043b859(int *param_1,char param_2,int *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int *extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  char extraout_DL;
  char cVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar5;
  undefined4 in_stack_ffffffe0;
  undefined4 in_stack_ffffffe4;
  
  cVar4 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_00403060((int)param_1,param_2,param_3,in_stack_ffffffe0,in_stack_ffffffe4);
    param_3 = extraout_ECX;
    cVar4 = extraout_DL;
  }
  FUN_0043ad90(param_1,'\0',param_3);
  param_1[0x10] = 0xab;
  FUN_0042425c(param_1,0);
  FUN_0042427c(param_1,0);
  FUN_004242a0(param_1,0x140);
  FUN_004242c0(param_1,0xf0);
  FUN_0043c460(param_1,0,extraout_ECX_00);
  FUN_00424bdc((int)param_1,'\0');
  FUN_00424b50((int)param_1,'\0');
  FUN_0042ac3c((int)param_1,'\x01');
  *(undefined1 *)(param_1 + 0x84) = 7;
  *(undefined1 *)((int)param_1 + 0x211) = 2;
  *(undefined1 *)((int)param_1 + 0x213) = 0;
  *(undefined1 *)((int)param_1 + 0x219) = 3;
  piVar1 = FUN_0041cc2c((int *)&PTR_FUN_004159d4,'\x01',extraout_ECX_01);
  param_1[0x8a] = (int)piVar1;
  uVar5 = 0x31;
  uVar2 = (**(code **)PTR_DAT_00449b6c)();
  (**(code **)(*piVar1 + 0x40))(piVar1,uVar2,*piVar1,uVar5);
  uVar2 = (**(code **)PTR_DAT_00449b6c)();
  (**(code **)(*(int *)param_1[0x8a] + 0x34))((int *)param_1[0x8a],uVar2);
  iVar3 = param_1[0x8a];
  *(int **)(iVar3 + 0xc) = param_1;
  *(code **)(iVar3 + 8) = FUN_0043c0fc;
  *(undefined1 *)(param_1 + 0x8b) = 0;
  piVar1 = FUN_00417024((int *)&PTR_FUN_00420338,'\x01',extraout_ECX_02);
  param_1[0x88] = (int)piVar1;
  FUN_004237d0(piVar1,(int)param_1);
  param_1[0x91] = *(int *)(DAT_0044a7cc + 0x34);
  *(undefined1 *)((int)param_1 + 0x21d) = 1;
  iVar3 = FUN_00402ca8(param_1);
  param_1[0x29] = iVar3;
  FUN_004405a0(DAT_0044a7cc,param_1);
  if (cVar4 != '\0') {
    FUN_004030b8(param_1);
    *in_FS_OFFSET = 0x32;
  }
  return param_1;
}


